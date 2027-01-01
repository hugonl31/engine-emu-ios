#include "game.hpp"
// function 19471
Value w178(const Call& c) { (void)c;     Value a2_9845 = c[0]; Value b_9846 = c[1]; 
return (({ double t2563 = ({ Value t2561 = element(b_9846, 1.0); (num(t2561) - num(element(b_9846, 0.0))); }); (t2563 > ({ Value t2562 = element(a2_9845, 1.0); (num(t2562) - num(element(a2_9845, 0.0))); })); }) ? b_9846 : a2_9845);
}
// put7 19806
Value f197(Value p_10021, Value col_10022, Value o_10016, Value c2_10013) { 
(void)({ const Value t2780 = ({ const Value t2779 = get(o_10016, NM(212), SITE(1312)); truthy(t2779) ? t2779 : col_10022; }); set(c2_10013, NM(27), t2780, SITE(1313)); t2780; });
(void)({ const Value t2781 = c2_10013; ({ const Value t2782[] = {p_10021}; invoke(t2781, NM(204), SITE(1314), t2782, uint32_t(1)); }); });
return undefined;
}
// function 19938
Value w218(const Call& c) { (void)c;     Value h4_10163 = c[0]; Value v_10164 = c[1]; 
return Value((less(v_10164, Value(35.0), 1) || (std::fabs(num(h4_10163)) > (less(v_10164, Value(14.0), 1) ? 50.0 : 95.0))));
}
// coatOf3 24131
Value f316(Value q2_10830, Value whole3_10831, Value P15_10739, Value d_10729, Value ctx_10722, Value base11_10750, Value tone3_10740, Value p_10730, Value lv_10735, Value o_10727, double px3_10732, Value a2_10728, Value i_10723, Value lit8_10757, Value topL_10753, Value footL_10754, Value lum2_10743, Value rgb12_10760, Value sun_10744) { Globals& G = *now_; 
if (truthy(({ const Value t4418 = whole3_10831; !truthy(t4418) ? t4418 : ({ const Value t4417 = get(P15_10739, NM(110), SITE(2476)); truthy(t4417) ? t4417 : get(P15_10739, NM(13), SITE(2477)); }); }))) {
{
double l_10840 = (num(element(get(d_10729, NM(225), SITE(2478)), 0.0)) - 4.0); double w_10841 = ((num(element(get(d_10729, NM(225), SITE(2479)), 1.0)) - l_10840) + 4.0); Value h4_10842 = add(({ const Value t4419 = get(d_10729, NM(226), SITE(2480)); truthy(t4419) ? t4419 : get(d_10729, NM(227), SITE(2481)); }), Value(4.0));
(void)({ const Value t4420 = ctx_10722; invoke(t4420, NM(35), SITE(2482), nullptr, uint32_t(0)); });
(void)({ const Value t4421 = ctx_10722; ({ const Value t4422[] = {q2_10830}; invoke(t4421, NM(121), SITE(2483), t4422, uint32_t(1)); }); });
(void)({ const Value t4423 = base11_10750; set(ctx_10722, NM(30), t4423, SITE(2484)); t4423; });
if (truthy(get(P15_10739, NM(110), SITE(2485)))) {
{
(void)({ const Value t4424 = ctx_10722; invoke(t4424, NM(35), SITE(2486), nullptr, uint32_t(0)); });
(void)({ const Value t4425 = ctx_10722; ({ const Value t4426[] = {Value(l_10840), h4_10842}; invoke(t4425, NM(187), SITE(2487), t4426, uint32_t(2)); }); });
(void)({ const Value t4427 = ctx_10722; ({ const Value t4428[] = {Value(1.0), Value((-1.0))}; invoke(t4427, NM(188), SITE(2488), t4428, uint32_t(2)); }); });
(void)({ const Value t4429 = ctx_10722; ({ const Value t4430[] = {f62(P15_10739, w_10841, h4_10842), Value(0.0), Value(0.0), Value(w_10841), h4_10842}; invoke(t4429, NM(47), SITE(2489), t4430, uint32_t(5)); }); });
(void)({ const Value t4431 = ctx_10722; invoke(t4431, NM(40), SITE(2490), nullptr, uint32_t(0)); });
double f4_10843 = (num(({ const Value t4432[] = {({ const Value t4433[] = {TX(313)}; call(tone3_10740, undefined, t4433, uint32_t(1)); })}; call(G.lumOf_722, undefined, t4432, uint32_t(1)); })) / 0.502);
if ((f4_10843 < 0.99)) {
{
(void)({ const Value t4434 = glue({TX(366), Value((1.0 - f4_10843)), TX(22)}); set(ctx_10722, NM(27), t4434, SITE(2491)); t4434; });
(void)({ const Value t4435 = ctx_10722; ({ const Value t4436[] = {Value(l_10840), Value(0.0), Value(w_10841), h4_10842}; invoke(t4435, NM(46), SITE(2492), t4436, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t4438 = ({ const Value t4437[] = {get(P15_10739, NM(13), SITE(2493))}; call(tone3_10740, undefined, t4437, uint32_t(1)); }); set(ctx_10722, NM(27), t4438, SITE(2494)); t4438; });
Value Y2_10844 = ({ const Value t4439 = get(d_10729, NM(231), SITE(2495)); truthy(t4439) ? t4439 : Value((num(get(d_10729, NM(227), SITE(2496))) * 0.56)); });
(void)({ const Value t4440 = ctx_10722; invoke(t4440, NM(119), SITE(2497), nullptr, uint32_t(0)); });
if (truthy(get(p_10730, NM(20), SITE(2498)))) {
(void)({ const Value t4441 = ctx_10722; ({ const Value t4442[] = {get(p_10730, NM(20), SITE(2499))}; invoke(t4441, NM(204), SITE(2500), t4442, uint32_t(1)); }); });
} else {
if (truthy(get(P15_10739, NM(377), SITE(2501)))) {
{
(void)({ const Value t4443 = ctx_10722; ({ const Value t4444[] = {Value(l_10840), Value((num(Y2_10844) * 0.2))}; invoke(t4443, NM(326), SITE(2502), t4444, uint32_t(2)); }); });
(void)({ const Value t4445 = ctx_10722; ({ const Value t4446[] = {Value((l_10840 + (w_10841 * 0.42))), Value((num(Y2_10844) * 0.2))}; invoke(t4445, NM(276), SITE(2503), t4446, uint32_t(2)); }); });
(void)({ const Value t4447 = ctx_10722; ({ const Value t4448[] = {Value((l_10840 + (w_10841 * 0.62))), h4_10842}; invoke(t4447, NM(276), SITE(2504), t4448, uint32_t(2)); }); });
(void)({ const Value t4449 = ctx_10722; ({ const Value t4450[] = {Value(l_10840), h4_10842}; invoke(t4449, NM(276), SITE(2505), t4450, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t4451 = ctx_10722; ({ const Value t4452[] = {Value(l_10840), Y2_10844, Value(w_10841), h4_10842}; invoke(t4451, NM(120), SITE(2506), t4452, uint32_t(4)); }); });
for (Walk t4453(({ const Value t4455 = get(d_10729, NM(417), SITE(2507)); truthy(t4455) ? t4455 : Value(array()); })); t4453.next();) { const Value t4454 = listOf(t4453.now()); Value a3_10845 = element(t4454, 0.0); Value b2_10846 = element(t4454, 1.0); Value y2_10847 = element(t4454, 2.0);
(void)({ const Value t4456 = ctx_10722; ({ const Value t4457[] = {a3_10845, y2_10847, Value((num(b2_10846) - num(a3_10845))), Value((num(Y2_10844) - num(y2_10847)))}; invoke(t4456, NM(120), SITE(2508), t4457, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t4458 = ctx_10722; invoke(t4458, NM(204), SITE(2509), nullptr, uint32_t(0)); });
(void)({ Value t4460; t4460 = ({ const Value t4461 = get(P15_10739, NM(418), SITE(2510)); if (t4461.none()) goto L4459; ({ const Value t4462[] = {Value(function(w317, "", 2, {p_10730, tone3_10740, ctx_10722, d_10729}, 2))}; invoke(t4461, NM(21), SITE(2511), t4462, uint32_t(1)); }); }); L4459: t4460; });
}
}
(void)({ const Value t4463 = ctx_10722; invoke(t4463, NM(40), SITE(2512), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4465 = ({ const Value t4464 = whole3_10831; !truthy(t4464) ? t4464 : get(P15_10739, NM(419), SITE(2513)); }); !truthy(t4465) ? t4465 : get(p_10730, NM(419), SITE(2514)); }))) {
{
(void)({ const Value t4466 = ctx_10722; invoke(t4466, NM(35), SITE(2515), nullptr, uint32_t(0)); });
(void)({ const Value t4467 = ctx_10722; ({ const Value t4468[] = {q2_10830}; invoke(t4467, NM(121), SITE(2516), t4468, uint32_t(1)); }); });
(void)({ const Value t4469 = base11_10750; set(ctx_10722, NM(30), t4469, SITE(2517)); t4469; });
(void)({ const Value t4471 = ({ const Value t4470[] = {get(P15_10739, NM(419), SITE(2518))}; call(tone3_10740, undefined, t4470, uint32_t(1)); }); set(ctx_10722, NM(27), t4471, SITE(2519)); t4471; });
(void)({ const Value t4472 = ctx_10722; ({ const Value t4473[] = {get(p_10730, NM(419), SITE(2520))}; invoke(t4472, NM(204), SITE(2521), t4473, uint32_t(1)); }); });
(void)({ const Value t4474 = ctx_10722; invoke(t4474, NM(40), SITE(2522), nullptr, uint32_t(0)); });
}
}
Value m3_10832 = (truthy(({ const Value t4488 = ({ const bool t4487 = (!truthy(whole3_10831) || !truthy(lv_10735)); t4487 ? Value(t4487) : get(o_10727, NM(424), SITE(2540)); }); truthy(t4488) ? t4488 : Value((px3_10732 <= 56.0)); })) ? null : (truthy(({ const Value t4486 = get(o_10727, NM(233), SITE(2538)); !truthy(t4486) ? t4486 : get(d_10729, NM(189), SITE(2539)); })) ? ({ double t4476 = Jmin(3.0, (1500.0 / num(get(d_10729, NM(85), SITE(2523))))); Value t4477 = ({ const Value t4475 = get(d_10729, NM(420), SITE(2524)); truthy(t4475) ? t4475 : Value(((less(get(d_10729, NM(85), SITE(2525)), Value(800.0), 1) && !truthy(get(d_10729, NM(244), SITE(2526)))) ? 3.0 : 1.0)); }); f183(q2_10830, d_10729, t4476, t4477, (truthy(get(d_10729, NM(244), SITE(2528))) ? 0.8 : (truthy(get(d_10729, NM(420), SITE(2527))) ? 0.72 : 1.0))); }) : ({ const Value t4485 = ({ const Value t4478 = get(o_10727, NM(233), SITE(2529)); truthy(t4478) ? t4478 : Value((!truthy(get(d_10729, NM(189), SITE(2530))) && !truthy(get(a2_10728, NM(137), SITE(2531))))); }); !truthy(t4485) ? t4485 : ({ Value t4482 = ({ const Value t4479[] = {i_10723}; call(G.lowOf_718, undefined, t4479, uint32_t(1)); }); double t4483 = (truthy(get(o_10727, NM(233), SITE(2534))) ? 3.0 : (((px3_10732 * num(({ const Value t4480 = get(global(NM(421), SITE(2532)), NM(422), SITE(2533)); truthy(t4480) ? t4480 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t4484 = ({ const Value t4481 = get(o_10727, NM(233), SITE(2535)); truthy(t4481) ? t4481 : get(o_10727, NM(423), SITE(2536)); }); f171(i_10723, d_10729, p_10730, t4482, t4483, t4484, get(o_10727, NM(233), SITE(2537))); }); }))); double f3_10833 = (truthy(m3_10832) ? (Jmin(1.0, ((px3_10732 - 56.0) / 16.0)) * num(get(m3_10832, NM(220), SITE(2541)))) : 0.0);
if ((f3_10833 < 1.0)) {
(void)f314(q2_10830, (1.0 - f3_10833), ctx_10722, topL_10753, footL_10754, P15_10739, o_10727, rgb12_10760, lum2_10743, base11_10750);
}
if ((f3_10833 > 0.0)) {
(void)f315(m3_10832, f3_10833, ctx_10722, base11_10750, o_10727, P15_10739, sun_10744, lum2_10743);
}
if (truthy(({ const Value t4489 = whole3_10831; !truthy(t4489) ? t4489 : element(lit8_10757, 1.0); }))) {
{
const Value t4490 = listOf(element(lit8_10757, 1.0)); Value lx2_10850 = element(t4490, 0.0); Value ly2_10851 = element(t4490, 1.0); Value a__10852 = element(t4490, 2.0); Value c2_10853 = element(t4490, 4.0); Value X0_10854 = element(get(d_10729, NM(225), SITE(2542)), 0.0); Value X1_10855 = element(get(d_10729, NM(225), SITE(2543)), 1.0); double x__10856 = (num(add(X0_10854, X1_10855)) / 2.0); double y__10857 = (num(add(topL_10753, footL_10754)) / 2.0); double h__10858 = ({ double t4491 = ((std::fabs(num(lx2_10850)) * (num(X1_10855) - num(X0_10854))) / 2.0); (t4491 + ((std::fabs(num(ly2_10851)) * (num(topL_10753) - num(footL_10754))) / 2.0)); }); Value g2_10859 = ({ const Value t4492 = ctx_10722; ({ const Value t4493[] = {Value((x__10856 + (num(lx2_10850) * h__10858))), Value((y__10857 + (num(ly2_10851) * h__10858))), Value((x__10856 - (num(lx2_10850) * h__10858))), Value((y__10857 - (num(ly2_10851) * h__10858)))}; invoke(t4492, NM(301), SITE(2544), t4493, uint32_t(4)); }); }); Value n3_10860 = ({ const Value t4496 = ({ const Value t4494 = c2_10853; ({ const Value t4495[] = {regex(TX(310), "gi")}; invoke(t4494, NM(309), SITE(2545), t4495, uint32_t(1)); }); }); ({ const Value t4497[] = {Value(function(w318, "", 1, {}, 2))}; invoke(t4496, NM(16), SITE(2546), t4497, uint32_t(1)); }); });
for (Walk t4498(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t4498.next();) { const Value t4499 = listOf(t4498.now()); Value t_10862 = element(t4499, 0.0); Value v2_10863 = element(t4499, 1.0);
(void)({ const Value t4500 = g2_10859; ({ const Value t4501[] = {t_10862, glue({TX(218), n3_10860, TX(1), Value(({ double t4502 = (num(v2_10863) * num(a__10852)); (t4502 * (0.35 + (0.65 * num(lum2_10743)))); })), TX(22)})}; invoke(t4500, NM(45), SITE(2547), t4501, uint32_t(2)); }); });
}
(void)({ const Value t4503 = base11_10750; set(ctx_10722, NM(30), t4503, SITE(2548)); t4503; });
(void)({ const Value t4504 = g2_10859; set(ctx_10722, NM(27), t4504, SITE(2549)); t4504; });
(void)({ const Value t4505 = ctx_10722; ({ const Value t4506[] = {q2_10830}; invoke(t4505, NM(204), SITE(2550), t4506, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_10831) || !truthy(lv_10735)) || (f3_10833 >= 1.0))) {
return undefined;
}
(void)({ const Value t4507 = ctx_10722; invoke(t4507, NM(35), SITE(2551), nullptr, uint32_t(0)); });
(void)({ const Value t4508 = ctx_10722; ({ const Value t4509[] = {q2_10830}; invoke(t4508, NM(121), SITE(2552), t4509, uint32_t(1)); }); });
double N8_10834 = (equal(lv_10735, Value(2.0)) ? 12.0 : 3.0); Value g_10835 = ({ const Value t4510 = ctx_10722; ({ const Value t4511[] = {Value(0.0), topL_10753, Value(0.0), Value((truthy(get(d_10729, NM(189), SITE(2554))) ? (num(topL_10753) - ((num(topL_10753) - num(footL_10754)) * 0.5)) : (num(get(d_10729, NM(227), SITE(2553))) * 0.54)))}; invoke(t4510, NM(301), SITE(2555), t4511, uint32_t(4)); }); }); double v_10836 = (({ double t4513 = ({ double t4512 = (truthy(get(P15_10739, NM(415), SITE(2557))) ? 0.16 : (truthy(get(o_10727, NM(233), SITE(2556))) ? 0.46 : 0.26)); (t4512 * (less(lum2_10743, Value(0.2), 0) ? 0.7 : 1.0)); }); (t4513 * (truthy(get(d_10729, NM(189), SITE(2558))) ? 0.5 : 1.0)); }) / N8_10834);
(void)({ const Value t4514 = g_10835; ({ const Value t4515[] = {Value(0.0), glue({TX(218), rgb12_10760, TX(1), Value(v_10836), TX(22)})}; invoke(t4514, NM(45), SITE(2559), t4515, uint32_t(2)); }); });
(void)({ const Value t4516 = g_10835; ({ const Value t4517[] = {Value(0.6), glue({TX(218), rgb12_10760, TX(1), Value((v_10836 * 0.7)), TX(22)})}; invoke(t4516, NM(45), SITE(2560), t4517, uint32_t(2)); }); });
(void)({ const Value t4518 = g_10835; ({ const Value t4519[] = {Value(1.0), TX(367)}; invoke(t4518, NM(45), SITE(2561), t4519, uint32_t(2)); }); });
(void)({ const Value t4520 = g_10835; set(ctx_10722, NM(289), t4520, SITE(2562)); t4520; });
(void)({ const double t4521 = (num(base11_10750) * (1.0 - f3_10833)); set(ctx_10722, NM(30), Value(t4521), SITE(2563)); t4521; });
{ double e_10864 = 1.0;
for (; (e_10864 <= N8_10834); (e_10864 = (e_10864 + 1.0))) {
{
(void)({ const double t4524 = (({ double t4523 = (truthy(get(d_10729, NM(189), SITE(2564))) ? 7.0 : 18.0); (t4523 * e_10864); }) / N8_10834); set(ctx_10722, NM(290), Value(t4524), SITE(2565)); t4524; });
(void)({ const Value t4525 = ctx_10722; ({ const Value t4526[] = {q2_10830}; invoke(t4525, NM(291), SITE(2566), t4526, uint32_t(1)); }); });
}
} }
if (truthy(get(d_10729, NM(189), SITE(2567)))) {
{
(void)({ const Value t4527 = ctx_10722; invoke(t4527, NM(40), SITE(2568), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_10837 = ({ const Value t4528[] = {i_10723}; call(G.lowOf_718, undefined, t4528, uint32_t(1)); }); double M7_10838 = (equal(lv_10735, Value(2.0)) ? 8.0 : 3.0); Value b_10839 = ({ const Value t4529 = ctx_10722; ({ const Value t4530[] = {Value(0.0), add(Y_10837, Value(((num(get(d_10729, NM(227), SITE(2569))) - num(Y_10837)) * 0.5))), Value(0.0), Y_10837}; invoke(t4529, NM(301), SITE(2570), t4530, uint32_t(4)); }); });
(void)({ const Value t4531 = b_10839; ({ const Value t4532[] = {Value(0.0), TX(368)}; invoke(t4531, NM(45), SITE(2571), t4532, uint32_t(2)); }); });
(void)({ const Value t4533 = b_10839; ({ const Value t4534[] = {Value(0.6), glue({TX(363), Value((0.5 / M7_10838)), TX(22)})}; invoke(t4533, NM(45), SITE(2572), t4534, uint32_t(2)); }); });
(void)({ const Value t4535 = b_10839; ({ const Value t4536[] = {Value(1.0), glue({TX(363), Value((0.9 / M7_10838)), TX(22)})}; invoke(t4535, NM(45), SITE(2573), t4536, uint32_t(2)); }); });
(void)({ const Value t4537 = b_10839; set(ctx_10722, NM(289), t4537, SITE(2574)); t4537; });
{ double e_10865 = 1.0;
for (; (e_10865 <= M7_10838); (e_10865 = (e_10865 + 1.0))) {
{
(void)({ const double t4539 = ((15.0 * e_10865) / M7_10838); set(ctx_10722, NM(290), Value(t4539), SITE(2575)); t4539; });
(void)({ const Value t4540 = ctx_10722; ({ const Value t4541[] = {q2_10830}; invoke(t4540, NM(291), SITE(2576), t4541, uint32_t(1)); }); });
}
} }
(void)({ const Value t4542 = ctx_10722; invoke(t4542, NM(40), SITE(2577), nullptr, uint32_t(0)); });
return undefined;
}
// function 37313
Value w371(const Call& c) { (void)c;   const double s2_11216 = num(c.fn->held_()[0]);  const Value t5783 = listOf(c[0]); Value u_11225 = element(t5783, 0.0); Value v_11226 = element(t5783, 1.0); 
return listed({Value(((-num(u_11225)) * s2_11216)), v_11226});
}
// beach 40954
Value f548(Value K2_12544, Value i0_12545, Value N8_12546, Value x02_12547, Value dx_12548, Value SP_12549, Value Y_12550) { Globals& G = *now_; 
const Value t7929 = K2_12544; needObject(t7929); Value c2_12551 = get(t7929, NM(186), SITE(4967)); Value land2_12552 = get(t7929, NM(104), SITE(4968)); Value world_12553 = get(t7929, NM(500), SITE(4969)); Value css12_12554 = get(t7929, NM(555), SITE(4970)); Value mixc18_12555 = get(t7929, NM(556), SITE(4971)); Value tone3_12556 = get(t7929, NM(372), SITE(4972)); Value L5_12557 = get(t7929, NM(207), SITE(4973));
Box* a2_12558 = box(Value((-1.0)));

double i1_12560 = double(i32(num(i0_12545)) & i32(1.0));
{ Box* i_12563 = box(Value(i1_12560));
for (bool t7930 = false;; t7930 = true) { if (t7930) { i_12563 = box(i_12563->v); (void)(i_12563->v = add(i_12563->v, Value(2.0)));
 } if (!({ Value t7931 = i_12563->v; less(t7931, add(N8_12546, Value(1.0)), 2); })) break;
{
bool q2_12564 = f549(num(i_12563->v), N8_12546, land2_12552, i0_12545, dx_12548, world_12553);
if ((q2_12564 && less(a2_12558->v, Value(0.0), 0))) {
(void)(a2_12558->v = i_12563->v);
}
if ((q2_12564 || less(a2_12558->v, Value(0.0), 0))) {
continue;
}
double n3_12565 = ({ Value t7932 = i_12563->v; (num(t7932) - num(a2_12558->v)); }); bool cut3_12566 = equal(a2_12558->v, Value(i1_12560)); bool on14_12567 = less(i_12563->v, N8_12546, 3);
if ((n3_12565 > 4.0)) {
{
Value col_12568 = ({ const Value t7933[] = {Value(95.0), ({ const Value t7934 = K2_12544; ({ const Value t7935[] = {({ const Value t7936 = L5_12557; ({ const Value t7937[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t7936, NM(193), SITE(4974), t7937, uint32_t(1)); }); })}; invoke(t7934, NM(584), SITE(4975), t7935, uint32_t(1)); }); })}; call(tone3_12556, undefined, t7933, uint32_t(2)); });
(void)({ const Value t7938 = c2_12551; invoke(t7938, NM(119), SITE(4976), nullptr, uint32_t(0)); });
{ double e_12573 = num(a2_12558->v);
for (; ({ double t7940 = e_12573; less(Value(t7940), i_12563->v, 2); }); (void)(e_12573 = (e_12573 + 2.0))) {
(void)({ const Value t7941 = c2_12551; ({ Arr* t7942 = array(1); spread(t7942, f551(e_12573, 0.0, cut3_12566, a2_12558, on14_12567, i_12563, x02_12547, SP_12549, Y_12550, N8_12546, world_12553, i0_12545)); const Value t7942r = invoke(t7941, NM(276), SITE(4977), t7942->a, uint32_t(t7942->n)); keep(t7942); t7942r; }); });
} }
{ double e_12574 = num(i_12563->v);
for (; ({ double t7944 = e_12574; less(Value(t7944), a2_12558->v, 3); }); (void)(e_12574 = (e_12574 - 2.0))) {
(void)({ const Value t7945 = c2_12551; ({ Arr* t7946 = array(1); spread(t7946, f551(e_12574, 8.0, cut3_12566, a2_12558, on14_12567, i_12563, x02_12547, SP_12549, Y_12550, N8_12546, world_12553, i0_12545)); const Value t7946r = invoke(t7945, NM(276), SITE(4978), t7946->a, uint32_t(t7946->n)); keep(t7946); t7946r; }); });
} }
(void)({ const Value t7947 = c2_12551; invoke(t7947, NM(277), SITE(4979), nullptr, uint32_t(0)); });
(void)({ const Value t7949 = ({ const Value t7948[] = {col_12568, Value(0.9)}; call(css12_12554, undefined, t7948, uint32_t(2)); }); set(c2_12551, NM(27), t7949, SITE(4980)); t7949; });
(void)({ const Value t7950 = c2_12551; invoke(t7950, NM(204), SITE(4981), nullptr, uint32_t(0)); });
(void)({ const Value t7951 = c2_12551; invoke(t7951, NM(119), SITE(4982), nullptr, uint32_t(0)); });
{ double e_12575 = num(a2_12558->v);
for (; ({ double t7953 = e_12575; less(Value(t7953), i_12563->v, 2); }); (void)(e_12575 = (e_12575 + 2.0))) {
(void)({ const Value t7954 = c2_12551; ({ Arr* t7955 = array(1); spread(t7955, f551(e_12575, 0.2, cut3_12566, a2_12558, on14_12567, i_12563, x02_12547, SP_12549, Y_12550, N8_12546, world_12553, i0_12545)); const Value t7955r = invoke(t7954, NM(276), SITE(4983), t7955->a, uint32_t(t7955->n)); keep(t7955); t7955r; }); });
} }
(void)({ const Value t7958 = ({ const Value t7956[] = {({ const Value t7957[] = {get(L5_12557, NM(49), SITE(4984)), G.WHITE5_1189, Value((0.5 * num(get(L5_12557, NM(576), SITE(4985)))))}; call(mixc18_12555, undefined, t7957, uint32_t(3)); }), Value(0.6)}; call(css12_12554, undefined, t7956, uint32_t(2)); }); set(c2_12551, NM(289), t7958, SITE(4986)); t7958; });
(void)({ const double t7959 = 1.2; set(c2_12551, NM(290), Value(t7959), SITE(4987)); t7959; });
(void)({ const Value t7960 = c2_12551; invoke(t7960, NM(291), SITE(4988), nullptr, uint32_t(0)); });
}
}
(void)(a2_12558->v = Value((-1.0)));
}
} }
return undefined;
}
// r4 44391
Value f603(double n3_12981, Value world_12961, Box* i_12971) { Globals& G = *now_; 
return ({ const Value t9006[] = {get(world_12961, NM(492), SITE(5639)), Value((940.0 + n3_12981)), i_12971->v}; call(G.hash_268, undefined, t9006, uint32_t(3)); });
}
// townhouse 46431
Value f632(Value K2_13205, Value x_13206, Value y_13207, double m3_13208, Value o_13209) { Globals& G = *now_; 
Value T6_13210 = made(SHAPE(88), {x_13206, y_13207, Value(m3_13208), ({ const Value t9450 = get(o_13209, NM(559), SITE(5880)); truthy(t9450) ? t9450 : ({ const Value t9449[] = {K2_13205}; call(G.near_1192, undefined, t9449, uint32_t(1)); }); }), get(K2_13205, NM(190), SITE(5881)), Value(function(w633, "r", 1, {o_13209}, 2))}); Value r4_13211 = get(T6_13210, NM(61), SITE(5882)); Value P15_13212 = f477(K2_13205, T6_13210, undefined); const Value t9451 = K2_13205; needObject(t9451); Value c2_13213 = get(t9451, NM(186), SITE(5883)); Value css12_13214 = get(t9451, NM(555), SITE(5884)); Value mixc18_13215 = get(t9451, NM(556), SITE(5885)); Value L5_13216 = get(t9451, NM(207), SITE(5886)); Value k_13217 = get(o_13209, NM(256), SITE(5887)); Value w_13218 = get(o_13209, NM(4), SITE(5888)); Value fl_13219 = get(o_13209, NM(577), SITE(5889)); double g0_13220 = (truthy(get(o_13209, NM(636), SITE(5890))) ? 3.7 : (equal(k_13217, TX(601)) ? 3.9 : 3.2)); double f0_13221 = (equal(k_13217, TX(601)) ? 3.6 : (equal(k_13217, TX(602)) ? 3.3 : 2.95)); double H7_13222 = ({ double t9452 = (g0_13220 + ((num(fl_13219) - 1.0) * f0_13221)); (t9452 + (equal(k_13217, TX(601)) ? 1.0 : 0.5)); }); Value pal_13223 = ({ const Value t9453 = element(G.P__1409, k_13217); truthy(t9453) ? t9453 : get(G.P__1409, NM(652), SITE(5891)); }); Value wall6_13224 = element(pal_13223, (({ Value t9457 = get(o_13209, NM(653), SITE(5897)); !equal(t9457, ({ 0.0; undefined; })); }) ? ({ const Value t9454[] = {get(get(K2_13205, NM(500), SITE(5892)), NM(492), SITE(5893)), get(o_13209, NM(653), SITE(5894)), lengthOf(pal_13223, SITE(5895))}; call(G.shade3_1415, undefined, t9454, uint32_t(3)); }) : Value(double(i32(({ Value t9456 = ({ const Value t9455[] = {Value(1.0)}; call(r4_13211, undefined, t9455, uint32_t(1)); }); (num(t9456) * num(lengthOf(pal_13223, SITE(5896)))); })) | i32(0.0))))); bool brick2_13225 = (less(element(wall6_13224, 0.0), Value(180.0), 0) && less(element(wall6_13224, 2.0), Value(90.0), 0)); Value roof6_13226 = (truthy(({ const Value t9462 = element(G.ROOFS2_1410, k_13217); !truthy(t9462) ? t9462 : ({ const bool t9461 = less(({ const Value t9460[] = {Value(2.0)}; call(r4_13211, undefined, t9460, uint32_t(1)); }), Value(0.75), 0); t9461 ? Value(t9461) : get(o_13209, NM(654), SITE(5898)); }); })) ? element(G.ROOFS2_1410, k_13217) : ({ Value t9459 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t9459, double(i32((num(({ const Value t9458[] = {Value(2.0)}; call(r4_13211, undefined, t9458, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim2_13227 = (brick2_13225 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t9463 = wall6_13224; ({ const Value t9464[] = {Value(function(w634, "", 1, {}, 2))}; invoke(t9463, NM(16), SITE(5899), t9464, uint32_t(1)); }); })); Value form2_13228 = get(o_13209, NM(655), SITE(5900));
(void)({ const Value t9465 = P15_13212; ({ const Value t9466[] = {Value(0.0), Value((-0.3)), w_13218, Value((H7_13222 + 0.3)), wall6_13224}; invoke(t9465, NM(476), SITE(5901), t9466, uint32_t(5)); }); });
if (!truthy(get(o_13209, NM(636), SITE(5902)))) {
(void)({ const Value t9467 = P15_13212; ({ const Value t9468[] = {Value(0.0), Value((-0.3)), w_13218, Value((brick2_13225 ? 0.9 : 1.1)), ({ const Value t9469 = wall6_13224; ({ const Value t9470[] = {Value(function(w635, "", 1, {}, 2))}; invoke(t9469, NM(16), SITE(5903), t9470, uint32_t(1)); }); }), Value(false)}; invoke(t9467, NM(476), SITE(5904), t9468, uint32_t(6)); }); });
}
bool behind6_13229 = ((equal(form2_13228, TX(603)) || equal(form2_13228, TX(604))) || equal(form2_13228, TX(279)));
if (behind6_13229) {
(void)f636(form2_13228, r4_13211, P15_13212, w_13218, H7_13222, behind6_13229, o_13209);
}
if (equal(form2_13228, TX(603))) {
{
double R6_13244 = (num(w_13218) * (0.42 + (0.16 * num(({ const Value t9471[] = {Value(3.0)}; call(r4_13211, undefined, t9471, uint32_t(1)); })))));
(void)({ const Value t9472 = P15_13212; ({ const Value t9473[] = {listed({listed({Value(0.0), Value(H7_13222)}), listed({Value((num(w_13218) / 2.0)), Value((H7_13222 + R6_13244))}), listed({w_13218, Value(H7_13222)})}), wall6_13224}; invoke(t9472, NM(562), SITE(5905), t9473, uint32_t(2)); }); });
double q2_13245 = (R6_13244 / (num(w_13218) / 2.0));
(void)({ const Value t9474 = P15_13212; ({ const Value t9475[] = {listed({listed({Value((-0.4)), Value((H7_13222 - (0.4 * q2_13245)))}), listed({Value((num(w_13218) / 2.0)), Value((H7_13222 + R6_13244))}), listed({add(w_13218, Value(0.4)), Value((H7_13222 - (0.4 * q2_13245)))}), listed({add(w_13218, Value(0.4)), Value(((H7_13222 - (0.4 * q2_13245)) + 0.45))}), listed({Value((num(w_13218) / 2.0)), Value(((H7_13222 + R6_13244) + 0.6))}), listed({Value((-0.4)), Value(((H7_13222 - (0.4 * q2_13245)) + 0.45))})}), ({ const Value t9476 = P15_13212; ({ const Value t9477[] = {roof6_13226}; invoke(t9476, NM(565), SITE(5906), t9477, uint32_t(1)); }); })}; invoke(t9474, NM(562), SITE(5907), t9475, uint32_t(2)); }); });
(void)({ const Value t9478 = P15_13212; ({ const Value t9479[] = {Value(((num(w_13218) / 2.0) - 0.5)), Value((H7_13222 + (R6_13244 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_13209, NM(492), SITE(5908)), Value(9.0))}; invoke(t9478, NM(569), SITE(5909), t9479, uint32_t(9)); }); });
if (less(w_13218, Value(8.4), 1)) {
(void)({ const Value t9480 = P15_13212; ({ const Value t9481[] = {Value((num(w_13218) * 0.28)), Value((H7_13222 + 0.5)), Value(2.0), Value(1.0), Value((num(w_13218) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_13209, NM(492), SITE(5910)), Value(8.0))}; invoke(t9480, NM(569), SITE(5911), t9481, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_13228, TX(604))) {
{
Value l_13246 = listed({listed({Value(0.0), Value(H7_13222)})}); double n3_13247 = (4.0 + double(i32((num(({ const Value t9482[] = {Value(3.0)}; call(r4_13211, undefined, t9482, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R6_13248 = (num(w_13218) * 0.62);
{ double e_13250 = 0.0;
for (; (e_13250 < n3_13247); (e_13250 = (e_13250 + 1.0))) {
{
double a2_13251 = (({ double t9484 = (num(w_13218) / 2.0); (t9484 * e_13250); }) / n3_13247); double b_13252 = (H7_13222 + ((R6_13248 * (e_13250 + 1.0)) / n3_13247));
(void)({ const Value t9485 = l_13246; ({ const Value t9486[] = {listed({Value(a2_13251), Value(b_13252)}), listed({Value((({ double t9487 = (num(w_13218) / 2.0); (t9487 * (e_13250 + 1.0)); }) / n3_13247)), Value(b_13252)})}; invoke(t9485, NM(2), SITE(5912), t9486, uint32_t(2)); }); });
}
} }
Value m22_13249 = ({ const Value t9490 = ({ const Value t9488 = l_13246; ({ const Value t9489[] = {Value(function(w637, "", 1, {w_13218}, 2))}; invoke(t9488, NM(16), SITE(5913), t9489, uint32_t(1)); }); }); invoke(t9490, NM(59), SITE(5914), nullptr, uint32_t(0)); });
(void)({ const Value t9491 = P15_13212; ({ const Value t9492[] = {({ Arr* t9493 = array(2); spread(t9493, l_13246); spread(t9493, m22_13249); Value{t9493}; }), wall6_13224}; invoke(t9491, NM(562), SITE(5915), t9492, uint32_t(2)); }); });
(void)({ const Value t9494 = P15_13212; ({ const Value t9495[] = {Value((num(w_13218) * 0.3)), Value((H7_13222 + 0.6)), Value(2.0), Value(1.0), Value((num(w_13218) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_13209, NM(492), SITE(5916)), Value(9.0)), made(SHAPE(81), {trim2_13227})}; invoke(t9494, NM(569), SITE(5917), t9495, uint32_t(10)); }); });
(void)({ const Value t9496 = P15_13212; ({ const Value t9497[] = {Value(((num(w_13218) / 2.0) - 0.45)), Value((H7_13222 + (R6_13248 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_13209, NM(492), SITE(5918)), Value(8.0)), made(SHAPE(81), {trim2_13227})}; invoke(t9496, NM(569), SITE(5919), t9497, uint32_t(10)); }); });
}
} else {
if (equal(form2_13228, TX(279))) {
{
double R6_13255 = (num(w_13218) * 0.56);
(void)({ const Value t9498 = P15_13212; ({ const Value t9499[] = {listed({listed({Value((-0.1)), Value(H7_13222)}), listed({Value(0.2), Value((H7_13222 + 0.9))}), listed({Value((num(w_13218) * 0.16)), Value((H7_13222 + 1.2))}), listed({Value((num(w_13218) * 0.2)), Value((H7_13222 + (R6_13255 * 0.5)))}), listed({Value((num(w_13218) * 0.3)), Value((H7_13222 + (R6_13255 * 0.62)))}), listed({Value((num(w_13218) * 0.36)), Value((H7_13222 + (R6_13255 * 0.9)))}), listed({Value((num(w_13218) / 2.0)), Value((H7_13222 + R6_13255))}), listed({Value((num(w_13218) * 0.64)), Value((H7_13222 + (R6_13255 * 0.9)))}), listed({Value((num(w_13218) * 0.7)), Value((H7_13222 + (R6_13255 * 0.62)))}), listed({Value((num(w_13218) * 0.8)), Value((H7_13222 + (R6_13255 * 0.5)))}), listed({Value((num(w_13218) * 0.84)), Value((H7_13222 + 1.2))}), listed({Value((num(w_13218) - 0.2)), Value((H7_13222 + 0.9))}), listed({add(w_13218, Value(0.1)), Value(H7_13222)})}), wall6_13224}; invoke(t9498, NM(562), SITE(5920), t9499, uint32_t(2)); }); });
(void)({ const Value t9500 = P15_13212; ({ const Value t9501[] = {listed({listed({listed({Value(0.2), Value((H7_13222 + 0.9))}), listed({Value((num(w_13218) - 0.2)), Value((H7_13222 + 0.9))})}), listed({listed({Value((num(w_13218) * 0.2)), Value((H7_13222 + (R6_13255 * 0.5)))}), listed({Value((num(w_13218) * 0.8)), Value((H7_13222 + (R6_13255 * 0.5)))})})}), trim2_13227, Value(Jmax(1.0, (0.16 * m3_13208)))}; invoke(t9500, NM(210), SITE(5921), t9501, uint32_t(3)); }); });
(void)({ const Value t9502 = P15_13212; ({ const Value t9503[] = {Value((num(w_13218) * 0.3)), Value((H7_13222 + 1.4)), Value(2.0), Value(1.0), Value((num(w_13218) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_13209, NM(492), SITE(5922)), Value(9.0))}; invoke(t9502, NM(569), SITE(5923), t9503, uint32_t(9)); }); });
(void)({ const Value t9504 = P15_13212; ({ const Value t9505[] = {Value((num(w_13218) / 2.0)), Value((H7_13222 + (R6_13255 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t9504, NM(349), SITE(5924), t9505, uint32_t(4)); }); });
}
} else {
if (equal(form2_13228, TX(605))) {
{
double R6_13256 = 3.6;
(void)({ const Value t9506 = P15_13212; ({ const Value t9507[] = {listed({listed({Value((-0.2)), Value(H7_13222)}), listed({Value(0.7), Value((H7_13222 + (R6_13256 * 0.72)))}), listed({Value(1.8), Value((H7_13222 + R6_13256))}), listed({Value((num(w_13218) - 1.8)), Value((H7_13222 + R6_13256))}), listed({Value((num(w_13218) - 0.7)), Value((H7_13222 + (R6_13256 * 0.72)))}), listed({add(w_13218, Value(0.2)), Value(H7_13222)})}), ({ const Value t9508 = P15_13212; ({ const Value t9509[] = {roof6_13226}; invoke(t9508, NM(565), SITE(5925), t9509, uint32_t(1)); }); })}; invoke(t9506, NM(562), SITE(5926), t9507, uint32_t(2)); }); });
{ double e_13257 = 0.0;
for (; ({ double t9511 = e_13257; (t9511 < Jmax(2.0, double(i32((num(w_13218) / 4.0)) | i32(0.0)))); }); (e_13257 = (e_13257 + 1.0))) {
{
double a2_13258 = (({ double t9512 = (num(w_13218) * (e_13257 + 0.5)); (t9512 / Jmax(2.0, double(i32((num(w_13218) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t9513 = P15_13212; ({ const Value t9514[] = {Value(a2_13258), Value((H7_13222 + 0.5)), Value(1.6), Value(1.7), trim2_13227}; invoke(t9513, NM(476), SITE(5927), t9514, uint32_t(5)); }); });
(void)({ const Value t9515 = P15_13212; ({ const Value t9516[] = {Value((a2_13258 + 0.3)), Value((H7_13222 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t9517 = add(get(o_13209, NM(492), SITE(5928)), Value(20.0)); add(t9517, Value(e_13257)); })}; invoke(t9515, NM(569), SITE(5929), t9516, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_13228, TX(606))) {
{
(void)({ const Value t9518 = P15_13212; ({ const Value t9519[] = {Value((-0.15)), Value(H7_13222), add(w_13218, Value(0.3)), Value(0.55), trim2_13227}; invoke(t9518, NM(476), SITE(5930), t9519, uint32_t(5)); }); });
}
} else {
{
Value R6_13259 = ({ const Value t9521 = get(o_13209, NM(654), SITE(5931)); truthy(t9521) ? t9521 : Value((2.6 + (2.0 * num(({ const Value t9520[] = {Value(3.0)}; call(r4_13211, undefined, t9520, uint32_t(1)); }))))); }); double hip_13260 = (equal(form2_13228, TX(607)) ? 2.2 : 0.3);
(void)({ const Value t9522 = P15_13212; ({ const Value t9523[] = {listed({listed({Value((-0.4)), Value((H7_13222 - 0.15))}), listed({Value(hip_13260), add(Value(H7_13222), R6_13259)}), listed({Value((num(w_13218) - hip_13260)), add(Value(H7_13222), R6_13259)}), listed({add(w_13218, Value(0.4)), Value((H7_13222 - 0.15))})}), ({ const Value t9524 = P15_13212; ({ const Value t9525[] = {roof6_13226}; invoke(t9524, NM(565), SITE(5932), t9525, uint32_t(1)); }); })}; invoke(t9522, NM(562), SITE(5933), t9523, uint32_t(2)); }); });
if ((less(({ const Value t9526[] = {Value(4.0)}; call(r4_13211, undefined, t9526, uint32_t(1)); }), Value(0.6), 0) && less(R6_13259, Value(2.7), 1))) {
{ double e_13261 = 0.0;
for (; ({ double t9528 = e_13261; (t9528 < Jmax(1.0, double(i32((num(w_13218) / 5.0)) | i32(0.0)))); }); (e_13261 = (e_13261 + 1.0))) {
{
double n3_13262 = Jmax(1.0, double(i32((num(w_13218) / 5.0)) | i32(0.0))); double a2_13263 = (((num(w_13218) * (e_13261 + 0.5)) / n3_13262) - 0.8);
(void)({ const Value t9529 = P15_13212; ({ const Value t9530[] = {listed({listed({Value(a2_13263), Value((H7_13222 + 0.7))}), listed({Value(a2_13263), Value((H7_13222 + 1.9))}), listed({Value((a2_13263 + 0.8)), Value((H7_13222 + 2.6))}), listed({Value((a2_13263 + 1.6)), Value((H7_13222 + 1.9))}), listed({Value((a2_13263 + 1.6)), Value((H7_13222 + 0.7))})}), wall6_13224}; invoke(t9529, NM(562), SITE(5934), t9530, uint32_t(2)); }); });
(void)({ const Value t9531 = P15_13212; ({ const Value t9532[] = {Value((a2_13263 + 0.35)), Value((H7_13222 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t9533 = add(get(o_13209, NM(492), SITE(5935)), Value(20.0)); add(t9533, Value(e_13261)); })}; invoke(t9531, NM(569), SITE(5936), t9532, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_13229) {
(void)f636(form2_13228, r4_13211, P15_13212, w_13218, H7_13222, behind6_13229, o_13209);
}
double nx_13231 = Jmax(2.0, Jround((num(w_13218) / (equal(k_13217, TX(601)) ? 2.5 : 2.7)))); double d_13232 = (num(w_13218) / nx_13231); double ww_13233 = (equal(k_13217, TX(601)) ? 1.15 : 1.05); double wh_13234 = (equal(k_13217, TX(601)) ? 2.0 : (equal(k_13217, TX(53)) ? 1.6 : 1.45)); double a0_13235 = ((d_13232 - ww_13233) / 2.0); double b0_13236 = (truthy(get(o_13209, NM(636), SITE(5937))) ? (g0_13220 + 0.55) : 1.15); Value rows6_13237 = (truthy(get(o_13209, NM(636), SITE(5938))) ? Value((num(fl_13219) - 1.0)) : fl_13219); bool near__13238 = (m3_13208 > 4.0); double door5_13239 = (truthy(get(o_13209, NM(636), SITE(5939))) ? (-1.0) : double(i32(nx_13231) >> (u32(1.0) & 31))); Value frame5_13240 = made(SHAPE(81), {(near__13238 ? trim2_13227 : Value(0.0))});
if (less(rows6_13237, Value(0.0), 1)) {
{
if ((door5_13239 < 0.0)) {
(void)({ const Value t9534 = P15_13212; ({ const Value t9535[] = {Value(a0_13235), Value(b0_13236), Value(nx_13231), rows6_13237, Value(d_13232), Value(f0_13221), Value(ww_13233), Value(wh_13234), get(o_13209, NM(492), SITE(5940)), frame5_13240}; invoke(t9534, NM(569), SITE(5941), t9535, uint32_t(10)); }); });
} else {
{
if (less(rows6_13237, Value(1.0), 1)) {
(void)({ const Value t9536 = P15_13212; ({ const Value t9537[] = {Value(a0_13235), Value((b0_13236 + f0_13221)), Value(nx_13231), Value((num(rows6_13237) - 1.0)), Value(d_13232), Value(f0_13221), Value(ww_13233), Value(wh_13234), get(o_13209, NM(492), SITE(5942)), frame5_13240}; invoke(t9536, NM(569), SITE(5943), t9537, uint32_t(10)); }); });
}
if (truthy(door5_13239)) {
(void)({ const Value t9538 = P15_13212; ({ const Value t9539[] = {Value(a0_13235), Value(b0_13236), Value(door5_13239), Value(1.0), Value(d_13232), Value(f0_13221), Value(ww_13233), Value(wh_13234), add(get(o_13209, NM(492), SITE(5944)), Value(3.0)), frame5_13240}; invoke(t9538, NM(569), SITE(5945), t9539, uint32_t(10)); }); });
}
if ((nx_13231 > (door5_13239 + 1.0))) {
(void)({ const Value t9540 = P15_13212; ({ const Value t9541[] = {Value((a0_13235 + (d_13232 * (door5_13239 + 1.0)))), Value(b0_13236), Value(((nx_13231 - door5_13239) - 1.0)), Value(1.0), Value(d_13232), Value(f0_13221), Value(ww_13233), Value(wh_13234), add(get(o_13209, NM(492), SITE(5946)), Value(5.0)), frame5_13240}; invoke(t9540, NM(569), SITE(5947), t9541, uint32_t(10)); }); });
}
}
}
if (near__13238) {
{
Value shut3_13264 = (({ Value t9547 = ({ const Value t9544[] = {Value(7.0)}; call(r4_13211, undefined, t9544, uint32_t(1)); }); less(t9547, ({ const Value t9546 = ({ const Value t9545 = get(o_13209, NM(656), SITE(5948)); !t9545.none() ? t9545 : element(made(SHAPE(89), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_13217); }); !t9546.none() ? t9546 : Value(0.0); }), 0); }) ? ({ Value t9543 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t9543, double(i32((num(({ const Value t9542[] = {Value(8.0)}; call(r4_13211, undefined, t9542, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_13265 = 0.0;
for (; less(Value(f3_13265), rows6_13237, 0); (f3_13265 = (f3_13265 + 1.0))) {
{ double e_13266 = 0.0;
for (; (e_13266 < nx_13231); (e_13266 = (e_13266 + 1.0))) {
{
if ((!truthy(f3_13265) && (e_13266 == door5_13239))) {
continue;
}
double a2_13267 = (a0_13235 + (e_13266 * d_13232)); double b_13268 = (b0_13236 + (f3_13265 * f0_13221));
if (truthy(shut3_13264)) {
{
(void)({ const Value t9550 = P15_13212; ({ const Value t9551[] = {Value((a2_13267 - 0.52)), Value(b_13268), Value(0.44), Value(wh_13234), shut3_13264, Value(false)}; invoke(t9550, NM(476), SITE(5949), t9551, uint32_t(6)); }); });
(void)({ const Value t9552 = P15_13212; ({ const Value t9553[] = {Value(((a2_13267 + ww_13233) + 0.08)), Value(b_13268), Value(0.44), Value(wh_13234), shut3_13264, Value(false)}; invoke(t9552, NM(476), SITE(5950), t9553, uint32_t(6)); }); });
}
}
if ((equal(k_13217, TX(601)) && less(({ const Value t9554[] = {Value(9.0)}; call(r4_13211, undefined, t9554, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t9555 = P15_13212; ({ const Value t9556[] = {Value((a2_13267 - 0.2)), Value(((b_13268 + wh_13234) + 0.08)), Value((ww_13233 + 0.4)), Value(0.2), trim2_13227, Value(false)}; invoke(t9555, NM(476), SITE(5951), t9556, uint32_t(6)); }); });
if ((f3_13265 == 0.0)) {
(void)({ const Value t9557 = P15_13212; ({ const Value t9558[] = {listed({listed({Value((a2_13267 - 0.25)), Value(((b_13268 + wh_13234) + 0.3))}), listed({Value((a2_13267 + (ww_13233 / 2.0))), Value(((b_13268 + wh_13234) + 0.75))}), listed({Value(((a2_13267 + ww_13233) + 0.25)), Value(((b_13268 + wh_13234) + 0.3))})}), trim2_13227, Value(false)}; invoke(t9557, NM(562), SITE(5952), t9558, uint32_t(3)); }); });
}
}
}
if ((((less(get(K2_13205, NM(613), SITE(5953)), Value(0.3), 0) && less(get(L5_13216, NM(576), SITE(5954)), Value(0.1), 1)) && less(get(K2_13205, NM(294), SITE(5955)), Value(0.4), 0)) && ({ Value t9561 = ({ const Value t9559[] = {get(o_13209, NM(492), SITE(5956)), Value(e_13266), Value(f3_13265)}; call(G.hash_268, undefined, t9559, uint32_t(3)); }); less(t9561, ({ const Value t9560 = element(made(SHAPE(90), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_13217); truthy(t9560) ? t9560 : Value(0.1); }), 0); }))) {
(void)({ const Value t9562 = P15_13212; ({ const Value t9563[] = {Value((a2_13267 - 0.12)), Value((b_13268 - 0.26)), Value((ww_13233 + 0.24)), Value(0.26), ({ Value t9565 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t9565, double(i32((num(({ const Value t9564[] = {get(o_13209, NM(492), SITE(5957)), Value(f3_13265)}; call(G.hash_268, undefined, t9564, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t9562, NM(476), SITE(5958), t9563, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__13238) {
{
if (((equal(k_13217, TX(601)) || (equal(k_13217, TX(53)) && less(({ const Value t9566[] = {Value(10.0)}; call(r4_13211, undefined, t9566, uint32_t(1)); }), Value(0.5), 0))) || equal(k_13217, TX(602)))) {
(void)({ const Value t9567 = P15_13212; ({ const Value t9568[] = {listed({listed({listed({Value(0.0), Value(g0_13220)}), listed({w_13218, Value(g0_13220)})}), listed({listed({Value(0.0), Value((H7_13222 - 0.25))}), listed({w_13218, Value((H7_13222 - 0.25))})})}), trim2_13227, Value(Jmax(1.2, (0.22 * m3_13208)))}; invoke(t9567, NM(210), SITE(5959), t9568, uint32_t(3)); }); });
}
if (((equal(k_13217, TX(601)) && less(({ const Value t9569[] = {Value(11.0)}; call(r4_13211, undefined, t9569, uint32_t(1)); }), Value(0.55), 0)) && less(fl_13219, Value(3.0), 1))) {
{ Box* f3_13269 = box(Value(1.0));
for (bool t9570 = false;; t9570 = true) { if (t9570) { f3_13269 = box(f3_13269->v); (f3_13269->v = Value((num(f3_13269->v) + 1.0)));
 } if (!less(f3_13269->v, fl_13219, 0)) break;
{
double a2_13270 = ((num(w_13218) * 0.5) - 1.7);
(void)({ const Value t9571 = P15_13212; ({ const Value t9572[] = {Value(a2_13270), Value(((g0_13220 + ((num(f3_13269->v) - 1.0) * f0_13221)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t9571, NM(476), SITE(5960), t9572, uint32_t(5)); }); });
(void)({ const Value t9573 = P15_13212; ({ const Value t9574[] = {({ const Value t9577 = ({ const Value t9575 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t9576[] = {Value(function(w638, "", 1, {Value(a2_13270), Value(g0_13220), Value(reinterpret_cast<uint64_t>(f3_13269), 0), Value(f0_13221)}, 2))}; invoke(t9575, NM(16), SITE(5961), t9576, uint32_t(1)); }); }); ({ const Value t9578[] = {listed({listed({listed({Value(a2_13270), Value(((g0_13220 + ((num(f3_13269->v) - 1.0) * f0_13221)) + 1.15))}), listed({Value((a2_13270 + 3.4)), Value(((g0_13220 + ((num(f3_13269->v) - 1.0) * f0_13221)) + 1.15))})})})}; invoke(t9577, NM(358), SITE(5962), t9578, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t9573, NM(210), SITE(5963), t9574, uint32_t(3)); }); });
}
} }
}
if ((equal(k_13217, TX(608)) && less(({ const Value t9579[] = {Value(11.0)}; call(r4_13211, undefined, t9579, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_13272 = (g0_13220 + 0.05);
(void)({ const Value t9580 = P15_13212; ({ const Value t9581[] = {Value((num(w_13218) * 0.12)), Value(b_13272), Value((num(w_13218) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t9580, NM(476), SITE(5964), t9581, uint32_t(5)); }); });
if ((less(get(K2_13205, NM(613), SITE(5965)), Value(0.3), 0) && less(get(L5_13216, NM(576), SITE(5966)), Value(0.1), 1))) {
(void)({ const Value t9582 = P15_13212; ({ const Value t9583[] = {Value((num(w_13218) * 0.12)), Value((b_13272 + 0.9)), Value((num(w_13218) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t9582, NM(476), SITE(5967), t9583, uint32_t(6)); }); });
}
}
}
if (equal(k_13217, TX(602))) {
{
double n22_13273 = Jmax(1.0, Jround((nx_13231 * 0.45))); double e0_13274 = double(i32((nx_13231 - n22_13273)) >> (u32(1.0) & 31)); double x02_13275 = ((e0_13274 * d_13232) + 0.12); double x12_13276 = (((e0_13274 + n22_13273) * d_13232) - 0.12); Value W9_13277 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_13278 = ({ const Value t9584 = wall6_13224; ({ const Value t9585[] = {Value(function(w639, "", 1, {}, 2))}; invoke(t9584, NM(16), SITE(5968), t9585, uint32_t(1)); }); }); double thin4_13279 = Jmax(0.8, (0.05 * m3_13208));
{ double f3_13281 = (truthy(get(o_13209, NM(636), SITE(5969))) ? 1.0 : 0.0);
for (; less(Value(f3_13281), fl_13219, 0); (f3_13281 = (f3_13281 + 1.0))) {
{
double b_13282 = (truthy(f3_13281) ? ((g0_13220 + ((f3_13281 - 1.0) * f0_13221)) + 0.15) : 0.3); double t_13283 = (f0_13221 - 0.45); Value l_13284 = listed({listed({Value(x02_13275), Value((b_13282 + t_13283))}), listed({Value(x02_13275), Value(((b_13282 + t_13283) - 0.3))})}); double N8_13285 = (n22_13273 * 4.0);
(void)({ const Value t9587 = P15_13212; ({ const Value t9588[] = {Value(x02_13275), Value(b_13282), Value((x12_13276 - x02_13275)), Value(t_13283), deep4_13278, Value(false)}; invoke(t9587, NM(476), SITE(5970), t9588, uint32_t(6)); }); });
{ double e_13286 = 0.0;
for (; (e_13286 < n22_13273); (e_13286 = (e_13286 + 1.0))) {
if (truthy(({ const double t9590 = f3_13281; truthy(t9590) ? Value(t9590) : Value(!((e0_13274 + e_13286) == door5_13239)); }))) {
(void)({ const Value t9591 = P15_13212; ({ const Value t9592[] = {Value((((e0_13274 + e_13286) * d_13232) + a0_13235)), Value((b_13282 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_13233), Value((t_13283 - 0.75)), ({ Value t9594 = ({ Value t9593 = add(get(o_13209, NM(492), SITE(5971)), Value(40.0)); add(t9593, Value((f3_13281 * 5.0))); }); add(t9594, Value(e_13286)); }), made(SHAPE(81), {W9_13277})}; invoke(t9591, NM(569), SITE(5972), t9592, uint32_t(10)); }); });
}
} }
{ double e_13287 = 0.0;
for (; (e_13287 < n22_13273); (e_13287 = (e_13287 + 1.0))) {
if (truthy(({ const double t9596 = f3_13281; truthy(t9596) ? Value(t9596) : Value(!((e0_13274 + e_13287) == door5_13239)); }))) {
{
double q2_13288 = Jmax(x02_13275, ((e0_13274 + e_13287) * d_13232)); double v_13289 = Jmin(x12_13276, (((e0_13274 + e_13287) + 1.0) * d_13232));
(void)({ const Value t9597 = P15_13212; ({ const Value t9598[] = {Value(q2_13288), Value(b_13282), Value((v_13289 - q2_13288)), Value(0.9), W9_13277, Value(false)}; invoke(t9597, NM(476), SITE(5973), t9598, uint32_t(6)); }); });
(void)({ const Value t9599 = P15_13212; ({ const Value t9600[] = {({ const Value t9601 = global(NM(122), SITE(5974)); ({ const Value t9602[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w640, "", 2, {Value(q2_13288), Value(v_13289), Value(b_13282)}, 2))}; invoke(t9601, NM(123), SITE(5975), t9602, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin4_13279)}; invoke(t9599, NM(210), SITE(5976), t9600, uint32_t(3)); }); });
}
}
} }
{ double e_13292 = 0.0;
for (; (e_13292 <= n22_13273); (e_13292 = (e_13292 + 1.0))) {
(void)({ const Value t9604 = P15_13212; ({ const Value t9605[] = {Value((num(({ const Value t9606[] = {Value(((e0_13274 + e_13292) * d_13232)), Value((x02_13275 + 0.08)), Value((x12_13276 - 0.08))}; call(G.clamp4_264, undefined, t9606, uint32_t(3)); })) - 0.08)), Value(b_13282), Value(0.16), Value(t_13283), W9_13277, Value(false)}; invoke(t9604, NM(476), SITE(5977), t9605, uint32_t(6)); }); });
} }
{ double e_13293 = 0.0;
for (; (e_13293 < N8_13285); (e_13293 = (e_13293 + 1.0))) {
{ double i_13294 = 1.0;
for (; (i_13294 <= 4.0); (i_13294 = (i_13294 + 1.0))) {
(void)({ const Value t9609 = l_13284; ({ const Value t9610[] = {listed({Value((x02_13275 + (((x12_13276 - x02_13275) * ({ double t9611 = e_13293; (t9611 + (i_13294 / 4.0)); })) / N8_13285))), Value((((b_13282 + t_13283) - 0.3) - (0.16 * std::sin(((i_13294 / 4.0) * M_PI)))))})}; invoke(t9609, NM(2), SITE(5978), t9610, uint32_t(1)); }); });
} }
} }
(void)({ const Value t9612 = l_13284; ({ const Value t9613[] = {listed({Value(x12_13276), Value((b_13282 + t_13283))})}; invoke(t9612, NM(2), SITE(5979), t9613, uint32_t(1)); }); });
(void)({ const Value t9614 = P15_13212; ({ const Value t9615[] = {l_13284, W9_13277, Value(false)}; invoke(t9614, NM(562), SITE(5980), t9615, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_13217, TX(608)) && less(({ const Value t9616[] = {Value(12.0)}; call(r4_13211, undefined, t9616, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t9617 = P15_13212; ({ const Value t9618[] = {Value((num(w_13218) * 0.42)), Value((H7_13222 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t9617, NM(476), SITE(5981), t9618, uint32_t(5)); }); });
(void)({ const Value t9619 = P15_13212; ({ const Value t9620[] = {Value(((num(w_13218) * 0.42) + 0.95)), Value((H7_13222 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t9619, NM(349), SITE(5982), t9620, uint32_t(5)); }); });
(void)({ const Value t9621 = P15_13212; ({ const Value t9622[] = {listed({listed({Value(((num(w_13218) * 0.42) + 0.3)), Value((H7_13222 - 2.6))}), listed({Value(((num(w_13218) * 0.42) + 0.95)), Value((H7_13222 - 1.7))}), listed({Value(((num(w_13218) * 0.42) + 1.6)), Value((H7_13222 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t9621, NM(562), SITE(5983), t9622, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_13209, NM(636), SITE(5984)))) {
{
Value names6_13295 = ({ const Value t9625 = ({ const Value t9624 = ({ const Value t9623 = get(o_13209, NM(659), SITE(5985)); truthy(t9623) ? t9623 : element(G.trades_1414, k_13217); }); truthy(t9624) ? t9624 : element(G.SHOPS_1411, k_13217); }); truthy(t9625) ? t9625 : get(G.SHOPS_1411, NM(292), SITE(5986)); }); Value t0_13296 = element(names6_13295, (({ Value t9631 = get(o_13209, NM(653), SITE(5992)); !equal(t9631, ({ 0.0; undefined; })); }) ? ({ Value t9628 = ({ double t9627 = ({ Value t9626 = get(o_13209, NM(653), SITE(5987)); Jmod(num(t9626), num(lengthOf(names6_13295, SITE(5988)))); }); add(Value(t9627), lengthOf(names6_13295, SITE(5989))); }); Jmod(num(t9628), num(lengthOf(names6_13295, SITE(5990)))); }) : double(i32(({ Value t9630 = ({ const Value t9629[] = {Value(13.0)}; call(r4_13211, undefined, t9629, uint32_t(1)); }); (num(t9630) * num(lengthOf(names6_13295, SITE(5991)))); })) | i32(0.0)))); Value t_13297 = (truthy(({ const Value t9636 = regex(TX(609), ""); ({ const Value t9637[] = {t0_13296}; invoke(t9636, NM(72), SITE(5997), t9637, uint32_t(1)); }); })) ? ({ Value t9635 = G.INNS_1413; element(t9635, Jmod((Jmod(({ double t9634 = (std::floor(({ Value t9633 = ({ const Value t9632 = get(o_13209, NM(653), SITE(5993)); truthy(t9632) ? t9632 : Value(0.0); }); (num(t9633) / num(lengthOf(names6_13295, SITE(5994)))); })) * 3.0); (t9634 + double(i32(num(get(get(K2_13205, NM(500), SITE(5995)), NM(492), SITE(5996)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_13296); double open__13298 = ({ double t9647 = ({ Value t9644 = ({ const Value t9638 = L5_13216; ({ const Value t9639[] = {({ const Value t9640[] = {Value(14.0)}; call(r4_13211, undefined, t9640, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9638, NM(220), SITE(5998), t9639, uint32_t(4)); }); }); (num(t9644) * (1.0 - (0.8 * num(({ const Value t9641[] = {get(K2_13205, NM(488), SITE(5999)), add(Value(22.0), ({ const Value t9642[] = {Value(15.0)}; call(r4_13211, undefined, t9642, uint32_t(1)); })), add(Value(22.1), ({ const Value t9643[] = {Value(15.0)}; call(r4_13211, undefined, t9643, uint32_t(1)); }))}; call(G.ease_267, undefined, t9641, uint32_t(3)); }))))); }); (t9647 * (({ Value t9646 = get(K2_13205, NM(488), SITE(6000)); less(t9646, add(Value(5.0), ({ const Value t9645[] = {Value(15.0)}; call(r4_13211, undefined, t9645, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_13299 = ({ Value t9649 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t9649, double(i32((num(({ const Value t9648[] = {Value(16.0)}; call(r4_13211, undefined, t9648, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9650 = P15_13212; ({ const Value t9651[] = {Value(0.0), Value((-0.3)), w_13218, Value((g0_13220 + 0.1)), (brick2_13225 ? ({ const Value t9652 = wall6_13224; ({ const Value t9653[] = {Value(function(w641, "", 1, {}, 2))}; invoke(t9652, NM(16), SITE(6001), t9653, uint32_t(1)); }); }) : ({ const Value t9654 = wall6_13224; ({ const Value t9655[] = {Value(function(w642, "", 1, {}, 2))}; invoke(t9654, NM(16), SITE(6002), t9655, uint32_t(1)); }); }))}; invoke(t9650, NM(476), SITE(6003), t9651, uint32_t(5)); }); });
Value G22_13300 = ({ const Value t9656[] = {({ const Value t9657[] = {({ const Value t9658 = L5_13216; ({ const Value t9659[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t9658, NM(193), SITE(6004), t9659, uint32_t(1)); }); }), G.WARM4_1157, Value((0.62 * open__13298))}; call(mixc18_13215, undefined, t9657, uint32_t(3)); })}; call(css12_13214, undefined, t9656, uint32_t(1)); });
(void)({ const Value t9660 = P15_13212; ({ const Value t9661[] = {Value(0.6), Value(0.5), Value((num(w_13218) * 0.52)), Value(2.2), G22_13300}; invoke(t9660, NM(476), SITE(6005), t9661, uint32_t(5)); }); });
(void)({ const Value t9662 = P15_13212; ({ const Value t9663[] = {Value(((num(w_13218) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G22_13300}; invoke(t9662, NM(476), SITE(6006), t9663, uint32_t(5)); }); });
if (less(w_13218, Value(9.0), 1)) {
(void)({ const Value t9664 = P15_13212; ({ const Value t9665[] = {Value(((num(w_13218) * 0.52) + 2.6)), Value(0.5), Value(((num(w_13218) * 0.48) - 3.2)), Value(2.2), G22_13300}; invoke(t9664, NM(476), SITE(6007), t9665, uint32_t(5)); }); });
}
if (near__13238) {
{
(void)({ const Value t9666[] = {K2_13205, P15_13212, Value(0.6), Value(0.5), Value((num(w_13218) * 0.52)), Value(2.2), made(SHAPE(91), {t_13297, add(get(o_13209, NM(492), SITE(6008)), Value(1.0)), Value(open__13298)})}; call(G.goods_7368, undefined, t9666, uint32_t(7)); });
if (less(w_13218, Value(9.0), 1)) {
(void)({ const Value t9667[] = {K2_13205, P15_13212, Value(((num(w_13218) * 0.52) + 2.6)), Value(0.5), Value(((num(w_13218) * 0.48) - 3.2)), Value(2.2), made(SHAPE(91), {t_13297, add(get(o_13209, NM(492), SITE(6009)), Value(2.0)), Value(open__13298)})}; call(G.goods_7368, undefined, t9667, uint32_t(7)); });
}
(void)({ const Value t9668 = P15_13212; ({ const Value t9669[] = {listed({listed({listed({Value((0.6 + (num(w_13218) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_13218) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9668, NM(210), SITE(6010), t9669, uint32_t(3)); }); });
}
}
if (less(({ const Value t9670[] = {Value(17.0)}; call(r4_13211, undefined, t9670, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t9671 = P15_13212; ({ const Value t9672[] = {Value(0.3), Value(3.36), Value((num(w_13218) - 0.6)), Value(0.7), q2_13299}; invoke(t9671, NM(476), SITE(6011), t9672, uint32_t(5)); }); });
{ double e_13303 = 0.0;
for (; (e_13303 < 8.0); (e_13303 = (e_13303 + 1.0))) {
(void)({ const Value t9674 = P15_13212; ({ const Value t9675[] = {listed({listed({Value((0.4 + (({ double t9676 = (num(w_13218) - 0.8); (t9676 * e_13303); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t9677 = (num(w_13218) - 0.8); (t9677 * (e_13303 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t9678 = (num(w_13218) - 0.2); (t9678 * (e_13303 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t9679 = (num(w_13218) - 0.2); (t9679 * e_13303); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_13303) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_13299), Value(false)}; invoke(t9674, NM(562), SITE(6012), t9675, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t9680 = P15_13212; ({ const Value t9681[] = {Value(0.3), Value(2.85), Value((num(w_13218) - 0.6)), Value(0.75), q2_13299}; invoke(t9680, NM(476), SITE(6013), t9681, uint32_t(5)); }); });
}
(void)({ const Value t9684 = ({ const Value t9682 = K2_13205; ({ const Value t9683[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_13208) * 1.9)))), Value(700.0)}; invoke(t9682, NM(586), SITE(6014), t9683, uint32_t(2)); }); }); set(c2_13213, NM(26), t9684, SITE(6015)); t9684; });
if (({ Value t9687 = get(({ const Value t9685 = c2_13213; ({ const Value t9686[] = {t_13297}; invoke(t9685, NM(28), SITE(6016), t9686, uint32_t(1)); }); }), NM(29), SITE(6017)); less(t9687, Value(((num(w_13218) * m3_13208) - 8.0)), 0); })) {
{
(void)({ const Value t9688 = TX(11); set(c2_13213, NM(31), t9688, SITE(6018)); t9688; });
(void)({ const Value t9690 = ({ const Value t9689[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L5_13216, NM(576), SITE(6019))), open__13298))))}; call(css12_13214, undefined, t9689, uint32_t(2)); }); set(c2_13213, NM(27), t9690, SITE(6020)); t9690; });
(void)({ const Value t9691 = c2_13213; ({ const Value t9692[] = {t_13297, ({ const Value t9693 = P15_13212; ({ const Value t9694[] = {Value((num(w_13218) / 2.0))}; invoke(t9693, NM(477), SITE(6021), t9694, uint32_t(1)); }); }), ({ const Value t9695 = P15_13212; ({ const Value t9696[] = {Value((less(({ const Value t9697[] = {Value(17.0)}; call(r4_13211, undefined, t9697, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t9695, NM(560), SITE(6022), t9696, uint32_t(1)); }); })}; invoke(t9691, NM(33), SITE(6023), t9692, uint32_t(3)); }); });
(void)({ const Value t9698 = TX(13); set(c2_13213, NM(31), t9698, SITE(6024)); t9698; });
}
}
}
} else {
{
double a2_13304 = ((d_13232 * double(i32(nx_13231) >> (u32(1.0) & 31))) + ((d_13232 - 1.2) / 2.0));
(void)({ const Value t9699 = P15_13212; ({ const Value t9700[] = {Value(a2_13304), Value(0.0), Value(1.2), Value(2.2), ({ Value t9702 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t9702, double(i32((num(({ const Value t9701[] = {Value(18.0)}; call(r4_13211, undefined, t9701, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t9699, NM(476), SITE(6025), t9700, uint32_t(5)); }); });
if (equal(k_13217, TX(601))) {
(void)({ const Value t9703 = P15_13212; ({ const Value t9704[] = {Value((a2_13304 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t9703, NM(476), SITE(6026), t9704, uint32_t(5)); }); });
}
}
}
return undefined;
}
// idOf3 48573
double f751(double j_13886, double i_13887, Box* N8_13451) { 
return ((j_13886 * num(N8_13451->v)) + i_13887);
}
// wires 49195
Value w822(const Call& c) { (void)c;   Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_14095 = c[0]; 
Value c2_14096 = f783(s2_14095, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469); double x_14097 = (num(s2_14095) - num(get(c2_14096, NM(486), SITE(6945))));
return ({ const Value t11038 = ({ const Value t11036 = get(c2_14096, NM(156), SITE(6946)); ({ const Value t11037[] = {Value(function(w823, "", 1, {Value(x_14097)}, 2))}; invoke(t11036, NM(208), SITE(6947), t11037, uint32_t(1)); }); }); truthy(t11038) ? t11038 : null; });
}
// heavens 49211
Value f826(Value year_14103, Value day0_14104, Value t_14105, double lat2_14106, double lon_14107, double zone_14108) { Globals& G = *now_; if (missing(lon_14107)) lon_14107 = 10.0; if (missing(zone_14108)) zone_14108 = 1.0; 
Value day17_14109 = add(day0_14104, Value(std::floor((num(t_14105) / 24.0)))); double hr_14110 = (num(t_14105) - (std::floor((num(t_14105) / 24.0)) * 24.0)); double y_14111 = ({ double t11042 = ((2.0 * G.PI2_1465) / 365.0); (t11042 * ((num(day17_14109) - 1.0) + ((hr_14110 - 12.0) / 24.0))); });
double eq_14112 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_14111))) - (0.032077 * std::sin(y_14111))) - (0.014615 * std::cos((2.0 * y_14111)))) - (0.040849 * std::sin((2.0 * y_14111)))));
double dec_14113 = ((((((0.006918 - (0.399912 * std::cos(y_14111))) + (0.070257 * std::sin(y_14111))) - (0.006758 * std::cos((2.0 * y_14111)))) + (0.000907 * std::sin((2.0 * y_14111)))) - (0.002697 * std::cos((3.0 * y_14111)))) + (0.00148 * std::sin((3.0 * y_14111))));
double ha_14114 = (((((((hr_14110 * 60.0) + eq_14112) + (4.0 * lon_14107)) - (60.0 * zone_14108)) / 4.0) - 180.0) * G.RAD4_1466); Value sun_14115 = ({ const Value t11043[] = {Value(ha_14114), Value(dec_14113), Value(lat2_14106)}; call(G.altaz_1478, undefined, t11043, uint32_t(3)); });
double d_14116 = ((num(add(Value(((num(({ const Value t11044 = global(NM(768), SITE(6952)); ({ const Value t11045[] = {year_14103, Value(0.0), Value(1.0)}; invoke(t11044, NM(769), SITE(6953), t11045, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_14109)) - 1.0) + ((hr_14110 - zone_14108) / 24.0)); double L5_14118 = f827(Value((218.316 + (13.176396 * d_14116)))); double M7_14119 = f827(Value((134.963 + (13.064993 * d_14116)))); double F6_14120 = f827(Value((93.272 + (13.22935 * d_14116)))); double lam2_14121 = (L5_14118 + ((6.289 * G.RAD4_1466) * std::sin(M7_14119))); double bet_14122 = ((5.128 * G.RAD4_1466) * std::sin(F6_14120)); double e_14123 = (23.439 * G.RAD4_1466);
double ra_14124 = std::atan2(((std::sin(lam2_14121) * std::cos(e_14123)) - (std::tan(bet_14122) * std::sin(e_14123))), std::cos(lam2_14121)); double md_14125 = std::asin(((std::sin(bet_14122) * std::cos(e_14123)) + ((std::cos(bet_14122) * std::sin(e_14123)) * std::sin(lam2_14121)))); double lst_14126 = f827(Value(((280.46062 + (360.98564737 * d_14116)) + lon_14107)));
double g_14127 = f827(Value((357.528 + (0.9856003 * d_14116)))); double slon_14128 = ({ double t11047 = ({ double t11046 = f827(Value((280.46 + (0.9856474 * d_14116)))); (t11046 + ((1.915 * G.RAD4_1466) * std::sin(g_14127))); }); (t11047 + ((0.02 * G.RAD4_1466) * std::sin((2.0 * g_14127)))); }); double el2_14129 = std::acos(num(({ const Value t11048[] = {Value((std::cos(bet_14122) * std::cos((lam2_14121 - slon_14128)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t11048, uint32_t(3)); }))); bool wax_14130 = (std::sin((lam2_14121 - slon_14128)) > 0.0);
Value orbit_14131 = Value(function(w828, "orbit", 1, {Value(d_14116)}, 2)); Value E2_14132 = ({ const Value t11049[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_14131, undefined, t11049, uint32_t(1)); });
Value planets_14133 = ({ const Value t11050 = G.PLANETS_1476; ({ const Value t11051[] = {Value(function(w829, "", 1, {orbit_14131, E2_14132, Value(e_14123), Value(lst_14126), Value(lat2_14106)}, 2))}; invoke(t11050, NM(16), SITE(6954), t11051, uint32_t(1)); }); });
return made(SHAPE(126), {sun_14115, ({ Obj* t11052 = object(3); copyInto(t11052, ({ const Value t11053[] = {Value((lst_14126 - ra_14124)), Value(md_14125), Value(lat2_14106)}; call(G.altaz_1478, undefined, t11053, uint32_t(3)); })); t11052->put(NM(66), Value(((1.0 - std::cos(el2_14129)) / 2.0))); t11052->put(NM(772), Value(wax_14130)); Value{t11052}; }), planets_14133, Value(lst_14126), Value(lat2_14106)});
}
// t 55593
Value f909(Value q2_14917, Value mixc18_14883, Value L5_14884, Value air_14892) { 
return ({ const Value t12907[] = {({ const Value t12908 = L5_14884; ({ const Value t12909[] = {q2_14917}; invoke(t12908, NM(193), SITE(8465), t12909, uint32_t(1)); }); }), get(L5_14884, NM(57), SITE(8466)), air_14892}; call(mixc18_14883, undefined, t12907, uint32_t(3)); });
}
// belt2 55610
Value f912(Value h4_14924, double rag_14925, double id_14926, Value col_14927, double holes2_14928, Value bot_14880, Value K2_14871, Value c2_14881, double N8_14876, double i0_14875, Value sd_14889, double n3_14872, Value Y_14879, double SP_14878, Value css12_14882, double g_14888, Value x02_14877) { Globals& G = *now_; if (missing(holes2_14928)) holes2_14928 = 0.0; 
double top3_14929 = f907(add(h4_14924, Value(rag_14925)), K2_14871, g_14888);
if (less(Value(top3_14929), bot_14880, 3)) {
return undefined;
}
double big4_14930 = Jmax(1.0, (num(get(K2_14871, NM(116), SITE(8476))) / 900.0));
Value was_14931 = null;
(void)({ const Value t12929 = c2_14881; invoke(t12929, NM(119), SITE(8477), nullptr, uint32_t(0)); });
(void)({ const Value t12930 = c2_14881; ({ const Value t12931[] = {f908(0.0, x02_14877, SP_14878), bot_14880}; invoke(t12930, NM(326), SITE(8478), t12931, uint32_t(2)); }); });
{ double i_14932 = 0.0;
for (; (i_14932 < N8_14876); (i_14932 = (i_14932 + 1.0))) {
{
double j_14933 = (i0_14875 + i_14932); double l_14934 = f907(Value(({ Value t12939 = ({ Value t12935 = add(h4_14924, Value((rag_14925 * num(({ const Value t12933[] = {sd_14889, Value((id_14926 + n3_14872)), Value((j_14933 / 6.3))}; call(G.noise_269, undefined, t12933, uint32_t(3)); }))))); add(t12935, Value(((rag_14925 * 0.45) * (num(({ const Value t12934[] = {sd_14889, Value(((id_14926 + n3_14872) + 20.0)), Value(j_14933)}; call(G.hash_268, undefined, t12934, uint32_t(3)); })) - 0.5)))); }); (num(t12939) - (truthy(holes2_14928) ? ({ double t12938 = ((1.9 * rag_14925) * (0.6 - num(({ const Value t12936[] = {sd_14889, Value(((id_14926 + n3_14872) + 110.0)), Value((j_14933 / 11.0))}; call(G.noise_269, undefined, t12936, uint32_t(3)); })))); (t12938 + ((0.5 * rag_14925) * num(({ const Value t12937[] = {sd_14889, Value(((id_14926 + n3_14872) + 120.0)), Value(std::floor((j_14933 / 1.7)))}; call(G.hash_268, undefined, t12937, uint32_t(3)); })))); }) : 0.0)); })), K2_14871, g_14888); Value gap3_14935 = (truthy(holes2_14928) ? ({ const Value t12940[] = {({ Value t12945 = ({ Value t12943 = ({ const Value t12941[] = {sd_14889, Value(((id_14926 + n3_14872) + 40.0)), Value((j_14933 / 14.0))}; call(G.noise_269, undefined, t12941, uint32_t(3)); }); add(t12943, Value((0.26 * num(({ const Value t12942[] = {sd_14889, Value(((id_14926 + n3_14872) + 60.0)), Value((j_14933 / 2.1))}; call(G.noise_269, undefined, t12942, uint32_t(3)); }))))); }); add(t12945, Value((0.22 * (num(({ const Value t12944[] = {sd_14889, Value(((id_14926 + n3_14872) + 80.0)), Value(j_14933)}; call(G.hash_268, undefined, t12944, uint32_t(3)); })) - 0.5)))); }), Value((holes2_14928 - 0.55)), Value((holes2_14928 + 0.75))}; call(G.ease_267, undefined, t12940, uint32_t(3)); }) : Value(0.0));
double yy_14936 = ({ double t12948 = ({ double t12946 = Jmax(num(element(Y_14879, i_14932)), l_14934); (t12946 + (((num(gap3_14935) * num(gap3_14935)) * 46.0) * big4_14930)); }); (t12948 + ((less(gap3_14935, Value(0.03), 1) && less(gap3_14935, Value(0.8), 0)) ? (5.0 * num(({ const Value t12947[] = {sd_14889, Value(((id_14926 + n3_14872) + 90.0)), Value(j_14933)}; call(G.hash_268, undefined, t12947, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t12950 = ({ const double t12949 = holes2_14928; !truthy(t12949) ? Value(t12949) : Value(!equal(was_14931, null)); }); !truthy(t12950) ? t12950 : Value(less(Value(yy_14936), bot_14880, 0)); }))) {
{
double T6_14937 = Jmax(2.0, Jmin(9.0, Jround((SP_14878 / 2.6))));
{ double k_14938 = 1.0;
for (; (k_14938 < T6_14937); (k_14938 = (k_14938 + 1.0))) {
(void)({ const Value t12952 = c2_14881; ({ const Value t12953[] = {({ Value t12954 = f908((i_14932 - 1.0), x02_14877, SP_14878); add(t12954, Value(((SP_14878 * k_14938) / T6_14937))); }), ({ Value t12958 = ({ const Value t12955[] = {was_14931, Value(yy_14936), Value((k_14938 / T6_14937))}; call(G.mix3_265, undefined, t12955, uint32_t(3)); }); add(t12958, Value(({ double t12957 = ((truthy(double(i32(k_14938) & i32(1.0))) ? (-1.0) : 0.7) * big4_14930); (t12957 * (0.5 + (1.5 * num(({ const Value t12956[] = {sd_14889, Value(((id_14926 + n3_14872) + 130.0)), Value(j_14933), Value(k_14938)}; call(G.hash_268, undefined, t12956, uint32_t(4)); }))))); }))); })}; invoke(t12952, NM(276), SITE(8479), t12953, uint32_t(2)); }); });
} }
}
}
(void)(was_14931 = Value(yy_14936));
(void)({ const Value t12959 = c2_14881; ({ const Value t12960[] = {f908(i_14932, x02_14877, SP_14878), Value(yy_14936)}; invoke(t12959, NM(276), SITE(8480), t12960, uint32_t(2)); }); });
}
} }
(void)({ const Value t12961 = c2_14881; ({ const Value t12962[] = {f908((N8_14876 - 1.0), x02_14877, SP_14878), bot_14880}; invoke(t12961, NM(276), SITE(8481), t12962, uint32_t(2)); }); });
(void)({ const Value t12964 = ({ const Value t12963[] = {col_14927}; call(css12_14882, undefined, t12963, uint32_t(1)); }); set(c2_14881, NM(27), t12964, SITE(8482)); t12964; });
(void)({ const Value t12965 = c2_14881; invoke(t12965, NM(204), SITE(8483), nullptr, uint32_t(0)); });
return undefined;
}
// bone0 56881
Value f944(Value p_15248, double T6_15249, Value col_15250, Value c2_15162, double w_15169) { Globals& G = *now_; 
(void)({ const Value t13461 = c2_15162; invoke(t13461, NM(119), SITE(8781), nullptr, uint32_t(0)); });
(void)({ const Value t13462 = p_15248; ({ const Value t13463[] = {Value(function(w945, "", 2, {c2_15162}, 2))}; invoke(t13462, NM(21), SITE(8782), t13463, uint32_t(1)); }); });
(void)({ const Value t13464 = col_15250; set(c2_15162, NM(289), t13464, SITE(8783)); t13464; });
(void)({ const Value t13466 = ({ const Value t13465[] = {Value(T6_15249), Value((0.8 * w_15169))}; call(G.max3_1845, undefined, t13465, uint32_t(2)); }); set(c2_15162, NM(290), t13466, SITE(8784)); t13466; });
(void)({ const Value t13467 = c2_15162; invoke(t13467, NM(291), SITE(8785), nullptr, uint32_t(0)); });
return undefined;
}
// function 56955
Value w952(const Call& c) { (void)c;     Value q2_15279 = c[0]; 
return element(q2_15279, 0.0);
}
// function 57288
Value w965(const Call& c) { (void)c;   const Value c2_15327 = c.fn->held_()[0];  Value q2_15354 = c[0]; Value i_15355 = c[1]; 
return ({ const Value t13844 = c2_15327; const Value t13845 = element(t13844, (truthy(i_15355) ? TX(257) : TX(258))); ({ const Value t13846[] = {element(q2_15354, 0.0), element(q2_15354, 1.0)}; call(t13845, t13844, t13846, uint32_t(2)); }); });
}
// balloon 57488
Value w1013(const Call& c) { Globals& G = *now_; (void)c;   const Value time_15337 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value c2_15327 = c.fn->held_()[3]; const Value it_15340 = c.fn->held_()[4]; const Value tint4_15330 = c.fn->held_()[5]; const Value line10_15331 = c.fn->held_()[6]; const Value w_15328 = c.fn->held_()[7];   
double b_15383 = (0.08 * num(({ const Value t14068[] = {Value((num(time_15337) * 1.6))}; call(G.sin3_1842, undefined, t14068, uint32_t(1)); })));
(void)f964(listed({listed({x_15338, y_15339}), listed({add(add(x_15338, Value(0.05)), Value(b_15383)), add(y_15339, Value(0.8))})}), 0.008, undefined, line10_15331, c2_15327, w_15328);
(void)({ const Value t14069 = c2_15327; invoke(t14069, NM(119), SITE(9128), nullptr, uint32_t(0)); });
(void)({ const Value t14070 = c2_15327; ({ const Value t14071[] = {add(add(x_15338, Value(0.06)), Value((b_15383 * 1.3))), add(y_15339, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t14070, NM(324), SITE(9129), t14071, uint32_t(7)); }); });
(void)({ const Value t14072 = it_15340; set(c2_15327, NM(27), t14072, SITE(9130)); t14072; });
(void)({ const Value t14073 = c2_15327; invoke(t14073, NM(204), SITE(9131), nullptr, uint32_t(0)); });
(void)({ Value t14075 = listed({listed({add(x_15338, Value(b_15383)), add(y_15339, Value(1.12))}), listed({add(add(x_15338, Value(0.02)), Value(b_15383)), add(y_15339, Value(1.16))})}); f964(t14075, 0.02, ({ const Value t14074[] = {TX(843)}; call(tint4_15330, undefined, t14074, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// natural 60727
Value f1150(Value o_16323, Value dry6_16324) { Globals& G = *now_; 
Value r4_16325 = ({ const Value t17878[] = {element(o_16323, 0.0)}; call(G.lin_1963, undefined, t17878, uint32_t(1)); }); Value g_16326 = ({ const Value t17879[] = {element(o_16323, 1.0)}; call(G.lin_1963, undefined, t17879, uint32_t(1)); }); Value b_16327 = ({ const Value t17880[] = {element(o_16323, 2.0)}; call(G.lin_1963, undefined, t17880, uint32_t(1)); }); double l_16328 = Jcbrt(({ double t17882 = ({ double t17881 = (0.4122214708 * num(r4_16325)); (t17881 + (0.5363325363 * num(g_16326))); }); (t17882 + (0.0514459929 * num(b_16327))); })); double m3_16329 = Jcbrt(({ double t17884 = ({ double t17883 = (0.2119034982 * num(r4_16325)); (t17883 + (0.6806995451 * num(g_16326))); }); (t17884 + (0.1073969566 * num(b_16327))); })); double s2_16330 = Jcbrt(({ double t17886 = ({ double t17885 = (0.0883024619 * num(r4_16325)); (t17885 + (0.2817188376 * num(g_16326))); }); (t17886 + (0.6299787005 * num(b_16327))); }));
double L5_16331 = (((0.2104542553 * l_16328) + (0.793617785 * m3_16329)) - (0.0040720468 * s2_16330)); double A3_16332 = (((1.9779984951 * l_16328) - (2.428592205 * m3_16329)) + (0.4505937099 * s2_16330)); double B14_16333 = (((0.0259040371 * l_16328) + (0.7827717662 * m3_16329)) - (0.808675766 * s2_16330)); double C7_16334 = Jhypot(A3_16332, B14_16333);
if (((L5_16331 < 0.05) || (C7_16334 < 0.004))) {
return o_16323;
}
double h4_16335 = (std::atan2(B14_16333, A3_16332) / G.DEG_1967);
if ((h4_16335 < 0.0)) {
(void)(h4_16335 = (h4_16335 + 360.0));
}
double green5_16336 = ({ Value t17889 = ({ const Value t17887[] = {Value(h4_16335), Value(102.0), Value(112.0)}; call(G.step_1965, undefined, t17887, uint32_t(3)); }); (num(t17889) * (1.0 - num(({ const Value t17888[] = {Value(h4_16335), Value(152.0), Value(170.0)}; call(G.step_1965, undefined, t17888, uint32_t(3)); })))); }); double wan_16337 = (truthy(dry6_16324) ? ({ Value t17892 = ({ const Value t17890[] = {Value(h4_16335), Value(66.0), Value(78.0)}; call(G.step_1965, undefined, t17890, uint32_t(3)); }); (num(t17892) * (1.0 - num(({ const Value t17891[] = {Value(h4_16335), Value(102.0), Value(112.0)}; call(G.step_1965, undefined, t17891, uint32_t(3)); })))); }) : 0.0);
if (((green5_16336 + wan_16337) < 0.002)) {
return o_16323;
}
double q2_16338 = (C7_16334 / L5_16331); double q22_16339 = ({ double t17895 = (q2_16338 + ((num(({ const Value t17893[] = {Value(q2_16338), Value(0.095), Value(0.42)}; call(G.knee_1966, undefined, t17893, uint32_t(3)); })) - q2_16338) * green5_16336)); (t17895 + ((num(({ const Value t17894[] = {Value(q2_16338), Value(0.075), Value(0.45)}; call(G.knee_1966, undefined, t17894, uint32_t(3)); })) - q2_16338) * wan_16337)); }); double h22_16340 = ((h4_16335 > 124.0) ? ({ double t17897 = h4_16335; (t17897 + (({ double t17896 = (124.0 + ((h4_16335 - 124.0) * 0.35)); (t17896 - h4_16335); }) * green5_16336)); }) : h4_16335); double a2_16341 = ((q22_16339 * L5_16331) * std::cos((h22_16340 * G.DEG_1967))); double e_16342 = ((q22_16339 * L5_16331) * std::sin((h22_16340 * G.DEG_1967)));
double l1_16343 = Jpow(((L5_16331 + (0.3963377774 * a2_16341)) + (0.2158037573 * e_16342)), 3.0); double m1_16344 = Jpow(((L5_16331 - (0.1055613458 * a2_16341)) - (0.0638541728 * e_16342)), 3.0); double s1_16345 = Jpow(((L5_16331 - (0.0894841775 * a2_16341)) - (1.291485548 * e_16342)), 3.0);
return listed({({ const Value t17898[] = {Value((((4.0767416621 * l1_16343) - (3.3077115913 * m1_16344)) + (0.2309699292 * s1_16345)))}; call(G.out2_1964, undefined, t17898, uint32_t(1)); }), ({ const Value t17899[] = {Value(((((-1.2684380046) * l1_16343) + (2.6097574011 * m1_16344)) - (0.3413193965 * s1_16345)))}; call(G.out2_1964, undefined, t17899, uint32_t(1)); }), ({ const Value t17900[] = {Value(((((-0.0041960863) * l1_16343) - (0.7034186147 * m1_16344)) + (1.707614701 * s1_16345)))}; call(G.out2_1964, undefined, t17900, uint32_t(1)); })});
}
// function 61390
Value w1174(const Call& c) { (void)c;   const Value k_16499 = c.fn->held_()[0];  Value u_16500 = c[0]; 
return Value(equal(get(u_16500, NM(152), SITE(11566)), k_16499));
}
// r4 61636
Value w1177(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_16507 = c.fn->held_()[0];  Value l_16532 = restArgs(c, 0); 
return ({ Arr* t18658 = array(2); t18658->push(seed2_16507); spread(t18658, l_16532); const Value t18658r = call(G.hash2_2057, undefined, t18658->a, uint32_t(t18658->n)); keep(t18658); t18658r; });
}
// function 63869
static Sleeper g1331(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17341 = c.fn->held_()[0]; const Value g_17343 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20454 = S44_17341; ({ const Value t20455[] = {({ const Value t20456 = S44_17341; ({ const Value t20457[] = {Value(4.0), Value(8.0)}; invoke(t20456, NM(126), SITE(12900), t20457, uint32_t(2)); }); })}; invoke(t20454, NM(1069), SITE(12901), t20455, uint32_t(1)); }); })});
(void)({ const double t20458 = 0.0; set(g_17343, NM(990), Value(t20458), SITE(12902)); t20458; });
(void)({ const double t20459 = 1.0; set(g_17343, NM(256), Value(t20459), SITE(12903)); t20459; });
(void)(co_await Each{({ const Value t20460 = S44_17341; ({ const Value t20461[] = {Value(3.0)}; invoke(t20460, NM(1069), SITE(12904), t20461, uint32_t(1)); }); })});
(void)({ const Value t20462 = ({ 0.0; undefined; }); set(g_17343, NM(256), t20462, SITE(12905)); t20462; });
(void)({ const double t20463 = 1.0; set(g_17343, NM(990), Value(t20463), SITE(12906)); t20463; });
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64525
Value w1446(const Call& c) { (void)c;     Value a2_17587 = c[0]; 
return ({ const Value t21850 = a2_17587; ({ const Value t21851[] = {TX(1236), Value(2.0)}; invoke(t21850, NM(1131), SITE(13863), t21851, uint32_t(2)); }); });
}
// function 66006
Value w1639(const Call& c) { (void)c;   const Value S44_18006 = c.fn->held_()[0];  Value a2_18012 = c[0]; Value i_18013 = c[1]; 
return ({ const Value t25125 = a2_18012; ({ const Value t25126[] = {({ Value t25127 = add(get(S44_18006, NM(7), SITE(16097)), Value(3.4)); add(t25127, Value((num(i_18013) * 0.8))); }), get(S44_18006, NM(493), SITE(16098))}; invoke(t25125, NM(1127), SITE(16099), t25126, uint32_t(2)); }); });
}
// R6 66972
Value f1754(Value id_18333, double r4_18334, Value o_18335, Value f3_18336, Value P15_18325) { 
return f1753(id_18333, r4_18334, ({ Obj* t27009 = object(2); t27009->put(NM(81), TX(55)); copyInto(t27009, o_18335); Value{t27009}; }), f3_18336, P15_18325);
}
// function 69069
Value w1870(const Call& c) { (void)c;     Value a2_18700 = c[0]; 
return ({ const Value t29355 = a2_18700; ({ const Value t29356[] = {TX(1129), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t29355, NM(1131), SITE(18836), t29356, uint32_t(3)); }); });
}
// recipe 73727
Value f1977(Value o_19769, Value q2_19770, Value out10_19771) { Globals& G = *now_; if (missing(out10_19771)) out10_19771 = Value(object()); 
const Value t31667 = q2_19770; needObject(t31667); Value land2_19772 = get(t31667, NM(104), SITE(20389)); Value seed2_19773 = get(t31667, NM(492), SITE(20390)); Value s2_19774 = get(t31667, NM(103), SITE(20391)); Value t_19775 = get(t31667, NM(174), SITE(20392)); Value t31668 = get(t31667, NM(576), SITE(20393)); if (t31668.undef()) t31668 = Value(200.0); Value day17_19776 = t31668; Value t31669 = get(t31667, NM(677), SITE(20394)); if (t31669.undef()) t31669 = Value(0.87); Value lat2_19777 = t31669; Value t31670 = get(t31667, NM(605), SITE(20395)); if (t31670.undef()) t31670 = Value(30.0); Value el2_19778 = t31670; Value c2_19779 = ({ const Value t31671[] = {({ const Value t31672 = get(o_19769, NM(533), SITE(20396)); !t31672.none() ? t31672 : Value(0.0); })}; call(G.clamp4_264, undefined, t31671, uint32_t(1)); }); Value R6_19780 = ({ const Value t31673 = get(q2_19770, NM(650), SITE(20397)); truthy(t31673) ? t31673 : Value(object()); }); Value sere_19782 = f1978(TX(1799), R6_19780); double h4_19783 = Jmod((Jmod(num(t_19775), 24.0) + 24.0), 24.0); double doy_19784 = ({ double t31676 = ({ double t31675 = ({ Value t31674 = add(day17_19776, Value((num(t_19775) / 24.0))); Jmod(num(t31674), G.YEAR3_2304); }); (t31675 + G.YEAR3_2304); }); Jmod(t31676, G.YEAR3_2304); }); bool south_19785 = less(lat2_19777, Value(0.0), 0); Value T6_19786 = add(Value((num(day17_19776) * 24.0)), t_19775); Value temp_19787 = ({ const Value t31677 = get(o_19769, NM(490), SITE(20398)); !t31677.none() ? t31677 : Value(15.0); }); Value rain2_19788 = ({ const Value t31678[] = {({ const Value t31680 = ({ const Value t31679 = get(o_19769, NM(481), SITE(20399)); !t31679.none() ? t31679 : get(o_19769, NM(489), SITE(20400)); }); !t31680.none() ? t31680 : Value(0.0); })}; call(G.clamp4_264, undefined, t31678, uint32_t(1)); }); Value fit5_19789 = ({ const Value t31681 = element(G.FIT_2308, land2_19772); truthy(t31681) ? t31681 : get(G.FIT_2308, NM(799), SITE(20401)); });
double summer3_19790 = (0.5 - (0.5 * std::cos(({ double t31682 = ((doy_19784 - (south_19785 ? 202.0 : 20.0)) / G.YEAR3_2304); (t31682 * G.TAU26_2302); })))); Value warm16_19791 = ({ const Value t31683[] = {temp_19787, Value(5.0), Value(21.0)}; call(G.ease_267, undefined, t31683, uint32_t(3)); }); double grow3_19792 = ({ double t31685 = (num(({ const Value t31684[] = {Value(h4_19783)}; call(G.day__2310, undefined, t31684, uint32_t(1)); })) * num(warm16_19791)); (t31685 * (1.0 - (0.2 * num(sere_19782)))); }); double late3_19793 = ({ double t31690 = ({ Value t31688 = ({ const Value t31686[] = {Value(h4_19783), Value(11.8), Value(15.0)}; call(G.ease_267, undefined, t31686, uint32_t(3)); }); (num(t31688) * (1.0 - num(({ const Value t31687[] = {Value(h4_19783), Value(20.5), Value(23.6)}; call(G.ease_267, undefined, t31687, uint32_t(3)); })))); }); (t31690 * num(({ const Value t31689[] = {temp_19787, Value(12.0), Value(24.0)}; call(G.ease_267, undefined, t31689, uint32_t(3)); }))); }); Value sea_19794 = f1978(TX(646), R6_19780); double low__19795 = (equal(land2_19772, TX(56)) ? 0.7 : (equal(land2_19772, TX(48)) ? (0.7 - (0.45 * num(sere_19782))) : 0.0)); Value crag2_19796 = ({ const Value t31691[] = {Value(low__19795), Value(0.7), f1978(TX(1800), R6_19780)}; call(G.mix3_265, undefined, t31691, uint32_t(3)); }); Value hills6_19797 = ({ const Value t31692[] = {crag2_19796, Value(1.0), f1978(TX(622), R6_19780)}; call(G.mix3_265, undefined, t31692, uint32_t(3)); }); Value wind_19798 = ({ const Value t31693[] = {Value((num(({ const Value t31694 = get(o_19769, NM(600), SITE(20402)); !t31694.none() ? t31694 : Value(3.0); })) / 12.0))}; call(G.clamp4_264, undefined, t31693, uint32_t(1)); }); double frost_19799 = (1.0 - num(({ const Value t31695[] = {temp_19787, Value((-3.0)), Value(8.0)}; call(G.ease_267, undefined, t31695, uint32_t(3)); })));
Value own9_19800 = made(SHAPE(380), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_19792))), Value(((0.22 + (1.5 * grow3_19792)) + (0.5 * num(sea_19794)))), Value((0.2 + (1.2 * grow3_19792))), Value((0.05 + ((1.3 * grow3_19792) * (0.4 + (0.6 * summer3_19790))))), Value((0.15 + ((0.8 * num(warm16_19791)) * (0.4 + (0.6 * summer3_19790))))), Value(((1.9 * late3_19793) * (((equal(land2_19772, TX(47)) || equal(land2_19772, TX(493))) || equal(land2_19772, TX(509))) ? (0.25 + (0.75 * summer3_19790)) : (summer3_19790 * summer3_19790)))), Value((1.1 - (0.3 * grow3_19792))), Value(1.0), Value((((1.1 - (0.4 * grow3_19792)) + (0.5 * num(sea_19794))) + (0.3 * frost_19799))), Value((({ double t31696 = (1.05 + (0.4 * num(sea_19794))); (t31696 + (0.3 * num(wind_19798))); }) - (0.25 * grow3_19792))), Value(({ double t31702 = (0.55 + (0.7 * ({ double t31701 = ({ Value t31699 = ({ const Value t31697[] = {Value(h4_19783), Value(4.0), Value(5.5)}; call(G.ease_267, undefined, t31697, uint32_t(3)); }); (num(t31699) * (1.0 - num(({ const Value t31698[] = {Value(h4_19783), Value(8.0), Value(10.0)}; call(G.ease_267, undefined, t31698, uint32_t(3)); })))); }); Jmax(t31701, num(({ const Value t31700[] = {Value(h4_19783), Value(16.0), Value(18.5)}; call(G.ease_267, undefined, t31700, uint32_t(3)); }))); }))); (t31702 + (0.3 * num(sea_19794))); })), Value(((0.3 + (0.75 * grow3_19792)) + (0.25 * num(wind_19798)))), Value((0.1 + ((((0.9 * late3_19793) + (0.3 * num(wind_19798))) * (0.35 + (0.65 * summer3_19790))) * num(warm16_19791)))), Value((0.7 + (0.6 * frost_19799))), Value(({ double t31703 = (0.25 + (0.9 * num(hills6_19797))); (t31703 * (0.55 + (0.8 * num(wind_19798)))); })), Value((0.4 + (0.4 * num(wind_19798)))), Value((((({ double t31706 = (1.5 * num(({ const Value t31704[] = {Value(h4_19783), Value(4.5), Value(7.0)}; call(G.ease_267, undefined, t31704, uint32_t(3)); }))); (t31706 * (1.0 - num(({ const Value t31705[] = {Value(h4_19783), Value(11.0), Value(14.5)}; call(G.ease_267, undefined, t31705, uint32_t(3)); })))); }) * summer3_19790) * num(warm16_19791)) + 0.12)), Value((((0.1 + ({ double t31709 = (1.25 * num(({ const Value t31707[] = {Value(h4_19783), Value(15.5), Value(18.5)}; call(G.ease_267, undefined, t31707, uint32_t(3)); }))); (t31709 * (1.0 - num(({ const Value t31708[] = {Value(h4_19783), Value(21.5), Value(23.5)}; call(G.ease_267, undefined, t31708, uint32_t(3)); })))); })) * summer3_19790) * num(warm16_19791)))});
(void)({ const Value t31710 = own9_19800; const Value t31712 = get(t31710, NM(1268), SITE(20403)); const double t31713 = (num(t31712) * (1.0 - (0.6 * num(sere_19782)))); set(t31710, NM(1268), Value(t31713), SITE(20404)); t31713; });
(void)({ const Value t31714 = own9_19800; const Value t31716 = get(t31714, NM(1177), SITE(20405)); const double t31717 = (num(t31716) * (1.0 - (0.5 * num(sere_19782)))); set(t31714, NM(1177), Value(t31717), SITE(20406)); t31717; });
if (equal(land2_19772, TX(493))) {
{
(void)({ const Value t31718 = own9_19800; const Value t31720 = get(t31718, NM(1268), SITE(20407)); const double t31721 = (num(t31720) * (1.0 + (3.0 * num(sea_19794)))); set(t31718, NM(1268), Value(t31721), SITE(20408)); t31721; });
(void)({ const Value t31722 = own9_19800; const Value t31724 = get(t31722, NM(1177), SITE(20409)); const double t31725 = (num(t31724) * (1.0 + (1.5 * num(sea_19794)))); set(t31722, NM(1177), Value(t31725), SITE(20410)); t31725; });
(void)({ const Value t31726 = own9_19800; const Value t31728 = get(t31726, NM(1262), SITE(20411)); const double t31729 = (num(t31728) * (1.0 - (0.9 * num(sea_19794)))); set(t31726, NM(1262), Value(t31729), SITE(20412)); t31729; });
(void)({ const Value t31730 = own9_19800; const Value t31732 = get(t31730, NM(1260), SITE(20413)); const double t31733 = (num(t31732) * (1.0 - (0.85 * num(sea_19794)))); set(t31730, NM(1260), Value(t31733), SITE(20414)); t31733; });
}
}
Value w_19801 = ({ const Value t31735 = out10_19771; Value t31734 = get(t31735, NM(4), SITE(20415)); if (!truthy(t31734)) { t31734 = Value(object()); set(t31735, NM(4), t31734, SITE(20416)); } t31734; });
double sum5_19802 = 0.0;
{ double i_19815 = 0.0;
for (; ({ double t31737 = i_19815; less(Value(t31737), lengthOf(G.NAMES4_2306, SITE(20417)), 0); }); (i_19815 = (i_19815 + 1.0))) {
{
Value k_19816 = ({ Value t31738 = G.NAMES4_2306; element(t31738, i_19815); }); double n3_19817 = ({ double t31743 = (0.68 * num(({ const Value t31739[] = {seed2_19773, Value((3000.0 + i_19815)), Value(({ double t31740 = (num(s2_19774) / G.WAY2_2312); (t31740 + (num(T6_19786) * G.HOURS_2313)); }))}; call(G.noise_269, undefined, t31739, uint32_t(3)); }))); (t31743 + (0.42 * num(({ const Value t31741[] = {seed2_19773, Value((3040.0 + i_19815)), Value(({ double t31742 = (num(s2_19774) / (G.WAY2_2312 * 0.43)); (t31742 - ((num(T6_19786) * G.HOURS_2313) * 1.3)); }))}; call(G.noise_269, undefined, t31741, uint32_t(3)); })))); }); double v_19818 = ({ double t31748 = (({ double t31747 = ({ Value t31745 = ({ const Value t31744 = element(fit5_19789, k_19816); !t31744.none() ? t31744 : Value(1.0); }); (num(t31745) * num(element(own9_19800, k_19816))); }); (t31747 * num(add(Value(0.004), ({ const Value t31746[] = {c2_19779, get(element(G.SKIES_2305, k_19816), NM(186), SITE(20418))}; call(G.bell2_2309, undefined, t31746, uint32_t(2)); })))); }) * std::exp((1.75 * n3_19817))); Jpow(t31748, G.SHARP2_2311); });
(void)({ const double t31749 = v_19818; put(w_19801, k_19816, Value(t31749)); t31749; });
(void)(sum5_19802 = (sum5_19802 + v_19818));
}
} }
Value a2_19803 = ({ const Value t31751 = out10_19771; Value t31750 = get(t31751, NM(60), SITE(20419)); if (!truthy(t31750)) { t31750 = Value(object()); set(t31751, NM(60), t31750, SITE(20420)); } t31750; });
for (Walk t31752(G.OF2_2307); t31752.next();) { Value k_19819 = t31752.now();
(void)({ const double t31753 = 0.0; put(a2_19803, k_19819, Value(t31753)); t31753; });
}
Value top3_19804 = TX(118); double most2_19805 = 0.0;
for (Walk t31754(G.NAMES4_2306); t31754.next();) { Value k_19820 = t31754.now();
{
double v_19821 = ({ const Value t31755 = w_19801; const Value t31756 = k_19820; const Value t31757 = element(t31755, t31756); const double t31758 = (num(t31757) / sum5_19802); put(t31755, t31756, Value(t31758)); t31758; });
if ((v_19821 > most2_19805)) {
{
(void)(most2_19805 = v_19821);
(void)(top3_19804 = k_19820);
}
}
Value e_19822 = element(G.SKIES_2305, k_19820);
for (Keys t31759(e_19822); t31759.next();) { Value m3_19823 = t31759.now();
if (!equal(m3_19823, TX(76))) {
(void)({ const Value t31760 = a2_19803; const Value t31761 = m3_19823; const Value t31762 = element(t31760, t31761); const Value t31763 = add(t31762, Value((v_19821 * num(element(e_19822, m3_19823))))); put(t31760, t31761, t31763); t31763; });
}
}
}
}
Value wet7_19806 = ({ const Value t31764[] = {rain2_19788, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t31764, uint32_t(3)); }); double dry6_19807 = (1.0 - num(wet7_19806));
for (Walk t31765(G.OF2_2307); t31765.next();) { Value k_19824 = t31765.now();
(void)({ const Value t31766 = a2_19803; const Value t31767 = k_19824; const Value t31768 = element(t31766, t31767); const double t31769 = (num(t31768) * num((((equal(k_19824, TX(1115)) || equal(k_19824, TX(1802))) || equal(k_19824, TX(1803))) ? Value(1.0) : ((equal(k_19824, TX(1801)) || equal(k_19824, TX(1797))) ? ({ const Value t31770[] = {Value(1.0), Value(0.35), wet7_19806}; call(G.mix3_265, undefined, t31770, uint32_t(3)); }) : Value((dry6_19807 * num(({ const Value t31771[] = {Value(1.0), Value(0.6), wet7_19806}; call(G.mix3_265, undefined, t31771, uint32_t(3)); })))))))); put(t31766, t31767, Value(t31769)); t31769; });
}
(void)({ const double t31773 = ({ Value t31772 = get(a2_19803, NM(268), SITE(20421)); Jmax(num(t31772), (0.9 * num(wet7_19806))); }); set(a2_19803, NM(268), Value(t31773), SITE(20422)); t31773; });
(void)({ const double t31776 = ({ double t31775 = ({ Value t31774 = get(a2_19803, NM(1244), SITE(20423)); (num(t31774) * (1.0 - (0.3 * num(wet7_19806)))); }); Jmax(t31775, (0.55 * num(wet7_19806))); }); set(a2_19803, NM(1244), Value(t31776), SITE(20424)); t31776; });
(void)({ const double t31780 = ({ Value t31779 = get(a2_19803, NM(1245), SITE(20425)); Jmax(num(t31779), ({ double t31778 = (0.7 * num(wet7_19806)); (t31778 * (1.0 - num(({ const Value t31777[] = {rain2_19788, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t31777, uint32_t(3)); })))); })); }); set(a2_19803, NM(1245), Value(t31780), SITE(20426)); t31780; });
if (less(get(o_19769, NM(1262), SITE(20427)), Value(0.02), 1)) {
(void)({ const double t31785 = ({ Value t31784 = get(a2_19803, NM(1272), SITE(20428)); Jmax(num(t31784), ({ double t31783 = (0.8 * num(({ const Value t31781[] = {get(o_19769, NM(1262), SITE(20429))}; call(G.clamp4_264, undefined, t31781, uint32_t(1)); }))); (t31783 * (1.0 - num(({ const Value t31782[] = {c2_19779, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t31782, uint32_t(3)); })))); })); }); set(a2_19803, NM(1272), Value(t31785), SITE(20430)); t31785; });
}
(void)({ const double t31799 = ({ double t31798 = ({ Value t31793 = get(a2_19803, NM(1273), SITE(20431)); double t31794 = (0.95 * num(({ const Value t31786[] = {rain2_19788, Value(0.08), Value(0.45)}; call(G.ease_267, undefined, t31786, uint32_t(3)); }))); double t31795 = (0.8 * num(({ const Value t31787[] = {({ const Value t31788 = get(o_19769, NM(1262), SITE(20432)); !t31788.none() ? t31788 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t31787, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t31793), t31794), t31795), ({ double t31792 = (0.7 * num(({ const Value t31789[] = {({ const Value t31790 = get(o_19769, NM(600), SITE(20433)); !t31790.none() ? t31790 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_267, undefined, t31789, uint32_t(3)); }))); (t31792 * num(({ const Value t31791[] = {c2_19779, Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t31791, uint32_t(3)); }))); })); }); (t31798 * (1.0 - num(({ const Value t31796[] = {({ const Value t31797 = get(o_19769, NM(534), SITE(20434)); !t31797.none() ? t31797 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t31796, uint32_t(3)); })))); }); set(a2_19803, NM(1273), Value(t31799), SITE(20435)); t31799; });
Value heap5_19808 = ({ const Value t31800[] = {Value(0.35), Value(1.0), Value(({ double t31802 = (0.6 * num(sea_19794)); Jmax(Jmax(grow3_19792, t31802), (0.55 * num(({ const Value t31801[] = {c2_19779, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t31801, uint32_t(3)); })))); }))}; call(G.mix3_265, undefined, t31800, uint32_t(3)); });
(void)({ const Value t31803 = a2_19803; const Value t31805 = get(t31803, NM(1274), SITE(20436)); const double t31806 = (num(t31805) * num(heap5_19808)); set(t31803, NM(1274), Value(t31806), SITE(20437)); t31806; });
(void)({ const Value t31807 = a2_19803; const Value t31809 = get(t31807, NM(1275), SITE(20438)); const double t31810 = (num(t31809) * num(heap5_19808)); set(t31807, NM(1275), Value(t31810), SITE(20439)); t31810; });
(void)({ const Value t31811 = a2_19803; const Value t31813 = get(t31811, NM(1276), SITE(20440)); const double t31814 = (num(t31813) * ({ Value t31816 = ({ const Value t31815[] = {el2_19778, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31815, uint32_t(3)); }); (num(t31816) * ((equal(land2_19772, TX(493)) || equal(land2_19772, TX(509))) ? 0.4 : 1.0)); })); set(t31811, NM(1276), Value(t31814), SITE(20441)); t31814; });
double calm2_19809 = (1.0 - num(({ const Value t31817[] = {({ const Value t31819 = ({ const Value t31818 = get(o_19769, NM(989), SITE(20442)); !t31818.none() ? t31818 : get(o_19769, NM(600), SITE(20443)); }); !t31819.none() ? t31819 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t31817, uint32_t(3)); }))); double dawn_19810 = ({ Value t31822 = ({ const Value t31820[] = {Value(h4_19783), Value(2.5), Value(5.5)}; call(G.ease_267, undefined, t31820, uint32_t(3)); }); (num(t31822) * (1.0 - num(({ const Value t31821[] = {Value(h4_19783), Value((8.4 + (2.0 * frost_19799))), Value((10.4 + (2.2 * frost_19799)))}; call(G.ease_267, undefined, t31821, uint32_t(3)); })))); }); double eve6_19811 = ({ double t31825 = (num(({ const Value t31823[] = {Value(h4_19783), Value(20.0), Value(22.5)}; call(G.ease_267, undefined, t31823, uint32_t(3)); })) * 0.4); (t31825 + ((h4_19783 < 3.0) ? (0.4 * (1.0 - num(({ const Value t31824[] = {Value(h4_19783), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t31824, uint32_t(3)); })))) : 0.0)); }); Value chance_19812 = ({ const Value t31826[] = {({ Value t31830 = ({ const Value t31827[] = {seed2_19773, Value(3090.0), Value(({ double t31828 = (num(s2_19774) / 26000.0); (t31828 + (num(T6_19786) * 0.11)); }))}; call(G.noise_269, undefined, t31827, uint32_t(3)); }); add(t31830, Value((0.25 * (1.0 - num(({ const Value t31829[] = {temp_19787, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t31829, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_267, undefined, t31826, uint32_t(3)); }); Value damp_19813 = ({ const Value t31831[] = {Value((equal(land2_19772, TX(48)) ? 0.45 : 1.0)), Value(0.06), sere_19782}; call(G.mix3_265, undefined, t31831, uint32_t(3)); });
(void)({ const Value t31853 = ({ const Value t31832[] = {Value(({ double t31852 = ({ double t31848 = ({ double t31835 = (((num(({ const Value t31833[] = {Value((dawn_19810 + eve6_19811))}; call(G.clamp4_264, undefined, t31833, uint32_t(1)); })) * calm2_19809) * num(chance_19812)) * num(damp_19813)); (t31835 * (1.0 - num(({ const Value t31834[] = {c2_19779, Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t31834, uint32_t(3)); })))); }); double t31849 = (({ double t31842 = (({ double t31839 = (0.8 * num(({ const Value t31836[] = {({ const Value t31837 = get(o_19769, NM(754), SITE(20444)); !t31837.none() ? t31837 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t31836, uint32_t(3)); }))); (t31839 * (1.0 - num(({ const Value t31838[] = {rain2_19788, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t31838, uint32_t(3)); })))); }) * calm2_19809); (t31842 * num(({ const Value t31840[] = {({ const Value t31841[] = {seed2_19773, Value(3091.0), Value((num(s2_19774) / 15000.0))}; call(G.noise_269, undefined, t31841, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_267, undefined, t31840, uint32_t(3)); }))); }) * num(damp_19813)); Jmax(Jmax(t31848, t31849), ({ double t31847 = (0.75 * num(({ const Value t31843[] = {({ const Value t31844 = get(o_19769, NM(1277), SITE(20445)); !t31844.none() ? t31844 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_267, undefined, t31843, uint32_t(3)); }))); (t31847 * (1.0 - num(({ const Value t31845[] = {({ const Value t31846 = get(o_19769, NM(1277), SITE(20446)); !t31846.none() ? t31846 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t31845, uint32_t(3)); })))); })); }); (t31852 * (1.0 - num(({ const Value t31850[] = {({ const Value t31851 = get(o_19769, NM(1278), SITE(20447)); !t31851.none() ? t31851 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t31850, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t31832, uint32_t(1)); }); set(out10_19771, NM(1246), t31853, SITE(20448)); t31853; });
(void)({ const Value t31865 = ({ const Value t31854[] = {Value(({ double t31864 = ({ double t31860 = ({ double t31858 = ({ double t31856 = ((equal(land2_19772, TX(56)) ? 1.0 : (0.5 * num(({ const Value t31855[] = {Value((num(hills6_19797) * 4.0))}; call(G.clamp4_264, undefined, t31855, uint32_t(1)); })))) * calm2_19809); (t31856 * (1.0 - num(wet7_19806))); }); (t31858 * (1.0 - num(({ const Value t31857[] = {c2_19779, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t31857, uint32_t(3)); })))); }); (t31860 * num(({ const Value t31859[] = {Value(dawn_19810), Value((1.0 - (0.45 * grow3_19792))), Value(frost_19799)}; call(G.mix3_265, undefined, t31859, uint32_t(3)); }))); }); (t31864 * num(({ const Value t31861[] = {add(({ const Value t31862[] = {seed2_19773, Value(3092.0), Value(({ double t31863 = (num(s2_19774) / 40000.0); (t31863 + (num(T6_19786) * 0.05)); }))}; call(G.noise_269, undefined, t31862, uint32_t(3)); }), Value((0.5 * frost_19799))), Value((-0.05)), Value(0.45)}; call(G.ease_267, undefined, t31861, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t31854, uint32_t(1)); }); set(out10_19771, NM(599), t31865, SITE(20449)); t31865; });
{
double ln_19825 = (std::fabs(num(lat2_19777)) / G.RAD5_2303); double week2_19826 = (south_19785 ? std::fabs((Jmod(((doy_19784 - 355.0) + 547.0), G.YEAR3_2304) - 182.0)) : std::fabs((doy_19784 - 178.0)));
(void)({ Value t31879 = get(out10_19771, NM(60), SITE(20450)); ({ const double t31878 = ({ double t31877 = ({ double t31874 = ({ double t31872 = ({ double t31870 = ({ Value t31868 = ({ const Value t31866[] = {Value(ln_19825), Value(44.0), Value(49.0)}; call(G.ease_267, undefined, t31866, uint32_t(3)); }); (num(t31868) * (1.0 - num(({ const Value t31867[] = {Value(week2_19826), Value(28.0), Value(46.0)}; call(G.ease_267, undefined, t31867, uint32_t(3)); })))); }); (t31870 * num(({ const Value t31869[] = {Value((-num(el2_19778))), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t31869, uint32_t(3)); }))); }); (t31872 * (1.0 - num(({ const Value t31871[] = {Value((-num(el2_19778))), Value(14.0), Value(17.0)}; call(G.ease_267, undefined, t31871, uint32_t(3)); })))); }); (t31874 * (1.0 - num(({ const Value t31873[] = {c2_19779, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t31873, uint32_t(3)); })))); }); (t31877 * num(({ const Value t31875[] = {({ const Value t31876[] = {seed2_19773, Value(3093.0), Value(((std::floor(((num(T6_19786) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_269, undefined, t31876, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_267, undefined, t31875, uint32_t(3)); }))); }); set(t31879, NM(1279), Value(t31878), SITE(20451)); t31878; }); });
}
(void)({ const double t31885 = ({ Value t31884 = ({ const Value t31880[] = {get(a2_19803, NM(1280), SITE(20452)), Value(0.35), Value(0.7)}; call(G.ease_267, undefined, t31880, uint32_t(3)); }); (num(t31884) * num(({ const Value t31881[] = {({ const Value t31882[] = {seed2_19773, Value(3094.0), Value(({ double t31883 = (num(s2_19774) / 30000.0); (t31883 + (num(T6_19786) * 0.3)); }))}; call(G.noise_269, undefined, t31882, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_267, undefined, t31881, uint32_t(3)); }))); }); set(out10_19771, NM(1281), Value(t31885), SITE(20453)); t31885; });
(void)({ const Value t31886 = top3_19804; set(out10_19771, NM(13), t31886, SITE(20454)); t31886; });
(void)({ const double t31887 = most2_19805; set(out10_19771, NM(3), Value(t31887), SITE(20455)); t31887; });
(void)({ const Value t31888 = c2_19779; set(out10_19771, NM(1063), t31888, SITE(20456)); t31888; });
return out10_19771;
}
// h4 74597
Value f2000(double q2_20083, Value H7_19871, Value r4_20017, double I2_20069) { Globals& G = *now_; 
return ({ const Value t32288[] = {get(H7_19871, NM(492), SITE(20865)), Value(((3200.0 + (num(get(r4_20017, NM(1283), SITE(20866))) * 16.0)) + q2_20083)), Value(I2_20069)}; call(G.hash_268, undefined, t32288, uint32_t(3)); });
}
// function 78378
Value w2038(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_20405 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_20404 = c.fn->held_()[1]; const Value s2_20402 = c.fn->held_()[2]; const Value R6_20403 = c.fn->held_()[3];  Value p2_20406 = c[0]; 
bool low9_20407 = (std::cos((({ Value t32890 = q2_20405->v; (num(t32890) * num(G.TAU30_2469)); }) / 9.0)) < 0.1);
(void)({ const Value t32891 = p2_20406; ({ const Value t32892[] = {TX(1872), TX(1873), G.INK5_2470, Value(0.004)}; invoke(t32891, NM(550), SITE(21250), t32892, uint32_t(4)); }); });
(void)({ const Value t32893 = p2_20406; ({ const Value t32894[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_20404}; invoke(t32893, NM(61), SITE(21251), t32894, uint32_t(5)); }); });
{ double e_20408 = 0.0;
for (; (e_20408 < 9.0); (e_20408 = (e_20408 + 1.0))) {
(void)({ const Value t32896 = p2_20406; ({ const Value t32897[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_20408 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_20408 * 0.025)))})}), TX(1874), Value(0.007)}; invoke(t32896, NM(117), SITE(21252), t32897, uint32_t(3)); }); });
} }
(void)({ const Value t32898 = p2_20406; ({ const Value t32899[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1865)}; invoke(t32898, NM(124), SITE(21253), t32899, uint32_t(2)); }); });
{ double e_20409 = 0.0;
for (; (e_20409 < 6.0); (e_20409 = (e_20409 + 1.0))) {
(void)({ const Value t32901 = p2_20406; ({ const Value t32902[] = {listed({listed({Value(((-0.106) - (e_20409 * 0.005))), Value((0.458 + (e_20409 * 0.025)))}), listed({Value((0.106 + (e_20409 * 0.005))), Value((0.458 + (e_20409 * 0.025)))})}), TX(1875), Value(0.006)}; invoke(t32901, NM(117), SITE(21254), t32902, uint32_t(3)); }); });
} }
for (Walk t32903(listed({Value((-1.0)), Value(1.0)})); t32903.next();) { Value d_20410 = t32903.now();
{
(void)({ const Value t32904 = p2_20406; ({ const Value t32905[] = {listed({listed({Value((num(d_20410) * 0.035)), Value(0.17)}), listed({Value((num(d_20410) * 0.083)), Value(0.6)})}), G.INK5_2470, Value(0.022)}; invoke(t32904, NM(117), SITE(21255), t32905, uint32_t(3)); }); });
(void)({ const Value t32906 = p2_20406; ({ const Value t32907[] = {listed({listed({Value((num(d_20410) * 0.035)), Value(0.17)}), listed({Value((num(d_20410) * 0.083)), Value(0.6)})}), TX(1876), Value(0.013)}; invoke(t32906, NM(117), SITE(21256), t32907, uint32_t(3)); }); });
(void)({ const Value t32908 = p2_20406; ({ const Value t32909[] = {Value(((num(d_20410) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1859), G.INK5_2470, Value(0.02)}; invoke(t32908, NM(61), SITE(21257), t32909, uint32_t(7)); }); });
(void)({ const Value t32910 = p2_20406; ({ const Value t32911[] = {Value((num(d_20410) * 0.083)), Value(0.638), Value(0.02), TX(1860), G.INK5_2470, Value(0.003)}; invoke(t32910, NM(171), SITE(21258), t32911, uint32_t(6)); }); });
}
}
(void)({ const Value t32912 = p2_20406; ({ const Value t32913[] = {Value(0.0), Value(0.52), Value(0.014), TX(1877), G.INK5_2470, Value(0.003)}; invoke(t32912, NM(171), SITE(21259), t32913, uint32_t(6)); }); });
(void)({ const Value t32914 = p2_20406; ({ const Value t32915[] = {TX(1878), Value(0.0), TX(1863), Value(0.008)}; invoke(t32914, NM(550), SITE(21260), t32915, uint32_t(4)); }); });
(void)({ const Value t32916 = p2_20406; ({ const Value t32917[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1879), Value(0.0)}; invoke(t32916, NM(61), SITE(21261), t32917, uint32_t(6)); }); });
if ((low9_20407 && !equal(get(s2_20402, NM(1391), SITE(21262)), Value(0.0)))) {
{
{ double n3_20411 = 0.0;
for (; (n3_20411 < 5.0); (n3_20411 = (n3_20411 + 1.0))) {
{
double x_20412 = ((-0.09) + (num(call(R6_20403, undefined, nullptr, uint32_t(0))) * 0.15)); double y_20413 = (0.24 + (num(call(R6_20403, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t32919 = p2_20406; ({ const Value t32920[] = {Value(x_20412), Value(y_20413), Value((0.04 + (num(call(R6_20403, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R6_20403, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R6_20403, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_2473 : G.CLOD_2474), Value(0.0), Value(0.008)}; invoke(t32919, NM(61), SITE(21263), t32920, uint32_t(7)); }); });
}
} }
(void)({ const Value t32921 = p2_20406; ({ const Value t32922[] = {glue({TX(1880)}), G.EARTH_2473, Value(0.0)}; invoke(t32921, NM(550), SITE(21264), t32922, uint32_t(3)); }); });
}
}
return undefined;
}
// band7 78943
Value f2066(Value Yb_20582, Value thick_20583, Value paint4_20584, Value c2_20542, Value pts3_20551, Value m3_20553) { 
(void)({ const Value t33486 = c2_20542; invoke(t33486, NM(119), SITE(21543), nullptr, uint32_t(0)); });
(void)({ const Value t33487 = pts3_20551; ({ const Value t33488[] = {Value(function(w2067, "", 2, {c2_20542, Yb_20582}, 2))}; invoke(t33487, NM(21), SITE(21544), t33488, uint32_t(1)); }); });
{ Value i_20587 = lengthOf(pts3_20551, SITE(21545));
for (; truthy(({ const double t33490 = num(i_20587); i_20587 = Value((t33490 - 1.0)); t33490; })); ) {
(void)({ const Value t33491 = c2_20542; ({ const Value t33492[] = {element(element(pts3_20551, i_20587), 0.0), ({ Value t33495 = ({ const Value t33493[] = {element(pts3_20551, i_20587)}; call(Yb_20582, undefined, t33493, uint32_t(1)); }); add(t33495, Value((num(({ const Value t33494[] = {element(element(pts3_20551, i_20587), 3.0)}; call(thick_20583, undefined, t33494, uint32_t(1)); })) * num(m3_20553)))); })}; invoke(t33491, NM(276), SITE(21546), t33492, uint32_t(2)); }); });
} }
(void)({ const Value t33496 = c2_20542; invoke(t33496, NM(277), SITE(21547), nullptr, uint32_t(0)); });
(void)({ const Value t33497 = paint4_20584; set(c2_20542, NM(27), t33497, SITE(21548)); t33497; });
(void)({ const Value t33498 = c2_20542; invoke(t33498, NM(204), SITE(21549), nullptr, uint32_t(0)); });
return undefined;
}
// e 80005
double f2176(Value i_21278, Value Q6_21161) { 
return Jmax(0.16, (num(get(element(Q6_21161, i_21278), NM(1422), SITE(22198))) * 0.36));
}
// function 80180
Value w2217(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_21414 = c.fn->held_()[0]; const Value z_21429 = c.fn->held_()[1]; const Value dz_21415 = c.fn->held_()[2]; const Value PX_21407 = c.fn->held_()[3]; const Value X_21430 = c.fn->held_()[4]; const Value PY_21408 = c.fn->held_()[5]; const Value world_21409 = c.fn->held_()[6]; const Value mixc18_21411 = c.fn->held_()[7]; const Value L5_21412 = c.fn->held_()[8]; const Value kind3_21420 = c.fn->held_()[9]; const Value smear_21419 = c.fn->held_()[10]; const Value css12_21410 = c.fn->held_()[11]; const Value c2_21406 = c.fn->held_()[12]; const double high4_21431 = num(c.fn->held_()[13]); const double arm3_21432 = num(c.fn->held_()[14]); const Value BLACK23_21416 = c.fn->held_()[15]; const Value now4_21425 = c.fn->held_()[16];   
double m3_21433 = (num(f3_21414) / num(add(z_21429, dz_21415))); Value x_21434 = ({ const Value t34644[] = {X_21430, z_21429}; call(PX_21407, undefined, t34644, uint32_t(2)); }); Value y_21435 = ({ const Value t34645[] = {({ const Value t34646 = world_21409; ({ const Value t34647[] = {X_21430}; invoke(t34646, NM(42), SITE(22340), t34647, uint32_t(1)); }); }), z_21429}; call(PY_21408, undefined, t34645, uint32_t(2)); }); Value steel_21436 = ({ const Value t34648[] = {({ const Value t34649 = L5_21412; ({ const Value t34650[] = {(equal(kind3_21420, TX(1780)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t34649, NM(193), SITE(22341), t34650, uint32_t(1)); }); }), get(L5_21412, NM(104), SITE(22342)), Value(0.25)}; call(mixc18_21411, undefined, t34648, uint32_t(3)); }); double soft9_21437 = ((num(smear_21419) * m3_21433) * 0.25); double S44_21438 = 1.35; double w_21439 = ((0.3 * m3_21433) * S44_21438); double h4_21440 = ((0.86 * m3_21433) * S44_21438);
(void)({ const Value t34652 = ({ const Value t34651[] = {steel_21436, Value(0.95)}; call(css12_21410, undefined, t34651, uint32_t(2)); }); set(c2_21406, NM(289), t34652, SITE(22343)); t34652; });
(void)({ const double t34653 = Jmax(1.4, (0.13 * m3_21433)); set(c2_21406, NM(290), Value(t34653), SITE(22344)); t34653; });
(void)({ const Value t34654 = c2_21406; invoke(t34654, NM(119), SITE(22345), nullptr, uint32_t(0)); });
(void)({ const Value t34655 = c2_21406; ({ const Value t34656[] = {x_21434, y_21435}; invoke(t34655, NM(326), SITE(22346), t34656, uint32_t(2)); }); });
(void)({ const Value t34657 = c2_21406; ({ const Value t34658[] = {x_21434, Value((num(y_21435) - (high4_21431 * m3_21433)))}; invoke(t34657, NM(276), SITE(22347), t34658, uint32_t(2)); }); });
if (truthy(arm3_21432)) {
{
(void)({ const Value t34659 = c2_21406; ({ const Value t34660[] = {add(x_21434, Value((arm3_21432 * m3_21433))), Value((num(y_21435) - ((high4_21431 + 0.15) * m3_21433)))}; invoke(t34659, NM(276), SITE(22348), t34660, uint32_t(2)); }); });
}
}
(void)({ const Value t34661 = c2_21406; invoke(t34661, NM(291), SITE(22349), nullptr, uint32_t(0)); });
bool flat12_21441 = equal(kind3_21420, TX(606)); Value hx7_21442 = add(x_21434, Value((({ const double t34662 = arm3_21432; truthy(t34662) ? t34662 : 0.0; }) * m3_21433))); double hy2_21443 = (num(y_21435) - (high4_21431 * m3_21433)); double W9_21444 = (flat12_21441 ? h4_21440 : w_21439); double Hh_21445 = (flat12_21441 ? w_21439 : h4_21440);
(void)({ const double t34664 = (1.0 - (0.5 * num(({ const Value t34663[] = {Value((soft9_21437 / 20.0))}; call(G.clamp11_2535, undefined, t34663, uint32_t(1)); })))); set(c2_21406, NM(30), Value(t34664), SITE(22350)); t34664; });
(void)({ const Value t34669 = ({ const Value t34665[] = {({ const Value t34666[] = {({ const Value t34667 = L5_21412; ({ const Value t34668[] = {((equal(get(get(world_21409, NM(104), SITE(22351)), NM(80), SITE(22352)), TX(48)) || equal(get(get(world_21409, NM(104), SITE(22353)), NM(80), SITE(22354)), TX(47))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t34667, NM(193), SITE(22355), t34668, uint32_t(1)); }); }), BLACK23_21416, Value((0.1 + (0.3 * num(get(L5_21412, NM(65), SITE(22356))))))}; call(mixc18_21411, undefined, t34666, uint32_t(3)); })}; call(css12_21410, undefined, t34665, uint32_t(1)); }); set(c2_21406, NM(27), t34669, SITE(22357)); t34669; });
double X0_21446 = ((num(hx7_21442) - (W9_21444 / 2.0)) - (soft9_21437 / 2.0)); double Y0_21447 = (hy2_21443 - ((truthy(arm3_21432) ? 0.1 : 1.0) * Hh_21445));
(void)({ const Value t34670 = c2_21406; ({ const Value t34671[] = {Value(X0_21446), Value(Y0_21447), Value((W9_21444 + soft9_21437)), Value(Hh_21445)}; invoke(t34670, NM(46), SITE(22358), t34671, uint32_t(4)); }); });
double r4_21448 = Jmax(1.3, (w_21439 * 0.34));
(void)({ const Value t34672 = (flat12_21441 ? listed({TX(57), TX(58), TX(59)}) : listed({TX(59), TX(58), TX(57)})); ({ const Value t34673[] = {Value(function(w2218, "", 2, {Value(flat12_21441), Value(X0_21446), Value(soft9_21437), Value(W9_21444), hx7_21442, Value(Y0_21447), Value(Hh_21445), css12_21410, mixc18_21411, BLACK23_21416, c2_21406, Value(r4_21448), L5_21412, now4_21425}, 2))}; invoke(t34672, NM(21), SITE(22359), t34673, uint32_t(1)); }); });
(void)({ const double t34674 = 1.0; set(c2_21406, NM(30), Value(t34674), SITE(22360)); t34674; });
return undefined;
}
// mean 80626
Value f2227(double ve_21709) { Globals& G = *now_; 
double l_21710 = 0.0; double a2_21711 = 0.0; double b_21712 = 0.0;
{ double k_21713 = 0.0;
for (; (k_21713 < 9.0); (k_21713 = (k_21713 + 1.0))) {
{
Value p_21714 = f2226((({ double t35325 = Jround(({ double t35324 = ((k_21713 + 0.5) / 9.0); (t35324 * (G.TX_2585 - 1.0)); })); (t35325 * num(G.NV_2559)); }) * 3.0), Value(ve_21709), undefined);
(void)(l_21710 = ({ double t35326 = l_21710; (t35326 + (num(element(p_21714, 0.0)) / 9.0)); }));
(void)(a2_21711 = ({ double t35327 = a2_21711; (t35327 + (num(element(p_21714, 1.0)) / 9.0)); }));
(void)(b_21712 = ({ double t35328 = b_21712; (t35328 + (num(element(p_21714, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_21710), Value(a2_21711), Value(b_21712)});
}
// sunLines 81035
Value f2249(Value K2_21883) { Globals& G = *now_; 
double d_21884 = ({ Value t35572 = get(get(get(K2_21883, NM(602), SITE(22645)), NM(575), SITE(22646)), NM(608), SITE(22647)); (num(t35572) - num(get(K2_21883, NM(603), SITE(22648)))); });
(void)(d_21884 = ({ double t35575 = d_21884; (t35575 - ({ double t35574 = G.TAU34_2614; (t35574 * Jround(({ double t35573 = d_21884; (t35573 / G.TAU34_2614); }))); })); }));
Value el2_21885 = get(get(get(K2_21883, NM(602), SITE(22649)), NM(575), SITE(22650)), NM(605), SITE(22651)); double co_21886 = std::cos(d_21884); double near15_21887 = (Jsign(({ const double t35576 = co_21886; truthy(t35576) ? t35576 : 1.0; })) * Jmax(0.04, std::fabs(co_21886)));
return made(SHAPE(420), {({ Value t35580 = ({ Value t35578 = get(get(K2_21883, NM(476), SITE(22652)), NM(7), SITE(22653)); add(t35578, Value((({ Value t35577 = get(K2_21883, NM(595), SITE(22654)); (num(t35577) - num(get(get(K2_21883, NM(476), SITE(22655)), NM(7), SITE(22656)))); }) / 2.0))); }); add(t35580, Value((({ Value t35579 = get(K2_21883, NM(116), SITE(22657)); (num(t35579) * std::sin(d_21884)); }) / near15_21887))); }), Value(({ Value t35583 = get(K2_21883, NM(856), SITE(22658)); (num(t35583) - (({ Value t35582 = get(K2_21883, NM(116), SITE(22659)); (num(t35582) * std::tan(num(({ const Value t35581[] = {el2_21885, Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t35581, uint32_t(3)); })))); }) / near15_21887)); })), Value((near15_21887 * std::cos(num(el2_21885)))), el2_21885});
}
// T7 83435
Value f2339(double i_22968, Box* B14_22191, Box* Y_22190, Value RIM3_22194, Value cap6_22965, Box* RG_22036, Box* ra_22075, Box* rb_22076, Value world_22024, double n3_22953, double i0_22956) { Globals& G = *now_; 
return ({ Value t38620 = ({ const Value t38608[] = {element(B14_22191->v, i_22968), element(Y_22190->v, i_22968), ({ const Value t38609[] = {element(RIM3_22194, i_22968), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38609, uint32_t(3)); })}; call(G.mix3_265, undefined, t38608, uint32_t(3)); }); add(t38620, Value(({ Value t38619 = ({ const Value t38610[] = {element(RIM3_22194, i_22968), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38610, uint32_t(3)); }); (num(t38619) * ({ Value t38618 = add(cap6_22965, Value(({ double t38616 = ({ Value t38611 = element(B14_22191->v, i_22968); (num(t38611) - num(element(Y_22190->v, i_22968))); }); (t38616 * num(({ Value t38615 = ({ const Value t38613 = ({ const Value t38612 = get(element(RG_22036->v, ra_22075->v), NM(1534), SITE(24586)); truthy(t38612) ? t38612 : get(element(RG_22036->v, rb_22076->v), NM(1534), SITE(24587)); }); truthy(t38613) ? t38613 : Value(0.16); }); add(t38615, Value((0.12 * num(({ const Value t38614[] = {get(world_22024, NM(492), SITE(24588)), Value((742.0 + n3_22953)), Value(((i0_22956 + i_22968) / 5.0))}; call(G.noise_269, undefined, t38614, uint32_t(3)); }))))); }))); }))); Jmin(num(t38618), ({ Value t38617 = element(B14_22191->v, i_22968); (num(t38617) - num(element(Y_22190->v, i_22968))); })); })); }))); });
}
// function 83584
Value w2358(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38813 = c2_22022->v; invoke(t38813, NM(204), SITE(24672), nullptr, uint32_t(0)); });
}
// shade10 84773
Value f2441(Value x2_23722, Value y2_23723, Value W9_23724, Box* L5_22080, Box* SOFT11_22083, Box* c2_22022, double m3_23708) { Globals& G = *now_; 
if (less(get(L5_22080->v, NM(575), SITE(25882)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t40850 = c2_22022->v; ({ const Value t40849 = ({ const Value t40846[] = {G.BLACK8_2634, ({ const Value t40847[] = {Value(({ double t40848 = (0.3 * num(get(L5_22080->v, NM(575), SITE(25883)))); (t40848 * num(get(SOFT11_22083->v, NM(36), SITE(25884)))); })), Value(5.0)}; call(G.each_1126, undefined, t40847, uint32_t(2)); })}; call(G.css2_2554, undefined, t40846, uint32_t(2)); }); set(t40850, NM(27), t40849, SITE(25885)); t40849; }); });
{ double e_23725 = 0.0;
for (; (e_23725 < 5.0); (e_23725 = (e_23725 + 1.0))) {
{
double k2_23726 = (0.55 + (0.2 * e_23725));
(void)({ const Value t40852 = c2_22022->v; invoke(t40852, NM(119), SITE(25886), nullptr, uint32_t(0)); });
(void)({ const Value t40853 = c2_22022->v; ({ const Value t40854[] = {x2_23722, y2_23723, Value(((num(W9_23724) * m3_23708) * k2_23726)), Value((Jmax(1.0, ((num(W9_23724) * m3_23708) * 0.09)) * k2_23726)), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t40853, NM(324), SITE(25887), t40854, uint32_t(7)); }); });
(void)({ const Value t40855 = c2_22022->v; invoke(t40855, NM(204), SITE(25888), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2441(const Call& c) { (void)c; Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT11_22083 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23708 = num(c.fn->held_()[3]); return Value(f2441(c[0], c[1], c[2], L5_22080, SOFT11_22083, c2_22022, m3_23708)); }
// run9 85599
Value f2505(double h0_24125, double h1_24126, Value col_24127, double al_24128, Box* c2_22022, double q2_24089, double ia_24087, double ib_24088, Box* PX_22058, double TZ2_24074, Box* PY_22059, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Value world_22024, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
(void)({ const Value t41797 = c2_22022->v; invoke(t41797, NM(119), SITE(26436), nullptr, uint32_t(0)); });
{ double i_24129 = 0.0;
for (; (i_24129 <= q2_24089); (i_24129 = (i_24129 + 1.0))) {
{
double X_24130 = (ia_24087 + (((ib_24088 - ia_24087) * i_24129) / q2_24089));
(void)({ const Value t41799 = c2_22022->v; ({ const Value t41800[] = {f2571(Value(X_24130), Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(add(f2504(Value(X_24130), world_22024), Value(h1_24126)), Value(TZ2_24074), yh_22055, H0_22052, f3_22043, dz_22035))}; invoke(t41799, NM(276), SITE(26437), t41800, uint32_t(2)); }); });
}
} }
{ double i_24131 = q2_24089;
for (; (i_24131 >= 0.0); (i_24131 = (i_24131 - 1.0))) {
{
double X_24132 = (ia_24087 + (((ib_24088 - ia_24087) * i_24131) / q2_24089));
(void)({ const Value t41802 = c2_22022->v; ({ const Value t41803[] = {f2571(Value(X_24132), Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(add(f2504(Value(X_24132), world_22024), Value(h0_24125)), Value(TZ2_24074), yh_22055, H0_22052, f3_22043, dz_22035))}; invoke(t41802, NM(276), SITE(26438), t41803, uint32_t(2)); }); });
}
} }
(void)({ const Value t41804 = c2_22022->v; invoke(t41804, NM(277), SITE(26439), nullptr, uint32_t(0)); });
(void)({ Value t41807 = c2_22022->v; ({ const Value t41806 = ({ const Value t41805[] = {col_24127, Value(al_24128)}; call(G.css2_2554, undefined, t41805, uint32_t(2)); }); set(t41807, NM(27), t41806, SITE(26440)); t41806; }); });
(void)({ const Value t41808 = c2_22022->v; invoke(t41808, NM(204), SITE(26441), nullptr, uint32_t(0)); });
return undefined;
}
// parked 86204
Value w2552(const Call& c) { (void)c;   const Value rested_22241 = c.fn->held_()[0]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value a3_24475 = c[0]; Value b2_24476 = c[1]; 
return ({ const Value t42994 = f2431(a3_24475, b2_24476, Value(1.0), land2_22040, L5_22080, white2_22074, here3_22050, bare6_22071, autumn2_22070, sunEl_22062, doy_22069); ({ const Value t42995[] = {Value(function(w2553, "", 1, {}, 2))}; invoke(t42994, NM(73), SITE(27176), t42995, uint32_t(1)); }); });
}
// turn8 81924
Value f2570(Value key7_24645, Value rate_24646, Box* gone__22038) { 
return ({ const Value t43066 = gone__22038->v; ({ const Value t43067[] = {key7_24645, rate_24646}; invoke(t43066, NM(639), SITE(27204), t43067, uint32_t(2)); }); });
}
Value w2570(const Call& c) { (void)c; Box* gone__22038 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2570(c[0], c[1], gone__22038)); }
// open11 82679
Value f2649(Value k2_24919, Box* land2_22040, Box* n3_24891, Box* f3_22043, double i0_24894, Value R6_24897, Value lv_24916) { 
Value q2_24920 = ({ const Value t43450 = land2_22040->v; ({ const Value t43451[] = {n3_24891->v, f3_22043->v, add(Value(i0_24894), k2_24919)}; invoke(t43450, NM(1494), SITE(27449), t43451, uint32_t(3)); }); });
return ({ const Value t43453 = element(get(R6_24897, NM(724), SITE(27450)), q2_24920); !truthy(t43453) ? t43453 : Value(({ Value t43452 = element(get(R6_24897, NM(140), SITE(27451)), q2_24920); less(t43452, add(lv_24916, Value(0.1)), 0); })); });
}
Value w2649(const Call& c) { (void)c; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_24891 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_24894 = num(c.fn->held_()[3]); const Value R6_24897 = c.fn->held_()[4]; const Value lv_24916 = c.fn->held_()[5]; return Value(f2649(c[0], land2_22040, n3_24891, f3_22043, i0_24894, R6_24897, lv_24916)); }
// function 82704
Value w2656(const Call& c) { (void)c;   const Value R6_24897 = c.fn->held_()[0]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24891 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_24894 = num(c.fn->held_()[4]); const double u2_24932 = num(c.fn->held_()[5]); const double q2_24933 = num(c.fn->held_()[6]);  Value k2_24947 = c[0]; Value way4_24948 = c[1]; 
return (truthy(f2651(k2_24947, R6_24897, land2_22040, n3_24891, f3_22043, i0_24894)) ? Value(1.0) : f2654(k2_24947, way4_24948, u2_24932, q2_24933));
}
// function 87783
Value w2730(const Call& c) { (void)c;   const Value R6_25332 = c.fn->held_()[0]; Box* u_25352 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_25329 = c.fn->held_()[2]; const Value K2_25326 = c.fn->held_()[3];  Value z_25353 = c[0]; Value n3_25354 = c[1]; 
Value X_25355 = ({ Value t44182 = ({ const Value t44177 = R6_25332; ({ const Value t44178[] = {z_25353}; invoke(t44177, NM(477), SITE(28008), t44178, uint32_t(1)); }); }); add(t44182, Value((({ Value t44181 = u_25352->v; (num(t44181) * num(({ const Value t44179 = R6_25332; ({ const Value t44180[] = {z_25353}; invoke(t44179, NM(4), SITE(28009), t44180, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t44183 = c2_25329; const Value t44184 = element(t44183, (truthy(n3_25354) ? TX(257) : TX(258))); ({ const Value t44185[] = {({ const Value t44186 = K2_25326; ({ const Value t44187[] = {X_25355, z_25353}; invoke(t44186, NM(592), SITE(28010), t44187, uint32_t(2)); }); }), ({ const Value t44188 = K2_25326; ({ const Value t44189[] = {({ const Value t44190 = get(K2_25326, NM(104), SITE(28011)); ({ const Value t44191[] = {X_25355, z_25353}; invoke(t44190, NM(81), SITE(28012), t44191, uint32_t(2)); }); }), z_25353}; invoke(t44188, NM(593), SITE(28013), t44189, uint32_t(2)); }); })}; call(t44184, t44183, t44185, uint32_t(2)); }); });
return undefined;
}
// function 89850
Value w2760(const Call& c) { Globals& G = *now_; (void)c;   const Value o_25515 = c.fn->held_()[0]; const Value q2_25518 = c.fn->held_()[1]; const Value K2_25514 = c.fn->held_()[2]; const Value z_25516 = c.fn->held_()[3];  Value c2_25519 = c[0]; Value dim15_25520 = c[1]; Value x02_25521 = c[2]; 
(void)({ const Value t44438 = c2_25519; ({ const Value t44439[] = {Value((-num(x02_25521))), Value(0.0)}; invoke(t44438, NM(187), SITE(28201), t44439, uint32_t(2)); }); });
(void)({ const Value t44445 = ({ const Value t44440[] = {({ const Value t44441[] = {(equal(({ Value t44443; t44443 = ({ const Value t44444 = get(o_25515, NM(193), SITE(28203)); if (t44444.none()) goto L44442; element(t44444, 0.0); }); L44442: t44443; }), TX(1788)) ? get(o_25515, NM(193), SITE(28202)) : TX(2080))}; call(G.hexed_2816, undefined, t44441, uint32_t(1)); })}; call(dim15_25520, undefined, t44440, uint32_t(1)); }); set(c2_25519, NM(27), t44445, SITE(28204)); t44445; });
(void)({ const Value t44446 = c2_25519; ({ const Value t44447[] = {element(q2_25518, 0.0)}; invoke(t44446, NM(204), SITE(28205), t44447, uint32_t(1)); }); });
(void)({ const Value t44448 = c2_25519; ({ const Value t44449[] = {element(q2_25518, 0.0)}; invoke(t44448, NM(291), SITE(28206), t44449, uint32_t(1)); }); });
if ((({ Value t44450 = get(K2_25514, NM(116), SITE(28207)); (num(t44450) / num(add(z_25516, get(K2_25514, NM(587), SITE(28208))))); }) > 5.0)) {
{
(void)({ const Value t44451 = c2_25519; const Value t44453 = get(t44451, NM(290), SITE(28209)); const double t44454 = (num(t44453) * 0.7); set(t44451, NM(290), Value(t44454), SITE(28210)); t44454; });
(void)({ const Value t44455 = c2_25519; const Value t44457 = get(t44455, NM(30), SITE(28211)); const double t44458 = (num(t44457) * 0.5); set(t44455, NM(30), Value(t44458), SITE(28212)); t44458; });
(void)({ const Value t44459 = c2_25519; ({ const Value t44460[] = {element(q2_25518, 1.0)}; invoke(t44459, NM(291), SITE(28213), t44460, uint32_t(1)); }); });
(void)({ const Value t44461 = c2_25519; const Value t44463 = get(t44461, NM(30), SITE(28214)); const double t44464 = (num(t44463) / 0.5); set(t44461, NM(30), Value(t44464), SITE(28215)); t44464; });
}
}
return undefined;
}
// outline5 89879
Value f2767(Value c2_25528, Value Q6_25540, Value o_25527, Value y_25524) { 
(void)({ const Value t44567 = c2_25528; invoke(t44567, NM(119), SITE(28287), nullptr, uint32_t(0)); });
(void)({ const Value t44568 = Q6_25540; ({ const Value t44569[] = {Value(function(w2768, "", 2, {c2_25528}, 2))}; invoke(t44568, NM(21), SITE(28288), t44569, uint32_t(1)); }); });
(void)({ const Value t44570 = c2_25528; ({ const Value t44571[] = {({ Value t44575 = element(({ const Value t44572 = Q6_25540; ({ const Value t44573[] = {Value((-1.0))}; invoke(t44572, NM(81), SITE(28289), t44573, uint32_t(1)); }); }), 0.0); add(t44575, ({ const Value t44574 = get(o_25527, NM(434), SITE(28290)); truthy(t44574) ? t44574 : Value(0.0); })); }), ({ Value t44577 = add(y_25524, Value(5.0)); add(t44577, ({ const Value t44576 = get(o_25527, NM(434), SITE(28291)); truthy(t44576) ? t44576 : Value(0.0); })); })}; invoke(t44570, NM(276), SITE(28292), t44571, uint32_t(2)); }); });
(void)({ const Value t44578 = c2_25528; ({ const Value t44579[] = {Value(({ Value t44581 = element(element(Q6_25540, 0.0), 0.0); (num(t44581) - num(({ const Value t44580 = get(o_25527, NM(434), SITE(28293)); truthy(t44580) ? t44580 : Value(0.0); }))); })), ({ Value t44583 = add(y_25524, Value(5.0)); add(t44583, ({ const Value t44582 = get(o_25527, NM(434), SITE(28294)); truthy(t44582) ? t44582 : Value(0.0); })); })}; invoke(t44578, NM(276), SITE(28295), t44579, uint32_t(2)); }); });
(void)({ const Value t44584 = c2_25528; invoke(t44584, NM(277), SITE(28296), nullptr, uint32_t(0)); });
return undefined;
}
// h4 91189
Value f2805(double n3_25833, Value sd_25827, double b_25828) { Globals& G = *now_; 
return ({ const Value t45074[] = {sd_25827, Value(1902.0), Value(((b_25828 * 40.0) + n3_25833))}; call(G.hash_268, undefined, t45074, uint32_t(3)); });
}
// function 96887
Value w2942(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26809 = num(c.fn->held_()[0]); const double b_26810 = num(c.fn->held_()[1]);  Value v_26818 = c[0]; 
return listed({Value((a2_26809 + (1.3 * std::cos((num(v_26818) * G.TAU8_1155))))), Value(((b_26810 + 8.6) + (1.3 * std::sin((num(v_26818) * G.TAU8_1155)))))});
}
// function 97952
Value w2985(const Call& c) { (void)c;   const Value cl_27111 = c.fn->held_()[0];  Value e_27118 = c[0]; 
return ({ const Value t47843[] = {({ const Value t47844 = cl_27111; ({ const Value t47845[] = {e_27118, add(e_27118, Value(2.0))}; invoke(t47844, NM(74), SITE(30220), t47845, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(30219)), undefined, t47843, uint32_t(2)); });
}
// bicycle 97967
Value f2986(Value K2_27119, double X_27120, Value z_27121, double dir_27122, double roll5_27123, Value load_27124, Value i_27125) { Globals& G = *now_; 
(void)({ const Value t47846 = K2_27119; ({ const Value t47847[] = {made(SHAPE(520), {TX(2164), Value(X_27120), Value(dir_27122), Value(4.0), Value(1.8), ({ Value t47848 = listed({TX(2005), TX(2165), TX(2166)}); element(t47848, Jmod(num(i_27125), 3.0)); }), Value(roll5_27123), Value(1.0), Value(true)}), z_27121, get(get(K2_27119, NM(500), SITE(30221)), NM(42), SITE(30222))}; invoke(t47846, NM(1596), SITE(30223), t47847, uint32_t(3)); }); });
Value P15_27126 = ({ const Value t47849[] = {K2_27119, Value(X_27120), z_27121, get(K2_27119, NM(190), SITE(30224)), Value(dir_27122)}; call(G.spot_3091, undefined, t47849, uint32_t(5)); }); Value o_27127 = ({ const Value t47850 = K2_27119; ({ const Value t47851[] = {Value(((num(i_27125) * 7.0) + 3.0))}; invoke(t47850, NM(631), SITE(30225), t47851, uint32_t(1)); }); }); Value tint4_27128 = Value(function(w2987, "tint4", 1, {K2_27119}, 2));
(void)({ Value t47854 = ({ Obj* t47852 = object(2); copyInto(t47852, o_27127); t47852->put(NM(283), TX(2162)); Value{t47852}; }); f2965(P15_27126, roll5_27123, t47854, tint4_27128, ({ const Value t47853 = load_27124; !truthy(t47853) ? t47853 : Value(function(w2988, "", 1, {K2_27119, load_27124}, 2)); })); });
return undefined;
}
// r4 100498
Value f3070(Value e_27714, Value world_27701, Value n3_27700, Box* i_27709) { Globals& G = *now_; 
return ({ const Value t49101[] = {get(world_27701, NM(492), SITE(30998)), add(Value((2780.0 + (num(n3_27700) * 31.0))), e_27714), i_27709->v}; call(G.hash_268, undefined, t49101, uint32_t(3)); });
}
Value w3070(const Call& c) { (void)c; const Value world_27701 = c.fn->held_()[0]; const Value n3_27700 = c.fn->held_()[1]; Box* i_27709 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3070(c[0], world_27701, n3_27700, i_27709)); }
// function 101110
Value w3097(const Call& c) { (void)c;     Value q2_27921 = c[0]; 
return Value((truthy(get(q2_27921, NM(1671), SITE(31283))) ? 1.0 : (truthy(get(q2_27921, NM(1680), SITE(31282))) ? 0.0 : 1.0)));
}
// function 101427
Value w3122(const Call& c) { (void)c;     Value q2_28168 = c[0]; 
return Value((truthy(get(q2_28168, NM(1408), SITE(31577))) ? 1.0 : 0.0));
}
// path4 101486
Value f3132(double up6_28212, Value c2_28204, Value N8_28195, Value i0_28194, Value dx_28197, Value x02_28196, Value SP_28198, Value Y_28199, double m3_28207, Value K2_28191) { 
bool p_28213 = false;
(void)({ const Value t50115 = c2_28204; invoke(t50115, NM(119), SITE(31608), nullptr, uint32_t(0)); });
{ double i_28214 = 0.0;
for (; less(Value(i_28214), N8_28195, 0); (i_28214 = (i_28214 + 1.0))) {
{
if (!f3130((num(add(i0_28194, Value(i_28214))) * num(dx_28197)), K2_28191)) {
{
(void)(p_28213 = false);
continue;
}
}
(void)({ const Value t50117 = c2_28204; const Value t50118 = element(t50117, (p_28213 ? TX(257) : TX(258))); ({ const Value t50119[] = {add(x02_28196, Value((i_28214 * num(SP_28198)))), Value((num(element(Y_28199, i_28214)) - (up6_28212 * m3_28207)))}; call(t50118, t50117, t50119, uint32_t(2)); }); });
(void)(p_28213 = true);
}
} }
return undefined;
}
// function 103408
Value w3161(const Call& c) { (void)c;   const Value z_28504 = c.fn->held_()[0];  Value q2_28527 = c[0]; 
return Value(((((equal(get(q2_28527, NM(83), SITE(32014)), TX(616)) && ({ Value t50856 = get(q2_28527, NM(493), SITE(32015)); less(t50856, add(z_28504, Value(60.0)), 0); })) && ({ Value t50857 = get(q2_28527, NM(493), SITE(32016)); less(t50857, Value((num(z_28504) - 60.0)), 1); })) || equal(get(q2_28527, NM(83), SITE(32017)), TX(54))) || equal(get(q2_28527, NM(83), SITE(32018)), TX(55))));
}
// down5 115172
bool f3385(Value k_30616, Box* S44_30533) { 
return ((equal(element(get(S44_30533->v, NM(171), SITE(34642)), k_30616), Value(0.0)) && equal(element(get(S44_30533->v, NM(296), SITE(34643)), k_30616), Value(0.0))) && !truthy(element(get(S44_30533->v, NM(596), SITE(34644)), k_30616)));
}
// lanterns 116647
Value f3409(Value K2_30759, Value Q6_30760, double z_30761) { Globals& G = *now_; 
const Value t55749 = K2_30759; needObject(t55749); Value c2_30762 = get(t55749, NM(186), SITE(34761)); double G_2_30763 = 11.0; double q2_30764 = ({ Value t55750 = add(Value(z_30761), get(K2_30759, NM(587), SITE(34762))); (num(t55750) / num(get(K2_30759, NM(116), SITE(34763)))); }); double x02_30765 = ({ Value t55754 = get(K2_30759, NM(103), SITE(34764)); (num(t55754) - (({ Value t55753 = ({ const Value t55751 = K2_30759; ({ const Value t55752[] = {get(K2_30759, NM(103), SITE(34765)), Value(z_30761)}; invoke(t55751, NM(592), SITE(34766), t55752, uint32_t(2)); }); }); (num(t55753) - num(get(get(K2_30759, NM(476), SITE(34767)), NM(7), SITE(34768)))); }) * q2_30764)); }); Value x12_30766 = ({ Value t55758 = get(K2_30759, NM(103), SITE(34769)); add(t55758, Value((({ Value t55757 = get(K2_30759, NM(595), SITE(34770)); (num(t55757) - num(({ const Value t55755 = K2_30759; ({ const Value t55756[] = {get(K2_30759, NM(103), SITE(34771)), Value(z_30761)}; invoke(t55755, NM(592), SITE(34772), t55756, uint32_t(2)); }); }))); }) * q2_30764))); }); double m3_30767 = (1.0 / q2_30764); Value C7_30768 = listed({G.WARM21_3624, G.ROSE_3626, G.AMBER_3628, G.TEAL_3627, G.WARM21_3624});
{ double i_30769 = std::floor((x02_30765 / G_2_30763));
for (; ({ double t55760 = i_30769; (t55760 <= std::ceil((num(x12_30766) / G_2_30763))); }); (i_30769 = (i_30769 + 1.0))) {
{
double a2_30770 = (i_30769 * G_2_30763); double b_30771 = (a2_30770 + G_2_30763);
if ((less(Value(a2_30770), add(({ const Value t55761 = Q6_30760; ({ const Value t55762[] = {Value(z_30761)}; invoke(t55761, NM(60), SITE(34773), t55762, uint32_t(1)); }); }), Value(14.0)), 0) || (b_30771 > (num(({ const Value t55763 = Q6_30760; ({ const Value t55764[] = {Value(z_30761)}; invoke(t55763, NM(129), SITE(34774), t55764, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_30772 = add(({ const Value t55765 = Q6_30760; ({ const Value t55766[] = {Value(a2_30770)}; invoke(t55765, NM(640), SITE(34775), t55766, uint32_t(1)); }); }), Value(0.3)); Value y_30773 = ({ const Value t55767 = K2_30759; ({ const Value t55768[] = {add(g_30772, Value(5.2)), Value(z_30761)}; invoke(t55767, NM(593), SITE(34776), t55768, uint32_t(2)); }); }); Value xa_30774 = ({ const Value t55769 = K2_30759; ({ const Value t55770[] = {Value(a2_30770), Value(z_30761)}; invoke(t55769, NM(592), SITE(34777), t55770, uint32_t(2)); }); }); Value xb_30775 = ({ const Value t55771 = K2_30759; ({ const Value t55772[] = {Value(b_30771), Value(z_30761)}; invoke(t55771, NM(592), SITE(34778), t55772, uint32_t(2)); }); });
(void)({ const Value t55777 = ({ const Value t55773 = K2_30759; ({ const Value t55774[] = {({ const Value t55775 = get(K2_30759, NM(207), SITE(34779)); ({ const Value t55776[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t55775, NM(193), SITE(34780), t55776, uint32_t(1)); }); }), Value(0.9)}; invoke(t55773, NM(555), SITE(34781), t55774, uint32_t(2)); }); }); set(c2_30762, NM(289), t55777, SITE(34782)); t55777; });
(void)({ const double t55778 = Jmax(1.0, (0.09 * m3_30767)); set(c2_30762, NM(290), Value(t55778), SITE(34783)); t55778; });
(void)({ const Value t55779 = c2_30762; invoke(t55779, NM(119), SITE(34784), nullptr, uint32_t(0)); });
(void)({ const Value t55780 = c2_30762; ({ const Value t55781[] = {xa_30774, ({ const Value t55782 = K2_30759; ({ const Value t55783[] = {g_30772, Value(z_30761)}; invoke(t55782, NM(593), SITE(34785), t55783, uint32_t(2)); }); })}; invoke(t55780, NM(326), SITE(34786), t55781, uint32_t(2)); }); });
(void)({ const Value t55784 = c2_30762; ({ const Value t55785[] = {xa_30774, Value((num(y_30773) - (0.1 * m3_30767)))}; invoke(t55784, NM(276), SITE(34787), t55785, uint32_t(2)); }); });
(void)({ const Value t55786 = c2_30762; invoke(t55786, NM(291), SITE(34788), nullptr, uint32_t(0)); });
(void)({ const double t55787 = 0.8; set(c2_30762, NM(290), Value(t55787), SITE(34789)); t55787; });
(void)({ const Value t55788 = c2_30762; invoke(t55788, NM(119), SITE(34790), nullptr, uint32_t(0)); });
(void)({ const Value t55789 = c2_30762; ({ const Value t55790[] = {xa_30774, y_30773}; invoke(t55789, NM(326), SITE(34791), t55790, uint32_t(2)); }); });
(void)({ const Value t55791 = c2_30762; ({ const Value t55792[] = {Value((num(add(xa_30774, xb_30775)) / 2.0)), add(y_30773, Value((2.0 * m3_30767))), xb_30775, y_30773}; invoke(t55791, NM(327), SITE(34792), t55792, uint32_t(4)); }); });
(void)({ const Value t55793 = c2_30762; invoke(t55793, NM(291), SITE(34793), nullptr, uint32_t(0)); });
{ double k_30776 = 1.0;
for (; (k_30776 < 9.0); (k_30776 = (k_30776 + 1.0))) {
{
double u_30777 = (k_30776 / 9.0); Value x_30778 = ({ const Value t55795[] = {xa_30774, xb_30775, Value(u_30777)}; call(G.mix3_265, undefined, t55795, uint32_t(3)); }); Value Y_30779 = add(add(y_30773, Value(((((((4.0 * m3_30767) * u_30777) * (1.0 - u_30777)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_30767))); Value l_30780 = element(C7_30768, ((Jmod(({ double t55797 = k_30776; (t55797 + (i_30769 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t55796 = k_30776; (t55796 + (i_30769 * 3.0)); })), 5.0)));
(void)({ const Value t55804 = ({ const Value t55798 = K2_30759; ({ const Value t55799[] = {({ const Value t55800 = K2_30759; ({ const Value t55801[] = {({ const Value t55802 = get(K2_30759, NM(207), SITE(34794)); ({ const Value t55803[] = {l_30780}; invoke(t55802, NM(193), SITE(34795), t55803, uint32_t(1)); }); }), l_30780, get(get(K2_30759, NM(207), SITE(34796)), NM(65), SITE(34797))}; invoke(t55800, NM(556), SITE(34798), t55801, uint32_t(3)); }); })}; invoke(t55798, NM(555), SITE(34799), t55799, uint32_t(1)); }); }); set(c2_30762, NM(27), t55804, SITE(34800)); t55804; });
(void)({ const Value t55805 = c2_30762; invoke(t55805, NM(119), SITE(34801), nullptr, uint32_t(0)); });
(void)({ const Value t55806 = c2_30762; ({ const Value t55807[] = {x_30778, Y_30779, Value(Jmax(1.0, (0.13 * m3_30767))), Value(0.0), Value(G.TAU48_3642)}; invoke(t55806, NM(275), SITE(34802), t55807, uint32_t(5)); }); });
(void)({ const Value t55808 = c2_30762; invoke(t55808, NM(204), SITE(34803), nullptr, uint32_t(0)); });
if (truthy(({ const bool t55809 = less(get(get(K2_30759, NM(207), SITE(34804)), NM(65), SITE(34805)), Value(0.1), 1); !t55809 ? Value(t55809) : Value(Jmod(k_30776, 2.0)); }))) {
(void)({ const Value t55810[] = {K2_30759, x_30778, Y_30779, Value((1.1 * m3_30767)), l_30780, Value((0.5 * num(get(get(K2_30759, NM(207), SITE(34806)), NM(65), SITE(34807)))))}; call(G.glow3_3175, undefined, t55810, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// tone 117060
Value w3446(const Call& c) { (void)c;   const Value K2_31062 = c.fn->held_()[0];  Value v_31075 = c[0]; 
return f3445(v_31075, K2_31062);
}
// stands 119475
Value f3667(Value K2_32555, Value w_32556) { Globals& G = *now_; 
double m3_32557 = ({ Value t59904 = get(K2_32555, NM(116), SITE(37302)); (num(t59904) / num(({ Value t59903 = get(w_32556, NM(493), SITE(37303)); add(t59903, get(K2_32555, NM(587), SITE(37304))); }))); }); Value x_32558 = ({ const Value t59905 = K2_32555; ({ const Value t59906[] = {get(w_32556, NM(477), SITE(37305)), get(w_32556, NM(493), SITE(37306))}; invoke(t59905, NM(592), SITE(37307), t59906, uint32_t(2)); }); });
if ((less(x_32558, Value((num(get(get(K2_32555, NM(476), SITE(37308)), NM(7), SITE(37309))) - 20.0)), 0) || less(x_32558, add(get(K2_32555, NM(595), SITE(37310)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_32556, NM(880), SITE(37311)))) {
(void)({ Value t59913 = ({ const Value t59907 = K2_32555; ({ const Value t59908[] = {add(({ const Value t59909 = get(K2_32555, NM(500), SITE(37312)); ({ const Value t59910[] = {get(w_32556, NM(477), SITE(37313))}; invoke(t59909, NM(42), SITE(37314), t59910, uint32_t(1)); }); }), Value(0.22)), get(w_32556, NM(493), SITE(37315))}; invoke(t59907, NM(593), SITE(37316), t59908, uint32_t(2)); }); }); f3692(K2_32555, x_32558, t59913, m3_32557, made(SHAPE(593), {get(w_32556, NM(80), SITE(37317)), get(w_32556, NM(370), SITE(37318)), get(w_32556, NM(361), SITE(37319)), ({ const Value t59911 = K2_32555; ({ const Value t59912[] = {G.BLACK18_3752, Value(0.55)}; invoke(t59911, NM(555), SITE(37320), t59912, uint32_t(2)); }); }), Value(function(w3668, "tone", 1, {K2_32555}, 2))})); });
} else {
(void)({ Value t59915 = get(w_32556, NM(477), SITE(37321)); Value t59916 = get(w_32556, NM(493), SITE(37322)); f3442(K2_32555, t59915, t59916, ({ Obj* t59914 = object(7); copyInto(t59914, f3439(get(w_32556, NM(80), SITE(37323)))); copyInto(t59914, (truthy(get(w_32556, NM(455), SITE(37324))) ? made(SHAPE(594), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t59914, (truthy(get(w_32556, NM(281), SITE(37325))) ? made(SHAPE(595), {Value(4.0), TX(2377), TX(1777)}) : Value(0.0))); t59914->put(NM(370), get(w_32556, NM(370), SITE(37326))); t59914->put(NM(361), get(w_32556, NM(361), SITE(37327))); t59914->put(NM(80), Value(Jmod(num(get(w_32556, NM(80), SITE(37328))), 97.0))); t59914->put(NM(323), Value(0.8)); Value{t59914}; }), 0.22); });
}
return undefined;
}
// behindCity 123800
Value f3904(Value K2_34334, Value flat12_34335) { Globals& G = *now_; if (missing(flat12_34335)) flat12_34335 = Value(false); 
Value l_34336 = ({ const Value t63926 = listed({Value((num(get(K2_34334, NM(498), SITE(39539))) - 40.0)), get(K2_34334, NM(103), SITE(39540)), add(get(K2_34334, NM(499), SITE(39541)), Value(40.0))}); ({ const Value t63927[] = {Value(function(w3905, "", 1, {K2_34334}, 2))}; invoke(t63926, NM(16), SITE(39542), t63927, uint32_t(1)); }); }); Value has10_34337 = Value(function(w3906, "has10", 0, {l_34336}, 2));
if (truthy(({ const Value t63928[] = {TX(2108)}; call(has10_34337, undefined, t63928, uint32_t(1)); }))) {
(void)({ double t63929 = G.FZ_3957; Value t63930 = listed({TX(2108)}); f3787(K2_34334, t63929, 15.0, t63930, get(G.cellOf_3987, NM(821), SITE(39543)), undefined); });
}
if (truthy(({ const Value t63931[] = {TX(773)}; call(has10_34337, undefined, t63931, uint32_t(1)); }))) {
{
(void)({ double t63932 = G.FZ_3957; Value t63933 = listed({TX(773)}); f3787(K2_34334, t63932, 38.0, t63933, G.plazaCell_7916, made(SHAPE(625), {Value(function(w3908, "skip", 2, {}, 2))})); });
if (truthy(flat12_34335)) {
return undefined;
}
(void)f3912(K2_34334);
(void)f3865(K2_34334, Value(function(w3909, "", 1, {K2_34334}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t63934[] = {TX(2393)}; call(has10_34337, undefined, t63934, uint32_t(1)); }))) {
(void)({ double t63935 = G.FZ_3957; Value t63936 = listed({TX(2393)}); f3787(K2_34334, t63935, 14.0, t63936, get(G.cellOf_3987, NM(1766), SITE(39544)), undefined); });
}
if (truthy(({ const Value t63937[] = {TX(2394)}; call(has10_34337, undefined, t63937, uint32_t(1)); }))) {
(void)({ double t63938 = G.FZ_3957; Value t63939 = listed({TX(2394)}); f3787(K2_34334, t63938, 12.0, t63939, get(G.cellOf_3987, NM(1767), SITE(39545)), undefined); });
}
if (truthy(({ const Value t63940[] = {TX(2103)}; call(has10_34337, undefined, t63940, uint32_t(1)); }))) {
(void)({ double t63941 = G.FZ_3957; Value t63942 = listed({TX(2103)}); f3787(K2_34334, t63941, 15.0, t63942, get(G.cellOf_3987, NM(1768), SITE(39546)), undefined); });
}
if (truthy(flat12_34335)) {
return undefined;
}
if (truthy(({ const Value t63943[] = {TX(2392)}; call(has10_34337, undefined, t63943, uint32_t(1)); }))) {
(void)f3879(K2_34334, undefined);
}
if (truthy(({ const Value t63944[] = {TX(2394), TX(2103), TX(2393)}; call(has10_34337, undefined, t63944, uint32_t(3)); }))) {
(void)f3889(K2_34334);
}
return undefined;
}
// function 123945
Value w3920(const Call& c) { (void)c;   const double x_34384 = num(c.fn->held_()[0]); const double w_34400 = num(c.fn->held_()[1]); Box* y_34394 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_34401 = num(c.fn->held_()[3]);  Value u_34403 = c[0]; 
return listed({listed({Value((x_34384 + (num(u_34403) * w_34400))), y_34394->v}), listed({Value((x_34384 + (num(u_34403) * w_34400))), add(y_34394->v, Value(h4_34401))})});
}
// ryokan 124058
Value f3932(Value K2_34478, Value P15_34479, double a2_34480, double w_34481, double s2_34482, Value X_34483) { Globals& G = *now_; 
Value f3_34484 = ({ const Value t64317[] = {K2_34478}; call(G.near6_3171, undefined, t64317, uint32_t(1)); }); double fl_34486 = (3.0 + (less(f3933(1.0, s2_34482), Value(0.5), 0) ? 1.0 : 0.0)); double h4_34487 = 3.0; Value wood5_34488 = ({ const Value t64318[] = {({ Value t64319 = G.WOOD5_4001; element(t64319, double(i32((num(f3933(2.0, s2_34482)) * 3.0)) | i32(0.0))); })}; call(f3_34484, undefined, t64318, uint32_t(1)); }); Value tile2_34489 = ({ const Value t64320[] = {({ Value t64321 = G.TILE5_4000; element(t64321, double(i32((num(f3933(3.0, s2_34482)) * 3.0)) | i32(0.0))); })}; call(f3_34484, undefined, t64320, uint32_t(1)); }); Value wall6_34490 = ({ const Value t64322[] = {({ Value t64323 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t64323, double(i32((num(f3933(4.0, s2_34482)) * 3.0)) | i32(0.0))); })}; call(f3_34484, undefined, t64322, uint32_t(1)); });
(void)({ const Value t64324[] = {K2_34478, P15_34479, X_34483, Value((a2_34480 + 0.3)), Value((w_34481 - 0.6)), Value((fl_34486 * h4_34487)), Value(G.FZ_3957), Value(9.0), ({ const Value t64325[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_34484, undefined, t64325, uint32_t(1)); })}; call(G.flank2_3965, undefined, t64324, uint32_t(9)); });
(void)({ const Value t64326 = P15_34479; ({ const Value t64327[] = {Value((a2_34480 + 0.3)), Value(0.0), Value((w_34481 - 0.6)), Value((fl_34486 * h4_34487)), wall6_34490}; invoke(t64326, NM(476), SITE(39746), t64327, uint32_t(5)); }); });
{ double e_34492 = 1.0;
for (; (e_34492 < fl_34486); (e_34492 = (e_34492 + 1.0))) {
{
double y_34493 = (e_34492 * h4_34487); double n3_34494 = Jround((w_34481 / 2.4));
{ double k_34497 = 0.0;
for (; (k_34497 < n3_34494); (k_34497 = (k_34497 + 1.0))) {
(void)({ const Value t64330[] = {K2_34478, P15_34479, Value(((a2_34480 + 0.7) + ((k_34497 * (w_34481 - 1.4)) / n3_34494))), Value((y_34493 + 0.5)), Value((((w_34481 - 1.4) / n3_34494) - 0.22)), Value(1.7), Value(3.0), Value(({ double t64331 = ((s2_34482 * 9.0) + (e_34492 * 5.0)); (t64331 + k_34497); })), wood5_34488}; call(G.shoji_4004, undefined, t64330, uint32_t(9)); });
} }
(void)({ const Value t64332 = P15_34479; ({ const Value t64333[] = {Value((a2_34480 - 0.1)), Value((y_34493 + 0.1)), Value((w_34481 + 0.2)), Value(0.16), wood5_34488, Value(false)}; invoke(t64332, NM(476), SITE(39747), t64333, uint32_t(6)); }); });
Value l_34495 = listed({listed({listed({Value((a2_34480 - 0.1)), Value((y_34493 + 0.95))}), listed({Value(((a2_34480 + w_34481) + 0.1)), Value((y_34493 + 0.95))})})});
double q2_34496 = Jround((w_34481 / 0.5));
{ double k_34498 = 0.0;
for (; (k_34498 <= q2_34496); (k_34498 = (k_34498 + 1.0))) {
(void)({ const Value t64335 = l_34495; ({ const Value t64336[] = {listed({listed({Value(((a2_34480 - 0.1) + ((k_34498 * (w_34481 + 0.2)) / q2_34496))), Value((y_34493 + 0.1))}), listed({Value(((a2_34480 - 0.1) + ((k_34498 * (w_34481 + 0.2)) / q2_34496))), Value((y_34493 + 0.95))})})}; invoke(t64335, NM(2), SITE(39748), t64336, uint32_t(1)); }); });
} }
if (less(get(P15_34479, NM(302), SITE(39749)), Value(4.0), 1)) {
(void)({ const Value t64337 = P15_34479; ({ const Value t64338[] = {l_34495, wood5_34488, Value(0.9)}; invoke(t64337, NM(210), SITE(39750), t64338, uint32_t(3)); }); });
}
if ((e_34492 > 1.0)) {
(void)({ const Value t64339 = P15_34479; ({ const Value t64340[] = {listed({listed({Value((a2_34480 - 0.4)), Value((y_34493 - 0.1))}), listed({Value(a2_34480), Value((y_34493 + 0.3))}), listed({Value((a2_34480 + w_34481)), Value((y_34493 + 0.3))}), listed({Value(((a2_34480 + w_34481) + 0.4)), Value((y_34493 - 0.1))})}), tile2_34489}; invoke(t64339, NM(562), SITE(39751), t64340, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t64341 = P15_34479; ({ const Value t64342[] = {listed({listed({Value((a2_34480 - 0.6)), Value((h4_34487 - 0.2))}), listed({Value(a2_34480), Value((h4_34487 + 0.4))}), listed({Value((a2_34480 + w_34481)), Value((h4_34487 + 0.4))}), listed({Value(((a2_34480 + w_34481) + 0.6)), Value((h4_34487 - 0.2))})}), tile2_34489}; invoke(t64341, NM(562), SITE(39752), t64342, uint32_t(2)); }); });
(void)({ const Value t64343[] = {K2_34478, P15_34479, Value((a2_34480 + 0.7)), Value(0.5), Value((w_34481 * 0.32)), Value(1.8), Value(4.0), Value(s2_34482), wood5_34488}; call(G.shoji_4004, undefined, t64343, uint32_t(9)); });
(void)({ const Value t64344[] = {K2_34478, P15_34479, Value((a2_34480 + (w_34481 * 0.64))), Value(0.5), Value((w_34481 * 0.3)), Value(1.8), Value(4.0), Value((s2_34482 + 1.0)), wood5_34488}; call(G.shoji_4004, undefined, t64344, uint32_t(9)); });
(void)({ const Value t64345 = P15_34479; ({ const Value t64346[] = {Value((a2_34480 + (w_34481 * 0.4))), Value(0.0), Value((w_34481 * 0.2)), Value(2.4), ({ const Value t64347 = K2_34478; ({ const Value t64348[] = {({ const Value t64349 = K2_34478; ({ const Value t64350[] = {({ const Value t64351 = get(K2_34478, NM(207), SITE(39753)); ({ const Value t64352[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t64351, NM(193), SITE(39754), t64352, uint32_t(1)); }); }), G.WARM25_3885, Value(((0.9 * num(({ const Value t64353[] = {K2_34478}; call(G.eve3_3904, undefined, t64353, uint32_t(1)); }))) + 0.05))}; invoke(t64349, NM(556), SITE(39755), t64350, uint32_t(3)); }); })}; invoke(t64347, NM(555), SITE(39756), t64348, uint32_t(1)); }); })}; invoke(t64345, NM(476), SITE(39757), t64346, uint32_t(5)); }); });
(void)({ const Value t64354[] = {K2_34478, P15_34479, Value((a2_34480 + (w_34481 * 0.38))), Value(2.5), Value((w_34481 * 0.24)), Value(0.8), ({ Value t64355 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t64355, double(i32((num(f3933(5.0, s2_34482)) * 3.0)) | i32(0.0))); }), TX(2466)}; call(G.noren_3918, undefined, t64354, uint32_t(8)); });
for (Walk t64356(listed({Value(0.36), Value(0.64)})); t64356.next();) { Value d_34499 = t64356.now();
(void)({ const Value t64357[] = {K2_34478, P15_34479, Value((a2_34480 + (w_34481 * num(d_34499)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t64358[] = {listed({TX(2467), TX(2459), TX(2468)}), f3933(6.0, s2_34482)}; call(G.pickOf3_3959, undefined, t64358, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3917, undefined, t64357, uint32_t(9)); });
}
(void)({ const Value t64359[] = {K2_34478, P15_34479, Value((a2_34480 + (w_34481 * 0.3))), Value((h4_34487 + 0.5)), Value((w_34481 * 0.4)), Value(0.62), ({ const Value t64360[] = {listed({TX(2469), TX(2470), TX(2471), TX(2472), TX(2473), TX(2474)}), Value(s2_34482)}; call(G.turnOf2_3956, undefined, t64360, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(613), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate5_3910, undefined, t64359, uint32_t(9)); });
(void)({ const Value t64361[] = {K2_34478, P15_34479, Value((a2_34480 + (w_34481 / 2.0))), Value((w_34481 - 0.6)), Value((fl_34486 * h4_34487)), Value(2.6), tile2_34489, made(SHAPE(634), {Value(1.0), (less(f3933(8.0, s2_34482), Value(0.5), 0) ? TX(2475) : TX(603)), Value(0.7)})}; call(G.roof4_3913, undefined, t64361, uint32_t(8)); });
if (less(({ const Value t64362[] = {K2_34478}; call(G.eve3_3904, undefined, t64362, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64363[] = {K2_34478, P15_34479, Value(a2_34480), Value(0.0), Value(w_34481), Value((fl_34486 * h4_34487)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_3909, undefined, t64363, uint32_t(8)); });
}
if (less(f3933(9.0, s2_34482), Value(0.6), 0)) {
(void)({ const Value t64364[] = {K2_34478, P15_34479, Value((a2_34480 + (w_34481 * 0.84))), Value(((fl_34486 * h4_34487) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_34482)}; call(G.steam_3953, undefined, t64364, uint32_t(8)); });
}
return undefined;
}
// function 124748
Value w3976(const Call& c) { (void)c;   const double a2_34911 = num(c.fn->held_()[0]); const double h4_34912 = num(c.fn->held_()[1]);  Value __34913 = c[0]; Value k_34914 = c[1]; 
return listed({listed({Value((a2_34911 - 1.0)), Value(((h4_34912 * num(add(k_34914, Value(1.0)))) / 7.0))}), listed({Value((a2_34911 + 6.0)), Value(((h4_34912 * num(add(k_34914, Value(1.0)))) / 7.0))})});
}
// function 125724
Value w3995(const Call& c) { (void)c;   const Value x_35003 = c.fn->held_()[0]; const double e_35018 = num(c.fn->held_()[1]); const double h4_35012 = num(c.fn->held_()[2]); const double R6_35013 = num(c.fn->held_()[3]);  Value __35019 = c[0]; Value q2_35020 = c[1]; 
return listed({listed({Value(({ double t66011 = (num(x_35003) - e_35018); (t66011 + ((num(add(q2_35020, Value(1.0))) * e_35018) * 0.2)); })), Value((h4_35012 + (R6_35013 * 0.1)))}), listed({Value((({ double t66012 = (num(x_35003) - e_35018); (t66012 + ((num(add(q2_35020, Value(1.0))) * e_35018) * 0.2)); }) + 0.1)), Value((h4_35012 + (R6_35013 * 0.9)))})});
}
// farwall 125855
Value f3997(Value K2_35041) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66051 = get(K2_35041, NM(646), SITE(40534)); element(t66051, get(K2_35041, NM(647), SITE(40535))); }), NM(1244), SITE(40536))) && !truthy(get(({ Value t66052 = get(K2_35041, NM(646), SITE(40537)); element(t66052, get(K2_35041, NM(649), SITE(40538))); }), NM(1244), SITE(40539))))) {
return undefined;
}
const Value t66053 = K2_35041; needObject(t66053); Value L5_35042 = get(t66053, NM(207), SITE(40540)); Value css12_35043 = get(t66053, NM(555), SITE(40541)); Value mixc18_35044 = get(t66053, NM(556), SITE(40542)); Value f3_35045 = get(t66053, NM(116), SITE(40543)); Value dz_35046 = get(t66053, NM(587), SITE(40544)); Value PX_35047 = get(t66053, NM(592), SITE(40545)); Value PY_35048 = get(t66053, NM(593), SITE(40546)); Value world_35049 = get(t66053, NM(500), SITE(40547)); Value c2_35050 = get(t66053, NM(186), SITE(40548)); Value z_35051 = add(get(K2_35041, NM(1593), SITE(40549)), Value(0.7)); double m3_35052 = (num(f3_35045) / num(add(z_35051, dz_35046))); Value F6_35053 = ({ const Value t66054[] = {K2_35041}; call(G.near6_3171, undefined, t66054, uint32_t(1)); }); double thin4_35054 = (1.0 - (0.8 * num(({ const Value t66055[] = {Value(((num(get(K2_35041, NM(645), SITE(40550))) * m3_35052) / 14.0))}; call(G.clamp4_264, undefined, t66055, uint32_t(1)); }))));
for (Walk t66056(({ const Value t66058[] = {K2_35041, Value(10.0), Value(function(w3998, "", 1, {K2_35041}, 2))}; call(G.runs2_4044, undefined, t66058, uint32_t(3)); })); t66056.next();) { const Value t66057 = listOf(t66056.now()); Value a2_35056 = element(t66057, 0.0); Value b_35057 = element(t66057, 1.0);
{
(void)({ const Value t66059[] = {K2_35041, a2_35056, b_35057, z_35051, Value((-0.2)), Value(1.05), ({ const Value t66060[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_35053, undefined, t66060, uint32_t(1)); })}; call(G.band5_4045, undefined, t66059, uint32_t(7)); });
(void)({ const Value t66061[] = {K2_35041, a2_35056, b_35057, z_35051, Value(0.93), Value(1.05), ({ const Value t66062[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_35053, undefined, t66062, uint32_t(1)); })}; call(G.band5_4045, undefined, t66061, uint32_t(7)); });
for (Walk t66063(({ const Value t66065[] = {K2_35041, Value(10.0), Value(function(w3999, "", 1, {a2_35056, b_35057, world_35049}, 2))}; call(G.runs2_4044, undefined, t66065, uint32_t(3)); })); t66063.next();) { const Value t66064 = listOf(t66063.now()); Value p_35059 = element(t66064, 0.0); Value q2_35060 = element(t66064, 1.0);
{
Value clear2_35061 = ({ const Value t66066[] = {world_35049, p_35059}; call(G.clearWall_1812, undefined, t66066, uint32_t(2)); });
(void)({ const Value t66067[] = {K2_35041, p_35059, q2_35060, z_35051, Value(1.05), Value(3.1), (truthy(clear2_35061) ? ({ const Value t66068[] = {({ const Value t66069[] = {({ const Value t66070 = L5_35042; ({ const Value t66071[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t66070, NM(193), SITE(40551), t66071, uint32_t(1)); }); }), get(L5_35042, NM(579), SITE(40552)), Value(0.5)}; call(mixc18_35044, undefined, t66069, uint32_t(3)); }), Value(0.34)}; call(css12_35043, undefined, t66068, uint32_t(2)); }) : ({ const Value t66072[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_35053, undefined, t66072, uint32_t(1)); }))}; call(G.band5_4045, undefined, t66067, uint32_t(7)); });
if (!truthy(clear2_35061)) {
(void)({ const Value t66073[] = {K2_35041, p_35059, q2_35060, z_35051, Value(1.7), Value(1.86), ({ const Value t66074[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_35053, undefined, t66074, uint32_t(1)); })}; call(G.band5_4045, undefined, t66073, uint32_t(7)); });
}
(void)({ const Value t66075[] = {K2_35041, p_35059, q2_35060, z_35051, Value(4.0), Value(1.05), Value(3.15), ({ const Value t66076[] = {({ const Value t66077[] = {({ const Value t66078 = L5_35042; ({ const Value t66079[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t66078, NM(193), SITE(40553), t66079, uint32_t(1)); }); }), get(L5_35042, NM(104), SITE(40554)), Value(0.2)}; call(mixc18_35044, undefined, t66077, uint32_t(3)); }), Value((0.75 * thin4_35054))}; call(css12_35043, undefined, t66076, uint32_t(2)); }), Value(1.1)}; call(G.posts_4046, undefined, t66075, uint32_t(9)); });
(void)({ const Value t66080[] = {K2_35041, p_35059, q2_35060, z_35051, Value(3.05), Value(3.2), ({ const Value t66081[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_35053, undefined, t66081, uint32_t(1)); })}; call(G.band5_4045, undefined, t66080, uint32_t(7)); });
}
}
(void)({ const Value t66082[] = {K2_35041, a2_35056, b_35057, z_35051, Value(8.0), Value(0.0), Value(0.95), ({ const Value t66083[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin4_35054))}; call(css12_35043, undefined, t66083, uint32_t(2)); }), Value(1.0)}; call(G.posts_4046, undefined, t66082, uint32_t(9)); });
if (less(({ const Value t66084[] = {K2_35041}; call(G.eve3_3904, undefined, t66084, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_35062 = (std::ceil((num(a2_35056) / 8.0)) * 8.0);
for (; less(Value(X_35062), b_35057, 0); (void)(X_35062 = (X_35062 + 8.0))) {
{
(void)({ const Value t66088 = ({ const Value t66086[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t66087[] = {K2_35041}; call(G.eve3_3904, undefined, t66087, uint32_t(1)); }))) * thin4_35054))}; call(css12_35043, undefined, t66086, uint32_t(2)); }); set(c2_35050, NM(27), t66088, SITE(40555)); t66088; });
(void)({ const Value t66089 = c2_35050; ({ const Value t66090[] = {Value((num(({ const Value t66091[] = {Value(X_35062), z_35051}; call(PX_35047, undefined, t66091, uint32_t(2)); })) - 1.0)), ({ const Value t66092[] = {add(({ const Value t66093 = world_35049; ({ const Value t66094[] = {Value(X_35062)}; invoke(t66093, NM(42), SITE(40556), t66094, uint32_t(1)); }); }), Value(0.8)), z_35051}; call(PY_35048, undefined, t66092, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t66089, NM(46), SITE(40557), t66090, uint32_t(4)); }); });
}
} }
}
}
}
(void)f4000(K2_35041, (-1.0), ({ Value t66095 = get(K2_35041, NM(1593), SITE(40558)); add(t66095, get(G.MAST_1801, NM(442), SITE(40559))); }));
return undefined;
}
// one11 126112
Value f4013(double X2_35216, double s3_35217, bool still13_35208, Value u_35209, Value look7_35204, bool dress9_35195, Value t_35190, Value K2_35189, double z_35212, Value d_35194, double dir_35207) { Globals& G = *now_; 
Value w_35218 = (still13_35208 ? ({ 0.0; undefined; }) : ({ Value t66418 = ({ const Value t66416[] = {u_35209}; call(G.step3_4056, undefined, t66416, uint32_t(1)); }); add(t66418, Value((num(({ const Value t66417[] = {Value(s3_35217), Value(79.0)}; call(G.hash_268, undefined, t66417, uint32_t(2)); })) * 3.0))); })); bool town2_35219 = ((equal(look7_35204, TX(2476)) || equal(look7_35204, TX(602))) || equal(look7_35204, TX(2393)));
if (((town2_35219 && dress9_35195) && ({ Value t66420 = ({ const Value t66419[] = {Value(s3_35217), Value(80.0)}; call(G.hash_268, undefined, t66419, uint32_t(2)); }); less(t66420, Value(((equal(look7_35204, TX(602)) && less(t_35190, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t66425 = ({ const Value t66421[] = {Value(s3_35217), Value(997.0)}; call(G.mod2_3958, undefined, t66421, uint32_t(2)); }); f4010(K2_35189, Value(X2_35216), Value(z_35212), t66425, made(SHAPE(648), {Value((equal(look7_35204, TX(602)) || less(({ const Value t66422 = G.WHEN_3897; ({ const Value t66423[] = {d_35194}; invoke(t66422, NM(1780), SITE(40776), t66423, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_35207), w_35218, Value(0.94), Value((less(({ const Value t66424[] = {Value(s3_35217), Value(81.0)}; call(G.hash_268, undefined, t66424, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_35220 = (((equal(look7_35204, TX(773)) || equal(look7_35204, TX(2392))) || equal(look7_35204, TX(2108))) && less(({ const Value t66426[] = {Value(s3_35217), Value(82.0)}; call(G.hash_268, undefined, t66426, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t66427 = K2_35189; ({ const Value t66428[] = {Value(X2_35216), Value(z_35212), ({ Obj* t66429 = object(7); copyInto(t66429, ({ const Value t66430 = K2_35189; ({ const Value t66431[] = {({ const Value t66432[] = {Value(s3_35217), Value(9973.0)}; call(G.mod2_3958, undefined, t66432, uint32_t(2)); })}; invoke(t66430, NM(631), SITE(40777), t66431, uint32_t(1)); }); })); t66429->put(NM(370), Value(dir_35207)); t66429->put(NM(496), w_35218); t66429->put(NM(361), (still13_35208 ? (less(({ const Value t66433[] = {Value(s3_35217), Value(83.0)}; call(G.hash_268, undefined, t66433, uint32_t(2)); }), Value(0.6), 0) ? TX(498) : TX(500)) : ({ 0.0; undefined; }))); t66429->put(NM(152), Value((0.95 + (0.08 * num(({ const Value t66434[] = {Value(s3_35217), Value(84.0)}; call(G.hash_268, undefined, t66434, uint32_t(2)); })))))); t66429->put(NM(84), (less(({ const Value t66435[] = {Value(s3_35217), Value(85.0)}; call(G.hash_268, undefined, t66435, uint32_t(2)); }), Value(0.3), 0) ? TX(511) : ({ 0.0; undefined; }))); copyInto(t66429, (suit2_35220 ? made(SHAPE(247), {((less(d_35194, Value(150.0), 1) && less(d_35194, Value(272.0), 0)) ? TX(2540) : TX(2541)), TX(2542), ({ 0.0; undefined; })}) : Value(object()))); Value{t66429}; })}; invoke(t66427, NM(505), SITE(40778), t66428, uint32_t(3)); }); });
return undefined;
}
// dress6 127128
Value f4014(Value K2_35221, Value o_35222, Value z_35223, Value H7_35224) { Globals& G = *now_; 
if (!truthy(({ const Value t66436 = G.DRESSED3_4077; ({ const Value t66437[] = {get(o_35222, NM(152), SITE(40779))}; invoke(t66436, NM(84), SITE(40780), t66437, uint32_t(1)); }); }))) {
return undefined;
}
Value x_35225 = ({ const Value t66438 = K2_35221; ({ const Value t66439[] = {get(o_35222, NM(103), SITE(40781)), z_35223}; invoke(t66438, NM(592), SITE(40782), t66439, uint32_t(2)); }); }); double m3_35226 = ({ Value t66440 = get(K2_35221, NM(116), SITE(40783)); (num(t66440) / num(add(z_35223, get(K2_35221, NM(587), SITE(40784))))); }); Value y_35227 = ({ const Value t66441 = K2_35221; ({ const Value t66442[] = {({ const Value t66443[] = {get(o_35222, NM(103), SITE(40785))}; call(H7_35224, undefined, t66443, uint32_t(1)); }), z_35223}; invoke(t66441, NM(593), SITE(40786), t66442, uint32_t(2)); }); }); const Value t66444 = K2_35221; needObject(t66444); Value c2_35228 = get(t66444, NM(186), SITE(40787)); Value L5_35229 = get(t66444, NM(207), SITE(40788)); Value time_35230 = get(t66444, NM(502), SITE(40789));
if (((less(x_35225, Value((num(get(get(K2_35221, NM(476), SITE(40790)), NM(7), SITE(40791))) - (9.0 * m3_35226))), 0) || less(x_35225, add(get(K2_35221, NM(595), SITE(40792)), Value((9.0 * m3_35226))), 1)) || (m3_35226 < 4.0))) {
return undefined;
}
double id_35231 = double(i32(std::fabs(num(({ const Value t66445 = get(o_35222, NM(80), SITE(40793)); !t66445.none() ? t66445 : Value(Jround(num(get(o_35222, NM(103), SITE(40794))))); })))) | i32(0.0));
(void)({ const Value t66446 = c2_35228; invoke(t66446, NM(35), SITE(40795), nullptr, uint32_t(0)); });
(void)({ const Value t66447 = c2_35228; ({ const Value t66448[] = {x_35225, y_35227}; invoke(t66447, NM(187), SITE(40796), t66448, uint32_t(2)); }); });
(void)({ const Value t66449 = c2_35228; ({ const Value t66450[] = {Value((-std::atan((({ Value t66453 = ({ const Value t66451[] = {add(get(o_35222, NM(103), SITE(40797)), Value(1.0))}; call(H7_35224, undefined, t66451, uint32_t(1)); }); (num(t66453) - num(({ const Value t66452[] = {Value((num(get(o_35222, NM(103), SITE(40798))) - 1.0))}; call(H7_35224, undefined, t66452, uint32_t(1)); }))); }) / 2.0))))}; invoke(t66449, NM(279), SITE(40799), t66450, uint32_t(1)); }); });
Value P15_35233 = ({ const Value t66454[] = {K2_35221, Value(0.0), Value(0.0), Value(m3_35226), ({ const Value t66455 = K2_35221; ({ const Value t66456[] = {get(K2_35221, NM(49), SITE(40800)), Value(0.7)}; invoke(t66455, NM(555), SITE(40801), t66456, uint32_t(2)); }); }), get(o_35222, NM(370), SITE(40802))}; call(G.pen6_3895, undefined, t66454, uint32_t(6)); }); Value on14_35235 = (truthy(get(o_35222, NM(442), SITE(40803))) ? Value(0.0) : ({ const Value t66457[] = {K2_35221}; call(G.eve3_3904, undefined, t66457, uint32_t(1)); }));
(void)({ const double t66458 = 0.8; set(c2_35228, NM(290), Value(t66458), SITE(40804)); t66458; });
if (equal(get(o_35222, NM(152), SITE(40805)), TX(2493))) {
{
(void)({ const Value t66459 = P15_35233; ({ const Value t66460[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on14_35235, Value(0.05), 1) ? ({ const Value t66461 = K2_35221; ({ const Value t66462[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on14_35235))))}; invoke(t66461, NM(555), SITE(40806), t66462, uint32_t(2)); }); }) : f4016(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K2_35221))}; invoke(t66459, NM(476), SITE(40807), t66460, uint32_t(5)); }); });
if (less(on14_35235, Value(0.1), 1)) {
(void)({ const Value t66463[] = {K2_35221, ({ const Value t66464 = P15_35233; ({ const Value t66465[] = {Value(0.0)}; invoke(t66464, NM(477), SITE(40808), t66465, uint32_t(1)); }); }), ({ const Value t66466 = P15_35233; ({ const Value t66467[] = {Value(1.86)}; invoke(t66466, NM(560), SITE(40809), t66467, uint32_t(1)); }); }), Value((1.1 * m3_35226)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on14_35235)))}; call(G.glow3_3175, undefined, t66463, uint32_t(6)); });
}
(void)({ const Value t66468 = P15_35233; ({ const Value t66469[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t66470 = K2_35221; ({ const Value t66471[] = {(less(f4015(1.0, id_35231), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on14_35235))))}; invoke(t66470, NM(555), SITE(40810), t66471, uint32_t(2)); }); }), Value(false)}; invoke(t66468, NM(476), SITE(40811), t66469, uint32_t(6)); }); });
}
} else {
if (equal(get(o_35222, NM(152), SITE(40812)), TX(2543))) {
{
Value q2_35239 = element(G.LINER_4076, Jmod(id_35231, 4.0));
(void)({ const Value t66472 = P15_35233; ({ const Value t66473[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f4016(q2_35239, MISSING, K2_35221), Value(false)}; invoke(t66472, NM(476), SITE(40813), t66473, uint32_t(6)); }); });
(void)({ const Value t66474 = P15_35233; ({ const Value t66475[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f4016(q2_35239, MISSING, K2_35221), Value(false)}; invoke(t66474, NM(476), SITE(40814), t66475, uint32_t(6)); }); });
(void)({ const Value t66476 = P15_35233; ({ const Value t66477[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f4016(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K2_35221)}; invoke(t66476, NM(476), SITE(40815), t66477, uint32_t(5)); }); });
(void)({ const Value t66478 = P15_35233; ({ const Value t66479[] = {add(element(listed({TX(2544), TX(2545), TX(2546), TX(2547), TX(2548)}), Jmod(id_35231, 5.0)), TX(2549)), Value((less(get(o_35222, NM(370), SITE(40816)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t66480 = K2_35221; ({ const Value t66481[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on14_35235))))}; invoke(t66480, NM(555), SITE(40817), t66481, uint32_t(2)); }); })}; invoke(t66478, NM(39), SITE(40818), t66479, uint32_t(5)); }); });
if (less(on14_35235, Value(0.05), 1)) {
{
Value lit8_35240 = ({ const Value t66482 = K2_35221; ({ const Value t66483[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on14_35235)))}; invoke(t66482, NM(555), SITE(40819), t66483, uint32_t(2)); }); });
for (Walk t66484(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t66484.next();) { const Value t66485 = listOf(t66484.now()); Value a2_35241 = element(t66485, 0.0); Value b_35242 = element(t66485, 1.0);
(void)({ const Value t66486 = P15_35233; ({ const Value t66487[] = {a2_35241, Value(1.36), Value((num(b_35242) - num(a2_35241))), Value(1.04), lit8_35240, Value(false)}; invoke(t66486, NM(476), SITE(40820), t66487, uint32_t(6)); }); });
}
for (Walk t66488(listed({Value((-0.28)), Value(0.37)})); t66488.next();) { Value a2_35243 = t66488.now();
(void)({ const Value t66489 = P15_35233; ({ const Value t66490[] = {a2_35243, Value(0.56), Value(0.57), Value(1.94), lit8_35240, Value(false)}; invoke(t66489, NM(476), SITE(40821), t66490, uint32_t(6)); }); });
}
{ double e_35244 = 0.0;
for (; (e_35244 < 6.0); (e_35244 = (e_35244 + 1.0))) {
if (less(f4015((10.0 + e_35244), id_35231), Value(0.7), 0)) {
{
Value x2_35245 = ({ Value t66492 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t66492, e_35244); }); Value q3_35246 = ({ const Value t66493 = K2_35221; ({ const Value t66494[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on14_35235)))}; invoke(t66493, NM(555), SITE(40822), t66494, uint32_t(2)); }); });
(void)({ const Value t66495 = P15_35233; ({ const Value t66496[] = {x2_35245, Value(1.84), Value(0.13), q3_35246, Value(false)}; invoke(t66495, NM(349), SITE(40823), t66496, uint32_t(5)); }); });
(void)({ const Value t66497 = P15_35233; ({ const Value t66498[] = {listed({listed({Value((num(x2_35245) - 0.24)), Value(1.36)}), listed({Value((num(x2_35245) - 0.17)), Value(1.68)}), listed({add(x2_35245, Value(0.17)), Value(1.68)}), listed({add(x2_35245, Value(0.24)), Value(1.36)})}), q3_35246, Value(false)}; invoke(t66497, NM(562), SITE(40824), t66498, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_35222, NM(152), SITE(40825)), TX(2550))) {
{
Value q2_35247 = element(G.LINER_4076, Jmod(id_35231, 5.0));
(void)({ const Value t66499 = P15_35233; ({ const Value t66500[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f4016(q2_35247, MISSING, K2_35221), Value(false)}; invoke(t66499, NM(476), SITE(40826), t66500, uint32_t(6)); }); });
(void)({ const Value t66501 = P15_35233; ({ const Value t66502[] = {element(listed({TX(2551), TX(2552), TX(2553), TX(2554), TX(2555)}), Jmod(id_35231, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f4016(G.WHITE25_3884, 0.05, K2_35221)}; invoke(t66501, NM(39), SITE(40827), t66502, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_35222, NM(152), SITE(40828)), TX(2437)) || equal(get(o_35222, NM(152), SITE(40829)), TX(2440))) || equal(get(o_35222, NM(152), SITE(40830)), TX(2528)))) {
{
if ((m3_35226 > 7.0)) {
(void)({ const Value t66503 = P15_35233; ({ const Value t66504[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f4016(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K2_35221), Value(false)}; invoke(t66503, NM(476), SITE(40831), t66504, uint32_t(6)); }); });
}
if (((equal(get(o_35222, NM(152), SITE(40832)), TX(2528)) && !truthy(get(o_35222, NM(172), SITE(40833)))) && less(f4015(1.0, id_35231), Value(0.62), 0))) {
{
Value u_35248 = f4015(2.0, id_35231);
if (less(u_35248, Value(0.3), 0)) {
{
{ double e_35249 = 0.0;
for (; (e_35249 < 4.0); (e_35249 = (e_35249 + 1.0))) {
(void)({ const Value t66506 = P15_35233; ({ const Value t66507[] = {Value(((-1.6) + (e_35249 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t66508[] = {Value(id_35231), Value(e_35249)}; call(G.hash_268, undefined, t66508, uint32_t(2)); }))))), f4016(({ Value t66509 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t66509, Jmod(e_35249, 3.0)); }), MISSING, K2_35221)}; invoke(t66506, NM(476), SITE(40834), t66507, uint32_t(5)); }); });
} }
}
} else {
if (less(u_35248, Value(0.55), 0)) {
{
(void)({ const Value t66510 = P15_35233; ({ const Value t66511[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f4016(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K2_35221)}; invoke(t66510, NM(562), SITE(40835), t66511, uint32_t(2)); }); });
}
} else {
if (less(u_35248, Value(0.8), 0)) {
{
(void)({ const Value t66512 = P15_35233; ({ const Value t66513[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f4016(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K2_35221), Value(1.3)}; invoke(t66512, NM(210), SITE(40836), t66513, uint32_t(3)); }); });
(void)({ const Value t66514 = P15_35233; ({ const Value t66515[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f4016(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K2_35221)}; invoke(t66514, NM(476), SITE(40837), t66515, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t66516 = P15_35233; ({ const Value t66517[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f4016(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K2_35221)}; invoke(t66516, NM(476), SITE(40838), t66517, uint32_t(5)); }); });
(void)({ const Value t66518 = P15_35233; ({ const Value t66519[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t66520 = K2_35221; ({ const Value t66521[] = {G.BLACK21_3887, Value(0.3)}; invoke(t66520, NM(555), SITE(40839), t66521, uint32_t(2)); }); }), Value(0.7)}; invoke(t66518, NM(210), SITE(40840), t66519, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_35222, NM(152), SITE(40841)), TX(2556))) {
{
Value a2_35250 = ({ const Value t66522 = K2_35221; ({ const Value t66523[] = {add(TX(2557), Value(Jmod(id_35231, 40.0))), Value(1.4)}; invoke(t66522, NM(639), SITE(40842), t66523, uint32_t(2)); }); });
(void)({ const Value t66524 = c2_35228; invoke(t66524, NM(119), SITE(40843), nullptr, uint32_t(0)); });
{ double e_35251 = 0.0;
for (; (e_35251 < 4.0); (e_35251 = (e_35251 + 1.0))) {
{
double u_35252 = Jmod((Jmod(num(add(a2_35250, Value((e_35251 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t66526 = c2_35228; ({ const Value t66527[] = {({ const Value t66528 = P15_35233; ({ const Value t66529[] = {Value((((-3.4) + (u_35252 * 1.2)) + e_35251))}; invoke(t66528, NM(477), SITE(40844), t66529, uint32_t(1)); }); }), ({ const Value t66530 = P15_35233; ({ const Value t66531[] = {Value(1.6)}; invoke(t66530, NM(560), SITE(40845), t66531, uint32_t(1)); }); })}; invoke(t66526, NM(326), SITE(40846), t66527, uint32_t(2)); }); });
(void)({ const Value t66532 = c2_35228; ({ const Value t66533[] = {({ const Value t66534 = P15_35233; ({ const Value t66535[] = {Value((((-2.4) + u_35252) + e_35251))}; invoke(t66534, NM(477), SITE(40847), t66535, uint32_t(1)); }); }), ({ const Value t66536 = P15_35233; ({ const Value t66537[] = {Value(2.4)}; invoke(t66536, NM(560), SITE(40848), t66537, uint32_t(1)); }); }), ({ const Value t66538 = P15_35233; ({ const Value t66539[] = {Value((((-2.2) + (u_35252 * 1.2)) + e_35251))}; invoke(t66538, NM(477), SITE(40849), t66539, uint32_t(1)); }); }), ({ const Value t66540 = P15_35233; ({ const Value t66541[] = {Value(3.3)}; invoke(t66540, NM(560), SITE(40850), t66541, uint32_t(1)); }); })}; invoke(t66532, NM(327), SITE(40851), t66533, uint32_t(4)); }); });
}
} }
(void)({ const Value t66542 = f4016(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K2_35221); set(c2_35228, NM(289), t66542, SITE(40852)); t66542; });
(void)({ const double t66543 = 1.4; set(c2_35228, NM(290), Value(t66543), SITE(40853)); t66543; });
(void)({ const Value t66544 = c2_35228; invoke(t66544, NM(291), SITE(40854), nullptr, uint32_t(0)); });
}
} else {
{
Value pic4_35253 = element(G.BAND_3891, Jmod(id_35231, 7.0));
(void)({ const Value t66545 = P15_35233; ({ const Value t66546[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f4016(({ const Value t66547 = K2_35221; ({ const Value t66548[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic4_35253, Value(0.3)}; invoke(t66547, NM(556), SITE(40855), t66548, uint32_t(3)); }); }), 0.1, K2_35221)}; invoke(t66545, NM(476), SITE(40856), t66546, uint32_t(5)); }); });
(void)({ const Value t66549 = P15_35233; ({ const Value t66550[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f4016(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K2_35221), Value(false)}; invoke(t66549, NM(747), SITE(40857), t66550, uint32_t(3)); }); });
(void)({ const Value t66551 = P15_35233; ({ const Value t66552[] = {Value(1.7), Value(2.5), Value(0.56), f4016(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K2_35221), Value(false)}; invoke(t66551, NM(349), SITE(40858), t66552, uint32_t(5)); }); });
(void)({ const Value t66553 = P15_35233; ({ const Value t66554[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f4016(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K2_35221), Value(false)}; invoke(t66553, NM(562), SITE(40859), t66554, uint32_t(3)); }); });
if (less(on14_35235, Value(0.05), 1)) {
{
Value cols3_35254 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_35255 = std::floor((num(time_35230) * 1.6));
for (Walk t66555(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t66555.next();) { const Value t66556 = listOf(t66555.now()); Value yy_35256 = element(t66556, 0.0); Value a2_35257 = element(t66556, 1.0); Value b_35258 = element(t66556, 2.0); Value n3_35259 = element(t66556, 3.0); Value s2_35260 = element(t66556, 4.0);
(void)({ const Value t66557[] = {K2_35221, P15_35233, ({ const Value t66558 = global(NM(122), SITE(40860)); ({ const Value t66559[] = {made(SHAPE(6), {n3_35259}), Value(function(w4017, "", 2, {a2_35257, b_35258, n3_35259, yy_35256}, 2))}; invoke(t66558, NM(123), SITE(40861), t66559, uint32_t(2)); }); }), element(cols3_35254, Jmod(num(add(s2_35260, Value(k_35255))), 4.0)), on14_35235, Value(1.3)}; call(G.lampRow_3234, undefined, t66557, uint32_t(6)); });
}
(void)({ const Value t66560 = c2_35228; invoke(t66560, NM(35), SITE(40862), nullptr, uint32_t(0)); });
(void)({ const Value t66561 = c2_35228; ({ const Value t66562[] = {Value(1.0), Value(0.22)}; invoke(t66561, NM(188), SITE(40863), t66562, uint32_t(2)); }); });
(void)({ const Value t66563[] = {K2_35221, Value(0.0), Value(0.0), Value((7.0 * m3_35226)), element(cols3_35254, Jmod(k_35255, 4.0)), Value((0.5 * num(on14_35235)))}; call(G.glow3_3175, undefined, t66563, uint32_t(6)); });
(void)({ const Value t66564 = c2_35228; invoke(t66564, NM(40), SITE(40864), nullptr, uint32_t(0)); });
(void)({ const Value t66565[] = {K2_35221, P15_35233, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols3_35254, Jmod((k_35255 + 2.0), 4.0)), Value(1.3), on14_35235}; call(G.tube6_3176, undefined, t66565, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t66566 = c2_35228; invoke(t66566, NM(40), SITE(40865), nullptr, uint32_t(0)); });
return undefined;
}
Value w4014(const Call& c) { (void)c;  return Value(f4014(c[0], c[1], c[2], c[3])); }
// function 129872
Value w4185(const Call& c) { (void)c;   const Value o_36224 = c.fn->held_()[0];   
return get(o_36224, NM(724), SITE(42028));
}
// function 130294
Value w4255(const Call& c) { (void)c;   const double X_36877 = num(c.fn->held_()[0]);  Value q3_36892 = c[0]; 
return Value((less(Value(X_36877), get(q3_36892, NM(103), SITE(42696)), 1) && less(Value(X_36877), get(q3_36892, NM(101), SITE(42697)), 0)));
}
// function 130510
Value w4297(const Call& c) { (void)c;   const Value sd_37137 = c.fn->held_()[0]; const Value P15_37142 = c.fn->held_()[1]; Box* i_37157 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37158 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37175 = c[0]; 
return f4290(add(Value(40.0), e_37175), sd_37137, P15_37142, i_37157, j_37158);
}
// roof5 131102
bool f4333(Value T6_37488, Value sc_37489, Value L5_37490, Value i_37491, Value out10_37492, Value acc_37493) { Globals& G = *now_; 
Value k_37494 = ({ const Value t70095[] = {get(get(get(sc_37489, NM(4), SITE(43310)), NM(104), SITE(43311)), NM(80), SITE(43312)), i_37491}; call(G.kindOf2_1303, undefined, t70095, uint32_t(2)); }); Value S44_37495 = element(G.SLABS_1268, k_37494); Value f3_37496 = (truthy(S44_37495) ? Value(function(w4334, "", 0, {T6_37488, sc_37489, L5_37490, i_37491, S44_37495}, 2)) : element(G.BUILD2_4285, k_37494));
(void)({ Value t70097; t70097 = ({ const Value t70098 = G.BESIDE3_4288; const Value t70099 = element(t70098, k_37494); if (t70099.none()) goto L70096; ({ const Value t70100[] = {T6_37488, sc_37489, L5_37490, i_37491}; call(t70099, t70098, t70100, uint32_t(4)); }); }); L70096: t70097; });
if (equal(k_37494, TX(176))) {
{ Value s2_37500 = add(get(i_37491, NM(103), SITE(43313)), Value(17.0));
for (; ({ Value t70102 = s2_37500; less(t70102, add(get(i_37491, NM(103), SITE(43314)), Value(80.0)), 0); }); (void)(s2_37500 = add(s2_37500, Value(7.875)))) {
{ double o_37501 = 28.5;
for (; (o_37501 < 50.0); (void)(o_37501 = (o_37501 + 5.5))) {
{

(void)({ const Value t70104 = L5_37490; ({ const Value t70105[] = {({ Value t70106 = s2_37500; f4335(t70106, o_37501, T6_37488); }), ({ Value t70107 = s2_37500; f4335(t70107, (o_37501 + 5.5), T6_37488); }), ({ Value t70108 = add(s2_37500, Value(7.875)); f4335(t70108, (o_37501 + 5.5), T6_37488); }), ({ Value t70109 = add(s2_37500, Value(7.875)); f4335(t70109, o_37501, T6_37488); }), ({ const Value t70110 = sc_37489; ({ const Value t70111[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t70110, NM(584), SITE(43315), t70111, uint32_t(1)); }); }), Value(3.0)}; invoke(t70104, NM(1749), SITE(43316), t70105, uint32_t(6)); }); });
}
} }
} }
}
if (!truthy(f3_37496)) {
return false;
}
Value y_37497 = ({ const Value t70112[] = {T6_37488, sc_37489, L5_37490, i_37491, acc_37493}; call(f3_37496, undefined, t70112, uint32_t(5)); }); const Value t70113 = T6_37488; needObject(t70113); Value a2_37498 = get(t70113, NM(60), SITE(43317)); Value m3_37499 = get(i_37491, NM(103), SITE(43318));
for (Walk t70114((truthy(S44_37495) ? listed({add(get(S44_37495, NM(60), SITE(43319)), Value(2.0)), Value((num(get(S44_37495, NM(129), SITE(43320))) - 2.0))}) : (equal(k_37494, TX(563)) ? listed({Value((-4.0)), Value(4.0)}) : (equal(k_37494, TX(554)) ? listed({Value((-3.6)), Value(3.6)}) : (equal(k_37494, TX(562)) ? listed({Value((-5.2)), Value((-1.2))}) : listed({Value((-10.0)), Value(0.0), Value(10.0)})))))); t70114.next();) { Value s2_37505 = t70114.now();
for (Walk t70115((truthy(S44_37495) ? listed({Value(9.6), Value(14.0)}) : listed({Value(9.4), Value(14.6)}))); t70115.next();) { Value o_37506 = t70115.now();
{
if ((equal(k_37494, TX(558)) && !truthy(s2_37505))) {
continue;
}
double h4_37507 = (num((truthy(S44_37495) ? ({ const Value t70116 = S44_37495; ({ const Value t70117[] = {o_37506}; invoke(t70116, NM(140), SITE(43321), t70117, uint32_t(1)); }); }) : (equal(k_37494, TX(563)) ? ({ const Value t70118 = G.FLYING_1288; ({ const Value t70119[] = {o_37506}; invoke(t70118, NM(140), SITE(43322), t70119, uint32_t(1)); }); }) : (equal(k_37494, TX(562)) ? ({ const Value t70120 = G.FAMILY_1290; ({ const Value t70121[] = {o_37506}; invoke(t70120, NM(140), SITE(43323), t70121, uint32_t(1)); }); }) : ({ const Value t70124 = y_37497; !t70124.none() ? t70124 : ({ const Value t70122 = G.SWEPT_1304; ({ const Value t70123[] = {s2_37505, o_37506}; invoke(t70122, NM(140), SITE(43324), t70123, uint32_t(2)); }); }); }))))) - 0.02);
if (!equal(k_37494, TX(559))) {
(void)({ const Value t70125[] = {L5_37490, listed({({ const Value t70126[] = {add(add(m3_37499, s2_37505), Value(0.8)), Value((num(o_37506) - 0.3)), Value(h4_37507)}; call(a2_37498, undefined, t70126, uint32_t(3)); }), ({ const Value t70127[] = {add(add(m3_37499, s2_37505), Value(0.8)), add(o_37506, Value(0.3)), Value(h4_37507)}; call(a2_37498, undefined, t70127, uint32_t(3)); }), ({ const Value t70128[] = {Value((num(add(m3_37499, s2_37505)) - 0.8)), add(o_37506, Value(0.3)), Value(h4_37507)}; call(a2_37498, undefined, t70128, uint32_t(3)); }), ({ const Value t70129[] = {Value((num(add(m3_37499, s2_37505)) - 0.8)), Value((num(o_37506) - 0.3)), Value(h4_37507)}; call(a2_37498, undefined, t70129, uint32_t(3)); })})}; call(G.pane8_4283, undefined, t70125, uint32_t(2)); });
}
(void)({ const Value t70130 = get(out10_37492, NM(197), SITE(43325)); ({ const Value t70131[] = {made(SHAPE(674), {({ const Value t70132[] = {add(m3_37499, s2_37505), o_37506, Value((h4_37507 - 0.08))}; call(a2_37498, undefined, t70132, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t70133[] = {add(m3_37499, s2_37505), o_37506, Value(0.06)}; call(a2_37498, undefined, t70133, uint32_t(3)); })})}; invoke(t70130, NM(2), SITE(43326), t70131, uint32_t(1)); }); });
}
}
}
return true;
}
// at19 131395
Value f4351(Value p_37671, Value o_37672, double h4_37673, Value out10_37650) { 
return listed({({ Value t70458 = get(p_37671, NM(7), SITE(43529)); add(t70458, Value((num(get(p_37671, NM(186), SITE(43530))) * num(o_37672)))); }), Value(({ Value t70459 = add(get(p_37671, NM(542), SITE(43531)), Value(h4_37673)); (num(t70459) - num(get(out10_37650, NM(8), SITE(43532)))); })), ({ Value t70460 = get(p_37671, NM(493), SITE(43533)); add(t70460, Value((num(get(p_37671, NM(126), SITE(43534))) * num(o_37672)))); })});
}
// function 132191
Value w4411(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38133 = c.fn->held_()[0]; const Value s2_38131 = c.fn->held_()[1];  Value h4_38135 = c[0]; 
return Value((equal(get(h4_38135, NM(271), SITE(43934)), e_38133) && ({ double t71322 = std::fabs((num(get(h4_38135, NM(477), SITE(43935))) - num(s2_38131))); less(Value(t71322), add(get(({ const Value t71321[] = {h4_38135}; call(G.niche_1019, undefined, t71321, uint32_t(1)); }), NM(295), SITE(43936)), Value(0.7)), 0); })));
}
// M7 132213
double f4413(Value f3_38152, Value w_37908) { Globals& G = *now_; 
Value x_38153 = ({ const Value t71325 = w_37908; ({ const Value t71326[] = {get(f3_38152, NM(103), SITE(43940))}; invoke(t71325, NM(497), SITE(43941), t71326, uint32_t(1)); }); });
return ((-({ double t71328 = ({ double t71327 = G.LANE_288; (t71327 * num(get(x_38153, NM(126), SITE(43942)))); }); (t71328 + (num(get(x_38153, NM(1422), SITE(43943))) / 2.0)); })) + 1.85);
}
// function 134876
Value w4506(const Call& c) { (void)c;   const Value f3_38783 = c.fn->held_()[0];  Value v_38801 = c[0]; Value i_38802 = c[1]; 
return Value(std::sqrt((num(v_38801) * num(element(f3_38783, i_38802)))));
}
// function 137794
Value w4659(const Call& c) { (void)c;   Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B14_39690->v;
}
// function 138031
Value w4708(const Call& c) { (void)c;   const Value g_40137 = c.fn->held_()[0]; const Value card5_40128 = c.fn->held_()[1]; const double k_40134 = num(c.fn->held_()[2]);  const Value t74647 = listOf(c[0]); Value x_40153 = element(t74647, 0.0); Value y_40154 = element(t74647, 1.0); Value i_40155 = c[1]; 
return ({ const Value t74648 = g_40137; const Value t74649 = element(t74648, (truthy(i_40155) ? TX(257) : TX(258))); ({ const Value t74650[] = {Value(((num(x_40153) - num(get(card5_40128, NM(321), SITE(46240)))) * k_40134)), Value(((num(get(card5_40128, NM(369), SITE(46241))) - num(y_40154)) * k_40134))}; call(t74649, t74648, t74650, uint32_t(2)); }); });
}
// function 138242
Value w4728(const Call& c) { (void)c;     Value s2_40311 = c[0]; 
return ({ Value t74814 = get(s2_40311, NM(129), SITE(46384)); add(t74814, get(s2_40311, NM(1074), SITE(46385))); });
}
// e 138475
Value f4773(Value x_40574, Value g_40559, Value P15_40533, Value mid6_40556) { 
return listed({({ Value t75104 = element(g_40559, 0.0); add(t75104, Value(({ Value t75103 = element(get(P15_40533, NM(271), SITE(46687)), 0.0); (num(t75103) * (num(x_40574) - num(mid6_40556))); }))); }), ({ Value t75106 = element(g_40559, 2.0); add(t75106, Value(({ Value t75105 = element(get(P15_40533, NM(271), SITE(46688)), 1.0); (num(t75105) * (num(x_40574) - num(mid6_40556))); }))); })});
}
// lanes 139534
Value w4822(const Call& c) { (void)c;      
return Value(0.0);
}
// function 139695
Value w4840(const Call& c) { (void)c;   const double h4_40951 = num(c.fn->held_()[0]); const Value q2_40950 = c.fn->held_()[1]; const Value out10_40879 = c.fn->held_()[2]; const Value cache2_40884 = c.fn->held_()[3]; const Value sc_40877 = c.fn->held_()[4]; const Value S03_40881 = c.fn->held_()[5];  const Value t76230 = listOf(c[0]); Value X_40952 = element(t76230, 0.0); Value o_40953 = element(t76230, 1.0); Value i_40954 = c[1]; 
return f4848(X_40952, o_40953, add(Value(h4_40951), ({ const Value t76234 = ({ Value t76232; t76232 = ({ const Value t76233 = get(q2_40950, NM(8), SITE(47342)); if (t76233.none()) goto L76231; element(t76233, i_40954); }); L76231: t76232; }); truthy(t76234) ? t76234 : Value(0.0); })), out10_40879, cache2_40884, sc_40877, S03_40881);
}
// P15 139773
Value f4846(double u_40983, double v_40984, Value F6_40894, double W9_40974, Value out10_40879, Value cache2_40884, Value sc_40877, Value S03_40881) { Globals& G = *now_; 
return ({ double t76273 = (num(F6_40894) - 0.03); double t76274 = ((G.EL2_4600 - 0.7) + (u_40983 * W9_40974)); f4848(Value(t76273), Value(t76274), Value((f4845(u_40983) + v_40984)), out10_40879, cache2_40884, sc_40877, S03_40881); });
}
// function 140644
Value w4981(const Call& c) { (void)c;   const Value k_41945 = c.fn->held_()[0];  Value q2_41946 = c[0]; 
return Value((truthy(element(q2_41946, k_41945)) ? 1.0 : 0.0));
}
// function 143834
Value w5006(const Call& c) { Globals& G = *now_; (void)c;   const Value corner5_42069 = c.fn->held_()[0]; const Value from4_42065 = c.fn->held_()[1]; const Value len3_42064 = c.fn->held_()[2]; const Value turn8_42073 = c.fn->held_()[3]; const Value W9_42061 = c.fn->held_()[4]; const double reach9_42072 = num(c.fn->held_()[5]); const Value X_42062 = c.fn->held_()[6];  Value y_42096 = c[0]; 
return Value(({ Value t77702 = f5004(y_42096, 1.0, from4_42065, len3_42064, corner5_42069, turn8_42073, W9_42061, reach9_42072, X_42062); Jmax(num(t77702), (truthy(corner5_42069) ? ({ Value t77701 = ({ const Value t77699[] = {corner5_42069, y_42096}; call(G.round12_4748, undefined, t77699, uint32_t(2)); }); (num(t77701) * num(({ const Value t77700 = get(corner5_42069, NM(750), SITE(48276)); !t77700.none() ? t77700 : element(element(get(corner5_42069, NM(81), SITE(48277)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 144030
Value w5046(const Call& c) { (void)c;   const Value p_42335 = c.fn->held_()[0];  Value v_42342 = c[0]; Value e_42343 = c[1]; 
return Value((num(element(p_42335, e_42343)) - num(v_42342)));
}
// paint4 144392
Value f5108(Value z_42654, double y_42655, double sideY_42478, double kS_42477, double y02_42649, double wide4_42648, Value seen4_42650, Value P05_42647) { 
double q2_42656 = ((((Jround(((sideY_42478 - 3.0) - (y_42655 * kS_42477))) - y02_42649) * wide4_42648) + Jround((num(add(Value(3.0), z_42654)) * kS_42477))) * 4.0); Value v_42657 = listed({element(seen4_42650, q2_42656), element(seen4_42650, (q2_42656 + 1.0)), element(seen4_42650, (q2_42656 + 2.0))});
return (less(({ const Value t79269 = global(NM(14), SITE(49218)); ({ Arr* t79270 = array(1); spread(t79270, ({ const Value t79271 = v_42657; ({ const Value t79272[] = {Value(function(w5109, "", 2, {P05_42647}, 2))}; invoke(t79271, NM(16), SITE(49219), t79272, uint32_t(1)); }); })); const Value t79270r = invoke(t79269, NM(130), SITE(49220), t79270->a, uint32_t(t79270->n)); keep(t79270); t79270r; }); }), Value(30.0), 0) ? v_42657 : null);
}
// function 144991
Value w5251(const Call& c) { (void)c;   const Value liftH_42510 = c.fn->held_()[0]; const double d_43471 = num(c.fn->held_()[1]);  Value x_43472 = c[0]; 
return ({ const Value t79841[] = {x_43472, Value((d_43471 + 14.0))}; call(liftH_42510, undefined, t79841, uint32_t(2)); });
}
// function 145035
Value w5263(const Call& c) { (void)c;     Value v_43521 = c[0]; 
return Value((num(v_43521) / 255.0));
}
// pools3 147570
Value f5310(Value A3_43826, Value s2_43827, double from4_43828, double rain2_43829, Value L5_43830) { Globals& G = *now_; 
Value X_43831 = get(get(A3_43826, NM(4), SITE(49781)), NM(693), SITE(49782));
if (truthy(({ const Value t80370 = ({ const bool t80369 = !truthy(({ Value t80367; t80367 = ({ const Value t80368 = X_43831; if (t80368.none()) goto L80366; get(t80368, NM(1977), SITE(49783)); }); L80366: t80367; })); t80369 ? Value(t80369) : get(get(A3_43826, NM(4), SITE(49784)), NM(482), SITE(49785)); }); truthy(t80370) ? t80370 : get(A3_43826, NM(606), SITE(49786)); }))) {
return undefined;
}
Value l_43832 = ({ const Value t80371 = X_43831; ({ const Value t80372[] = {Value(from4_43828), add(s2_43827, Value(G.SEEN5_4882))}; invoke(t80371, NM(1977), SITE(49787), t80372, uint32_t(2)); }); }); Value f3_43833 = ({ const Value t80373 = X_43831; ({ const Value t80374[] = {Value(from4_43828), add(s2_43827, Value(G.SEEN5_4882))}; invoke(t80373, NM(1978), SITE(49788), t80374, uint32_t(2)); }); }); Value gl_43834 = get(A3_43826, NM(522), SITE(49789)); Value g_43835 = get(gl_43834, NM(127), SITE(49790)); Value T6_43836 = get(A3_43826, NM(1556), SITE(49791)); Value E2_43837 = get(A3_43826, NM(287), SITE(49792));
(void)({ const Value t80375 = l_43832; set(A3_43826, NM(1979), t80375, SITE(49793)); t80375; });
if ((!truthy(lengthOf(l_43832, SITE(49794))) && !truthy(lengthOf(f3_43833, SITE(49795))))) {
return undefined;
}
Box* n3_43838 = box(Value(0.0));


for (Walk t80376(l_43832); t80376.next();) { Value p_43868 = t80376.now();
{
Value L6_43869 = ({ Value t80377 = get(p_43868, NM(85), SITE(49796)); add(t80377, Value(G.MORE3_4886)); }); double m3_43870 = Jmax(1.0, std::ceil(({ double t80378 = (2.0 * num(L6_43869)); (t80378 / G.STEP12_4883); })));
if (({ Value t80380 = ({ Value t80379 = n3_43838->v; add(t80379, Value(((m3_43870 * 6.0) * G.V3_4885))); }); less(t80380, lengthOf(G.B13_4888, SITE(49797)), 1); })) {
break;
}
{ double i_43871 = 0.0;
for (; (i_43871 < m3_43870); (i_43871 = (i_43871 + 1.0))) {
{
double a2_43872 = ({ double t80383 = (num(get(p_43868, NM(103), SITE(49798))) - num(L6_43869)); (t80383 + (({ double t80382 = (2.0 * num(L6_43869)); (t80382 * i_43871); }) / m3_43870)); }); double b_43873 = ({ double t80385 = (num(get(p_43868, NM(103), SITE(49799))) - num(L6_43869)); (t80385 + (({ double t80384 = (2.0 * num(L6_43869)); (t80384 * (i_43871 + 1.0)); }) / m3_43870)); });
(void)({ Value t80391 = get(p_43868, NM(7), SITE(49800)); Value t80392 = ({ Value t80386 = get(p_43868, NM(4), SITE(49801)); add(t80386, Value(G.MORE3_4886)); }); Value t80393 = ({ const Value t80387 = get(A3_43826, NM(4), SITE(49802)); ({ const Value t80388[] = {Value(a2_43872)}; invoke(t80387, NM(42), SITE(49803), t80388, uint32_t(1)); }); }); Value t80394 = ({ const Value t80389 = get(A3_43826, NM(4), SITE(49804)); ({ const Value t80390[] = {Value(b_43873)}; invoke(t80389, NM(42), SITE(49805), t80390, uint32_t(1)); }); }); Value t80395 = get(p_43868, NM(485), SITE(49806)); Value t80396 = get(p_43868, NM(85), SITE(49807)); Value t80397 = get(p_43868, NM(492), SITE(49808)); Value t80398 = get(p_43868, NM(280), SITE(49809)); Value t80399 = get(p_43868, NM(280), SITE(49810)); Value t80400 = get(p_43868, NM(103), SITE(49811)); f5312(Value(a2_43872), Value(b_43873), t80391, t80392, t80393, t80394, t80395, t80396, t80397, t80398, t80399, t80400, get(p_43868, NM(129), SITE(49812)), T6_43836, E2_43837, n3_43838); });
}
} }
}
}
double low9_43841 = ((1.05 + ({ double t80401 = (1.1 * num(get(L5_43830, NM(576), SITE(49813)))); (t80401 * (1.0 - num(get(L5_43830, NM(576), SITE(49814))))); })) / 255.0);
(void)({ const Value t80402 = g_43835; ({ const Value t80403[] = {get(g_43835, NM(1980), SITE(49815))}; invoke(t80402, NM(1826), SITE(49816), t80403, uint32_t(1)); }); });
(void)({ const Value t80404 = g_43835; ({ const Value t80405[] = {Value((-1.0)), Value((-3.0))}; invoke(t80404, NM(1981), SITE(49817), t80405, uint32_t(2)); }); });
(void)({ const Value t80406 = g_43835; ({ const Value t80407[] = {Value(false)}; invoke(t80406, NM(1827), SITE(49818), t80407, uint32_t(1)); }); });
(void)({ const Value t80408 = gl_43834; ({ const Value t80409[] = {TX(2765), made(SHAPE(787), {({ const Value t80410[] = {Value((rain2_43829 * 1.6))}; call(G.clamp4_264, undefined, t80410, uint32_t(1)); }), Value((0.26 * num(get(L5_43830, NM(576), SITE(49819))))), listed({Value((num(element(get(L5_43830, NM(579), SITE(49820)), 0.0)) * low9_43841)), Value((num(element(get(L5_43830, NM(579), SITE(49821)), 1.0)) * low9_43841)), Value((num(element(get(L5_43830, NM(579), SITE(49822)), 2.0)) * low9_43841))})})}; invoke(t80408, NM(839), SITE(49823), t80409, uint32_t(2)); }); });
(void)({ const Value t80411 = gl_43834; ({ const Value t80412[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80411, NM(76), SITE(49824), t80412, uint32_t(2)); }); });
if (truthy(n3_43838->v)) {
(void)({ const Value t80413 = gl_43834; ({ const Value t80414[] = {TX(2765), G.B13_4888, n3_43838->v}; invoke(t80413, NM(1015), SITE(49825), t80414, uint32_t(3)); }); });
}
(void)(n3_43838->v = Value(0.0));
for (Walk t80415(f3_43833); t80415.next();) { Value q2_43874 = t80415.now();
{
Value w_43875 = ({ const Value t80416 = get(A3_43826, NM(4), SITE(49826)); ({ const Value t80417[] = {get(q2_43874, NM(103), SITE(49827))}; invoke(t80416, NM(497), SITE(49828), t80417, uint32_t(1)); }); }); double r4_43876 = ({ double t80419 = G.OURS_289; (t80419 - num(({ const Value t80418[] = {w_43875}; call(G.nearOf_298, undefined, t80418, uint32_t(1)); }))); }); double left_43877 = ({ double t80421 = G.OURS_289; (t80421 - num(({ const Value t80420[] = {w_43875}; call(G.farOf_299, undefined, t80420, uint32_t(1)); }))); }); double mid6_43878 = ((r4_43876 + left_43877) / 2.0); double half6_43879 = (((r4_43876 - left_43877) / 2.0) + 12.0); double a0_43880 = Jmax(num(get(q2_43874, NM(123), SITE(49829))), from4_43828); double b0_43881 = ({ Value t80422 = get(q2_43874, NM(428), SITE(49830)); Jmin(num(t80422), num(add(s2_43827, Value(G.SEEN5_4882)))); }); double m3_43882 = Jmax(1.0, std::ceil(((b0_43881 - a0_43880) / 8.0)));
if (((b0_43881 <= a0_43880) || ({ Value t80424 = ({ Value t80423 = n3_43838->v; add(t80423, Value(((m3_43882 * 6.0) * G.V3_4885))); }); less(t80424, lengthOf(G.B13_4888, SITE(49831)), 1); }))) {
continue;
}
{ double i_43883 = 0.0;
for (; (i_43883 < m3_43882); (i_43883 = (i_43883 + 1.0))) {
{
Value a2_43884 = ({ const Value t80426[] = {Value(a0_43880), Value(b0_43881), Value((i_43883 / m3_43882))}; call(G.mix3_265, undefined, t80426, uint32_t(3)); }); Value b_43885 = ({ const Value t80427[] = {Value(a0_43880), Value(b0_43881), Value(((i_43883 + 1.0) / m3_43882))}; call(G.mix3_265, undefined, t80427, uint32_t(3)); });
(void)({ Value t80434 = get(q2_43874, NM(13), SITE(49832)); Value t80435 = get(q2_43874, NM(13), SITE(49833)); double t80436 = ({ Value t80430 = get(q2_43874, NM(13), SITE(49834)); (num(t80430) - num(({ const Value t80428 = get(A3_43826, NM(4), SITE(49835)); ({ const Value t80429[] = {a2_43884}; invoke(t80428, NM(42), SITE(49836), t80429, uint32_t(1)); }); }))); }); double t80437 = ({ Value t80433 = get(q2_43874, NM(13), SITE(49837)); (num(t80433) - num(({ const Value t80431 = get(A3_43826, NM(4), SITE(49838)); ({ const Value t80432[] = {b_43885}; invoke(t80431, NM(42), SITE(49839), t80432, uint32_t(1)); }); }))); }); double t80438 = (std::floor((num(get(q2_43874, NM(103), SITE(49840))) / 1000.0)) * 1000.0); f5312(a2_43884, b_43885, Value(mid6_43878), Value(half6_43879), t80434, t80435, Value(half6_43879), Value(1.0), Value((-1.0)), Value(t80436), Value(t80437), Value(t80438), G.NONE8_4887, T6_43836, E2_43837, n3_43838); });
}
} }
}
}
if (truthy(n3_43838->v)) {
{
(void)({ const Value t80439 = g_43835; ({ const Value t80440[] = {Value(true)}; invoke(t80439, NM(1827), SITE(49841), t80440, uint32_t(1)); }); });
(void)({ const Value t80441 = gl_43834; ({ const Value t80442[] = {TX(2765), G.B13_4888, n3_43838->v}; invoke(t80441, NM(1015), SITE(49842), t80442, uint32_t(3)); }); });
}
}
(void)({ const Value t80443 = g_43835; ({ const Value t80444[] = {get(g_43835, NM(1980), SITE(49843))}; invoke(t80443, NM(1983), SITE(49844), t80444, uint32_t(1)); }); });
(void)({ const Value t80445 = g_43835; ({ const Value t80446[] = {Value(true)}; invoke(t80445, NM(1827), SITE(49845), t80446, uint32_t(1)); }); });
return undefined;
}
// function 148220
Value w5320(const Call& c) { (void)c;     Value a2_43965 = c[0]; Value b2_43966 = c[1]; 
return Value(({ Value t80725 = get(b2_43966, NM(550), SITE(50095)); (num(t80725) - num(get(a2_43965, NM(550), SITE(50096)))); }));
}
// function 156326
Value w5427(const Call& c) { (void)c;   const Value finish2_44705 = c.fn->held_()[0];  Value p2_44712 = c[0]; 
return Value(less(p2_44712, finish2_44705, 3));
}
// weigh 157443
Value f5450(Value q2_44954, Value track3_44955, double want_44956) { Globals& G = *now_; 
Value own9_44957 = get(q2_44954, NM(2010), SITE(51485));
double a2_44958 = (num(own9_44957) * 0.88); double b_44959 = (num(own9_44957) * 1.2);
{ double k_44963 = 0.0;
for (; (k_44963 < 8.0); (k_44963 = (k_44963 + 1.0))) {
{
double m3_44964 = (({ double t82731 = a2_44958; (t82731 + b_44959); }) / 2.0);
if (less(({ const Value t82732[] = {get(q2_44954, NM(495), SITE(51486)), track3_44955, Value(m3_44964)}; call(G.taken_5268, undefined, t82732, uint32_t(3)); }), Value(want_44956), 0)) {
(void)(a2_44958 = m3_44964);
} else {
(void)(b_44959 = m3_44964);
}
}
} }
double kg_44960 = (Jround((({ double t82733 = a2_44958; (t82733 + b_44959); }) / 20.0)) * 10.0); Value t_44961 = ({ const Value t82734[] = {get(q2_44954, NM(495), SITE(51487)), track3_44955, Value(kg_44960)}; call(G.taken_5268, undefined, t82734, uint32_t(3)); }); double d_44962 = (kg_44960 - num(own9_44957));
return made(SHAPE(806), {get(q2_44954, NM(495), SITE(51488)), Value(kg_44960), t_44961, Value(1.0), ((std::fabs(d_44962) < 10.0) ? TX(2) : ((d_44962 < 0.0) ? glue({Value(Jround((-d_44962))), TX(2877)}) : glue({Value(Jround(d_44962)), TX(2878)}))), Value(((num(t_44961) / want_44956) - 1.0))});
}
// two10 164673
Value w5484(const Call& c) { Globals& G = *now_; (void)c;     Value x_45136 = c[0]; Value L5_45137 = c[1]; Value l_45138 = c[2]; Value X_45139 = c[3]; Value e_45140 = c[4]; Value y_45141 = c[5]; Value t83065 = c[6]; if (t83065.undef()) t83065 = Value(object()); const Value t83066 = t83065; needObject(t83066); Value grey2_45142 = get(t83066, NM(1268), SITE(51747)); Value t83067 = get(t83066, NM(2068), SITE(51748)); if (t83067.undef()) t83067 = Value(19.0); Value fz_45143 = t83067; 
(void)({ const Value t83068[] = {x_45136, L5_45137, l_45138, e_45140, Value((num(y_45141) - 37.0)), made(SHAPE(818), {grey2_45142})}; call(G.big3_8215, undefined, t83068, uint32_t(6)); });
(void)({ const Value t83069[] = {x_45136, ({ const Value t83070 = listed({TX(13), TX(2903), TX(2906), TX(2916)}); ({ const Value t83071[] = {Value(function(w5485, "", 1, {L5_45137}, 2))}; invoke(t83070, NM(16), SITE(51749), t83071, uint32_t(1)); }); }), X_45139, e_45140, y_45141, made(SHAPE(819), {grey2_45142, fz_45143, Value(40.0), Value(1.0)})}; call(G.row6_8219, undefined, t83069, uint32_t(6)); });
return undefined;
}
// answer3 170933
Value f5561(Value s2_45616, Value q2_45617, Value yes_45618, Box* stamp3_45491, Box* note2_45484, Box* a2_45505, Box* own9_45492, Box* cash3_45486, Box* pay3_45485, Box* worth3_45518, Box* bodily_45539, Box* show4_45520, Box* money2_45511, Box* between6_45495, Box* known5_45489, Box* OWNED2_45538, Box* makeCar2_45506, Box* pick7_45496, Box* carName2_45501, Box* low9_45510, Box* FAULTS2_45481) { Globals& G = *now_; 
if (equal(get(q2_45617, NM(152), SITE(52564)), TX(3039))) {
{
if (truthy(yes_45618)) {
(void)f5594(s2_45616, get(q2_45617, NM(391), SITE(52565)), MISSING);
} else {
(void)({ Value t83898 = ({ const Value t83896 = get(s2_45616, NM(2143), SITE(52568)); Value t83895 = get(t83896, NM(2154), SITE(52566)); if (!truthy(t83895)) { t83895 = Value(object()); set(t83896, NM(2154), t83895, SITE(52567)); } t83895; }); Value t83899 = get(q2_45617, NM(391), SITE(52569)); ({ const Value t83897 = add(({ const Value t83894[] = {s2_45616}; call(stamp3_45491->v, undefined, t83894, uint32_t(1)); }), Value(7.0)); put(t83898, t83899, t83897); t83897; }); });
}
if (truthy(yes_45618)) {
(void)({ const Value t83900[] = {s2_45616, glue({TX(3040), ({ const Value t83901[] = {get(({ Value t83902 = G.KITS_130; element(t83902, get(q2_45617, NM(391), SITE(52570))); }), NM(6), SITE(52571))}; call(a2_45505->v, undefined, t83901, uint32_t(1)); }), TX(2953), get(({ Value t83903 = G.KITS_130; element(t83903, get(q2_45617, NM(391), SITE(52572))); }), NM(466), SITE(52573)), TX(3041)})}; call(note2_45484->v, undefined, t83900, uint32_t(2)); });
}
return undefined;
}
}
Value d_45619 = get(get(s2_45616, NM(2143), SITE(52574)), NM(2146), SITE(52575));
if (!truthy(d_45619)) {
return undefined;
}
Value D11_45620 = ({ Value t83904 = G.DOOMED_131; element(t83904, get(d_45619, NM(152), SITE(52576))); });
if (truthy(({ const bool t83905 = equal(get(q2_45617, NM(152), SITE(52577)), TX(3042)); !t83905 ? Value(t83905) : yes_45618; }))) {
{
(void)({ const Value t83906 = TX(3043); set(d_45619, NM(1613), t83906, SITE(52578)); t83906; });
(void)({ const Value t83907 = made(SHAPE(842), {TX(3044), get(d_45619, NM(152), SITE(52579)), TX(3045), get(D11_45620, NM(2155), SITE(52580)), listed({TX(3046), TX(3047)}), listed({TX(3048), TX(3049)})}); set(s2_45616, NM(244), t83907, SITE(52581)); t83907; });
return undefined;
}
}
if (truthy(({ const bool t83908 = equal(get(q2_45617, NM(152), SITE(52582)), TX(3044)); !t83908 ? Value(t83908) : yes_45618; }))) {
{
Value c2_45621 = ({ const Value t83909[] = {s2_45616, get(d_45619, NM(80), SITE(52583))}; call(own9_45492->v, undefined, t83909, uint32_t(2)); });
(void)({ const Value t83910[] = {s2_45616, get(D11_45620, NM(743), SITE(52584))}; call(cash3_45486->v, undefined, t83910, uint32_t(2)); });
(void)({ const Value t83911[] = {s2_45616, Value((-num(get(D11_45620, NM(743), SITE(52585))))), TX(3050)}; call(pay3_45485->v, undefined, t83911, uint32_t(3)); });
(void)f5613(c2_45621, bodily_45539, OWNED2_45538, FAULTS2_45481);
(void)({ const Value t83913 = ({ const Value t83912[] = {c2_45621}; call(worth3_45518->v, undefined, t83912, uint32_t(1)); }); set(c2_45621, NM(441), t83913, SITE(52586)); t83913; });
(void)({ const Value t83914 = global(NM(50), SITE(52587)); ({ const Value t83915[] = {c2_45621, made(SHAPE(843), {get(D11_45620, NM(1136), SITE(52588)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_45621, NM(2007), SITE(52589))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_45619, NM(152), SITE(52590)), add(({ const Value t83916[] = {s2_45616}; call(stamp3_45491->v, undefined, t83916, uint32_t(1)); }), Value(1.0)), get(D11_45620, NM(158), SITE(52591))})}; invoke(t83914, NM(55), SITE(52592), t83915, uint32_t(2)); }); });
(void)({ const Value t83919 = ({ const Value t83917 = get(c2_45621, NM(2132), SITE(52593)); ({ const Value t83918[] = {bodily_45539->v}; invoke(t83917, NM(70), SITE(52594), t83918, uint32_t(1)); }); }); set(c2_45621, NM(2132), t83919, SITE(52595)); t83919; });
(void)eraseName(c2_45621, NM(76));
(void)eraseName(get(c2_45621, NM(798), SITE(52596)), NM(2054));
(void)({ const Value t83922 = ({ const Value t83920 = get(s2_45616, NM(2151), SITE(52597)); ({ const Value t83921[] = {Value(function(w5562, "", 1, {c2_45621}, 2))}; invoke(t83920, NM(70), SITE(52598), t83921, uint32_t(1)); }); }); set(s2_45616, NM(2151), t83922, SITE(52599)); t83922; });
(void)({ const Value t83923 = TX(272); set(d_45619, NM(1613), t83923, SITE(52600)); t83923; });
(void)({ const Value t83924[] = {s2_45616, TX(3051), get(D11_45620, NM(6), SITE(52601)), get(D11_45620, NM(91), SITE(52602)), listed({TX(1563), TX(3052), TX(3053)}), Value(6.0), Value(true)}; call(show4_45520->v, undefined, t83924, uint32_t(7)); });
(void)({ const Value t83925[] = {s2_45616, glue({TX(3054), ({ const Value t83926[] = {get(D11_45620, NM(743), SITE(52603))}; call(money2_45511->v, undefined, t83926, uint32_t(1)); }), TX(3055), get(D11_45620, NM(466), SITE(52604)), TX(3056)})}; call(note2_45484->v, undefined, t83925, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_45617, NM(152), SITE(52605)), TX(3057))) {
{
(void)({ Value t83927 = get(d_45619, NM(152), SITE(52606)); f5558(s2_45616, t83927, get(d_45619, NM(80), SITE(52607)), own9_45492, makeCar2_45506, between6_45495, pick7_45496, worth3_45518, stamp3_45491, note2_45484, carName2_45501, low9_45510); });
return undefined;
}
}
(void)({ const Value t83928 = TX(3058); set(d_45619, NM(1613), t83928, SITE(52608)); t83928; });
(void)({ const Value t83932 = ({ Value t83931 = add(({ const Value t83929[] = {s2_45616}; call(stamp3_45491->v, undefined, t83929, uint32_t(1)); }), Value(3.0)); add(t83931, Value(std::floor(num(({ const Value t83930[] = {s2_45616, Value(0.0), Value(3.0)}; call(between6_45495->v, undefined, t83930, uint32_t(3)); }))))); }); set(d_45619, NM(81), t83932, SITE(52609)); t83932; });
(void)({ const Value t83933[] = {s2_45616, Value(0.5)}; call(known5_45489->v, undefined, t83933, uint32_t(2)); });
(void)({ const Value t83934[] = {s2_45616, glue({TX(3059), get(D11_45620, NM(466), SITE(52610)), TX(3060)}), TX(3061)}; call(note2_45484->v, undefined, t83934, uint32_t(3)); });
return undefined;
}
Value w5561(const Call& c) { (void)c; Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_45484 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_45505 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_45492 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45486 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45485 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_45518 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_45539 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_45520 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_45511 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_45495 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known5_45489 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_45538 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_45506 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_45496 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_45501 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_45510 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f5561(c[0], c[1], c[2], stamp3_45491, note2_45484, a2_45505, own9_45492, cash3_45486, pay3_45485, worth3_45518, bodily_45539, show4_45520, money2_45511, between6_45495, known5_45489, OWNED2_45538, makeCar2_45506, pick7_45496, carName2_45501, low9_45510, FAULTS2_45481)); }
// ev 171015
Value f5653(Value n3_45866) { 
return glue({n3_45866, TX(3222), (less(n3_45866, Value(1.0), 1) ? TX(295) : TX(2))});
}
// read7 172305
Value f5724(Value s2_46113, Value stamp3_46042) { 
Value b_46114 = f5722(s2_46113, TX(3294), undefined);
if (truthy(b_46114)) {
(void)({ Value t85071 = get(get(s2_46113, NM(2075), SITE(53741)), NM(2236), SITE(53742)); Value t85072 = get(b_46114, NM(152), SITE(53743)); ({ const Value t85070 = ({ const Value t85069[] = {s2_46113}; call(stamp3_46042, undefined, t85069, uint32_t(1)); }); put(t85071, t85072, t85070); t85070; }); });
}
return undefined;
}
// function 172591
Value w5758(const Call& c) { (void)c;     Value d_46228 = c[0]; 
return get(d_46228, NM(2021), SITE(54161));
}
// function 172591
Value w5760(const Call& c) { (void)c;     Value d_46230 = c[0]; 
return ({ const Value t85480 = get(d_46230, NM(1431), SITE(54163)); truthy(t85480) ? t85480 : Value(0.3); });
}
// function 172962
Value w5784(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46347 = c.fn->held_()[0];  const Value t85789 = listOf(c[0]); Value id_46350 = element(t85789, 0.0); Value p_46351 = element(t85789, 1.0); 
return made(SHAPE(917), {id_46350, (equal(id_46350, TX(3154)) ? TX(2624) : ({ const Value t85790[] = {s2_46347, id_46350}; call(G.nameOf2_5829, undefined, t85790, uint32_t(2)); })), Value(equal(id_46350, TX(3154))), ({ const Value t85791[] = {p_46351}; call(G.total_5832, undefined, t85791, uint32_t(1)); })});
}
// pcar 173110
Value w5805(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46388 = c.fn->held_()[0];   
return glue({({ const Value t85969[] = {({ const Value t85970[] = {get(get(get(q2_46388, NM(117), SITE(54532)), NM(1137), SITE(54533)), NM(495), SITE(54534))}; call(G.a_5738, undefined, t85970, uint32_t(1)); })}; call(G.cap3_5783, undefined, t85969, uint32_t(1)); }), TX(2834), get(({ Value t85971 = G.CARS6_5720; element(t85971, get(get(get(q2_46388, NM(117), SITE(54535)), NM(1137), SITE(54536)), NM(495), SITE(54537))); }), NM(678), SITE(54538)), TX(3416), ({ const Value t85972[] = {get(get(q2_46388, NM(117), SITE(54539)), NM(774), SITE(54540))}; call(G.money_5709, undefined, t85972, uint32_t(1)); }), TX(3417)});
}
// function 175465
Value w5970(const Call& c) { (void)c;     Value x_47009 = c[0]; 
return ({ const Value t88591 = ({ Value t88587; t88587 = ({ const Value t88588 = get(x_47009, NM(2108), SITE(57123)); if (t88588.none()) goto L88586; lengthOf(t88588, SITE(57124)); }); L88586: t88587; }); !truthy(t88591) ? t88591 : ({ const Value t88589 = regex(TX(3968), ""); ({ const Value t88590[] = {get(x_47009, NM(442), SITE(57125))}; invoke(t88589, NM(72), SITE(57126), t88590, uint32_t(1)); }); }); });
}
// function 175506
Value w5998(const Call& c) { (void)c;   const Value q2_47051 = c.fn->held_()[0];  Value c3_47054 = c[0]; 
return ({ Value t88671; t88671 = ({ const Value t88673 = ({ const Value t88672 = q2_47051; if (t88672.none()) goto L88670; get(t88672, NM(1508), SITE(57222)); }); if (t88673.none()) goto L88670; ({ const Value t88674[] = {get(c3_47054, NM(495), SITE(57223))}; invoke(t88673, NM(443), SITE(57224), t88674, uint32_t(1)); }); }); L88670: t88671; });
}
// function 176534
Value w6031(const Call& c) { (void)c;   const Value w_47235 = c.fn->held_()[0]; const Value k_47232 = c.fn->held_()[1]; const double top3_47240 = num(c.fn->held_()[2]); const Value X_47233 = c.fn->held_()[3]; const Value P15_47230 = c.fn->held_()[4];  Value p2_47257 = c[0]; 
double L5_47258 = (num(w_47235) / num(k_47232)); double up6_47259 = (top3_47240 / num(k_47232));
{ double a2_47260 = (Jmod((num(({ const Value t89170[] = {get(P15_47230, NM(186), SITE(57537))}; call(X_47233, undefined, t89170, uint32_t(1)); })) / num(k_47232)), 1.4) - 1.4);
for (; (a2_47260 < L5_47258); (void)(a2_47260 = (a2_47260 + 1.4))) {
{
(void)({ const Value t89171 = p2_47257; ({ const Value t89172[] = {Value(a2_47260), Value(0.0), Value(0.1), Value(up6_47259), TX(4127), Value(0.0)}; invoke(t89171, NM(61), SITE(57538), t89172, uint32_t(6)); }); });
if ((up6_47259 > 0.5)) {
(void)({ const Value t89173 = p2_47257; ({ const Value t89174[] = {listed({listed({Value((a2_47260 + 0.05)), Value(0.0)}), listed({Value((a2_47260 + 0.75)), Value(Jmin(up6_47259, 0.75))}), listed({Value((a2_47260 + 1.45)), Value(0.0)})}), TX(4128), Value(0.05)}; invoke(t89173, NM(117), SITE(57539), t89174, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t89175 = p2_47257; ({ const Value t89176[] = {Value(0.0), Value(0.0), Value(L5_47258), Value(0.1), TX(4129)}; invoke(t89175, NM(61), SITE(57540), t89176, uint32_t(5)); }); });
return undefined;
}
// function 177202
Value w6106(const Call& c) { (void)c;   const Value u_47457 = c.fn->held_()[0];  Value p2_47459 = c[0]; 
(void)({ const Value t89606 = p2_47459; ({ const Value t89607[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t89608 = p2_47459; ({ const Value t89609[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1840)}), listed({Value(1.0), TX(1836)})}; invoke(t89608, NM(127), SITE(57841), t89609, uint32_t(6)); }); })}; invoke(t89606, NM(61), SITE(57842), t89607, uint32_t(5)); }); });
{ double n3_47460 = 0.0;
for (; (n3_47460 < 6.0); (n3_47460 = (n3_47460 + 1.0))) {
{
(void)({ const Value t89611 = p2_47459; ({ const Value t89612[] = {Value(((-0.27) + (n3_47460 * 0.105))), Value(0.1), Value(0.016), TX(1840), Value(0.0)}; invoke(t89611, NM(171), SITE(57843), t89612, uint32_t(5)); }); });
if (less(u_47457, Value(0.3), 0)) {
(void)({ const Value t89613 = p2_47459; ({ const Value t89614[] = {Value(((-0.31) + (n3_47460 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(376), Value(0.0)}; invoke(t89613, NM(61), SITE(57844), t89614, uint32_t(6)); }); });
}
}
} }
if (less(u_47457, Value(0.15), 1)) {
(void)({ const Value t89615 = p2_47459; ({ const Value t89616[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1833)}; invoke(t89615, NM(124), SITE(57845), t89616, uint32_t(2)); }); });
}
if (less(u_47457, Value(0.3), 1)) {
(void)({ const Value t89617 = p2_47459; ({ const Value t89618[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1864)}; invoke(t89617, NM(61), SITE(57846), t89618, uint32_t(5)); }); });
}
if (less(u_47457, Value(0.45), 1)) {
{ double n3_47461 = 0.0;
for (; (n3_47461 < 6.0); (n3_47461 = (n3_47461 + 1.0))) {
(void)({ const Value t89620 = p2_47459; ({ const Value t89621[] = {glue({TX(89), Value(((-0.28) + (n3_47461 * 0.105))), TX(4224), Value(((-0.27) + (n3_47461 * 0.105))), TX(1850), Value(((-0.2) + (n3_47461 * 0.08))), TX(4225)}), Value(0.0), TX(4226), Value(0.03)}; invoke(t89620, NM(550), SITE(57847), t89621, uint32_t(4)); }); });
} }
}
if (less(u_47457, Value(0.6), 1)) {
(void)({ const Value t89622 = p2_47459; ({ const Value t89623[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(4218), Value(1.0), Value(0.025)}; invoke(t89622, NM(61), SITE(57848), t89623, uint32_t(7)); }); });
}
if (less(u_47457, Value(0.72), 1)) {
{ double n3_47462 = 0.0;
for (; (n3_47462 < 6.0); (n3_47462 = (n3_47462 + 1.0))) {
(void)({ const Value t89625 = p2_47459; ({ const Value t89626[] = {Value(((-0.27) + (n3_47462 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(376), Value(0.0)}; invoke(t89625, NM(61), SITE(57849), t89626, uint32_t(6)); }); });
} }
}
if (less(u_47457, Value(0.85), 1)) {
{
(void)({ const Value t89627 = p2_47459; ({ const Value t89628[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1840)}; invoke(t89627, NM(171), SITE(57850), t89628, uint32_t(4)); }); });
(void)({ const Value t89629 = p2_47459; ({ const Value t89630[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1840)}; invoke(t89629, NM(171), SITE(57851), t89630, uint32_t(4)); }); });
(void)({ const Value t89631 = p2_47459; ({ const Value t89632[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1841), Value(0.014)}; invoke(t89631, NM(117), SITE(57852), t89632, uint32_t(3)); }); });
}
}
return undefined;
}
// function 177557
Value w6134(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47572 = c[0]; 
return ({ const Value t89809[] = {p2_47572}; call(G.silencer_2429, undefined, t89809, uint32_t(1)); });
}
// garden2 178126
Value f6182(Value p_47738, double w_47739, double h4_47740, Value s2_47741, Value t_47742) { Globals& G = *now_; 
Value d_47743 = ({ const Value t90239[] = {({ const Value t90240 = get(s2_47741, NM(488), SITE(58173)); !t90240.none() ? t90240 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t90239, uint32_t(1)); }); Value wet7_47744 = ({ const Value t90241 = get(s2_47741, NM(754), SITE(58174)); truthy(t90241) ? t90241 : Value(0.0); }); Value up6_47746 = ({ const Value t90242[] = {({ const Value t90243[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_47743}; call(G.mixc16_6096, undefined, t90243, uint32_t(3)); }), ({ const Value t90244 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t90245[] = {Value(function(w6185, "", 1, {d_47743}, 2))}; invoke(t90244, NM(16), SITE(58175), t90245, uint32_t(1)); }); }), Value((truthy(wet7_47744) ? 0.7 : 0.0))}; call(G.mixc16_6096, undefined, t90242, uint32_t(3)); }); Value lo_47747 = ({ const Value t90246[] = {({ const Value t90247[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_47743}; call(G.mixc16_6096, undefined, t90247, uint32_t(3)); }), ({ const Value t90248 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t90249[] = {Value(function(w6186, "", 1, {d_47743}, 2))}; invoke(t90248, NM(16), SITE(58176), t90249, uint32_t(1)); }); }), Value((truthy(wet7_47744) ? 0.7 : 0.0))}; call(G.mixc16_6096, undefined, t90246, uint32_t(3)); }); Value z_47748 = get(s2_47741, NM(1460), SITE(58177));
(void)({ const Value t90250 = p_47738; ({ const Value t90251[] = {Value(0.0), Value(0.0), Value(w_47739), Value(h4_47740), Value(function(w6187, "", 1, {Value(w_47739), Value(h4_47740), lo_47747, up6_47746, wet7_47744, z_47748, t_47742, s2_47741, d_47743}, 2))}; invoke(t90250, NM(121), SITE(58178), t90251, uint32_t(5)); }); });
for (Walk t90252(listed({Value(1.0), Value(2.0)})); t90252.next();) { Value a2_47776 = t90252.now();
(void)({ const Value t90253 = p_47738; ({ const Value t90254[] = {Value((((w_47739 * num(a2_47776)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_47740), TX(4339), Value(0.0)}; invoke(t90253, NM(61), SITE(58179), t90254, uint32_t(6)); }); });
}
for (Walk t90255(listed({Value(1.0), Value(2.0), Value(3.0)})); t90255.next();) { Value b_47777 = t90255.now();
(void)({ const Value t90256 = p_47738; ({ const Value t90257[] = {Value(0.0), Value(({ double t90258 = ((h4_47740 * num(b_47777)) / 4.0); (t90258 - (equal(b_47777, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_47739), Value((equal(b_47777, Value(2.0)) ? 0.04 : 0.022)), TX(4339), Value(0.0)}; invoke(t90256, NM(61), SITE(58180), t90257, uint32_t(6)); }); });
}
(void)({ const Value t90259 = p_47738; ({ const Value t90260[] = {listed({listed({Value(0.05), Value((h4_47740 * 0.95))}), listed({Value(0.16), Value((h4_47740 * 0.6))})}), TX(4366), Value(0.04)}; invoke(t90259, NM(117), SITE(58181), t90260, uint32_t(3)); }); });
return undefined;
}
// function 178139
Value w6191(const Call& c) { (void)c;   const Value t_47742 = c.fn->held_()[0]; const Value d_47743 = c.fn->held_()[1];  Value p3_47763 = c[0]; 
double pk_47764 = ((Jmod(num(t_47742), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_47742) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t90321 = p3_47763; ({ const Value t90322[] = {TX(4376), f6183(listed({Value(172.0), Value(96.0), Value(52.0)}), d_47743), Value(0.0)}; invoke(t90321, NM(550), SITE(58204), t90322, uint32_t(3)); }); });
(void)({ const Value t90323 = p3_47763; ({ const Value t90324[] = {Value(0.065), Value((0.11 - pk_47764)), Value(0.024), f6183(listed({Value(172.0), Value(96.0), Value(52.0)}), d_47743), Value(0.0)}; invoke(t90323, NM(171), SITE(58205), t90324, uint32_t(5)); }); });
(void)({ const Value t90325 = p3_47763; ({ const Value t90326[] = {Value(0.07), Value((0.135 - pk_47764)), Value(0.01), f6183(listed({Value(200.0), Value(44.0), Value(36.0)}), d_47743), Value(0.0)}; invoke(t90325, NM(171), SITE(58206), t90326, uint32_t(5)); }); });
for (Walk t90327(listed({Value((-0.01)), Value(0.02)})); t90327.next();) { Value a2_47765 = t90327.now();
(void)({ const Value t90328 = p3_47763; ({ const Value t90329[] = {listed({listed({a2_47765, Value(0.03)}), listed({a2_47765, Value((-0.01))})}), f6183(listed({Value(200.0), Value(150.0), Value(60.0)}), d_47743), Value(0.006)}; invoke(t90328, NM(117), SITE(58207), t90329, uint32_t(3)); }); });
}
return undefined;
}
// hang3 179577
Value f6281(Value id_48117, Value f3_48118, Value p_48075, Value X_48070, Value B14_48074, Value k_48069, Value P15_48066) { 
Value q2_48119 = f6280(id_48117, P15_48066);
if (truthy(q2_48119)) {
(void)({ const Value t91423 = p_48075; ({ const Value t91424[] = {({ const Value t91425[] = {get(q2_48119, NM(7), SITE(58797))}; call(X_48070, undefined, t91425, uint32_t(1)); }), Value((num(B14_48074) - (num(get(q2_48119, NM(8), SITE(58798))) * num(k_48069)))), f3_48118}; invoke(t91423, NM(81), SITE(58799), t91424, uint32_t(3)); }); });
}
return undefined;
}
// function 179697
Value w6312(const Call& c) { (void)c;     Value p3_48164 = c[0]; 
(void)({ const Value t91597 = p3_48164; ({ const Value t91598[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4568), Value(0.0)}; invoke(t91597, NM(61), SITE(58882), t91598, uint32_t(6)); }); });
(void)({ const Value t91599 = p3_48164; ({ const Value t91600[] = {TX(4588), Value(0.095), Value(0.19), Value(0.03), TX(4550)}; invoke(t91599, NM(174), SITE(58883), t91600, uint32_t(5)); }); });
(void)({ const Value t91601 = p3_48164; ({ const Value t91602[] = {TX(4589), Value(0.095), Value(0.13), Value(0.03), TX(4550)}; invoke(t91601, NM(174), SITE(58884), t91602, uint32_t(5)); }); });
(void)({ const Value t91603 = p3_48164; ({ const Value t91604[] = {TX(4590), Value(0.095), Value(0.09), Value(0.03), TX(4550)}; invoke(t91603, NM(174), SITE(58885), t91604, uint32_t(5)); }); });
(void)({ const Value t91605 = p3_48164; ({ const Value t91606[] = {TX(4591), Value(0.095), Value(0.05), Value(0.03), TX(4550)}; invoke(t91605, NM(174), SITE(58886), t91606, uint32_t(5)); }); });
return undefined;
}
// function 180209
Value w6342(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48248 = c.fn->held_()[0];  Value p2_48251 = c[0]; 
if (equal(n3_48248, Value(0.0))) {
{
(void)({ const Value t91829 = p2_48251; ({ const Value t91830[] = {({ const Value t91831 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t91832[] = {Value(function(w6343, "", 1, {}, 2))}; invoke(t91831, NM(16), SITE(59019), t91832, uint32_t(1)); }); }), TX(1864), G.INK14_6194, Value(0.003)}; invoke(t91829, NM(124), SITE(59020), t91830, uint32_t(4)); }); });
}
}
if (equal(n3_48248, Value(1.0))) {
{
(void)({ const Value t91833 = p2_48251; ({ const Value t91834[] = {Value(0.0), Value(0.0), Value(0.015), TX(1839), G.INK14_6194, Value(0.003)}; invoke(t91833, NM(171), SITE(59021), t91834, uint32_t(6)); }); });
(void)({ const Value t91835 = p2_48251; ({ const Value t91836[] = {({ const Value t91837 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t91838[] = {Value(function(w6344, "", 1, {}, 2))}; invoke(t91837, NM(16), SITE(59022), t91838, uint32_t(1)); }); }), TX(4654), Value(0.0)}; invoke(t91835, NM(124), SITE(59023), t91836, uint32_t(3)); }); });
}
}
if (equal(n3_48248, Value(2.0))) {
{
(void)({ const Value t91839 = p2_48251; ({ const Value t91840[] = {Value(0.0), Value(0.0), Value(0.015), TX(1863), G.INK14_6194, Value(0.003)}; invoke(t91839, NM(171), SITE(59024), t91840, uint32_t(6)); }); });
(void)({ const Value t91841 = p2_48251; ({ const Value t91842[] = {Value(0.0), Value(0.0), Value(function(w6345, "", 1, {}, 2)), Value(0.5)}; invoke(t91841, NM(664), SITE(59025), t91842, uint32_t(4)); }); });
}
}
if (equal(n3_48248, Value(3.0))) {
{
(void)({ const Value t91843 = p2_48251; ({ const Value t91844[] = {Value(0.0), Value(0.0), Value(0.009), TX(4655), G.INK14_6194, Value(0.003)}; invoke(t91843, NM(171), SITE(59026), t91844, uint32_t(6)); }); });
for (Walk t91845(listed({Value((-1.0)), Value(1.0)})); t91845.next();) { Value d_48255 = t91845.now();
(void)({ const Value t91846 = p2_48251; ({ const Value t91847[] = {Value((num(d_48255) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4656), G.INK14_6194, Value(0.003)}; invoke(t91846, NM(549), SITE(59027), t91847, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 180973
Value w6415(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48456 = c.fn->held_()[0]; const bool v_48457 = truthy(c.fn->held_()[1]); const Value X_48460 = c.fn->held_()[2]; const Value P15_48455 = c.fn->held_()[3]; const double dead2_48459 = num(c.fn->held_()[4]); const Value d_48454 = c.fn->held_()[5];  Value t_48466 = c[0]; 
double dx_48467 = f6412(t_48466); Value m3_48468 = ({ Value t92357 = listed({listed({Value(0.0), get(G22_48456, NM(186), SITE(59303)), TX(500), made(SHAPE(1059), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G22_48456, NM(186), SITE(59304))) - 0.1)), TX(500), made(SHAPE(560), {Value(1.0)})}), listed({Value((v_48457 ? 5.7 : 4.9)), add(X_48460, Value(0.2)), (v_48457 ? TX(1563) : TX(1442)), made(SHAPE(272), {Value((-1.0))})}), listed({Value(9.4), add(X_48460, Value(0.2)), TX(1209), made(SHAPE(272), {Value((-1.0))})})}); f6108(t_48466, TX(3154), t92357, Value(object())); }); Value helper2_48469 = (v_48457 ? null : ({ Value t92358 = listed({listed({Value(0.0), add(get(P15_48455, NM(595), SITE(59305)), Value(0.5)), TX(500)}), listed({Value(4.0), add(get(P15_48455, NM(595), SITE(59306)), Value(0.5)), TX(500)}), listed({Value(7.0), add(get(G22_48456, NM(166), SITE(59307)), Value(0.8)), TX(925)})}); f6108(t_48466, TX(4644), t92358, made(SHAPE(272), {Value((-1.0))})); }));
return made(SHAPE(1060), {made(SHAPE(1061), {Value(dx_48467), Value(less(t_48466, Value(4.5), 0)), Value((dx_48467 / num(get(get(G22_48456, NM(149), SITE(59308)), NM(61), SITE(59309))))), Value((dx_48467 / num(get(get(G22_48456, NM(149), SITE(59310)), NM(61), SITE(59311))))), Value(0.0), (v_48457 ? ({ const Value t92359[] = {t_48466, Value(5.9), Value(6.6)}; call(G.S37_6195, undefined, t92359, uint32_t(3)); }) : Value(0.0)), Value(!v_48457), Value(true), (v_48457 ? Value(0.0) : f6413(t_48466, dead2_48459)), Value(((!v_48457 || less(t_48466, Value(dead2_48459), 0)) ? (0.012 * std::sin((num(t_48466) * 40.0))) : 0.0))}), ({ const Value t92360 = listed({(truthy(get(m3_48468, NM(1135), SITE(59312))) ? null : m3_48468), helper2_48469}); ({ const Value t92361[] = {global(NM(332), SITE(59313))}; invoke(t92360, NM(70), SITE(59314), t92361, uint32_t(1)); }); }), listed({({ const Value t92362[] = {d_48454, G22_48456, (v_48457 ? Value(0.0) : f6413(t_48466, dead2_48459)), Value(dx_48467)}; call(G.ghost_6220, undefined, t92362, uint32_t(4)); }), Value(function(w6416, "", 1, {Value(v_48457), t_48466, Value(dead2_48459), G22_48456, Value(dx_48467)}, 2))}), Value(function(w6417, "fx", 2, {t_48466, Value(v_48457), G22_48456, d_48454, Value(dx_48467), Value(dead2_48459)}, 2)), listed({Value(function(w6418, "", 1, {Value(v_48457), t_48466, G22_48456}, 2))})});
}
// view 181835
Value w6630(const Call& c) { (void)c;   const Value near15_49236 = c.fn->held_()[0]; const Value all6_49237 = c.fn->held_()[1];  Value t_49238 = c[0]; 
double u_49239 = (less(t_49238, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t93704 = near15_49236; ({ const Value t93705[] = {Value(function(w6631, "", 2, {all6_49237, Value(u_49239)}, 2))}; invoke(t93704, NM(16), SITE(60182), t93705, uint32_t(1)); }); });
}
// make5 181882
Value f6643(Value id_49289, Value c2_49290) { Globals& G = *now_; 
if (truthy(({ const Value t93791 = ({ const bool t93789 = equal(id_49289, TX(4240)); !t93789 ? Value(t93789) : get(c2_49290, NM(806), SITE(60220)); }); !truthy(t93791) ? t93791 : ({ const Value t93790[] = {get(get(c2_49290, NM(806), SITE(60221)), NM(495), SITE(60222))}; call(G.stubs_2499, undefined, t93790, uint32_t(1)); }); }))) {
(void)(id_49289 = TX(4817));
}
Value G22_49291 = get(c2_49290, NM(703), SITE(60223)); Value own9_49292 = ({ Value t93793; t93793 = ({ const Value t93795 = ({ Value t93794 = G.OWN9_6234; element(t93794, get(c2_49290, NM(673), SITE(60224))); }); if (t93795.none()) goto L93792; const Value t93796 = get(t93795, NM(2190), SITE(60225)); if (t93796.none()) goto L93792; ({ const Value t93797[] = {id_49289, c2_49290, G.ACTS2_6270}; call(t93796, t93795, t93797, uint32_t(3)); }); }); L93792: t93793; });
if (truthy(own9_49292)) {
return own9_49292;
}
if (truthy(get(G22_49291, NM(461), SITE(60226)))) {
{
if (truthy(({ const Value t93798 = listed({TX(1563), TX(3005), TX(3006), TX(4239), TX(2875)}); ({ const Value t93799[] = {id_49289}; invoke(t93798, NM(443), SITE(60227), t93799, uint32_t(1)); }); }))) {
return f6575(c2_49290, id_49289);
}
if (truthy(({ const Value t93800 = listed({TX(4817), TX(2582), TX(2557), TX(4240), TX(4822)}); ({ const Value t93801[] = {id_49289}; invoke(t93800, NM(443), SITE(60228), t93801, uint32_t(1)); }); }))) {
return ({ Obj* t93802 = object(2); copyInto(t93802, f6575(c2_49290, TX(4239))); t93802->put(NM(210), listed({listed({Value(1.0), get(c2_49290, NM(425), SITE(60229)), ({ const Value t93804 = ({ Value t93803 = made(SHAPE(1148), {TX(2557), TX(2582), TX(4240), TX(4817)}); element(t93803, id_49289); }); truthy(t93804) ? t93804 : TX(4817); })})})); Value{t93802}; });
}
if (equal(id_49289, TX(3019))) {
{
Value a2_49293 = f6575(c2_49290, TX(1563));
return ({ Obj* t93805 = object(9); copyInto(t93805, a2_49293); t93805->put(NM(80), TX(3019)); t93805->put(NM(34), Value(1.0)); t93805->put(NM(85), Value(8.6)); t93805->put(NM(485), listed({Value(0.0), Value(8.6)})); t93805->put(NM(210), listed({listed({Value(0.8), get(c2_49290, NM(425), SITE(60230)), TX(3019)}), listed({Value(6.6), get(c2_49290, NM(425), SITE(60231)), TX(4393)})})); t93805->put(NM(1139), listed({Value(5.6), Value(6.2)})); t93805->put(NM(2412), ({ Arr* t93806 = array(1); spread(t93806, ({ const Value t93809 = ({ const Value t93807 = get(a2_49293, NM(2412), SITE(60232)); ({ const Value t93808[] = {Value(function(w6644, "", 1, {}, 2))}; invoke(t93807, NM(70), SITE(60233), t93808, uint32_t(1)); }); }); ({ const Value t93810[] = {Value(function(w6645, "", 1, {}, 2))}; invoke(t93809, NM(16), SITE(60234), t93810, uint32_t(1)); }); })); Value{t93806}; })); t93805->put(NM(81), Value(function(w6646, "at", 1, {a2_49293, c2_49290}, 2))); Value{t93805}; });
}
}
}
}
return ({ const Value t93813 = ({ const Value t93812 = ({ Value t93811 = G.ACTS2_6270; element(t93811, id_49289); }); truthy(t93812) ? t93812 : get(G.ACTS2_6270, NM(2417), SITE(60235)); }); ({ const Value t93814[] = {c2_49290}; call(t93813, undefined, t93814, uint32_t(1)); }); });
}
// function 182179
Value w6649(const Call& c) { (void)c;   const Value visit3_49303 = c.fn->held_()[0]; const Value mem_49300 = c.fn->held_()[1];  Value id2_49309 = c[0]; 
return Value(((num(visit3_49303) - num(({ const Value t93837 = element(mem_49300, id2_49309); !t93837.none() ? t93837 : Value((-99.0)); }))) > 10.0));
}
// view 184319
Value w6679(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_49483 = c.fn->held_()[0]; const Value B14_49484 = c.fn->held_()[1]; const Value f3_49477 = c.fn->held_()[2]; const Value G22_49474 = c.fn->held_()[3]; const Value C7_49485 = c.fn->held_()[4]; const double sill3_49488 = num(c.fn->held_()[5]); const Value D11_49486 = c.fn->held_()[6]; const Value e_49478 = c.fn->held_()[7]; const Value P15_49473 = c.fn->held_()[8];  Value t_49489 = c[0]; 
return (truthy(({ const Value t94164[] = {t_49489, A3_49483, B14_49484}; call(G.on11_6340, undefined, t94164, uint32_t(3)); })) ? listed({({ const Value t94155[] = {add(get(f3_49477, NM(7), SITE(60485)), Value(0.28)), Value((num(get(G22_49474, NM(2134), SITE(60486))) - 0.1)), ({ const Value t94156[] = {t_49489, add(A3_49483, Value(0.6)), Value((num(B14_49484) - 0.3))}; call(G.S41_6339, undefined, t94156, uint32_t(3)); })}; call(G.mix29_6336, undefined, t94155, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t94163[] = {t_49489, B14_49484, C7_49485}; call(G.on11_6340, undefined, t94163, uint32_t(3)); })) ? listed({({ const Value t94157[] = {add(get(G22_49474, NM(186), SITE(60487)), Value(0.5)), Value((num(get(G22_49474, NM(186), SITE(60488))) - 0.45)), ({ const Value t94158[] = {t_49489, B14_49484, C7_49485}; call(G.S41_6339, undefined, t94158, uint32_t(3)); })}; call(G.mix29_6336, undefined, t94157, uint32_t(3)); }), Value(sill3_49488), Value(2.7)}) : (truthy(({ const Value t94162[] = {t_49489, C7_49485, D11_49486}; call(G.on11_6340, undefined, t94162, uint32_t(3)); })) ? listed({({ const Value t94159[] = {add(get(e_49478, NM(7), SITE(60489)), Value(0.5)), add(get(e_49478, NM(7), SITE(60490)), Value(0.12)), ({ const Value t94160[] = {t_49489, C7_49485, add(C7_49485, Value(1.6))}; call(G.S41_6339, undefined, t94160, uint32_t(3)); })}; call(G.mix29_6336, undefined, t94159, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t94161[] = {P15_49473, G22_49474}; call(G.look5_6350, undefined, t94161, uint32_t(2)); }))));
}
// function 184416
Value w6696(const Call& c) { (void)c;   const Value P15_49558 = c.fn->held_()[0];  Value p_49582 = c[0]; 
return ({ const Value t94343 = p_49582; ({ const Value t94344[] = {Value((num(get(P15_49558, NM(595), SITE(60644))) - 0.4)), Value(0.02), Value(function(w6697, "", 1, {}, 2))}; invoke(t94343, NM(664), SITE(60645), t94344, uint32_t(3)); }); });
}
// still 197695
Value w6916(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S43_6763, NM(233), SITE(63952)), NM(2573), SITE(63953))));
}
// function 464
Value w6984(const Call& c) { (void)c;   const Value d_50517 = c.fn->held_()[0];  Value k_50518 = c[0]; 
return ({ const Value t98055 = get(d_50517, NM(0), SITE(64453)); ({ const Value t98056[] = {Value(function(w6985, "", 3, {k_50518, d_50517}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t98055, NM(132), SITE(64454), t98056, uint32_t(2)); }); });
}
// roundel 860
Value w7053(const Call& c) { Globals& G = *now_; (void)c;     Value x_50755 = c[0]; Value X_50756 = c[1]; Value y_50757 = c[2]; Value r4_50758 = c[3]; Value v_50759 = c[4]; Value us_50760 = c[5]; Value over25_50761 = c[6]; 
Value s2_50762 = Value(toStr(v_50759)); Value b_50763 = get(x_50755, NM(25), SITE(64874)); Value c2_50764 = (truthy(over25_50761) ? G.OVER_104 : TX(5446));
if (truthy(us_50760)) {
{
double w_50765 = (num(r4_50758) * 0.92);
(void)({ const Value t98554 = TX(5447); set(x_50755, NM(27), t98554, SITE(64875)); t98554; });
(void)({ const Value t98555 = x_50755; invoke(t98555, NM(119), SITE(64876), nullptr, uint32_t(0)); });
(void)({ const Value t98556 = x_50755; ({ const Value t98557[] = {Value((num(X_50756) - w_50765)), Value((num(y_50757) - num(r4_50758)))}; invoke(t98556, NM(326), SITE(64877), t98557, uint32_t(2)); }); });
(void)({ const Value t98558 = x_50755; ({ const Value t98559[] = {add(X_50756, Value(w_50765)), Value((num(y_50757) - num(r4_50758)))}; invoke(t98558, NM(276), SITE(64878), t98559, uint32_t(2)); }); });
(void)({ const Value t98560 = x_50755; ({ const Value t98561[] = {add(X_50756, Value(w_50765)), add(y_50757, r4_50758)}; invoke(t98560, NM(276), SITE(64879), t98561, uint32_t(2)); }); });
(void)({ const Value t98562 = x_50755; ({ const Value t98563[] = {Value((num(X_50756) - w_50765)), add(y_50757, r4_50758)}; invoke(t98562, NM(276), SITE(64880), t98563, uint32_t(2)); }); });
(void)({ const Value t98564 = x_50755; invoke(t98564, NM(277), SITE(64881), nullptr, uint32_t(0)); });
(void)({ const Value t98565 = x_50755; invoke(t98565, NM(204), SITE(64882), nullptr, uint32_t(0)); });
(void)({ const double t98566 = 0.0; set(x_50755, NM(25), Value(t98566), SITE(64883)); t98566; });
(void)({ const Value t98567 = TX(5446); set(x_50755, NM(289), t98567, SITE(64884)); t98567; });
(void)({ const double t98568 = 1.2; set(x_50755, NM(290), Value(t98568), SITE(64885)); t98568; });
(void)({ const Value t98569 = x_50755; ({ const Value t98570[] = {Value(((num(X_50756) - (num(r4_50758) * 0.92)) + 1.8)), Value(((num(y_50757) - num(r4_50758)) + 1.8)), Value(((num(r4_50758) * 1.84) - 3.6)), Value(((num(r4_50758) * 2.0) - 3.6))}; invoke(t98569, NM(637), SITE(64886), t98570, uint32_t(4)); }); });
(void)({ const Value t98572 = ({ const Value t98571[] = {Value((num(r4_50758) * 0.56)), Value(700.0)}; call(G.F_31, undefined, t98571, uint32_t(2)); }); set(x_50755, NM(26), t98572, SITE(64887)); t98572; });
(void)({ const Value t98573 = TX(11); set(x_50755, NM(31), t98573, SITE(64888)); t98573; });
(void)({ const Value t98574 = TX(5446); set(x_50755, NM(27), t98574, SITE(64889)); t98574; });
(void)({ const Value t98575 = x_50755; ({ const Value t98576[] = {TX(2040), X_50756, Value((num(y_50757) - (num(r4_50758) * 0.3)))}; invoke(t98575, NM(33), SITE(64890), t98576, uint32_t(3)); }); });
(void)({ const Value t98577 = TX(13); set(x_50755, NM(31), t98577, SITE(64891)); t98577; });
(void)({ Value t98579 = add(y_50757, Value((num(r4_50758) * 0.72))); f4(x_50755, s2_50762, X_50756, t98579, ({ const Value t98578[] = {Value((num(r4_50758) * (less(lengthOf(s2_50762, SITE(64892)), Value(2.0), 1) ? 1.0 : 1.14))), Value(700.0)}; call(G.F_31, undefined, t98578, uint32_t(2)); }), c2_50764, TX(11)); });
}
} else {
{
(void)({ const Value t98580 = TX(5448); set(x_50755, NM(27), t98580, SITE(64893)); t98580; });
(void)({ const Value t98581 = x_50755; invoke(t98581, NM(119), SITE(64894), nullptr, uint32_t(0)); });
(void)({ const Value t98582 = x_50755; ({ const Value t98583[] = {X_50756, y_50757, r4_50758, Value(0.0), Value(G.TAU_33)}; invoke(t98582, NM(275), SITE(64895), t98583, uint32_t(5)); }); });
(void)({ const Value t98584 = x_50755; invoke(t98584, NM(204), SITE(64896), nullptr, uint32_t(0)); });
(void)({ const double t98585 = 0.0; set(x_50755, NM(25), Value(t98585), SITE(64897)); t98585; });
(void)({ const Value t98586 = TX(5447); set(x_50755, NM(27), t98586, SITE(64898)); t98586; });
(void)({ const Value t98587 = x_50755; invoke(t98587, NM(119), SITE(64899), nullptr, uint32_t(0)); });
(void)({ const Value t98588 = x_50755; ({ const Value t98589[] = {X_50756, y_50757, Value((num(r4_50758) * 0.78)), Value(0.0), Value(G.TAU_33)}; invoke(t98588, NM(275), SITE(64900), t98589, uint32_t(5)); }); });
(void)({ const Value t98590 = x_50755; invoke(t98590, NM(204), SITE(64901), nullptr, uint32_t(0)); });
double z_50766 = (num(r4_50758) * (less(lengthOf(s2_50762, SITE(64902)), Value(2.0), 1) ? 0.84 : 1.06));
(void)({ Value t98592 = add(y_50757, Value((z_50766 * 0.36))); f4(x_50755, s2_50762, X_50756, t98592, ({ const Value t98591[] = {Value(z_50766), Value(700.0)}; call(G.F_31, undefined, t98591, uint32_t(2)); }), c2_50764, TX(11)); });
}
}
(void)({ const Value t98593 = b_50763; set(x_50755, NM(25), t98593, SITE(64903)); t98593; });
return undefined;
}
// function 971
Value w7073(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50832 = c[0]; 
return Value(!truthy(({ const Value t98744 = G.RUN_91; ({ const Value t98745[] = {element(c2_50832, 0.0)}; invoke(t98744, NM(443), SITE(65016), t98745, uint32_t(1)); }); })));
}
// back 2290
Value w7218(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51231 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value TAU90_51228 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4]; const Value figured_51248 = c.fn->held_()[5]; const Value LEAN0_51238 = c.fn->held_()[6];  Value p_51667 = c[0]; Value S44_51668 = c[1]; Value D11_51669 = c[2]; 
Value x_51670 = get(p_51667, NM(7), SITE(66455)); Value W9_51671 = TX(5804);
(void)({ const Value t100686 = p_51667; ({ const Value t100687[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t100688 = p_51667; ({ const Value t100689[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5694), TX(5805), TX(5806)}; invoke(t100688, NM(335), SITE(66456), t100689, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t100686, NM(581), SITE(66457), t100687, uint32_t(5)); }); });
for (Walk t100690(listed({Value((-70.0)), Value(70.0)})); t100690.next();) { Value X_51672 = t100690.now();
{
(void)({ const Value t100691 = p_51667; ({ const Value t100692[] = {X_51672, Value((-30.0)), Value(68.0), TX(4852)}; invoke(t100691, NM(349), SITE(66458), t100692, uint32_t(4)); }); });
(void)({ const Value t100693 = p_51667; ({ const Value t100694[] = {X_51672, Value((-30.0)), Value(66.6), Value(2.0), TX(5807)}; invoke(t100693, NM(48), SITE(66459), t100694, uint32_t(5)); }); });
(void)({ const Value t100695 = p_51667; ({ const Value t100696[] = {X_51672, Value((-30.0)), Value(63.0), TX(5808), TX(5527)}; invoke(t100695, NM(914), SITE(66460), t100696, uint32_t(5)); }); });
}
}
(void)({ const Value t100697 = p_51667; ({ const Value t100698[] = {S44_51668, Value(59.0), made(SHAPE(1295), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W9_51671, W9_51671, TX(5809)}), TX(5530)})}; invoke(t100697, NM(2733), SITE(66461), t100698, uint32_t(3)); }); });
(void)({ const Value t100699 = p_51667; ({ const Value t100700[] = {S44_51668, get(S44_51668, NM(24), SITE(66462)), get(S44_51668, NM(130), SITE(66463)), Value(47.5), Value(7.0), TX(5810)}; invoke(t100699, NM(1112), SITE(66464), t100700, uint32_t(6)); }); });
(void)({ const Value t100701 = p_51667; ({ const Value t100702[] = {S44_51668, Value(42.6), Value(9.6), W9_51671, made(SHAPE(1296), {DIN3_51231, TX(5531)})}; invoke(t100701, NM(2734), SITE(66465), t100702, uint32_t(5)); }); });
(void)({ const Value t100703 = p_51667; ({ const Value t100704[] = {add(TX(5781), get(S44_51668, NM(2735), SITE(66466))), Value(70.0), Value((-48.0)), Value(6.6), TX(5533), made(SHAPE(1299), {Value(40.0)})}; invoke(t100703, NM(440), SITE(66467), t100704, uint32_t(6)); }); });
(void)f7164(p_51667, (-70.0), (-30.0), 59.0, f7153(D11_51669, TOP17_51240, bodyOf3_51230), undefined, figured_51248, LEAN0_51238, U2_51229);
(void)({ const Value t100705 = p_51667; ({ const Value t100706[] = {get(U2_51229, NM(126), SITE(66468)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5533)}; invoke(t100705, NM(440), SITE(66469), t100706, uint32_t(5)); }); });
(void)({ const Value t100707 = p_51667; ({ const Value t100708[] = {Value(70.0), Value(6.0), Value(17.5), TX(5699)}; invoke(t100707, NM(349), SITE(66470), t100708, uint32_t(4)); }); });
(void)({ const Value t100709 = p_51667; ({ const Value t100710[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5811)}; invoke(t100709, NM(48), SITE(66471), t100710, uint32_t(5)); }); });
{ double i_51673 = 0.0;
for (; (i_51673 < 12.0); (i_51673 = (i_51673 + 1.0))) {
{
double a2_51674 = ((i_51673 * num(TAU90_51228)) / 12.0); double c2_51675 = std::cos(a2_51674); double t_51676 = std::sin(a2_51674);
(void)({ const Value t100712 = p_51667; ({ const Value t100713[] = {W9_51671, Value((truthy(Jmod(i_51673, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_51675 * 15.6))), Value((6.0 + (t_51676 * 15.6))), Value((70.0 + (c2_51675 * (truthy(Jmod(i_51673, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_51676 * (truthy(Jmod(i_51673, 3.0)) ? 13.0 : 11.6))))}; invoke(t100712, NM(49), SITE(66472), t100713, uint32_t(6)); }); });
}
} }
(void)({ const Value t100714 = p_51667; ({ const Value t100715[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t100716 = p_51667; ({ const Value t100717[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5812), TX(5813), TX(5814)}; invoke(t100716, NM(335), SITE(66473), t100717, uint32_t(7)); }); }), TX(5527), Value(1.2)}; invoke(t100714, NM(476), SITE(66474), t100715, uint32_t(8)); }); });
(void)({ const Value t100718 = x_51670; invoke(t100718, NM(35), SITE(66475), nullptr, uint32_t(0)); });
(void)({ const Value t100719 = x_51670; invoke(t100719, NM(121), SITE(66476), nullptr, uint32_t(0)); });
{ double i_51677 = 0.0;
for (; (i_51677 < 24.0); (i_51677 = (i_51677 + 1.0))) {
(void)({ const Value t100721 = p_51667; ({ const Value t100722[] = {TX(5815), Value(0.8), Value((-146.0)), Value((49.0 + (i_51677 * 2.2))), Value(146.0), Value((49.0 + (i_51677 * 2.2)))}; invoke(t100721, NM(49), SITE(66477), t100722, uint32_t(6)); }); });
} }
{ double i_51678 = 0.0;
for (; (i_51678 < 134.0); (i_51678 = (i_51678 + 1.0))) {
(void)({ const Value t100724 = p_51667; ({ const Value t100725[] = {TX(5816), Value(0.7), Value(((-146.0) + (i_51678 * 2.2))), Value(48.0), Value(((-146.0) + (i_51678 * 2.2))), Value(100.0)}; invoke(t100724, NM(49), SITE(66478), t100725, uint32_t(6)); }); });
} }
(void)({ const Value t100726 = x_51670; invoke(t100726, NM(40), SITE(66479), nullptr, uint32_t(0)); });
for (Walk t100727(get(self, NM(1253), SITE(66480))); t100727.next();) { const Value t100728 = listOf(t100727.now()); Value X_51679 = element(t100728, 0.0); Value y_51680 = element(t100728, 1.0); Value n3_51681 = element(t100728, 2.0);
{
(void)({ const Value t100729 = p_51667; ({ const Value t100730[] = {X_51679, y_51680, Value(22.6), TX(5527)}; invoke(t100729, NM(349), SITE(66481), t100730, uint32_t(4)); }); });
(void)({ const Value t100731 = p_51667; ({ const Value t100732[] = {X_51679, y_51680, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1297), {Value(4.0), n3_51681, TX(5527), Value(1.6), W9_51671, Value(7.2), Value(0.5), (equal(n3_51681, TX(5495)) ? TX(5530) : null)})}; invoke(t100731, NM(461), SITE(66482), t100732, uint32_t(6)); }); });
}
}
(void)({ const Value t100733 = p_51667; ({ const Value t100734[] = {Value(0.0), Value(72.0), Value(13.0), TX(5773)}; invoke(t100733, NM(349), SITE(66483), t100734, uint32_t(4)); }); });
(void)({ const Value t100735 = p_51667; ({ const Value t100736[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5817)}; invoke(t100735, NM(48), SITE(66484), t100736, uint32_t(5)); }); });
(void)({ const Value t100737 = p_51667; ({ const Value t100738[] = {TX(5818), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t100737, NM(49), SITE(66485), t100738, uint32_t(6)); }); });
return undefined;
}
// back 3317
Value w7306(const Call& c) { (void)c; Value self = c.self;  const Value figured_51248 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4];  Value p_52316 = c[0]; Value S44_52317 = c[1]; Value D11_52318 = c[2]; 
Value W9_52319 = TX(6064); Value st6_52320 = made(SHAPE(1269), {Value(0.72), Value(0.14), Value(0.9)}); Value x_52321 = get(p_52316, NM(7), SITE(67373));
(void)({ const Value t102270 = p_52316; ({ const Value t102271[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t102272 = p_52316; ({ const Value t102273[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5724), TX(408), TX(5541)}; invoke(t102272, NM(335), SITE(67374), t102273, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102270, NM(581), SITE(67375), t102271, uint32_t(5)); }); });
(void)({ const Value t102274 = p_52316; ({ const Value t102275[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5685), TX(5517), Value(1.2)}; invoke(t102274, NM(581), SITE(67376), t102275, uint32_t(5)); }); });
for (Walk t102276(listed({Value((-60.0)), Value(60.0)})); t102276.next();) { Value X_52322 = t102276.now();
{
(void)({ const Value t102277 = p_52316; ({ const Value t102278[] = {X_52322, Value(8.0), Value(60.0), TX(676), TX(5522)}; invoke(t102277, NM(914), SITE(67377), t102278, uint32_t(5)); }); });
(void)({ const Value t102279 = p_52316; ({ const Value t102280[] = {X_52322, Value(8.0), Value(61.0), Value(2.2), ({ const Value t102281 = p_52316; ({ const Value t102282[] = {X_52322, Value(8.0), Value(61.0)}; invoke(t102281, NM(312), SITE(67378), t102282, uint32_t(3)); }); })}; invoke(t102279, NM(48), SITE(67379), t102280, uint32_t(5)); }); });
(void)({ const Value t102283 = p_52316; ({ const Value t102284[] = {X_52322, Value(8.0), Value(59.6), Value(0.7), TX(5517)}; invoke(t102283, NM(48), SITE(67380), t102284, uint32_t(5)); }); });
}
}
(void)({ const Value t102285 = p_52316; ({ const Value t102286[] = {S44_52317, Value(57.0), made(SHAPE(1295), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W9_52319, W9_52319, W9_52319}), TX(6065)})}; invoke(t102285, NM(2733), SITE(67381), t102286, uint32_t(3)); }); });
(void)({ const Value t102287 = p_52316; ({ const Value t102288[] = {S44_52317, get(S44_52317, NM(24), SITE(67382)), get(S44_52317, NM(130), SITE(67383)), Value(55.4), Value(3.2), TX(6066)}; invoke(t102287, NM(1112), SITE(67384), t102288, uint32_t(6)); }); });
(void)({ const Value t102289 = p_52316; ({ const Value t102290[] = {S44_52317, Value(41.0), Value(11.0), W9_52319, made(SHAPE(1311), {st6_52320})}; invoke(t102289, NM(2734), SITE(67385), t102290, uint32_t(5)); }); });
(void)({ const Value t102291 = p_52316; ({ const Value t102292[] = {add(add(TX(5534), get(S44_52317, NM(2735), SITE(67386))), TX(2828)), Value((-60.0)), Value(47.5), Value(6.4), TX(5533), made(SHAPE(1299), {Value(44.0)})}; invoke(t102291, NM(440), SITE(67387), t102292, uint32_t(6)); }); });
(void)({ const Value t102293 = p_52316; ({ const Value t102294[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5551), TX(5595)}; invoke(t102293, NM(154), SITE(67388), t102294, uint32_t(7)); }); });
(void)({ const Value t102295[] = {p_52316, Value(60.0), Value(8.0), Value(57.0), f7153(D11_52318, TOP17_51240, bodyOf3_51230), made(SHAPE(1322), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t102296 = object(2); copyInto(t102296, st6_52320); t102296->put(NM(4), Value(0.64)); Value{t102296}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_51248, undefined, t102295, uint32_t(6)); });
(void)({ const Value t102297 = p_52316; ({ const Value t102298[] = {get(U2_51229, NM(126), SITE(67389)), Value(60.0), Value(45.0), Value(6.8), TX(5533)}; invoke(t102297, NM(440), SITE(67390), t102298, uint32_t(5)); }); });
(void)({ const Value t102299 = get(self, NM(1253), SITE(67391)); ({ const Value t102300[] = {Value(function(w7307, "", 2, {clk2_51218, p_52316, W9_52319, st6_52320}, 2))}; invoke(t102299, NM(21), SITE(67392), t102300, uint32_t(1)); }); });
(void)({ const Value t102301 = p_52316; ({ const Value t102302[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5522), TX(5866), Value(0.8)}; invoke(t102301, NM(476), SITE(67393), t102302, uint32_t(8)); }); });
return undefined;
}
// function 3507
Value w7326(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51218 = c.fn->held_()[0]; const Value clamp64_51220 = c.fn->held_()[1]; const Value p_52446 = c.fn->held_()[2]; const Value N8_52451 = c.fn->held_()[3];  Value f3_52454 = c[0]; Value i_52455 = c[1]; 
const Value t102588 = listOf(element(get(self, NM(1253), SITE(67562)), i_52455)); Value X_52456 = element(t102588, 0.0); Value y_52457 = element(t102588, 1.0); Value d_52458 = element(t102588, 2.0); Value w_52459 = ({ const Value t102589[] = {Value((num(d_52458) * (134.0 - (88.0 * num(({ const Value t102590[] = {f3_52454, Value((-0.02)), Value(1.02)}; call(clamp64_51220, undefined, t102590, uint32_t(3)); }))))))}; call(clk2_51218, undefined, t102589, uint32_t(1)); }); double c2_52460 = std::cos(num(w_52459)); double s2_52461 = std::sin(num(w_52459));
(void)({ const Value t102591 = p_52446; ({ const Value t102592[] = {N8_52451, Value(1.9), add(X_52456, Value((c2_52460 * 17.0))), add(y_52457, Value((s2_52461 * 17.0))), add(X_52456, Value((c2_52460 * 31.5))), add(y_52457, Value((s2_52461 * 31.5)))}; invoke(t102591, NM(49), SITE(67563), t102592, uint32_t(6)); }); });
return undefined;
}
// fuel 5011
Value w7439(const Call& c) { Globals& G = *now_; (void)c;     Value t_53111 = c[0]; Value D11_53112 = c[1]; 
return ({ const Value t103801[] = {Value(({ Value t103807 = ({ const Value t103802 = get(t_53111, NM(2585), SITE(68356)); truthy(t103802) ? t103802 : Value(0.0); }); (num(t103807) / num(({ const Value t103806 = ({ Value t103804; t103804 = ({ const Value t103805 = get(get(D11_53112, NM(1137), SITE(68357)), NM(775), SITE(68358)); if (t103805.none()) goto L103803; get(t103805, NM(130), SITE(68359)); }); L103803: t103804; }); truthy(t103806) ? t103806 : Value(60.0); }))); }))}; call(G.clamp2_136, undefined, t103801, uint32_t(1)); });
}
// live 5277
Value w7466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53219 = c[0]; Value S44_53220 = c[1]; Value D11_53221 = c[2]; Value v_53222 = c[3]; 
{ double i_53223 = 0.0;
for (; (i_53223 < 9.0); (i_53223 = (i_53223 + 1.0))) {
{
Value c2_53224 = ((i_53223 < 3.0) ? TX(6255) : ((i_53223 < 6.0) ? TX(6256) : TX(6257))); Value on14_53225 = ({ const bool t104212 = ({ Value t104211 = get(v_53222, NM(204), SITE(68616)); less(t104211, Value(((i_53223 + 0.5) / 9.0)), 1); }); t104212 ? Value(t104212) : get(v_53222, NM(224), SITE(68617)); });
(void)({ const Value t104213 = p_53219; ({ const Value t104214[] = {Value(((-72.0) + (i_53223 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on14_53225) ? c2_53224 : TX(6258))}; invoke(t104213, NM(349), SITE(68618), t104214, uint32_t(4)); }); });
if (truthy(on14_53225)) {
(void)({ const Value t104215 = p_53219; ({ const Value t104216[] = {Value(((-73.4) + (i_53223 * 18.0))), Value((-83.6)), Value(2.0), TX(783)}; invoke(t104215, NM(349), SITE(68619), t104216, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t104217 = TX(6259); set(get(p_53219, NM(7), SITE(68620)), NM(27), t104217, SITE(68621)); t104217; });
{ double i_53226 = 0.0;
for (; (i_53226 < 44.0); (i_53226 = (i_53226 + 1.0))) {
if (truthy(({ const Value t104219 = v_53222; ({ const Value t104220[] = {Value(({ double t104221 = ((i_53226 + 0.5) / 44.0); (t104221 * num(get(S44_53220, NM(130), SITE(68622)))); }))}; invoke(t104219, NM(66), SITE(68623), t104220, uint32_t(1)); }); }))) {
(void)({ const Value t104222 = get(p_53219, NM(7), SITE(68624)); ({ const Value t104223[] = {({ const Value t104224 = self; ({ const Value t104225[] = {Value((i_53226 / 44.0))}; invoke(t104224, NM(477), SITE(68625), t104225, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t104222, NM(46), SITE(68626), t104223, uint32_t(4)); }); });
}
} }
if (({ Value t104226 = get(p_53219, NM(152), SITE(68627)); less(t104226, Value(G.SMALL_184), 0); })) {
{
(void)({ const Value t104227 = p_53219; ({ const Value t104228[] = {get(v_53222, NM(38), SITE(68628)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t104229 = v_53222; ({ const Value t104230[] = {TX(6259), TX(6260)}; invoke(t104229, NM(190), SITE(68629), t104230, uint32_t(2)); }); }), TX(5969), made(SHAPE(1299), {Value(44.0)})}; invoke(t104227, NM(2739), SITE(68630), t104228, uint32_t(7)); }); });
if (truthy(get(p_53219, NM(2335), SITE(68631)))) {
(void)({ const Value t104231 = p_53219; ({ const Value t104232[] = {get(v_53222, NM(2760), SITE(68632)), Value((truthy(get(p_53219, NM(1890), SITE(68633))) ? 0.0 : (-34.0))), Value(3.0), Value(30.0), TX(6259), TX(5969), made(SHAPE(1300), {Value(5.0), Value((truthy(get(p_53219, NM(1890), SITE(68634))) ? 130.0 : 84.0))})}; invoke(t104231, NM(2739), SITE(68635), t104232, uint32_t(7)); }); });
} else {
(void)({ const Value t104233 = p_53219; ({ const Value t104234[] = {get(v_53222, NM(1110), SITE(68636)), Value((-36.0)), Value(3.0), Value(36.0), TX(6259), TX(5969), made(SHAPE(1300), {Value(3.0), Value(78.0)})}; invoke(t104233, NM(2739), SITE(68637), t104234, uint32_t(7)); }); });
}
return undefined;
}
}
(void)({ const Value t104235 = p_53219; ({ const Value t104236[] = {get(v_53222, NM(38), SITE(68638)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t104237 = v_53222; ({ const Value t104238[] = {TX(6259), TX(6260)}; invoke(t104237, NM(190), SITE(68639), t104238, uint32_t(2)); }); }), TX(5969), made(SHAPE(1299), {Value(44.0)})}; invoke(t104235, NM(2739), SITE(68640), t104236, uint32_t(7)); }); });
(void)({ const Value t104239 = p_53219; ({ const Value t104240[] = {get(v_53222, NM(1110), SITE(68641)), Value((-54.0)), Value(6.0), Value(30.0), TX(6259), TX(5969), made(SHAPE(1300), {Value(3.0), Value(54.0)})}; invoke(t104239, NM(2739), SITE(68642), t104240, uint32_t(7)); }); });
(void)({ const Value t104241 = p_53219; ({ const Value t104242[] = {get(v_53222, NM(2760), SITE(68643)), Value(54.0), Value(7.0), Value(21.0), TX(6259), TX(5969), made(SHAPE(1300), {Value(5.0), Value(54.0)})}; invoke(t104241, NM(2739), SITE(68644), t104242, uint32_t(7)); }); });
return undefined;
}
// X 6534
Value w7571(const Call& c) { (void)c;     Value f3_53774 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_53774))));
}
// back 6755
Value w7601(const Call& c) { (void)c;     Value p_53877 = c[0]; Value S44_53878 = c[1]; Value D11_53879 = c[2]; 
(void)({ const Value t106392 = p_53877; ({ const Value t106393[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6653), TX(6654), Value(21.0)}; invoke(t106392, NM(53), SITE(70019), t106393, uint32_t(8)); }); });
(void)({ const Value t106394 = p_53877; ({ const Value t106395[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6655), Value(1.2)}; invoke(t106394, NM(476), SITE(70020), t106395, uint32_t(8)); }); });
for (Walk t106396(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t106396.next();) { const Value t106397 = listOf(t106396.now()); Value l_53882 = element(t106397, 0.0); Value w_53883 = element(t106397, 1.0);
{
(void)({ const Value t106398 = p_53877; ({ const Value t106399[] = {l_53882, Value((-72.0)), w_53883, Value(144.0), Value(9.0), TX(6656), TX(6657), Value(1.4)}; invoke(t106398, NM(476), SITE(70021), t106399, uint32_t(8)); }); });
(void)({ const Value t106400 = p_53877; ({ const Value t106401[] = {add(l_53882, Value(5.0)), Value((-67.0)), Value((num(w_53883) - 10.0)), Value(134.0), Value(14.0), ({ const Value t106402 = p_53877; ({ const Value t106403[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6658), TX(6659), TX(6658)}; invoke(t106402, NM(335), SITE(70022), t106403, uint32_t(7)); }); }), TX(6660)}; invoke(t106400, NM(476), SITE(70023), t106401, uint32_t(7)); }); });
(void)({ const Value t106404 = get(p_53877, NM(7), SITE(70024)); invoke(t106404, NM(35), SITE(70025), nullptr, uint32_t(0)); });
(void)({ const Value t106405 = get(p_53877, NM(7), SITE(70026)); invoke(t106405, NM(121), SITE(70027), nullptr, uint32_t(0)); });
(void)({ const double t106406 = 0.35; set(get(p_53877, NM(7), SITE(70028)), NM(30), Value(t106406), SITE(70029)); t106406; });
{ double y_53884 = (-66.0);
for (; (y_53884 < 67.0); (void)(y_53884 = (y_53884 + 2.4))) {
(void)({ const Value t106408 = p_53877; ({ const Value t106409[] = {l_53882, Value(y_53884), w_53883, Value(0.8), TX(15)}; invoke(t106408, NM(120), SITE(70030), t106409, uint32_t(5)); }); });
} }
(void)({ const Value t106410 = get(p_53877, NM(7), SITE(70031)); invoke(t106410, NM(40), SITE(70032), nullptr, uint32_t(0)); });
}
}
double n3_53880 = ({ Value t106411 = get(S44_53878, NM(130), SITE(70033)); (num(t106411) / num(get(S44_53878, NM(2755), SITE(70034)))); }); double e_53881 = ((((108.0 / n3_53880) * num(get(p_53877, NM(152), SITE(70035)))) < 9.6) ? 2.0 : 1.0);
{ double i_53885 = 0.0;
for (; (i_53885 <= n3_53880); (void)(i_53885 = (i_53885 + e_53881))) {
(void)({ const Value t106413 = p_53877; ({ const Value t106414[] = {Value(toStr(Value(({ double t106416 = ({ double t106415 = i_53885; (t106415 * num(get(S44_53878, NM(2755), SITE(70036)))); }); (t106416 / num(get(S44_53878, NM(2735), SITE(70037)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_53885) / n3_53880))), Value(8.4), (({ double t106418 = ({ double t106417 = i_53885; (t106417 * num(get(S44_53878, NM(2755), SITE(70038)))); }); less(Value(t106418), get(S44_53878, NM(24), SITE(70039)), 3); }) ? TX(6661) : TX(6662)), made(SHAPE(1373), {TX(5979), Value(700.0), TX(9)})}; invoke(t106413, NM(39), SITE(70040), t106414, uint32_t(6)); }); });
} }
(void)({ const Value t106419 = TX(6663); set(get(p_53877, NM(7), SITE(70041)), NM(289), t106419, SITE(70042)); t106419; });
(void)({ const double t106420 = 1.0; set(get(p_53877, NM(7), SITE(70043)), NM(290), Value(t106420), SITE(70044)); t106420; });
(void)({ const Value t106421 = get(p_53877, NM(7), SITE(70045)); ({ const Value t106422[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t106421, NM(637), SITE(70046), t106422, uint32_t(4)); }); });
(void)({ const Value t106423 = p_53877; ({ const Value t106424[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t106425 = get(S44_53878, NM(24), SITE(70047)); (num(t106425) / num(get(S44_53878, NM(130), SITE(70048)))); })))), TX(6661)}; invoke(t106423, NM(120), SITE(70049), t106424, uint32_t(5)); }); });
return undefined;
}
// live 6835
Value w7609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53918 = c[0]; Value S44_53919 = c[1]; Value D11_53920 = c[2]; Value v_53921 = c[3]; 
Value x_53922 = get(p_53918, NM(7), SITE(70118));
(void)({ const Value t106526 = x_53922; invoke(t106526, NM(35), SITE(70119), nullptr, uint32_t(0)); });
(void)({ const Value t106527 = x_53922; invoke(t106527, NM(119), SITE(70120), nullptr, uint32_t(0)); });
(void)({ const Value t106528 = x_53922; ({ const Value t106529[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_135)}; invoke(t106528, NM(275), SITE(70121), t106529, uint32_t(5)); }); });
(void)({ const Value t106530 = x_53922; invoke(t106530, NM(121), SITE(70122), nullptr, uint32_t(0)); });
(void)({ const Value t106531 = p_53918; ({ const Value t106532[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t106533 = p_53918; ({ const Value t106534[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5689), TX(6673), TX(6674), TX(6673), TX(5689)}; invoke(t106533, NM(335), SITE(70123), t106534, uint32_t(9)); }); })}; invoke(t106531, NM(120), SITE(70124), t106532, uint32_t(5)); }); });
{ double q2_53924 = 0.0;
for (; ({ double t106537 = q2_53924; less(Value(t106537), add(get(S44_53919, NM(130), SITE(70126)), Value(1.0)), 2); }); (void)(q2_53924 = ({ double t106535 = q2_53924; (t106535 + (num(get(S44_53919, NM(2755), SITE(70125))) / 10.0)); }))) {
{
const Value t106540 = listOf(({ const Value t106538 = self; ({ const Value t106539[] = {S44_53919, Value(q2_53924), get(v_53921, NM(0), SITE(70127))}; invoke(t106538, NM(876), SITE(70128), t106539, uint32_t(3)); }); })); Value a2_53925 = element(t106540, 0.0); Value px3_53926 = element(t106540, 1.0);
if ((std::fabs(num(a2_53925)) > 1.45)) {
continue;
}
double c2_53927 = std::cos(num(a2_53925)); double i_53928 = Jround(({ double t106541 = q2_53924; (t106541 / (num(get(S44_53919, NM(2755), SITE(70129))) / 10.0)); })); bool red_53929 = ({ double t106542 = q2_53924; (t106542 >= (num(get(S44_53919, NM(24), SITE(70130))) - 1.0)); }); double h4_53930 = ((Jmod(i_53928, 10.0) == 0.0) ? 14.0 : ((Jmod(i_53928, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t106543 = p_53918; ({ const Value t106544[] = {Value((num(px3_53926) - (1.2 * c2_53927))), Value((-34.0)), Value((2.4 * c2_53927)), Value(h4_53930), (red_53929 ? TX(5627) : TX(6675))}; invoke(t106543, NM(120), SITE(70131), t106544, uint32_t(5)); }); });
if ((Jmod(i_53928, 10.0) == 0.0)) {
{
(void)({ const Value t106545 = x_53922; invoke(t106545, NM(35), SITE(70132), nullptr, uint32_t(0)); });
(void)({ const Value t106546 = x_53922; ({ const Value t106547[] = {px3_53926, Value(7.0)}; invoke(t106546, NM(187), SITE(70133), t106547, uint32_t(2)); }); });
(void)({ const Value t106548 = x_53922; ({ const Value t106549[] = {Value((Jmax(0.25, c2_53927) * (1.0 + (0.12 * c2_53927)))), Value((1.0 + (0.12 * c2_53927)))}; invoke(t106548, NM(188), SITE(70134), t106549, uint32_t(2)); }); });
(void)({ const Value t106550 = p_53918; ({ const Value t106551[] = {Value(({ double t106552 = q2_53924; (t106552 / num(get(S44_53919, NM(2735), SITE(70135)))); })), Value(0.0), Value(0.0), Value(30.0), (red_53929 ? TX(5627) : TX(6675)), ({ Obj* t106553 = object(2); copyInto(t106553, G.AIR2_171); t106553->put(NM(1960), Value(44.0)); Value{t106553}; })}; invoke(t106550, NM(2732), SITE(70136), t106551, uint32_t(6)); }); });
(void)({ const Value t106554 = x_53922; invoke(t106554, NM(40), SITE(70137), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_53923 = ({ const Value t106555 = x_53922; ({ const Value t106556[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t106555, NM(44), SITE(70138), t106556, uint32_t(6)); }); });
(void)({ const Value t106557 = g_53923; ({ const Value t106558[] = {Value(0.0), TX(6676)}; invoke(t106557, NM(45), SITE(70139), t106558, uint32_t(2)); }); });
(void)({ const Value t106559 = g_53923; ({ const Value t106560[] = {Value(0.45), TX(6677)}; invoke(t106559, NM(45), SITE(70140), t106560, uint32_t(2)); }); });
(void)({ const Value t106561 = g_53923; ({ const Value t106562[] = {Value(1.0), TX(4420)}; invoke(t106561, NM(45), SITE(70141), t106562, uint32_t(2)); }); });
(void)({ const Value t106563 = g_53923; set(x_53922, NM(27), t106563, SITE(70142)); t106563; });
(void)({ const Value t106564 = x_53922; ({ const Value t106565[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t106564, NM(46), SITE(70143), t106565, uint32_t(4)); }); });
(void)({ const Value t106566 = x_53922; invoke(t106566, NM(40), SITE(70144), nullptr, uint32_t(0)); });
(void)({ const Value t106567 = p_53918; ({ const Value t106568[] = {TX(5562), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t106567, NM(49), SITE(70145), t106568, uint32_t(6)); }); });
(void)({ const Value t106569 = p_53918; ({ const Value t106570[] = {TX(5562), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t106569, NM(49), SITE(70146), t106570, uint32_t(6)); }); });
(void)({ const Value t106571 = p_53918; ({ const Value t106572[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5845)}; invoke(t106571, NM(476), SITE(70147), t106572, uint32_t(6)); }); });
(void)({ const Value t106573 = p_53918; ({ const Value t106574[] = {get(v_53921, NM(1110), SITE(70148)), Value(66.0), Value((-17.0)), Value(20.0), TX(6675), ({ Obj* t106575 = object(2); copyInto(t106575, G.AIR2_171); t106575->put(NM(1960), Value(50.0)); Value{t106575}; })}; invoke(t106573, NM(2732), SITE(70149), t106574, uint32_t(6)); }); });
(void)({ const Value t106576 = p_53918; ({ const Value t106577[] = {get(v_53921, NM(2740), SITE(70150)), Value(66.0), Value(6.0), Value(8.4), TX(6672), made(SHAPE(1299), {Value(40.0)})}; invoke(t106576, NM(39), SITE(70151), t106577, uint32_t(6)); }); });
(void)({ const Value t106578 = p_53918; ({ const Value t106579[] = {get(v_53921, NM(38), SITE(70152)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t106580 = v_53921; ({ const Value t106581[] = {TX(6678), TX(6679)}; invoke(t106580, NM(190), SITE(70153), t106581, uint32_t(2)); }); }), ({ Obj* t106582 = object(1); copyInto(t106582, G.AIR2_171); Value{t106582}; })}; invoke(t106578, NM(2732), SITE(70154), t106579, uint32_t(6)); }); });
return undefined;
}
// open 9951
Value w7921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55360 = c[0]; Value X_55361 = c[1]; 
for (Walk t109928(get(K2_55360, NM(450), SITE(73259))); t109928.next();) { Value i_55362 = t109928.now();
if ((equal(get(i_55362, NM(83), SITE(73266)), TX(54)) ? (std::fabs((num(X_55361) - num(get(i_55362, NM(103), SITE(73260))))) < 170.0) : ((((({ Value t109929 = get(i_55362, NM(101), SITE(73261)); !equal(t109929, ({ 0.0; undefined; })); }) && !equal(get(i_55362, NM(83), SITE(73262)), TX(623))) && !equal(get(i_55362, NM(83), SITE(73263)), TX(616))) && less(X_55361, Value((num(get(i_55362, NM(103), SITE(73264))) - 14.0)), 1)) && less(X_55361, add(get(i_55362, NM(101), SITE(73265)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// noon 10195
Value w7939(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_344;
}
// end 10738
Value w8006(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55868 = c[0]; Value w_55869 = c[1]; Value h4_55870 = c[2]; 
(void)({ const Value t110799 = P15_55868; ({ const Value t110800[] = {({ const Value t110801[] = {Value((-4.0)), Value((-4.0)), add(w_55869, Value(4.0)), add(h4_55870, Value(4.0))}; call(G.bx_400, undefined, t110801, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t110799, NM(116), SITE(73828), t110800, uint32_t(2)); }); });
Value d_55871 = ({ const Value t110802[] = {Value((num(w_55869) / 2.0)), Value((num(h4_55870) * 0.45)), Value(14.5), Value(17.5)}; call(G.ov_401, undefined, t110802, uint32_t(4)); });
(void)({ const Value t110803 = P15_55868; ({ const Value t110804[] = {d_55871, G.HOG_408}; invoke(t110803, NM(116), SITE(73829), t110804, uint32_t(2)); }); });
(void)({ const Value t110805 = P15_55868; ({ const Value t110806[] = {d_55871, Value(6.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t110805, NM(127), SITE(73830), t110806, uint32_t(4)); }); });
(void)({ const Value t110807 = P15_55868; ({ const Value t110808[] = {glue({TX(89), Value((num(w_55869) / 2.0)), TX(6912), Value((num(w_55869) / 2.0)), TX(6913)}), Value(1.6), TX(70), Value(0.4)}; invoke(t110807, NM(117), SITE(73831), t110808, uint32_t(4)); }); });
(void)({ const Value t110809 = P15_55868; ({ const Value t110810[] = {glue({TX(89), Value((num(w_55869) / 2.0)), TX(6914)}), Value(1.8), listed({Value(176.0), Value(108.0), Value(102.0)}), Value(1.0)}; invoke(t110809, NM(117), SITE(73832), t110810, uint32_t(4)); }); });
{ double e_55872 = 1.0;
for (; (e_55872 < 4.0); (e_55872 = (e_55872 + 1.0))) {
(void)({ const Value t110812 = P15_55868; ({ const Value t110813[] = {glue({TX(89), Value(((num(w_55869) * e_55872) / 4.0)), TX(6915), Value(((num(w_55869) * e_55872) / 4.0)), TX(1), add(h4_55870, Value(2.0))}), Value(1.6), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t110812, NM(117), SITE(73833), t110813, uint32_t(4)); }); });
} }
(void)({ const Value t110814 = P15_55868; ({ const Value t110815[] = {glue({TX(122), Value((num(h4_55870) * 0.5)), TX(69), w_55869, TX(1), Value((num(h4_55870) * 0.5))}), Value(1.6), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t110814, NM(117), SITE(73834), t110815, uint32_t(4)); }); });
(void)({ const Value t110816 = P15_55868; ({ const Value t110817[] = {({ const Value t110818[] = {Value((num(w_55869) / 2.0)), Value((num(h4_55870) / 2.0)), Value(((num(w_55869) / 2.0) - 1.6)), Value(((num(h4_55870) / 2.0) - 1.6))}; call(G.ov_401, undefined, t110818, uint32_t(4)); }), Value(3.4), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t110816, NM(117), SITE(73835), t110817, uint32_t(4)); }); });
return undefined;
}
// function 11065
Value w8035(const Call& c) { (void)c;   const double N8_56016 = num(c.fn->held_()[0]); const Value w_56011 = c.fn->held_()[1]; const Value y_56010 = c.fn->held_()[2]; const Value up6_56012 = c.fn->held_()[3];  Value __56022 = c[0]; Value i_56023 = c[1]; 
return f8034((((num(i_56023) / N8_56016) * 2.0) - 1.0), w_56011, y_56010, up6_56012);
}
// back 11638
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56229 = c[0]; 
Value d_56230 = ({ const Value t111463[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t111463, uint32_t(7)); });
(void)({ const Value t111464 = P15_56229; ({ const Value t111465[] = {d_56230, Value(0.6), TX(123), Value(0.8)}; invoke(t111464, NM(117), SITE(74022), t111465, uint32_t(4)); }); });
for (Walk t111466(listed({Value(80.0), Value(84.0), Value(88.0)})); t111466.next();) { Value y_56231 = t111466.now();
for (Walk t111467(listed({Value(6.0), Value(13.5), Value(21.0)})); t111467.next();) { Value x_56232 = t111467.now();
(void)({ const Value t111468 = P15_56229; ({ const Value t111469[] = {({ const Value t111470[] = {Value((num(x_56232) - 2.8)), y_56231, add(x_56232, Value(2.8)), add(y_56231, Value(1.5)), Value(0.7)}; call(G.bx3_445, undefined, t111470, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t111468, NM(129), SITE(74023), t111469, uint32_t(3)); }); });
}
}
(void)({ const Value t111471 = P15_56229; ({ const Value t111472[] = {({ const Value t111473[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx3_445, undefined, t111473, uint32_t(5)); }), TX(116)}; invoke(t111471, NM(116), SITE(74024), t111472, uint32_t(2)); }); });
(void)({ const Value t111474[] = {P15_56229, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(6943), Value(true), Value(3.6), TX(116)}; call(G.lam_7232, undefined, t111474, uint32_t(6)); });
(void)({ const Value t111475 = P15_56229; ({ const Value t111476[] = {({ const Value t111477[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_445, undefined, t111477, uint32_t(5)); }), TX(116)}; invoke(t111475, NM(129), SITE(74025), t111476, uint32_t(2)); }); });
return undefined;
}
// nose 11839
Value w8115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56252 = c[0]; 
(void)({ const Value t111667 = P15_56252; ({ const Value t111668[] = {TX(6971), Value(2.6), TX(70), Value(1.0)}; invoke(t111667, NM(128), SITE(74080), t111668, uint32_t(4)); }); });
(void)f97(P15_56252, TX(6972), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t111669 = P15_56252; ({ const Value t111670[] = {TX(143), ({ const Value t111671[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov3_446, undefined, t111671, uint32_t(4)); })}; invoke(t111669, NM(133), SITE(74081), t111670, uint32_t(2)); }); });
(void)({ const Value t111672[] = {P15_56252, ({ const Value t111673[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan_447, undefined, t111673, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole_470, undefined, t111672, uint32_t(4)); });
(void)({ const Value t111674 = P15_56252; ({ const Value t111675[] = {({ const Value t111676[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov3_446, undefined, t111676, uint32_t(4)); }), TX(70)}; invoke(t111674, NM(129), SITE(74082), t111675, uint32_t(2)); }); });
(void)f107(P15_56252, 62.0, 32.0, 3.4);
return undefined;
}
// dust 15714
Value w8400(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56978 = c[0]; Value x02_56979 = c[1]; Value y02_56980 = c[2]; Value x12_56981 = c[3]; Value y12_56982 = c[4]; 
return ({ const Value t115909 = P15_56978; ({ const Value t115910[] = {({ const Value t115911[] = {x02_56979, y02_56980, x12_56981, y12_56982}; call(G.bx3_445, undefined, t115911, uint32_t(4)); }), y02_56980, y12_56982, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t115909, NM(127), SITE(75431), t115910, uint32_t(4)); }); });
}
// nose 15922
Value w8419(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57023 = c[0]; 
(void)({ Value t116147 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57023, t116147, made(SHAPE(11), {Value(1.0), Value(2.8)})); });
Value d_57024 = ({ const Value t116148[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan_447, undefined, t116148, uint32_t(5)); });
(void)({ const Value t116149 = P15_57023; ({ const Value t116150[] = {d_57024, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116149, NM(116), SITE(75501), t116150, uint32_t(2)); }); });
(void)({ const Value t116151[] = {P15_57023, TX(117), ({ const Value t116152[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx3_445, undefined, t116152, uint32_t(5)); })}; call(G.strip_564, undefined, t116151, uint32_t(3)); });
(void)({ const Value t116153[] = {P15_57023, TX(143), ({ const Value t116154[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx3_445, undefined, t116154, uint32_t(5)); })}; call(G.strip_564, undefined, t116153, uint32_t(3)); });
(void)({ const Value t116155[] = {P15_57023, ({ const Value t116156[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx3_445, undefined, t116156, uint32_t(4)); }), Value(function(w8420, "", 0, {P15_57023}, 2))}; call(G.inside3_452, undefined, t116155, uint32_t(3)); });
(void)({ const Value t116157 = P15_57023; ({ const Value t116158[] = {({ const Value t116159[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx3_445, undefined, t116159, uint32_t(5)); }), TX(165)}; invoke(t116157, NM(116), SITE(75502), t116158, uint32_t(2)); }); });
for (Walk t116160(listed({Value(58.0)})); t116160.next();) { Value x_57025 = t116160.now();
(void)({ const Value t116161 = P15_57023; ({ const Value t116162[] = {glue({TX(89), x_57025, TX(7144), add(x_57025, Value(18.0)), TX(7240)}), Value(5.0), TX(129), Value(1.0)}; invoke(t116161, NM(128), SITE(75503), t116162, uint32_t(4)); }); });
}
(void)f147(P15_57023);
return undefined;
}
// back 16101
Value w8438(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57056 = c[0]; 
Value e_57057 = ({ const Value t116330[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116330, uint32_t(4)); });
(void)({ const Value t116331 = P15_57056; ({ const Value t116332[] = {e_57057, Value(0.9), TX(123), Value(0.6)}; invoke(t116331, NM(117), SITE(75553), t116332, uint32_t(4)); }); });
(void)({ const Value t116333 = P15_57056; ({ const Value t116334[] = {e_57057, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t116333, NM(127), SITE(75554), t116334, uint32_t(4)); }); });
(void)({ const Value t116335[] = {P15_57056, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_489, undefined, t116335, uint32_t(6)); });
Value m3_57058 = ({ const Value t116336[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx3_445, undefined, t116336, uint32_t(5)); });
(void)({ const Value t116337 = P15_57056; ({ const Value t116338[] = {m3_57058, TX(128)}; invoke(t116337, NM(116), SITE(75555), t116338, uint32_t(2)); }); });
(void)({ const Value t116339 = P15_57056; ({ const Value t116340[] = {m3_57058, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116339, NM(127), SITE(75556), t116340, uint32_t(4)); }); });
(void)({ const Value t116341 = P15_57056; ({ const Value t116342[] = {m3_57058, Value(0.7), TX(70), Value(0.7)}; invoke(t116341, NM(117), SITE(75557), t116342, uint32_t(4)); }); });
for (Walk t116343(listed({Value((-17.0)), Value(17.0)})); t116343.next();) { Value x_57059 = t116343.now();
{
(void)({ const Value t116344 = P15_57056; ({ const Value t116345[] = {({ const Value t116346[] = {x_57059, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116346, uint32_t(3)); }), TX(129)}; invoke(t116344, NM(116), SITE(75558), t116345, uint32_t(2)); }); });
(void)({ const Value t116347 = P15_57056; ({ const Value t116348[] = {({ const Value t116349[] = {x_57059, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116349, uint32_t(3)); }), Value(1.4), TX(70), Value(0.7)}; invoke(t116347, NM(117), SITE(75559), t116348, uint32_t(4)); }); });
(void)({ const Value t116350 = P15_57056; ({ const Value t116351[] = {({ const Value t116352[] = {x_57059, Value(140.0), Value(4.0)}; call(G.ov3_446, undefined, t116352, uint32_t(3)); }), TX(70)}; invoke(t116350, NM(116), SITE(75560), t116351, uint32_t(2)); }); });
}
}
(void)({ const Value t116353[] = {P15_57056, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_569, undefined, t116353, uint32_t(5)); });
(void)({ const Value t116354[] = {P15_57056, Value(112.0), Value(84.0)}; call(G.moontail_567, undefined, t116354, uint32_t(3)); });
(void)({ const Value t116355 = P15_57056; ({ const Value t116356[] = {TX(287), ({ const Value t116357[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx3_445, undefined, t116357, uint32_t(5)); })}; invoke(t116355, NM(133), SITE(75561), t116356, uint32_t(2)); }); });
return undefined;
}
// draw 16439
Value w8468(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57145 = c[0]; 
(void)({ const Value t116827 = P15_57145; ({ const Value t116828[] = {({ const Value t116829[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t116829, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t116827, NM(117), SITE(75721), t116828, uint32_t(4)); }); });
(void)({ const Value t116830 = P15_57145; ({ const Value t116831[] = {({ const Value t116832[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t116832, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t116830, NM(117), SITE(75722), t116831, uint32_t(4)); }); });
(void)({ const Value t116833 = P15_57145; ({ const Value t116834[] = {({ const Value t116835[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t116835, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t116833, NM(117), SITE(75723), t116834, uint32_t(4)); }); });
(void)({ const Value t116836 = P15_57145; ({ const Value t116837[] = {({ const Value t116838[] = {TX(7348)}; call(G.s_576, undefined, t116838, uint32_t(1)); }), TX(119)}; invoke(t116836, NM(129), SITE(75724), t116837, uint32_t(2)); }); });
(void)({ const Value t116839 = P15_57145; ({ const Value t116840[] = {({ const Value t116841[] = {TX(7349)}; call(G.s_576, undefined, t116841, uint32_t(1)); }), TX(152)}; invoke(t116839, NM(129), SITE(75725), t116840, uint32_t(2)); }); });
(void)({ const Value t116842 = P15_57145; ({ const Value t116843[] = {({ const Value t116844[] = {TX(7350)}; call(G.s_576, undefined, t116844, uint32_t(1)); }), TX(70)}; invoke(t116842, NM(129), SITE(75726), t116843, uint32_t(2)); }); });
(void)({ const Value t116845 = P15_57145; ({ const Value t116846[] = {({ const Value t116847[] = {TX(7351)}; call(G.s_576, undefined, t116847, uint32_t(1)); }), TX(152)}; invoke(t116845, NM(116), SITE(75727), t116846, uint32_t(2)); }); });
(void)({ const Value t116848 = P15_57145; ({ const Value t116849[] = {({ const Value t116850[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t116850, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t116848, NM(116), SITE(75728), t116849, uint32_t(2)); }); });
(void)({ const Value t116851 = P15_57145; ({ const Value t116852[] = {({ const Value t116853[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t116853, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t116851, NM(117), SITE(75729), t116852, uint32_t(4)); }); });
(void)({ const Value t116854 = P15_57145; ({ const Value t116855[] = {({ const Value t116856[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring_579, undefined, t116856, uint32_t(3)); }), Value(0.8), TX(116), Value(0.95)}; invoke(t116854, NM(117), SITE(75730), t116855, uint32_t(4)); }); });
(void)({ const Value t116857 = P15_57145; ({ const Value t116858[] = {({ const Value t116859[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring_579, undefined, t116859, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t116857, NM(127), SITE(75731), t116858, uint32_t(4)); }); });
return undefined;
}
// bonnet 17160
Value w8489(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57310 = c[0]; 
Value d_57311 = ({ const Value t118363[] = {TX(7694)}; call(G.s_576, undefined, t118363, uint32_t(1)); });
(void)({ const Value t118364 = P15_57310; ({ const Value t118365[] = {d_57311}; invoke(t118364, NM(116), SITE(76238), t118365, uint32_t(1)); }); });
(void)({ const Value t118366 = P15_57310; ({ const Value t118367[] = {d_57311, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118366, NM(127), SITE(76239), t118367, uint32_t(4)); }); });
return undefined;
}
// front 17737
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57448 = c[0]; 
(void)({ const Value t119578 = P15_57448; ({ const Value t119579[] = {({ const Value t119580[] = {TX(7910)}; call(G.m_577, undefined, t119580, uint32_t(1)); }), TX(92)}; invoke(t119578, NM(116), SITE(76671), t119579, uint32_t(2)); }); });
(void)({ const Value t119581 = P15_57448; ({ const Value t119582[] = {({ const Value t119583[] = {TX(7910)}; call(G.m_577, undefined, t119583, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t119581, NM(127), SITE(76672), t119582, uint32_t(4)); }); });
(void)({ const Value t119584 = P15_57448; ({ const Value t119585[] = {TX(7911), Value(0.4), TX(70), Value(0.5)}; invoke(t119584, NM(117), SITE(76673), t119585, uint32_t(4)); }); });
(void)({ const Value t119586 = P15_57448; ({ const Value t119587[] = {({ const Value t119588[] = {TX(7912)}; call(G.s_576, undefined, t119588, uint32_t(1)); })}; invoke(t119586, NM(129), SITE(76674), t119587, uint32_t(1)); }); });
(void)({ const Value t119589 = P15_57448; ({ const Value t119590[] = {({ const Value t119591[] = {TX(7912)}; call(G.s_576, undefined, t119591, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119589, NM(128), SITE(76675), t119590, uint32_t(4)); }); });
(void)({ const Value t119592 = P15_57448; ({ const Value t119593[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119592, NM(150), SITE(76676), t119593, uint32_t(3)); }); });
Value B14_57449 = ({ const Value t119594[] = {G.S5_589, TX(7890)}; call(G.hull_578, undefined, t119594, uint32_t(2)); });
(void)({ const Value t119595 = P15_57448; ({ const Value t119596[] = {({ const Value t119597[] = {TX(7913)}; call(G.m_577, undefined, t119597, uint32_t(1)); }), TX(70)}; invoke(t119595, NM(116), SITE(76677), t119596, uint32_t(2)); }); });
(void)({ const Value t119598 = P15_57448; ({ const Value t119599[] = {B14_57449}; invoke(t119598, NM(116), SITE(76678), t119599, uint32_t(1)); }); });
(void)({ const Value t119600[] = {P15_57448, B14_57449, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round3_581, undefined, t119600, uint32_t(6)); });
(void)({ const Value t119601 = P15_57448; ({ const Value t119602[] = {({ const Value t119603[] = {TX(7914)}; call(G.s_576, undefined, t119603, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t119601, NM(135), SITE(76679), t119602, uint32_t(4)); }); });
(void)({ const Value t119604 = P15_57448; ({ const Value t119605[] = {({ const Value t119606[] = {TX(7915)}; call(G.s_576, undefined, t119606, uint32_t(1)); })}; invoke(t119604, NM(129), SITE(76680), t119605, uint32_t(1)); }); });
(void)({ const Value t119607 = P15_57448; ({ const Value t119608[] = {({ const Value t119609[] = {TX(7915)}; call(G.s_576, undefined, t119609, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119607, NM(128), SITE(76681), t119608, uint32_t(4)); }); });
(void)({ const Value t119610 = P15_57448; ({ const Value t119611[] = {({ const Value t119612[] = {TX(7916)}; call(G.s_576, undefined, t119612, uint32_t(1)); }), TX(281)}; invoke(t119610, NM(129), SITE(76682), t119611, uint32_t(2)); }); });
Value I2_57450 = ({ const Value t119613[] = {TX(7917)}; call(G.s_576, undefined, t119613, uint32_t(1)); });
(void)({ const Value t119614 = P15_57448; ({ const Value t119615[] = {I2_57450, TX(70)}; invoke(t119614, NM(129), SITE(76683), t119615, uint32_t(2)); }); });
(void)({ const Value t119616 = P15_57448; ({ const Value t119617[] = {I2_57450, Value(0.8), TX(281), Value(0.9)}; invoke(t119616, NM(128), SITE(76684), t119617, uint32_t(4)); }); });
(void)({ const Value t119618 = P15_57448; ({ const Value t119619[] = {I2_57450, Value(0.35), TX(123), Value(0.7)}; invoke(t119618, NM(128), SITE(76685), t119619, uint32_t(4)); }); });
Value W9_57451 = ({ const Value t119620[] = {TX(7918)}; call(G.s_576, undefined, t119620, uint32_t(1)); });
(void)({ const Value t119621 = P15_57448; ({ const Value t119622[] = {W9_57451, TX(92)}; invoke(t119621, NM(129), SITE(76686), t119622, uint32_t(2)); }); });
(void)({ const Value t119623 = P15_57448; ({ const Value t119624[] = {W9_57451, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t119623, NM(135), SITE(76687), t119624, uint32_t(4)); }); });
(void)({ const Value t119625 = P15_57448; ({ const Value t119626[] = {W9_57451, Value(0.35), TX(70), Value(0.6)}; invoke(t119625, NM(128), SITE(76688), t119626, uint32_t(4)); }); });
(void)({ const Value t119627 = P15_57448; ({ const Value t119628[] = {({ const Value t119629[] = {TX(7919)}; call(G.s_576, undefined, t119629, uint32_t(1)); })}; invoke(t119627, NM(129), SITE(76689), t119628, uint32_t(1)); }); });
Value A3_57452 = ({ const Value t119630[] = {TX(7920)}; call(G.m_577, undefined, t119630, uint32_t(1)); });
(void)({ const Value t119631 = P15_57448; ({ const Value t119632[] = {A3_57452, TX(70)}; invoke(t119631, NM(116), SITE(76690), t119632, uint32_t(2)); }); });
(void)({ const Value t119633 = P15_57448; ({ const Value t119634[] = {A3_57452, Value(0.8), TX(113), Value(0.6)}; invoke(t119633, NM(117), SITE(76691), t119634, uint32_t(4)); }); });
(void)({ const Value t119635 = P15_57448; ({ const Value t119636[] = {A3_57452, Value(0.35), TX(123), Value(0.8)}; invoke(t119635, NM(117), SITE(76692), t119636, uint32_t(4)); }); });
(void)({ const Value t119637 = P15_57448; ({ const Value t119638[] = {({ const Value t119639[] = {TX(7921)}; call(G.s_576, undefined, t119639, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119637, NM(135), SITE(76693), t119638, uint32_t(4)); }); });
Value H7_57453 = ({ const Value t119640[] = {TX(7922)}; call(G.m_577, undefined, t119640, uint32_t(1)); });
(void)({ const Value t119641 = P15_57448; ({ const Value t119642[] = {({ const Value t119643[] = {TX(7923)}; call(G.m_577, undefined, t119643, uint32_t(1)); }), TX(70)}; invoke(t119641, NM(116), SITE(76694), t119642, uint32_t(2)); }); });
(void)({ const Value t119644 = P15_57448; ({ const Value t119645[] = {H7_57453, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119644, NM(116), SITE(76695), t119645, uint32_t(2)); }); });
(void)({ const Value t119646 = P15_57448; ({ const Value t119647[] = {H7_57453, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t119646, NM(127), SITE(76696), t119647, uint32_t(4)); }); });
Value V5_57454 = ({ const Value t119648[] = {TX(7924)}; call(G.m_577, undefined, t119648, uint32_t(1)); });
(void)({ const Value t119649 = P15_57448; ({ const Value t119650[] = {V5_57454, TX(70)}; invoke(t119649, NM(116), SITE(76697), t119650, uint32_t(2)); }); });
(void)({ const Value t119651 = P15_57448; ({ const Value t119652[] = {V5_57454, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t119651, NM(127), SITE(76698), t119652, uint32_t(4)); }); });
(void)({ const Value t119653 = P15_57448; ({ const Value t119654[] = {H7_57453, Value(0.4), TX(70), Value(0.7)}; invoke(t119653, NM(117), SITE(76699), t119654, uint32_t(4)); }); });
(void)({ const Value t119655 = P15_57448; ({ const Value t119656[] = {({ const Value t119657[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119657, uint32_t(5)); })}; invoke(t119655, NM(129), SITE(76700), t119656, uint32_t(1)); }); });
(void)({ const Value t119658 = P15_57448; ({ const Value t119659[] = {({ const Value t119660[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119660, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119658, NM(135), SITE(76701), t119659, uint32_t(4)); }); });
(void)({ const Value t119661 = P15_57448; ({ const Value t119662[] = {({ const Value t119663[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119663, uint32_t(5)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t119661, NM(128), SITE(76702), t119662, uint32_t(4)); }); });
(void)({ const Value t119664 = P15_57448; ({ const Value t119665[] = {TX(7925), Value(1.0), TX(281), Value(1.0)}; invoke(t119664, NM(128), SITE(76703), t119665, uint32_t(4)); }); });
for (Walk t119666(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t119666.next();) { const Value t119667 = listOf(t119666.now()); Value a2_57459 = element(t119667, 0.0); Value b_57460 = element(t119667, 1.0); Value c2_57461 = element(t119667, 2.0); Value d_57462 = element(t119667, 3.0); Value w_57463 = element(t119667, 4.0);
{
(void)({ const Value t119668 = P15_57448; ({ const Value t119669[] = {glue({TX(89), a2_57459, TX(1), b_57460, TX(69), c2_57461, TX(1), d_57462}), w_57463, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t119668, NM(128), SITE(76704), t119669, uint32_t(4)); }); });
(void)({ const Value t119670 = P15_57448; ({ const Value t119671[] = {glue({TX(89), a2_57459, TX(1), add(b_57460, Value((num(w_57463) * 0.25))), TX(69), c2_57461, TX(1), add(d_57462, Value((num(w_57463) * 0.25)))}), Value((num(w_57463) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t119670, NM(128), SITE(76705), t119671, uint32_t(4)); }); });
}
}
(void)({ const Value t119672 = P15_57448; ({ const Value t119673[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t119672, NM(150), SITE(76706), t119673, uint32_t(3)); }); });
(void)({ const Value t119674 = P15_57448; ({ const Value t119675[] = {({ const Value t119676[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119676, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t119674, NM(135), SITE(76707), t119675, uint32_t(4)); }); });
(void)({ const Value t119677 = P15_57448; ({ const Value t119678[] = {({ const Value t119679[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119679, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t119677, NM(128), SITE(76708), t119678, uint32_t(4)); }); });
Value N8_57455 = ({ const Value t119680[] = {TX(7926)}; call(G.m_577, undefined, t119680, uint32_t(1)); });
(void)({ const Value t119681 = P15_57448; ({ const Value t119682[] = {N8_57455}; invoke(t119681, NM(116), SITE(76709), t119682, uint32_t(1)); }); });
(void)({ const Value t119683 = P15_57448; ({ const Value t119684[] = {N8_57455, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.65), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t119683, NM(127), SITE(76710), t119684, uint32_t(4)); }); });
(void)({ const Value t119685 = P15_57448; ({ const Value t119686[] = {N8_57455, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.22), TX(1971), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.78), TX(1971), Value(0.05)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t119685, NM(131), SITE(76711), t119686, uint32_t(4)); }); });
(void)({ const Value t119687 = P15_57448; ({ const Value t119688[] = {N8_57455, Value(0.4), TX(123), Value(0.7)}; invoke(t119687, NM(117), SITE(76712), t119688, uint32_t(4)); }); });
(void)({ const Value t119689 = P15_57448; ({ const Value t119690[] = {({ const Value t119692 = ({ const Value t119691[] = {TX(7927)}; call(G.m_577, undefined, t119691, uint32_t(1)); }); ({ const Value t119693[] = {TX(91), TX(2)}; invoke(t119692, NM(1654), SITE(76713), t119693, uint32_t(2)); }); }), Value(0.3), TX(113), Value(0.3)}; invoke(t119689, NM(117), SITE(76714), t119690, uint32_t(4)); }); });
(void)({ const Value t119694 = P15_57448; ({ const Value t119695[] = {TX(7928), Value(0.5), TX(70), Value(0.9)}; invoke(t119694, NM(117), SITE(76715), t119695, uint32_t(4)); }); });
(void)({ const Value t119696 = P15_57448; ({ const Value t119697[] = {TX(7929), Value(0.4), TX(70), Value(0.8)}; invoke(t119696, NM(128), SITE(76716), t119697, uint32_t(4)); }); });
(void)({ const Value t119698 = P15_57448; ({ const Value t119699[] = {({ const Value t119700[] = {TX(7930)}; call(G.s_576, undefined, t119700, uint32_t(1)); }), TX(281)}; invoke(t119698, NM(129), SITE(76717), t119699, uint32_t(2)); }); });
(void)({ const Value t119701 = P15_57448; ({ const Value t119702[] = {({ const Value t119703[] = {TX(7931)}; call(G.s_576, undefined, t119703, uint32_t(1)); })}; invoke(t119701, NM(129), SITE(76718), t119702, uint32_t(1)); }); });
Value X_57456 = ({ const Value t119704[] = {TX(7932)}; call(G.m_577, undefined, t119704, uint32_t(1)); });
Value Y_57457 = ({ const Value t119705[] = {TX(7933)}; call(G.s_576, undefined, t119705, uint32_t(1)); });
(void)({ const Value t119706 = P15_57448; ({ const Value t119707[] = {Y_57457, TX(92)}; invoke(t119706, NM(129), SITE(76719), t119707, uint32_t(2)); }); });
(void)({ const Value t119708 = P15_57448; ({ const Value t119709[] = {Y_57457, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t119708, NM(135), SITE(76720), t119709, uint32_t(4)); }); });
(void)({ const Value t119710 = P15_57448; ({ const Value t119711[] = {Y_57457, Value(0.35), TX(70), Value(0.6)}; invoke(t119710, NM(128), SITE(76721), t119711, uint32_t(4)); }); });
(void)({ const Value t119712 = P15_57448; ({ const Value t119713[] = {({ const Value t119714[] = {TX(7934)}; call(G.s_576, undefined, t119714, uint32_t(1)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t119712, NM(128), SITE(76722), t119713, uint32_t(4)); }); });
(void)({ const Value t119715 = P15_57448; ({ const Value t119716[] = {X_57456, TX(92)}; invoke(t119715, NM(116), SITE(76723), t119716, uint32_t(2)); }); });
(void)({ const Value t119717 = P15_57448; ({ const Value t119718[] = {X_57456, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t119717, NM(127), SITE(76724), t119718, uint32_t(4)); }); });
(void)({ const Value t119719 = P15_57448; ({ const Value t119720[] = {X_57456, Value(0.35), TX(70), Value(0.6)}; invoke(t119719, NM(117), SITE(76725), t119720, uint32_t(4)); }); });
(void)({ const Value t119721 = P15_57448; ({ const Value t119722[] = {({ const Value t119723[] = {TX(7935)}; call(G.s_576, undefined, t119723, uint32_t(1)); }), Value(0.8), TX(120), Value(1.0)}; invoke(t119721, NM(117), SITE(76726), t119722, uint32_t(4)); }); });
Value Z7_57458 = ({ const Value t119724[] = {TX(7936)}; call(G.s_576, undefined, t119724, uint32_t(1)); });
(void)({ const Value t119725 = P15_57448; ({ const Value t119726[] = {Z7_57458}; invoke(t119725, NM(129), SITE(76727), t119726, uint32_t(1)); }); });
(void)({ const Value t119727 = P15_57448; ({ const Value t119728[] = {Z7_57458, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119727, NM(135), SITE(76728), t119728, uint32_t(4)); }); });
(void)({ const Value t119729 = P15_57448; ({ const Value t119730[] = {Z7_57458, Value(0.35), TX(123), Value(0.7)}; invoke(t119729, NM(128), SITE(76729), t119730, uint32_t(4)); }); });
return undefined;
}
// bonnet 18297
Value w8521(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57599 = c[0]; 
Value d_57600 = ({ const Value t120656[] = {TX(8112)}; call(G.s_576, undefined, t120656, uint32_t(1)); });
(void)({ const Value t120657 = P15_57599; ({ const Value t120658[] = {d_57600}; invoke(t120657, NM(116), SITE(77054), t120658, uint32_t(1)); }); });
(void)({ const Value t120659 = P15_57599; ({ const Value t120660[] = {d_57600, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120659, NM(127), SITE(77055), t120660, uint32_t(4)); }); });
(void)({ const Value t120661 = P15_57599; ({ const Value t120662[] = {({ const Value t120663[] = {TX(8113)}; call(G.s_576, undefined, t120663, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120661, NM(117), SITE(77056), t120662, uint32_t(4)); }); });
(void)({ const Value t120664 = P15_57599; ({ const Value t120665[] = {({ const Value t120666[] = {TX(8114)}; call(G.s_576, undefined, t120666, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120664, NM(117), SITE(77057), t120665, uint32_t(4)); }); });
return undefined;
}
// arc 23792
Value w8639(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_57974 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57975 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57970 = c.fn->held_()[2]; const Value B14_57972 = c.fn->held_()[3]; const Value P15_57973 = c.fn->held_()[4];  Value x_58001 = c[0]; Value y_58002 = c[1]; Value r4_58003 = c[2]; Value a3_58004 = c[3]; Value b2_58005 = c[4]; Value cc_58006 = c[5]; 
double d_58007 = (num(b2_58005) - num(a3_58004));
if (truthy(({ const Value t121588 = cc_58006; !truthy(t121588) ? t121588 : Value((d_58007 > 0.0)); }))) {
(void)(d_58007 = ({ double t121589 = d_58007; (t121589 - G.TAU6_678); }));
}
if ((!truthy(cc_58006) && (d_58007 < 0.0))) {
(void)(d_58007 = ({ double t121590 = d_58007; (t121590 + G.TAU6_678); }));
}
{ double i_58008 = 0.0;
for (; (i_58008 <= 8.0); (i_58008 = (i_58008 + 1.0))) {
(void)({ Value t121596 = ({ Value t121593 = add(x_58001, ox_57974->v); add(t121593, Value((num(r4_58003) * std::cos(num(add(a3_58004, Value((({ double t121592 = d_58007; (t121592 * i_58008); }) / 8.0)))))))); }); f8634(t121596, ({ Value t121595 = add(y_58002, oy_57975->v); add(t121595, Value((num(r4_58003) * std::sin(num(add(a3_58004, Value((({ double t121594 = d_58007; (t121594 * i_58008); }) / 8.0)))))))); }), B14_57972, P15_57973); });
} }
(void)({ const Value t121597 = p_57970; ({ const Value t121598[] = {add(x_58001, ox_57974->v), add(y_58002, oy_57975->v), r4_58003, a3_58004, b2_58005, cc_58006}; invoke(t121597, NM(275), SITE(77516), t121598, uint32_t(6)); }); });
return undefined;
}
// function 23805
Value w8640(const Call& c) { (void)c;   const Value U2_57980 = c.fn->held_()[0];  Value v_58010 = c[0]; 
return Value(({ double t121601 = ({ Value t121599 = element(v_58010, 0.0); (num(t121599) * num(element(U2_57980, 0.0))); }); (t121601 + ({ Value t121600 = element(v_58010, 1.0); (num(t121600) * num(element(U2_57980, 1.0))); })); }));
}
// front 27705
Value w8825(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58721 = c[0]; 
(void)({ const Value t126157[] = {P15_58721, glue({TX(8910)})}; call(G.draw_786, undefined, t126157, uint32_t(2)); });
{ double y_58722 = 44.0;
for (; (y_58722 < 63.0); (void)(y_58722 = (y_58722 + 2.0))) {
(void)({ const Value t126159 = P15_58721; ({ const Value t126160[] = {glue({TX(8182), Value(y_58722), TX(8911)}), Value(0.5), TX(70), Value(0.55)}; invoke(t126159, NM(128), SITE(79167), t126160, uint32_t(4)); }); });
} }
(void)({ const Value t126161 = P15_58721; ({ const Value t126162[] = {({ const Value t126163[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126163, uint32_t(3)); }), TX(116)}; invoke(t126161, NM(116), SITE(79168), t126162, uint32_t(2)); }); });
(void)({ const Value t126164 = P15_58721; ({ const Value t126165[] = {({ const Value t126166[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126166, uint32_t(3)); }), Value(0.4), TX(70), Value(0.55)}; invoke(t126164, NM(117), SITE(79169), t126165, uint32_t(4)); }); });
(void)({ const Value t126167[] = {P15_58721, Value(32.0), Value(13.0), Value(2.0)}; call(G.tyre2_788, undefined, t126167, uint32_t(4)); });
(void)({ const Value t126168 = P15_58721; ({ const Value t126169[] = {TX(8912), Value(0.6), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126168, NM(128), SITE(79170), t126169, uint32_t(4)); }); });
(void)({ const Value t126170[] = {P15_58721, glue({TX(8913)})}; call(G.draw_786, undefined, t126170, uint32_t(2)); });
(void)({ const Value t126171 = P15_58721; ({ const Value t126172[] = {({ const Value t126173[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126173, uint32_t(3)); }), TX(116)}; invoke(t126171, NM(116), SITE(79171), t126172, uint32_t(2)); }); });
(void)({ const Value t126174 = P15_58721; ({ const Value t126175[] = {({ const Value t126176[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126176, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126174, NM(127), SITE(79172), t126175, uint32_t(4)); }); });
(void)({ const Value t126177 = P15_58721; ({ const Value t126178[] = {({ const Value t126179[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126179, uint32_t(3)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t126177, NM(117), SITE(79173), t126178, uint32_t(4)); }); });
(void)({ const Value t126180 = P15_58721; ({ const Value t126181[] = {TX(117), TX(8914), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126180, NM(133), SITE(79174), t126181, uint32_t(3)); }); });
(void)({ const Value t126182 = P15_58721; ({ const Value t126183[] = {({ const Value t126184[] = {Value(0.0), Value(93.6), Value(8.6)}; call(G.ov4_741, undefined, t126184, uint32_t(3)); }), Value(85.0), Value(102.2), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126182, NM(127), SITE(79175), t126183, uint32_t(4)); }); });
for (Walk t126185(listed({Value((-5.6)), Value((-2.8)), Value(0.0), Value(2.8), Value(5.6)})); t126185.next();) { Value x_58723 = t126185.now();
(void)({ const Value t126186 = P15_58721; ({ const Value t126187[] = {glue({TX(89), x_58723, TX(1), ({ const Value t126188[] = {Value((93.6 - std::sqrt((70.0 - (num(x_58723) * num(x_58723))))))}; call(G.R2_778, undefined, t126188, uint32_t(1)); }), TX(7684), ({ const Value t126189[] = {Value((93.6 + std::sqrt((70.0 - (num(x_58723) * num(x_58723))))))}; call(G.R2_778, undefined, t126189, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126186, NM(117), SITE(79176), t126187, uint32_t(4)); }); });
}
(void)({ const Value t126190 = P15_58721; ({ const Value t126191[] = {({ const Value t126192[] = {Value(0.0), Value(62.0), Value(5.4), Value(7.0)}; call(G.ov4_741, undefined, t126192, uint32_t(4)); }), Value(55.0), Value(69.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126190, NM(127), SITE(79177), t126191, uint32_t(4)); }); });
return undefined;
}
// bonnet 28408
Value w8859(const Call& c) { (void)c;     Value P15_58874 = c[0]; 
(void)({ const Value t126851 = P15_58874; ({ const Value t126852[] = {TX(9028), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t126851, NM(127), SITE(79396), t126852, uint32_t(4)); }); });
return undefined;
}
// dash 28588
Value w8866(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58910 = c[0]; 
(void)({ const Value t127132 = P15_58910; ({ const Value t127133[] = {TX(9097), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t127132, NM(116), SITE(79516), t127133, uint32_t(2)); }); });
(void)({ const Value t127134 = P15_58910; ({ const Value t127135[] = {TX(9098), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t127134, NM(127), SITE(79517), t127135, uint32_t(4)); }); });
Value H7_58911 = TX(9099);
(void)({ const Value t127136 = P15_58910; ({ const Value t127137[] = {H7_58911, TX(70)}; invoke(t127136, NM(116), SITE(79518), t127137, uint32_t(2)); }); });
(void)({ const Value t127138 = P15_58910; ({ const Value t127139[] = {TX(9100), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t127138, NM(117), SITE(79519), t127139, uint32_t(4)); }); });
(void)({ const Value t127140[] = {P15_58910, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127140, uint32_t(5)); });
(void)({ const Value t127141 = P15_58910; ({ const Value t127142[] = {TX(9101), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t127141, NM(127), SITE(79520), t127142, uint32_t(4)); }); });
(void)({ const Value t127143[] = {P15_58910, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127143, uint32_t(6)); });
(void)({ const Value t127144[] = {P15_58910, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127144, uint32_t(6)); });
(void)({ const Value t127145 = P15_58910; ({ const Value t127146[] = {({ const Value t127147[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127147, uint32_t(5)); }), TX(70)}; invoke(t127145, NM(116), SITE(79521), t127146, uint32_t(2)); }); });
(void)({ const Value t127148 = P15_58910; ({ const Value t127149[] = {({ const Value t127150[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127150, uint32_t(5)); }), TX(70)}; invoke(t127148, NM(116), SITE(79522), t127149, uint32_t(2)); }); });
(void)({ const Value t127151 = P15_58910; ({ const Value t127152[] = {({ const Value t127153[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t127153, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t127151, NM(116), SITE(79523), t127152, uint32_t(2)); }); });
for (Walk t127154(listed({Value(30.0), Value(37.2), Value(44.4)})); t127154.next();) { Value x_58912 = t127154.now();
{
(void)({ const Value t127155 = P15_58910; ({ const Value t127156[] = {({ const Value t127157[] = {x_58912, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127157, uint32_t(3)); }), TX(70)}; invoke(t127155, NM(116), SITE(79524), t127156, uint32_t(2)); }); });
(void)({ const Value t127158 = P15_58910; ({ const Value t127159[] = {({ const Value t127160[] = {x_58912, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127160, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t127158, NM(117), SITE(79525), t127159, uint32_t(4)); }); });
(void)({ const Value t127161 = P15_58910; ({ const Value t127162[] = {glue({TX(89), x_58912, TX(9102)}), Value(0.5), TX(152), Value(0.9)}; invoke(t127161, NM(117), SITE(79526), t127162, uint32_t(4)); }); });
}
}
(void)({ const Value t127163 = P15_58910; ({ const Value t127164[] = {TX(9103), Value(0.5), TX(70), Value(0.6)}; invoke(t127163, NM(117), SITE(79527), t127164, uint32_t(4)); }); });
(void)({ const Value t127165 = P15_58910; ({ const Value t127166[] = {TX(9104), Value(0.6), TX(70), Value(0.7)}; invoke(t127165, NM(117), SITE(79528), t127166, uint32_t(4)); }); });
(void)({ const Value t127167[] = {P15_58910, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127167, uint32_t(5)); });
(void)({ const Value t127168[] = {P15_58910, Value(50.0), Value(21.0)}; call(G.mirror_811, undefined, t127168, uint32_t(3)); });
return undefined;
}
// function 29764
Value w8913(const Call& c) { (void)c;     Value n3_59188 = c[0]; 
return Value(num(({ const Value t129131 = n3_59188; ({ const Value t129132[] = {Value(2.0)}; invoke(t129131, NM(437), SITE(80314), t129132, uint32_t(1)); }); })));
}
// bonnet 30725
Value w8964(const Call& c) { (void)c;     Value P15_59438 = c[0]; 
Value m3_59439 = TX(9862); Value a2_59440 = TX(9863); Value b_59441 = TX(9864);
(void)({ const Value t130847 = P15_59438; ({ const Value t130848[] = {m3_59439, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.8), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130847, NM(127), SITE(80972), t130848, uint32_t(4)); }); });
{ double i_59442 = 0.0;
for (; (i_59442 < 4.0); (i_59442 = (i_59442 + 1.0))) {
(void)({ const Value t130850 = P15_59438; ({ const Value t130851[] = {glue({TX(89), Value((2.0 - (i_59442 * 2.0))), TX(1), Value(((-22.4) - (i_59442 * 1.1))), TX(69), Value((54.0 + (i_59442 * 2.0))), TX(1), Value(((-22.4) - (i_59442 * 1.1)))}), Value(0.35), TX(1971), Value(0.7)}; invoke(t130850, NM(117), SITE(80973), t130851, uint32_t(4)); }); });
} }
for (Walk t130852(listed({a2_59440, b_59441})); t130852.next();) { Value d_59443 = t130852.now();
{
(void)({ const Value t130853 = P15_59438; ({ const Value t130854[] = {d_59443, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130853, NM(127), SITE(80974), t130854, uint32_t(4)); }); });
(void)({ const Value t130855 = P15_59438; ({ const Value t130856[] = {d_59443, Value(0.4), TX(123), Value(0.5)}; invoke(t130855, NM(117), SITE(80975), t130856, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 31456
Value w8989(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59610 = c[0]; 
(void)({ const Value t132076[] = {P15_59610, TX(10109), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t132076, uint32_t(5)); });
(void)({ const Value t132077 = P15_59610; ({ const Value t132078[] = {TX(10110), Value(0.4), TX(70), Value(0.6)}; invoke(t132077, NM(117), SITE(81458), t132078, uint32_t(4)); }); });
(void)({ const Value t132079 = P15_59610; ({ const Value t132080[] = {({ const Value t132081[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t132081, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t132079, NM(116), SITE(81459), t132080, uint32_t(2)); }); });
(void)({ const Value t132082 = P15_59610; ({ const Value t132083[] = {({ const Value t132084[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t132084, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132082, NM(127), SITE(81460), t132083, uint32_t(4)); }); });
(void)({ const Value t132085 = P15_59610; ({ const Value t132086[] = {({ const Value t132087[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_838, undefined, t132087, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t132085, NM(116), SITE(81461), t132086, uint32_t(2)); }); });
(void)({ const Value t132088 = P15_59610; ({ const Value t132089[] = {({ const Value t132090[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t132090, uint32_t(3)); }), TX(70)}; invoke(t132088, NM(116), SITE(81462), t132089, uint32_t(2)); }); });
(void)({ const Value t132091 = P15_59610; ({ const Value t132092[] = {({ const Value t132093[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t132093, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t132091, NM(117), SITE(81463), t132092, uint32_t(4)); }); });
for (Walk t132094(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t132094.next();) { Value y_59614 = t132094.now();
(void)({ const Value t132095 = P15_59610; ({ const Value t132096[] = {glue({TX(10111), y_59614, TX(10112), y_59614}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t132095, NM(117), SITE(81464), t132096, uint32_t(4)); }); });
}
Value c2_59611 = TX(10113);
(void)({ const Value t132097 = P15_59610; ({ const Value t132098[] = {c2_59611, TX(70)}; invoke(t132097, NM(116), SITE(81465), t132098, uint32_t(2)); }); });
(void)({ const Value t132099 = P15_59610; ({ const Value t132100[] = {c2_59611, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t132099, NM(117), SITE(81466), t132100, uint32_t(4)); }); });
(void)({ const Value t132101 = P15_59610; ({ const Value t132102[] = {c2_59611, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t132101, NM(116), SITE(81467), t132102, uint32_t(2)); }); });
(void)({ const Value t132103 = P15_59610; ({ const Value t132104[] = {c2_59611, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t132103, NM(127), SITE(81468), t132104, uint32_t(4)); }); });
(void)({ const Value t132105 = P15_59610; ({ const Value t132106[] = {c2_59611, Value(0.4), TX(70), Value(0.7)}; invoke(t132105, NM(117), SITE(81469), t132106, uint32_t(4)); }); });
for (Walk t132107(listed({Value((-10.6)), Value(10.6)})); t132107.next();) { Value x_59615 = t132107.now();
(void)({ const Value t132108 = P15_59610; ({ const Value t132109[] = {({ const Value t132110[] = {x_59615, Value((-23.4)), Value(0.8)}; call(G.el_838, undefined, t132110, uint32_t(3)); }), TX(70)}; invoke(t132108, NM(116), SITE(81470), t132109, uint32_t(2)); }); });
}
Value m3_59612 = TX(10114);
(void)({ const Value t132111 = P15_59610; ({ const Value t132112[] = {m3_59612, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t132111, NM(116), SITE(81471), t132112, uint32_t(2)); }); });
(void)({ const Value t132113 = P15_59610; ({ const Value t132114[] = {m3_59612, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132113, NM(127), SITE(81472), t132114, uint32_t(4)); }); });
(void)({ const Value t132115 = P15_59610; ({ const Value t132116[] = {m3_59612, Value(0.45), TX(70), Value(0.7)}; invoke(t132115, NM(117), SITE(81473), t132116, uint32_t(4)); }); });
for (Walk t132117(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t132117.next();) { const Value t132118 = listOf(t132117.now()); Value x_59616 = element(t132118, 0.0); Value y_59617 = element(t132118, 1.0);
{
(void)({ const Value t132119 = P15_59610; ({ const Value t132120[] = {({ const Value t132121[] = {x_59616, y_59617, Value(4.3)}; call(G.el_838, undefined, t132121, uint32_t(3)); }), TX(70)}; invoke(t132119, NM(116), SITE(81474), t132120, uint32_t(2)); }); });
(void)({ const Value t132122 = P15_59610; ({ const Value t132123[] = {({ const Value t132124[] = {x_59616, y_59617, Value(3.8)}; call(G.el_838, undefined, t132124, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t132122, NM(116), SITE(81475), t132123, uint32_t(2)); }); });
(void)({ const Value t132125 = P15_59610; ({ const Value t132126[] = {({ const Value t132127[] = {x_59616, y_59617, Value(3.0)}; call(G.el_838, undefined, t132127, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t132125, NM(116), SITE(81476), t132126, uint32_t(2)); }); });
}
}
Value l_59613 = TX(10115);
(void)({ const Value t132128 = P15_59610; ({ const Value t132129[] = {l_59613, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t132128, NM(116), SITE(81477), t132129, uint32_t(2)); }); });
(void)({ const Value t132130 = P15_59610; ({ const Value t132131[] = {l_59613, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132130, NM(127), SITE(81478), t132131, uint32_t(4)); }); });
(void)({ const Value t132132 = P15_59610; ({ const Value t132133[] = {l_59613, Value(0.5), TX(70), Value(0.85)}; invoke(t132132, NM(117), SITE(81479), t132133, uint32_t(4)); }); });
(void)({ const Value t132134 = P15_59610; ({ const Value t132135[] = {({ const Value t132136[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_837, undefined, t132136, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t132134, NM(116), SITE(81480), t132135, uint32_t(2)); }); });
(void)({ const Value t132137 = P15_59610; ({ const Value t132138[] = {({ const Value t132139[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_837, undefined, t132139, uint32_t(5)); }), TX(70)}; invoke(t132137, NM(116), SITE(81481), t132138, uint32_t(2)); }); });
(void)({ const Value t132140[] = {P15_59610, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132140, uint32_t(7)); });
(void)({ const Value t132141[] = {P15_59610, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132141, uint32_t(7)); });
(void)({ const Value t132142[] = {P15_59610, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror2_850, undefined, t132142, uint32_t(5)); });
return undefined;
}
// rear 32268
Value w9028(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59874 = c[0]; 
Value D11_59875 = ({ const Value t133417[] = {G.B39_877}; call(G.sym_803, undefined, t133417, uint32_t(1)); });
(void)({ const Value t133418 = P15_59874; ({ const Value t133419[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t133418, NM(150), SITE(81984), t133419, uint32_t(3)); }); });
(void)({ const Value t133420[] = {P15_59874, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t133420, uint32_t(4)); });
(void)({ const Value t133421 = P15_59874; ({ const Value t133422[] = {D11_59875}; invoke(t133421, NM(116), SITE(81985), t133422, uint32_t(1)); }); });
(void)({ const Value t133423[] = {P15_59874, D11_59875, Value(88.5), Value(25.0), Value(141.5)}; call(G.round6_807, undefined, t133423, uint32_t(5)); });
(void)({ const Value t133424[] = {P15_59874, D11_59875, Value(52.0), Value(60.0), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t133424, uint32_t(7)); });
(void)({ const Value t133425[] = {P15_59874, D11_59875, Value(32.0), Value(38.0), Value(43.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t133425, uint32_t(7)); });
Value W9_59876 = TX(10368);
(void)({ const Value t133426[] = {P15_59874, W9_59876, TX(10369), Value(106.0), Value(134.0)}; call(G.pane3_810, undefined, t133426, uint32_t(5)); });
{ double y_59881 = 109.0;
for (; (y_59881 < 133.0); (void)(y_59881 = (y_59881 + 2.0))) {
(void)({ const Value t133428 = P15_59874; ({ const Value t133429[] = {glue({TX(89), Value((-(56.4 - ((y_59881 - 109.0) * 0.37)))), TX(1), Value(y_59881), TX(125), Value((y_59881 - 1.4)), TX(67), Value((56.4 - ((y_59881 - 109.0) * 0.37))), TX(1), Value(y_59881)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t133428, NM(117), SITE(81986), t133429, uint32_t(4)); }); });
} }
(void)({ const Value t133430 = P15_59874; ({ const Value t133431[] = {TX(10370), Value(0.4), TX(123), Value(0.35)}; invoke(t133430, NM(128), SITE(81987), t133431, uint32_t(4)); }); });
(void)({ const Value t133432 = P15_59874; ({ const Value t133433[] = {TX(10371), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133432, NM(127), SITE(81988), t133433, uint32_t(4)); }); });
Value K2_59877 = TX(10372);
(void)({ const Value t133434 = P15_59874; ({ const Value t133435[] = {TX(10373), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t133434, NM(127), SITE(81989), t133435, uint32_t(4)); }); });
(void)({ const Value t133436 = P15_59874; ({ const Value t133437[] = {TX(10374), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(1971), Value(0.34)})})}; invoke(t133436, NM(127), SITE(81990), t133437, uint32_t(4)); }); });
(void)({ const Value t133438 = P15_59874; ({ const Value t133439[] = {K2_59877, Value(0.55), TX(123), Value(0.85)}; invoke(t133438, NM(128), SITE(81991), t133439, uint32_t(4)); }); });
(void)({ const Value t133440 = P15_59874; ({ const Value t133441[] = {TX(10375), Value(0.35), TX(123), Value(0.4)}; invoke(t133440, NM(117), SITE(81992), t133441, uint32_t(4)); }); });
(void)({ const Value t133442 = P15_59874; ({ const Value t133443[] = {({ const Value t133444[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_805, undefined, t133444, uint32_t(3)); }), TX(281)}; invoke(t133442, NM(116), SITE(81993), t133443, uint32_t(2)); }); });
(void)({ const Value t133445 = P15_59874; ({ const Value t133446[] = {({ const Value t133447[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_805, undefined, t133447, uint32_t(3)); }), TX(152)}; invoke(t133445, NM(116), SITE(81994), t133446, uint32_t(2)); }); });
(void)({ const Value t133448 = P15_59874; ({ const Value t133449[] = {({ const Value t133450[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t133450, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t133448, NM(116), SITE(81995), t133449, uint32_t(3)); }); });
Value L5_59878 = TX(10376);
(void)({ const Value t133451 = P15_59874; ({ const Value t133452[] = {L5_59878, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t133451, NM(129), SITE(81996), t133452, uint32_t(2)); }); });
(void)({ const Value t133453 = P15_59874; ({ const Value t133454[] = {TX(60), TX(10377), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133453, NM(133), SITE(81997), t133454, uint32_t(3)); }); });
(void)({ const Value t133455 = P15_59874; ({ const Value t133456[] = {TX(143), TX(10378), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t133455, NM(133), SITE(81998), t133456, uint32_t(3)); }); });
(void)({ const Value t133457 = P15_59874; ({ const Value t133458[] = {TX(144), TX(10379), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t133457, NM(133), SITE(81999), t133458, uint32_t(3)); }); });
{ double y_59882 = 75.0;
for (; (y_59882 < 84.0); (void)(y_59882 = (y_59882 + 1.4))) {
(void)({ const Value t133460 = P15_59874; ({ const Value t133461[] = {glue({TX(89), Value((47.0 + ((y_59882 - 73.0) * 0.4))), TX(1), Value(y_59882), TX(10380), Value((y_59882 + 1.0))}), Value(0.2), TX(70), Value(0.35)}; invoke(t133460, NM(128), SITE(82000), t133461, uint32_t(4)); }); });
} }
(void)({ const Value t133462 = P15_59874; ({ const Value t133463[] = {L5_59878, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t133462, NM(135), SITE(82001), t133463, uint32_t(4)); }); });
(void)({ const Value t133464 = P15_59874; ({ const Value t133465[] = {L5_59878, Value(0.5), TX(123), Value(0.85)}; invoke(t133464, NM(128), SITE(82002), t133465, uint32_t(4)); }); });
(void)({ const Value t133466 = P15_59874; ({ const Value t133467[] = {TX(60), TX(10381), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133466, NM(133), SITE(82003), t133467, uint32_t(3)); }); });
(void)({ const Value t133468 = P15_59874; ({ const Value t133469[] = {TX(10382), Value(0.5), TX(123), Value(0.85)}; invoke(t133468, NM(128), SITE(82004), t133469, uint32_t(4)); }); });
(void)({ const Value t133470 = P15_59874; ({ const Value t133471[] = {TX(10383), Value(0.5), TX(123), Value(0.7)}; invoke(t133470, NM(128), SITE(82005), t133471, uint32_t(4)); }); });
(void)({ const Value t133472 = P15_59874; ({ const Value t133473[] = {TX(10384), Value(0.4), TX(123), Value(0.5)}; invoke(t133472, NM(128), SITE(82006), t133473, uint32_t(4)); }); });
(void)({ const Value t133474 = P15_59874; ({ const Value t133475[] = {TX(10385), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133474, NM(135), SITE(82007), t133475, uint32_t(4)); }); });
Value N8_59879 = TX(10386);
(void)({ const Value t133476 = P15_59874; ({ const Value t133477[] = {N8_59879, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(113), Value(0.24)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t133476, NM(127), SITE(82008), t133477, uint32_t(4)); }); });
(void)({ const Value t133478 = P15_59874; ({ const Value t133479[] = {TX(10387), Value(0.4), TX(123), Value(0.6)}; invoke(t133478, NM(117), SITE(82009), t133479, uint32_t(4)); }); });
(void)({ const Value t133480 = P15_59874; ({ const Value t133481[] = {({ const Value t133482[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box5_806, undefined, t133482, uint32_t(5)); }), TX(70)}; invoke(t133480, NM(116), SITE(82010), t133481, uint32_t(2)); }); });
for (Walk t133483(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t133483.next();) { Value x_59883 = t133483.now();
(void)({ const Value t133484 = P15_59874; ({ const Value t133485[] = {({ const Value t133486[] = {x_59883, Value(44.6), Value(1.0), Value(1.9)}; call(G.box5_806, undefined, t133486, uint32_t(4)); }), TX(281)}; invoke(t133484, NM(116), SITE(82011), t133485, uint32_t(2)); }); });
}
(void)({ const Value t133487 = P15_59874; ({ const Value t133488[] = {TX(10388), Value(0.35), TX(123), Value(0.45)}; invoke(t133487, NM(117), SITE(82012), t133488, uint32_t(4)); }); });
(void)({ const Value t133489 = P15_59874; ({ const Value t133490[] = {TX(10389), Value(0.4), TX(123), Value(0.45)}; invoke(t133489, NM(128), SITE(82013), t133490, uint32_t(4)); }); });
(void)({ const Value t133491 = P15_59874; ({ const Value t133492[] = {TX(10390), Value(0.5), TX(1971), Value(0.8)}; invoke(t133491, NM(117), SITE(82014), t133492, uint32_t(4)); }); });
(void)({ const Value t133493 = P15_59874; ({ const Value t133494[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t133493, NM(136), SITE(82015), t133494, uint32_t(4)); }); });
(void)({ const Value t133495 = P15_59874; ({ const Value t133496[] = {TX(10391), TX(70)}; invoke(t133495, NM(116), SITE(82016), t133496, uint32_t(2)); }); });
(void)({ const Value t133497 = P15_59874; ({ const Value t133498[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t133497, NM(153), SITE(82017), t133498, uint32_t(5)); }); });
Value G22_59880 = TX(10392);
(void)({ const Value t133499 = P15_59874; ({ const Value t133500[] = {({ const Value t133501[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box5_806, undefined, t133501, uint32_t(4)); }), TX(281)}; invoke(t133499, NM(116), SITE(82018), t133500, uint32_t(2)); }); });
(void)({ const Value t133502 = P15_59874; ({ const Value t133503[] = {G22_59880}; invoke(t133502, NM(116), SITE(82019), t133503, uint32_t(1)); }); });
(void)({ const Value t133504 = P15_59874; ({ const Value t133505[] = {G22_59880, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t133504, NM(127), SITE(82020), t133505, uint32_t(4)); }); });
(void)({ const Value t133506 = P15_59874; ({ const Value t133507[] = {G22_59880, Value(0.4), TX(123), Value(0.65)}; invoke(t133506, NM(117), SITE(82021), t133507, uint32_t(4)); }); });
(void)({ const Value t133508 = P15_59874; ({ const Value t133509[] = {TX(287), TX(10393)}; invoke(t133508, NM(133), SITE(82022), t133509, uint32_t(2)); }); });
if (!truthy(get(get(P15_59874, NM(171), SITE(82023)), NM(1185), SITE(82024)))) {
{
Value U2_59884 = TX(10394); Value T6_59885 = TX(10395);
(void)({ const Value t133510 = P15_59874; ({ const Value t133511[] = {T6_59885}; invoke(t133510, NM(116), SITE(82025), t133511, uint32_t(1)); }); });
(void)({ const Value t133512 = P15_59874; ({ const Value t133513[] = {T6_59885, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t133512, NM(127), SITE(82026), t133513, uint32_t(4)); }); });
(void)({ const Value t133514 = P15_59874; ({ const Value t133515[] = {T6_59885, Value(0.35), TX(123), Value(0.6)}; invoke(t133514, NM(117), SITE(82027), t133515, uint32_t(4)); }); });
(void)({ const Value t133516 = P15_59874; ({ const Value t133517[] = {U2_59884}; invoke(t133516, NM(129), SITE(82028), t133517, uint32_t(1)); }); });
(void)({ const Value t133518 = P15_59874; ({ const Value t133519[] = {U2_59884, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t133518, NM(135), SITE(82029), t133519, uint32_t(4)); }); });
(void)({ const Value t133520 = P15_59874; ({ const Value t133521[] = {TX(10396), Value(0.3), TX(123), Value(0.35)}; invoke(t133520, NM(128), SITE(82030), t133521, uint32_t(4)); }); });
(void)({ const Value t133522 = P15_59874; ({ const Value t133523[] = {U2_59884, Value(0.4), TX(123), Value(0.65)}; invoke(t133522, NM(128), SITE(82031), t133523, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 32422
Value w9031(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59903 = c[0]; 
(void)({ const Value t133684 = P15_59903; ({ const Value t133685[] = {TX(10444), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t133684, NM(116), SITE(82099), t133685, uint32_t(2)); }); });
(void)({ const Value t133686 = P15_59903; ({ const Value t133687[] = {TX(10445), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(70), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t133686, NM(127), SITE(82100), t133687, uint32_t(4)); }); });
Value H7_59904 = TX(10446);
(void)({ const Value t133688 = P15_59903; ({ const Value t133689[] = {H7_59904, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t133688, NM(116), SITE(82101), t133689, uint32_t(2)); }); });
(void)({ const Value t133690 = P15_59903; ({ const Value t133691[] = {TX(10447), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t133690, NM(117), SITE(82102), t133691, uint32_t(4)); }); });
Value Z7_59905 = TX(10448);
(void)({ const Value t133692 = P15_59903; ({ const Value t133693[] = {Z7_59905, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t133692, NM(127), SITE(82103), t133693, uint32_t(4)); }); });
(void)({ const Value t133694 = P15_59903; ({ const Value t133695[] = {Z7_59905, Value(0.3), TX(70), Value(0.7)}; invoke(t133694, NM(117), SITE(82104), t133695, uint32_t(4)); }); });
(void)({ const Value t133696 = P15_59903; ({ const Value t133697[] = {TX(10449), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t133696, NM(116), SITE(82105), t133697, uint32_t(2)); }); });
for (Walk t133698(listed({Value((-6.2)), Value(7.6)})); t133698.next();) { Value x_59908 = t133698.now();
(void)({ const Value t133699 = P15_59903; ({ const Value t133700[] = {glue({TX(89), Value((num(x_59908) - 1.2)), TX(10450)}), TX(70), Value(0.85)}; invoke(t133699, NM(116), SITE(82106), t133700, uint32_t(3)); }); });
}
Value M7_59906 = TX(10451);
(void)({ const Value t133701 = P15_59903; ({ const Value t133702[] = {M7_59906, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t133701, NM(127), SITE(82107), t133702, uint32_t(4)); }); });
(void)({ const Value t133703 = P15_59903; ({ const Value t133704[] = {M7_59906, Value(0.4), TX(70), Value(0.7)}; invoke(t133703, NM(117), SITE(82108), t133704, uint32_t(4)); }); });
for (Walk t133705(listed({Value(35.6), Value(48.4)})); t133705.next();) { Value x_59909 = t133705.now();
{
(void)({ const Value t133706 = P15_59903; ({ const Value t133707[] = {({ const Value t133708[] = {x_59909, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box5_806, undefined, t133708, uint32_t(5)); }), TX(70)}; invoke(t133706, NM(116), SITE(82109), t133707, uint32_t(2)); }); });
{ double k_59910 = 0.0;
for (; (k_59910 < 5.0); (k_59910 = (k_59910 + 1.0))) {
(void)({ const Value t133710 = P15_59903; ({ const Value t133711[] = {glue({TX(89), Value((num(x_59909) - 5.2)), TX(1), Value(((-27.0) + (k_59910 * 1.2))), TX(69), add(x_59909, Value(5.2)), TX(1), Value(((-27.0) + (k_59910 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t133710, NM(117), SITE(82110), t133711, uint32_t(4)); }); });
} }
(void)({ const Value t133712 = P15_59903; ({ const Value t133713[] = {glue({TX(89), x_59909, TX(10452), x_59909, TX(10453)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t133712, NM(117), SITE(82111), t133713, uint32_t(4)); }); });
}
}
(void)({ const Value t133714 = P15_59903; ({ const Value t133715[] = {({ const Value t133716[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t133716, uint32_t(5)); }), TX(70)}; invoke(t133714, NM(116), SITE(82112), t133715, uint32_t(2)); }); });
(void)({ const Value t133717 = P15_59903; ({ const Value t133718[] = {({ const Value t133719[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t133719, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t133717, NM(116), SITE(82113), t133718, uint32_t(2)); }); });
(void)({ const Value t133720 = P15_59903; ({ const Value t133721[] = {({ const Value t133722[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_805, undefined, t133722, uint32_t(3)); }), TX(70)}; invoke(t133720, NM(116), SITE(82114), t133721, uint32_t(2)); }); });
(void)({ const Value t133723 = P15_59903; ({ const Value t133724[] = {TX(10454), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t133723, NM(116), SITE(82115), t133724, uint32_t(3)); }); });
(void)({ const Value t133725 = P15_59903; ({ const Value t133726[] = {({ const Value t133727[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box5_806, undefined, t133727, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t133725, NM(116), SITE(82116), t133726, uint32_t(2)); }); });
for (Walk t133728(listed({Value(35.4), Value(42.4), Value(49.4)})); t133728.next();) { Value x_59911 = t133728.now();
{
(void)({ const Value t133729 = P15_59903; ({ const Value t133730[] = {({ const Value t133731[] = {x_59911, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t133731, uint32_t(3)); }), TX(70)}; invoke(t133729, NM(116), SITE(82117), t133730, uint32_t(2)); }); });
(void)({ const Value t133732 = P15_59903; ({ const Value t133733[] = {({ const Value t133734[] = {x_59911, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t133734, uint32_t(3)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t133732, NM(117), SITE(82118), t133733, uint32_t(4)); }); });
(void)({ const Value t133735 = P15_59903; ({ const Value t133736[] = {glue({TX(89), x_59911, TX(10455)}), Value(0.5), TX(152), Value(0.9)}; invoke(t133735, NM(117), SITE(82119), t133736, uint32_t(4)); }); });
}
}
(void)({ const Value t133737 = P15_59903; ({ const Value t133738[] = {({ const Value t133739[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t133739, uint32_t(5)); }), TX(70)}; invoke(t133737, NM(116), SITE(82120), t133738, uint32_t(2)); }); });
(void)({ const Value t133740 = P15_59903; ({ const Value t133741[] = {({ const Value t133742[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t133742, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t133740, NM(117), SITE(82121), t133741, uint32_t(4)); }); });
for (Walk t133743(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t133743.next();) { const Value t133744 = listOf(t133743.now()); Value x_59912 = element(t133744, 0.0); Value w_59913 = element(t133744, 1.0);
{
(void)({ const Value t133745 = P15_59903; ({ const Value t133746[] = {({ const Value t133747[] = {x_59912, Value((-31.0)), add(w_59913, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box5_806, undefined, t133747, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t133745, NM(116), SITE(82122), t133746, uint32_t(2)); }); });
for (Walk t133748(listed({Value((-27.4)), Value((-34.4))})); t133748.next();) { Value y_59914 = t133748.now();
{
(void)({ const Value t133749 = P15_59903; ({ const Value t133750[] = {({ const Value t133751[] = {x_59912, y_59914, w_59913, Value(6.0), Value(0.8)}; call(G.box5_806, undefined, t133751, uint32_t(5)); }), TX(70)}; invoke(t133749, NM(116), SITE(82123), t133750, uint32_t(2)); }); });
{ double k_59915 = 0.0;
for (; (k_59915 < 4.0); (k_59915 = (k_59915 + 1.0))) {
(void)({ const Value t133753 = P15_59903; ({ const Value t133754[] = {glue({TX(89), Value(((num(x_59912) - (num(w_59913) / 2.0)) + 0.6)), TX(1), Value(({ double t133755 = (num(y_59914) - 2.0); (t133755 + (k_59915 * 1.3)); })), TX(69), Value((num(add(x_59912, Value((num(w_59913) / 2.0)))) - 0.6)), TX(1), Value(({ double t133756 = (num(y_59914) - 2.0); (t133756 + (k_59915 * 1.3)); }))}), Value(0.4), TX(129), Value(0.8)}; invoke(t133753, NM(117), SITE(82124), t133754, uint32_t(4)); }); });
} }
}
}
}
}
Value G22_59907 = TX(10456);
(void)({ const Value t133757 = P15_59903; ({ const Value t133758[] = {G22_59907, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t133757, NM(127), SITE(82125), t133758, uint32_t(4)); }); });
(void)({ const Value t133759 = P15_59903; ({ const Value t133760[] = {G22_59907, Value(0.45), TX(70), Value(0.85)}; invoke(t133759, NM(117), SITE(82126), t133760, uint32_t(4)); }); });
(void)({ const Value t133761 = P15_59903; ({ const Value t133762[] = {TX(10457), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t133761, NM(117), SITE(82127), t133762, uint32_t(4)); }); });
(void)({ const Value t133763[] = {P15_59903, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror_811, undefined, t133763, uint32_t(5)); });
return undefined;
}
// draw 32915
Value w9046(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60055 = c[0]; 
(void)({ const Value t134542 = P15_60055; ({ const Value t134543[] = {({ const Value t134544[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_805, undefined, t134544, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t134542, NM(117), SITE(82432), t134543, uint32_t(4)); }); });
(void)({ const Value t134545 = P15_60055; ({ const Value t134546[] = {({ const Value t134547[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t134547, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t134545, NM(117), SITE(82433), t134546, uint32_t(4)); }); });
(void)({ const Value t134548 = P15_60055; ({ const Value t134549[] = {({ const Value t134550[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_805, undefined, t134550, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t134548, NM(117), SITE(82434), t134549, uint32_t(4)); }); });
{ double i_60056 = 0.0;
for (; (i_60056 < 52.0); (i_60056 = (i_60056 + 1.0))) {
{
double a2_60057 = (i_60056 * 0.1208);
(void)({ const Value t134552 = P15_60055; ({ const Value t134553[] = {glue({TX(89), ({ const Value t134554 = Value((14.9 * std::cos(a2_60057))); ({ const Value t134555[] = {Value(2.0)}; invoke(t134554, NM(437), SITE(82435), t134555, uint32_t(1)); }); }), TX(1), ({ const Value t134556 = Value((14.9 * std::sin(a2_60057))); ({ const Value t134557[] = {Value(2.0)}; invoke(t134556, NM(437), SITE(82436), t134557, uint32_t(1)); }); }), TX(69), ({ const Value t134558 = Value((15.5 * std::cos(a2_60057))); ({ const Value t134559[] = {Value(2.0)}; invoke(t134558, NM(437), SITE(82437), t134559, uint32_t(1)); }); }), TX(1), ({ const Value t134560 = Value((15.5 * std::sin(a2_60057))); ({ const Value t134561[] = {Value(2.0)}; invoke(t134560, NM(437), SITE(82438), t134561, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t134552, NM(117), SITE(82439), t134553, uint32_t(4)); }); });
}
} }
for (Walk t134562(listed({Value(4.0), Value(176.0), Value(270.0)})); t134562.next();) { Value a2_60058 = t134562.now();
{
double c2_60059 = std::cos(((num(a2_60058) * M_PI) / 180.0)); double s2_60060 = std::sin(((num(a2_60058) * M_PI) / 180.0)); Value S44_60062 = glue({TX(89), f9047(4.0, 3.4, c2_60059, s2_60060), TX(69), f9047(10.0, 2.3, c2_60059, s2_60060), TX(69), f9047(15.0, 2.8, c2_60059, s2_60060), TX(69), f9047(15.0, (-2.8), c2_60059, s2_60060), TX(69), f9047(10.0, (-2.3), c2_60059, s2_60060), TX(69), f9047(4.0, (-3.4), c2_60059, s2_60060), TX(91)});
(void)({ const Value t134563 = P15_60055; ({ const Value t134564[] = {S44_60062, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t134563, NM(116), SITE(82440), t134564, uint32_t(2)); }); });
(void)({ const Value t134565 = P15_60055; ({ const Value t134566[] = {S44_60062, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t134565, NM(117), SITE(82441), t134566, uint32_t(4)); }); });
(void)({ const Value t134567 = P15_60055; ({ const Value t134568[] = {glue({TX(89), f9047(8.0, 1.0, c2_60059, s2_60060), TX(69), f9047(13.4, 1.3, c2_60059, s2_60060), TX(69), f9047(13.4, (-1.3), c2_60059, s2_60060), TX(69), f9047(8.0, (-1.0), c2_60059, s2_60060), TX(91)}), TX(70)}; invoke(t134567, NM(116), SITE(82442), t134568, uint32_t(2)); }); });
}
}
(void)({ const Value t134569 = P15_60055; ({ const Value t134570[] = {({ const Value t134571[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134571, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134569, NM(116), SITE(82443), t134570, uint32_t(2)); }); });
(void)({ const Value t134572 = P15_60055; ({ const Value t134573[] = {({ const Value t134574[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134574, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t134572, NM(127), SITE(82444), t134573, uint32_t(4)); }); });
(void)({ const Value t134575 = P15_60055; ({ const Value t134576[] = {({ const Value t134577[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134577, uint32_t(3)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t134575, NM(117), SITE(82445), t134576, uint32_t(4)); }); });
(void)({ const Value t134578 = P15_60055; ({ const Value t134579[] = {({ const Value t134580[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134580, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t134578, NM(116), SITE(82446), t134579, uint32_t(2)); }); });
(void)({ const Value t134581 = P15_60055; ({ const Value t134582[] = {({ const Value t134583[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134583, uint32_t(5)); }), Value(0.2), TX(152), Value(0.7)}; invoke(t134581, NM(117), SITE(82447), t134582, uint32_t(4)); }); });
return undefined;
}
// draw 35224
Value w9155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60724 = c[0]; Value L5_60725 = c[1]; Value X_60726 = c[2]; 
const Value t138897 = listOf(({ const Value t138896[] = {P15_60724, L5_60725, X_60726, made(SHAPE(1485), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain_938, undefined, t138896, uint32_t(4)); })); Value x_60727 = element(t138897, 0.0); Value y_60728 = element(t138897, 1.0);
(void)({ const Value t138898[] = {P15_60724, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(1486), {Value(44.0), Value(4.0)})}; call(G.swell_923, undefined, t138898, uint32_t(8)); });
if (!truthy(get(get(P15_60724, NM(171), SITE(83940)), NM(655), SITE(83941)))) {
(void)({ const Value t138899 = P15_60724; ({ const Value t138900[] = {({ const Value t138901[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box6_932, undefined, t138901, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.8), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t138899, NM(127), SITE(83942), t138900, uint32_t(4)); }); });
}
(void)({ x_60727; undefined; });
(void)({ y_60728; undefined; });
return undefined;
}
// strip 35690
Value w9230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_61089 = c[0]; Value h1_61090 = c[1]; Value t139685 = c[2]; if (t139685.undef()) t139685 = Value((-14.0)); Value from4_61091 = t139685; Value t139686 = c[3]; if (t139686.undef()) t139686 = Value(60.0); Value to2_61092 = t139686; 
Value a2_61093 = (truthy(({ const Value t139687 = global(NM(122), SITE(84088)); ({ const Value t139688[] = {h0_61089}; invoke(t139687, NM(785), SITE(84089), t139688, uint32_t(1)); }); })) ? h0_61089 : listed({h0_61089, h0_61089})); Value b_61094 = (truthy(({ const Value t139689 = global(NM(122), SITE(84090)); ({ const Value t139690[] = {h1_61090}; invoke(t139689, NM(785), SITE(84091), t139690, uint32_t(1)); }); })) ? h1_61090 : listed({h1_61090, h1_61090})); double n3_61095 = 6.0; Value q2_61096 = Value(array()); double m3_61097 = Jmin(num(to2_61092), num(add(get(self, NM(57), SITE(84092)), Value(4.0))));
{ double i_61098 = 0.0;
for (; (i_61098 <= n3_61095); (i_61098 = (i_61098 + 1.0))) {
{
double t_61099 = (i_61098 / n3_61095);
(void)({ const Value t139692 = q2_61096; ({ const Value t139693[] = {listed({({ const Value t139694[] = {from4_61091, Value(m3_61097), Value(t_61099)}; call(G.mix5_947, undefined, t139694, uint32_t(3)); }), ({ const Value t139695[] = {element(a2_61093, 0.0), element(a2_61093, 1.0), Value(t_61099)}; call(G.mix5_947, undefined, t139695, uint32_t(3)); }), Value(((i_61098 == 0.0) || (i_61098 == n3_61095)))})}; invoke(t139692, NM(2), SITE(84093), t139693, uint32_t(1)); }); });
}
} }
{ double i_61100 = n3_61095;
for (; (i_61100 >= 0.0); (i_61100 = (i_61100 - 1.0))) {
{
double t_61101 = (i_61100 / n3_61095);
(void)({ const Value t139697 = q2_61096; ({ const Value t139698[] = {listed({({ const Value t139699[] = {from4_61091, Value(m3_61097), Value(t_61101)}; call(G.mix5_947, undefined, t139699, uint32_t(3)); }), ({ const Value t139700[] = {element(b_61094, 0.0), element(b_61094, 1.0), Value(t_61101)}; call(G.mix5_947, undefined, t139700, uint32_t(3)); }), Value(((i_61100 == 0.0) || (i_61100 == n3_61095)))})}; invoke(t139697, NM(2), SITE(84094), t139698, uint32_t(1)); }); });
}
} }
return q2_61096;
}
// door 36337
Value w9287(const Call& c) { (void)c;     Value D11_61350 = c[0]; 
(void)({ const Value t140593 = D11_61350; ({ const Value t140594[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t140593, NM(117), SITE(84561), t140594, uint32_t(4)); }); });
{ double b_61351 = 3.0;
for (; (b_61351 < 60.0); (void)(b_61351 = (b_61351 + 6.0))) {
(void)({ const Value t140596 = D11_61350; ({ const Value t140597[] = {({ const Value t140598 = D11_61350; ({ const Value t140599[] = {Value(b_61351), Value(1.7), Value(0.5)}; invoke(t140598, NM(15), SITE(84562), t140599, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t140596, NM(116), SITE(84563), t140597, uint32_t(2)); }); });
} }
(void)({ const Value t140600 = D11_61350; ({ const Value t140601[] = {({ const Value t140602 = D11_61350; ({ const Value t140603[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t140602, NM(476), SITE(84564), t140603, uint32_t(5)); }); }), TX(70)}; invoke(t140600, NM(116), SITE(84565), t140601, uint32_t(2)); }); });
(void)({ const Value t140604 = D11_61350; ({ const Value t140605[] = {TX(11424), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t140604, NM(117), SITE(84566), t140605, uint32_t(5)); }); });
(void)({ const Value t140606 = D11_61350; ({ const Value t140607[] = {TX(11425), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t140606, NM(48), SITE(84567), t140607, uint32_t(4)); }); });
{ double i_61352 = 0.0;
for (; (i_61352 < 9.0); (i_61352 = (i_61352 + 1.0))) {
(void)({ const Value t140609 = D11_61350; ({ const Value t140610[] = {listed({listed({Value((8.0 + (i_61352 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_61352 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t140609, NM(117), SITE(84568), t140610, uint32_t(4)); }); });
} }
return undefined;
}
// door 36641
Value w9313(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61433 = c[0]; 
(void)({ const Value t141025 = D11_61433; ({ const Value t141026[] = {TX(11476), Value(0.45), TX(70), Value(0.75)}; invoke(t141025, NM(117), SITE(84766), t141026, uint32_t(4)); }); });
Value I2_61434 = TX(11477);
(void)({ const Value t141027 = D11_61433; ({ const Value t141028[] = {I2_61434, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t141027, NM(116), SITE(84767), t141028, uint32_t(2)); }); });
(void)({ const Value t141029 = D11_61433; ({ const Value t141030[] = {I2_61434, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t141029, NM(127), SITE(84768), t141030, uint32_t(2)); }); });
(void)({ const Value t141031 = D11_61433; ({ const Value t141032[] = {I2_61434, Value(0.4), TX(70), Value(0.7)}; invoke(t141031, NM(48), SITE(84769), t141032, uint32_t(4)); }); });
(void)({ const Value t141033 = D11_61433; ({ const Value t141034[] = {({ const Value t141035 = D11_61433; ({ const Value t141036[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t141035, NM(476), SITE(84770), t141036, uint32_t(5)); }); }), TX(70)}; invoke(t141033, NM(116), SITE(84771), t141034, uint32_t(2)); }); });
(void)({ const Value t141037 = D11_61433; ({ const Value t141038[] = {({ const Value t141039 = D11_61433; ({ const Value t141040[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t141039, NM(476), SITE(84772), t141040, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.3)}; invoke(t141037, NM(116), SITE(84773), t141038, uint32_t(4)); }); });
(void)({ const Value t141041 = D11_61433; ({ const Value t141042[] = {TX(11478), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t141041, NM(116), SITE(84774), t141042, uint32_t(4)); }); });
(void)({ const Value t141043 = D11_61433; ({ const Value t141044[] = {TX(11479), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t141043, NM(117), SITE(84775), t141044, uint32_t(5)); }); });
for (Walk t141045(listed({Value(13.0), Value(17.0)})); t141045.next();) { Value b_61435 = t141045.now();
(void)({ const Value t141046 = D11_61433; ({ const Value t141047[] = {({ const Value t141048 = D11_61433; ({ const Value t141049[] = {b_61435, Value(19.8), add(b_61435, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t141048, NM(476), SITE(84776), t141049, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t141046, NM(116), SITE(84777), t141047, uint32_t(4)); }); });
}
(void)({ const Value t141050[] = {D11_61433, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_962, undefined, t141050, uint32_t(4)); });
return undefined;
}
// constructor 37483
Value w9352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61570 = c[0]; const Value t141874 = listOf(c[1]); Value B14_61571 = element(t141874, 0.0); Value T6_61572 = element(t141874, 1.0); Value G22_61573 = element(t141874, 2.0); Value steep3_61574 = element(t141874, 3.0); Value W9_61575 = element(t141874, 4.0); 
Value C7_61576 = get(element(G.ENDS_940, i_61570), NM(1573), SITE(85167)); Value S44_61577 = element(G.SIDES_971, i_61570); double s2_61578 = (equal(get(C7_61576, NM(271), SITE(85168)), TX(9)) ? 1.0 : (-1.0)); Value n3_61579 = get(S44_61577, NM(450), SITE(85169)); Value f3_61580 = ((!truthy(get(S44_61577, NM(57), SITE(85172))) || equal(get(S44_61577, NM(57), SITE(85173)), TX(472))) ? (truthy(get(S44_61577, NM(57), SITE(85170))) ? n3_61579 : made(SHAPE(1504), {listed({Value(71.0), Value((-22.0))}), listed({Value(98.0), Value(24.0)})})) : get(S44_61577, NM(57), SITE(85171)));
(void)({ const Value t141875 = i_61570; set(self, NM(1137), t141875, SITE(85174)); t141875; });
(void)({ const double t141876 = s2_61578; set(self, NM(103), Value(t141876), SITE(85175)); t141876; });
(void)({ const Value t141877 = B14_61571; set(self, NM(365), t141877, SITE(85176)); t141877; });
(void)({ const Value t141878 = T6_61572; set(self, NM(790), t141878, SITE(85177)); t141878; });
(void)({ const Value t141879 = G22_61573; set(self, NM(703), t141879, SITE(85178)); t141879; });
(void)({ const double t141880 = std::sin((num(steep3_61574) * G.RAD2_974)); set(self, NM(2895), Value(t141880), SITE(85179)); t141880; });
(void)({ const double t141881 = std::cos((num(steep3_61574) * G.RAD2_974)); set(self, NM(2896), Value(t141881), SITE(85180)); t141881; });
Value edge7_61581 = Value(function(w9353, "edge7", 2, {}, 2)); double y02_61582 = (num(({ Value t141882 = element(get(n3_61579, NM(191), SITE(85181)), 1.0); add(t141882, element(get(f3_61580, NM(191), SITE(85182)), 1.0)); })) / 2.0);
(void)({ const double t141883 = y02_61582; set(self, NM(368), Value(t141883), SITE(85183)); t141883; });
(void)({ const Value t141884 = Value(function(w9354, "", 1, {Value(s2_61578), edge7_61581, n3_61579}, 2)); set(self, NM(450), t141884, SITE(85184)); t141884; });
(void)({ const Value t141885 = Value(function(w9355, "", 1, {Value(s2_61578), edge7_61581, f3_61580}, 2)); set(self, NM(57), t141885, SITE(85185)); t141885; });
Value P15_61583 = listed({listed({Value(((-num(B14_61571)) / 2.0)), Value(0.0)}), listed({Value((num(B14_61571) / 2.0)), Value(0.0)}), listed({Value((num(T6_61572) / 2.0)), G22_61573}), listed({Value(((-num(T6_61572)) / 2.0)), G22_61573})}); Value Q6_61584 = listed({listed({({ const Value t141886 = self; ({ const Value t141887[] = {Value(y02_61582)}; invoke(t141886, NM(450), SITE(85186), t141887, uint32_t(1)); }); }), Value(y02_61582)}), listed({({ const Value t141888 = self; ({ const Value t141889[] = {Value(y02_61582)}; invoke(t141888, NM(57), SITE(85187), t141889, uint32_t(1)); }); }), Value(y02_61582)}), listed({({ const Value t141890 = self; ({ const Value t141891[] = {Value(G.HEAD_975)}; invoke(t141890, NM(57), SITE(85188), t141891, uint32_t(1)); }); }), Value(G.HEAD_975)}), listed({({ const Value t141892 = self; ({ const Value t141893[] = {Value(G.HEAD_975)}; invoke(t141892, NM(450), SITE(85189), t141893, uint32_t(1)); }); }), Value(G.HEAD_975)})});
(void)({ const Value t141895 = ({ const Value t141894[] = {P15_61583, Q6_61584}; call(G.lay_979, undefined, t141894, uint32_t(2)); }); set(self, NM(542), t141895, SITE(85190)); t141895; });
(void)({ const Value t141897 = ({ const Value t141896[] = {Q6_61584, P15_61583}; call(G.lay_979, undefined, t141896, uint32_t(2)); }); set(self, NM(1294), t141897, SITE(85191)); t141897; });
(void)({ const double t141899 = ({ const double t141898 = 1.0; set(self, NM(2897), Value(t141898), SITE(85192)); t141898; }); set(self, NM(2898), Value(t141899), SITE(85193)); t141899; });
(void)({ const double t141901 = ({ const double t141900 = 0.0; set(self, NM(560), Value(t141900), SITE(85194)); t141900; }); set(self, NM(477), Value(t141901), SITE(85195)); t141901; });
Value X_61585 = Value(array()); double lo_61586 = ({ Value t141902 = element(element(Q6_61584, 0.0), 0.0); Jmin(num(t141902), num(element(element(Q6_61584, 1.0), 0.0))); }); double hi_61587 = ({ Value t141903 = element(element(Q6_61584, 0.0), 0.0); Jmax(num(t141903), num(element(element(Q6_61584, 1.0), 0.0))); });
{ double x_61595 = lo_61586;
for (; (x_61595 < hi_61587); (void)(x_61595 = (x_61595 + 2.0))) {
(void)({ const Value t141905 = X_61585; ({ const Value t141906[] = {listed({Value(x_61595), ({ const Value t141907 = self; ({ const Value t141908[] = {Value(x_61595)}; invoke(t141907, NM(796), SITE(85196), t141908, uint32_t(1)); }); })})}; invoke(t141905, NM(2), SITE(85197), t141906, uint32_t(1)); }); });
} }
(void)({ const Value t141909 = X_61585; ({ const Value t141910[] = {listed({Value(hi_61587), ({ const Value t141911 = self; ({ const Value t141912[] = {Value(hi_61587)}; invoke(t141911, NM(796), SITE(85198), t141912, uint32_t(1)); }); })})}; invoke(t141909, NM(2), SITE(85199), t141910, uint32_t(1)); }); });
(void)({ const Value t141914 = ({ Arr* t141913 = array(2); spread(t141913, X_61585); spread(t141913, ((s2_61578 < 0.0) ? listed({element(Q6_61584, 2.0), element(Q6_61584, 3.0)}) : listed({element(Q6_61584, 3.0), element(Q6_61584, 2.0)}))); Value{t141913}; }); set(self, NM(192), t141914, SITE(85200)); t141914; });
(void)({ const Value t141917 = ({ const Value t141915 = self; ({ const Value t141916[] = {W9_61575}; invoke(t141915, NM(1960), SITE(85201), t141916, uint32_t(1)); }); }); set(self, NM(257), t141917, SITE(85202)); t141917; });
return self;
}
// mm 37615
Value w9375(const Call& c) { Globals& G = *now_; (void)c;     Value p_61665 = c[0]; 
return ({ const Value t142043[] = {Value((Jround((num(p_61665) * 17.4)) * 100.0)), TX(1)}; call(G.dots_994, undefined, t142043, uint32_t(2)); });
}
// high4 38783
Value w9491(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62110 = c[0]; 
return ({ const Value t142790 = self; ({ const Value t142791[] = {X_62110}; invoke(t142790, NM(227), SITE(85862), t142791, uint32_t(1)); }); });
}
// say 39102
Value w9524(const Call& c) { (void)c;     Value l_62275 = c[0]; 
return Value(function(w9525, "", 1, {l_62275}, 2));
}
// pane5 40484
Value w9592(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62537 = c[0]; Value h4_62538 = c[1]; 
return ({ const Value t143422 = K2_62537; ({ const Value t143423[] = {({ const Value t143424 = K2_62537; ({ const Value t143425[] = {({ const Value t143426 = K2_62537; ({ const Value t143427[] = {({ const Value t143428 = get(K2_62537, NM(207), SITE(86374)); ({ const Value t143429[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t143428, NM(193), SITE(86375), t143429, uint32_t(1)); }); }), get(get(K2_62537, NM(207), SITE(86376)), NM(104), SITE(86377)), Value(0.3)}; invoke(t143426, NM(556), SITE(86378), t143427, uint32_t(3)); }); }), G.WARM5_1190, Value((0.92 * num(({ const Value t143430 = get(K2_62537, NM(207), SITE(86379)); ({ const Value t143431[] = {h4_62538, Value(Jmod((num(h4_62538) * 7.31), 1.0))}; invoke(t143430, NM(154), SITE(86380), t143431, uint32_t(2)); }); }))))}; invoke(t143424, NM(556), SITE(86381), t143425, uint32_t(3)); }); })}; invoke(t143422, NM(555), SITE(86382), t143423, uint32_t(1)); }); });
}
// second3 42123
Value w9735(const Call& c) { (void)c;     Value i_63418 = c[0]; Value l_63419 = c[1]; 
return ({ const Value t145727 = ({ const bool t145723 = (Jmod(num(({ const Value t145722 = get(i_63418, NM(741), SITE(87852)); !t145722.none() ? t145722 : ({ const Value t145721 = get(i_63418, NM(492), SITE(87853)); truthy(t145721) ? t145721 : Value(0.0); }); })), 2.0) == 0.0); t145723 ? Value(t145723) : get(i_63418, NM(177), SITE(87854)); }); !truthy(t145727) ? t145727 : element(({ const Value t145726 = ({ const Value t145724 = l_63419; ({ const Value t145725[] = {Value(function(w9736, "", 1, {i_63418}, 2))}; invoke(t145724, NM(208), SITE(87855), t145725, uint32_t(1)); }); }); truthy(t145726) ? t145726 : listed({TX(2)}); }), 0.0); });
}
// shop 42306
Value w9789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63580 = c[0]; Value i_63581 = c[1]; Value B14_63582 = c[2]; Value T6_63583 = c[3]; 
Value P15_63584 = get(T6_63583, NM(876), SITE(88105)); Value c2_63585 = get(T6_63583, NM(1079), SITE(88106)); Value tile2_63586 = (truthy(double(i32(num(get(i_63581, NM(492), SITE(88107)))) & i32(1.0))) ? listed({Value(122.0), Value(63.0), Value(50.0)}) : listed({Value(214.0), Value(212.0), Value(202.0)}));
(void)({ const Value t146100 = B14_63582; ({ const Value t146101[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(4.2), ({ const Value t146102[] = {G.CREAM3_1283}; call(P15_63584, undefined, t146102, uint32_t(1)); })}; invoke(t146100, NM(120), SITE(88108), t146101, uint32_t(5)); }); });
(void)({ const Value t146103 = B14_63582; ({ const Value t146104[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(0.42), ({ const Value t146105[] = {tile2_63586}; call(P15_63584, undefined, t146105, uint32_t(1)); }), Value(false)}; invoke(t146103, NM(120), SITE(88109), t146104, uint32_t(6)); }); });
if (less(get(B14_63582, NM(302), SITE(88110)), Value(6.0), 1)) {
(void)({ const Value t146106 = B14_63582; ({ const Value t146107[] = {({ const Value t146110 = ({ const Value t146108 = global(NM(122), SITE(88111)); ({ const Value t146109[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9790, "", 2, {}, 2))}; invoke(t146108, NM(123), SITE(88112), t146109, uint32_t(2)); }); }); ({ const Value t146111[] = {listed({listed({listed({Value((-4.8)), Value(0.21)}), listed({Value(4.8), Value(0.21)})})})}; invoke(t146110, NM(358), SITE(88113), t146111, uint32_t(1)); }); }), Value(0.5), Value(0.35)}; invoke(t146106, NM(210), SITE(88114), t146107, uint32_t(3)); }); });
}
(void)({ const Value t146112 = T6_63583; ({ const Value t146113[] = {B14_63582}; invoke(t146112, NM(673), SITE(88115), t146113, uint32_t(1)); }); });
(void)({ const Value t146114 = B14_63582; ({ const Value t146115[] = {Value((-5.7)), Value(4.15), Value(11.1), Value(0.3), ({ const Value t146116[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63584, undefined, t146116, uint32_t(1)); })}; invoke(t146114, NM(120), SITE(88116), t146115, uint32_t(5)); }); });
(void)({ const Value t146117 = B14_63582; ({ const Value t146118[] = {Value((-5.7)), Value(4.25), Value(11.1), Value(0.1), ({ const Value t146119[] = {K2_63580, T6_63583, c2_63585, Value(0.95)}; call(G.glow_1330, undefined, t146119, uint32_t(4)); }), Value(false)}; invoke(t146117, NM(120), SITE(88117), t146118, uint32_t(6)); }); });
(void)({ const Value t146120 = B14_63582; ({ const Value t146121[] = {Value((-4.8)), Value(2.78), Value(9.6), Value(0.12), ({ const Value t146122[] = {c2_63585}; call(P15_63584, undefined, t146122, uint32_t(1)); }), Value(false)}; invoke(t146120, NM(120), SITE(88118), t146121, uint32_t(6)); }); });
(void)({ const Value t146123 = B14_63582; ({ const Value t146124[] = {Value(4.8), Value(0.0), Value(8.4), Value(3.5), ({ const Value t146125[] = {G.CREAM3_1283}; call(P15_63584, undefined, t146125, uint32_t(1)); })}; invoke(t146123, NM(120), SITE(88119), t146124, uint32_t(5)); }); });
(void)({ const Value t146126 = B14_63582; ({ const Value t146127[] = {Value(4.6), Value(3.5), Value(8.8), Value(0.24), ({ const Value t146128[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63584, undefined, t146128, uint32_t(1)); })}; invoke(t146126, NM(120), SITE(88120), t146127, uint32_t(5)); }); });
(void)({ const Value t146129 = B14_63582; ({ const Value t146130[] = {Value(4.8), Value(0.0), Value(8.4), Value(0.5), ({ const Value t146131[] = {tile2_63586}; call(P15_63584, undefined, t146131, uint32_t(1)); }), Value(false)}; invoke(t146129, NM(120), SITE(88121), t146130, uint32_t(6)); }); });
for (Walk t146132(listed({Value(5.4), Value(9.3)})); t146132.next();) { Value x_63589 = t146132.now();
{
(void)({ const Value t146133 = B14_63582; ({ const Value t146134[] = {x_63589, Value(0.0), Value(3.3), Value(2.95), ({ const Value t146135[] = {(less(x_63589, Value(9.0), 1) ? c2_63585 : listed({Value(54.0), Value(58.0), Value(60.0)}))}; call(P15_63584, undefined, t146135, uint32_t(1)); })}; invoke(t146133, NM(120), SITE(88122), t146134, uint32_t(5)); }); });
if (less(x_63589, Value(9.0), 1)) {
{
{ double u_63590 = 0.0;
for (; (u_63590 < 4.0); (u_63590 = (u_63590 + 1.0))) {
{ double v_63591 = 0.0;
for (; (v_63591 < 2.0); (v_63591 = (v_63591 + 1.0))) {
(void)({ const Value t146138 = B14_63582; ({ const Value t146139[] = {({ Value t146140 = add(x_63589, Value(0.14)); add(t146140, Value((u_63590 * 0.79))); }), Value((1.55 + (v_63591 * 0.66))), Value(0.64), Value(0.54), ({ const Value t146141 = K2_63580; ({ const Value t146142[] = {({ const Value t146143 = K2_63580; ({ const Value t146144[] = {({ const Value t146145[] = {G.GLASS3_1326}; call(P15_63584, undefined, t146145, uint32_t(1)); }), G.WARM6_1327, Value((0.5 * num(get(get(K2_63580, NM(207), SITE(88123)), NM(65), SITE(88124)))))}; invoke(t146143, NM(556), SITE(88125), t146144, uint32_t(3)); }); })}; invoke(t146141, NM(555), SITE(88126), t146142, uint32_t(1)); }); }), Value(false)}; invoke(t146138, NM(120), SITE(88127), t146139, uint32_t(6)); }); });
} }
} }
(void)({ const Value t146146 = B14_63582; ({ const Value t146147[] = {listed({listed({listed({add(x_63589, Value(1.65)), Value(0.0)}), listed({add(x_63589, Value(1.65)), Value(2.95)})})}), Value(0.9)}; invoke(t146146, NM(210), SITE(88128), t146147, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(T6_63583, NM(682), SITE(88129)))) {
{
Value q2_63592 = ({ const Value t146148[] = {({ Value t146149 = listed({listed({Value(126.0), Value(150.0), Value(146.0)}), listed({Value(168.0), Value(74.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}); element(t146149, Jmod(num(get(i_63581, NM(492), SITE(88130))), 3.0)); })}; call(P15_63584, undefined, t146148, uint32_t(1)); });
(void)({ const Value t146150 = B14_63582; ({ const Value t146151[] = {listed({listed({Value(6.0), Value(0.34)}), listed({Value(5.92), Value(0.8)}), listed({Value(6.15), Value(1.05)}), listed({Value(6.4), Value(1.5)}), listed({Value(6.8), Value(1.62)}), listed({Value(7.4), Value(1.62)}), listed({Value(7.8), Value(1.5)}), listed({Value(8.05), Value(1.05)}), listed({Value(8.28), Value(0.8)}), listed({Value(8.2), Value(0.34)})}), q2_63592}; invoke(t146150, NM(581), SITE(88131), t146151, uint32_t(2)); }); });
(void)({ const Value t146152 = B14_63582; ({ const Value t146153[] = {listed({listed({Value(6.5), Value(1.1)}), listed({Value(6.65), Value(1.45)}), listed({Value(7.55), Value(1.45)}), listed({Value(7.7), Value(1.1)})}), ({ const Value t146154[] = {listed({Value(70.0), Value(82.0), Value(88.0)})}; call(P15_63584, undefined, t146154, uint32_t(1)); })}; invoke(t146152, NM(581), SITE(88132), t146153, uint32_t(2)); }); });
for (Walk t146155(listed({Value(6.12), Value(7.82)})); t146155.next();) { Value x_63593 = t146155.now();
{
(void)({ const Value t146156 = B14_63582; ({ const Value t146157[] = {x_63593, Value(0.1), Value(0.3), Value(0.3), ({ const Value t146158[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63584, undefined, t146158, uint32_t(1)); }), Value(false)}; invoke(t146156, NM(120), SITE(88133), t146157, uint32_t(6)); }); });
(void)({ const Value t146159 = B14_63582; ({ const Value t146160[] = {add(x_63593, Value(0.02)), Value(0.78), Value(0.2), Value(0.13), ({ const Value t146161[] = {listed({Value(176.0), Value(50.0), Value(42.0)})}; call(P15_63584, undefined, t146161, uint32_t(1)); }), Value(false)}; invoke(t146159, NM(120), SITE(88134), t146160, uint32_t(6)); }); });
}
}
(void)({ const Value t146162 = B14_63582; ({ const Value t146163[] = {Value(6.75), Value(0.5), Value(0.7), Value(0.16), ({ const Value t146164[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_63584, undefined, t146164, uint32_t(1)); }), Value(false)}; invoke(t146162, NM(120), SITE(88135), t146163, uint32_t(6)); }); });
}
}
(void)({ const Value t146165[] = {K2_63580, B14_63582, T6_63583, TX(11675), Value(9.0), Value(3.02), Value(0.36), listed({Value(90.0), Value(84.0), Value(74.0)})}; call(G.word_1329, undefined, t146165, uint32_t(8)); });
(void)({ const Value t146166 = B14_63582; ({ const Value t146167[] = {Value((-6.9)), Value(0.0), Value(1.3), Value(0.55), ({ const Value t146168[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(P15_63584, undefined, t146168, uint32_t(1)); })}; invoke(t146166, NM(120), SITE(88136), t146167, uint32_t(5)); }); });
{ double e_63594 = 0.0;
for (; (e_63594 < 6.0); (e_63594 = (e_63594 + 1.0))) {
(void)({ const Value t146170 = B14_63582; ({ const Value t146171[] = {Value(((-6.75) + (e_63594 * 0.2))), Value((0.68 + (0.08 * double(i32(e_63594) & i32(1.0))))), Value(0.13), ({ const Value t146172[] = {(truthy(Jmod(e_63594, 3.0)) ? listed({Value(94.0), Value(122.0), Value(72.0)}) : listed({Value(196.0), Value(70.0), Value(62.0)}))}; call(P15_63584, undefined, t146172, uint32_t(1)); })}; invoke(t146170, NM(349), SITE(88137), t146171, uint32_t(4)); }); });
} }
(void)({ const Value t146173 = B14_63582; ({ const Value t146174[] = {Value((-8.1)), Value(0.0), Value(0.42), Value(1.25), ({ const Value t146175[] = {c2_63585}; call(P15_63584, undefined, t146175, uint32_t(1)); })}; invoke(t146173, NM(120), SITE(88138), t146174, uint32_t(5)); }); });
(void)({ const Value t146176 = B14_63582; ({ const Value t146177[] = {Value((-7.89)), Value(1.42), Value(0.24), ({ const Value t146178[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; call(P15_63584, undefined, t146178, uint32_t(1)); })}; invoke(t146176, NM(349), SITE(88139), t146177, uint32_t(4)); }); });
(void)({ const Value t146179 = B14_63582; ({ const Value t146180[] = {listed({listed({listed({Value((-7.7)), Value(0.9)}), listed({Value((-7.45)), Value(0.4)}), listed({Value((-7.7)), Value(0.25)})})}), Value(1.2), Value(0.8)}; invoke(t146179, NM(210), SITE(88140), t146180, uint32_t(3)); }); });
return undefined;
}
// shop 42493
Value w9817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63715 = c[0]; Value i_63716 = c[1]; Value B14_63717 = c[2]; Value T6_63718 = c[3]; 
Value P15_63719 = get(T6_63718, NM(876), SITE(88342));
(void)({ const Value t146555 = B14_63717; ({ const Value t146556[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.7), ({ const Value t146557[] = {listed({Value(186.0), Value(178.0), Value(162.0)})}; call(P15_63719, undefined, t146557, uint32_t(1)); })}; invoke(t146555, NM(120), SITE(88343), t146556, uint32_t(5)); }); });
(void)({ const Value t146558 = B14_63717; ({ const Value t146559[] = {Value(1.0), Value(4.0), Value(10.6), Value(3.5), ({ const Value t146560[] = {listed({Value(150.0), Value(112.0), Value(80.0)})}; call(P15_63719, undefined, t146560, uint32_t(1)); })}; invoke(t146558, NM(120), SITE(88344), t146559, uint32_t(5)); }); });
{ double e_63720 = 0.0;
for (; (e_63720 < 5.0); (e_63720 = (e_63720 + 1.0))) {
(void)({ const Value t146562 = B14_63717; ({ const Value t146563[] = {Value((1.7 + (e_63720 * 1.95))), Value(5.5), Value(1.5), Value(1.2), ({ const Value t146564 = K2_63715; ({ const Value t146565[] = {({ const Value t146566 = K2_63715; ({ const Value t146567[] = {({ const Value t146568[] = {listed({Value(92.0), Value(74.0), Value(60.0)})}; call(P15_63719, undefined, t146568, uint32_t(1)); }), listed({Value(255.0), Value(178.0), Value(96.0)}), Value((0.8 * num(get(get(K2_63715, NM(207), SITE(88345)), NM(65), SITE(88346)))))}; invoke(t146566, NM(556), SITE(88347), t146567, uint32_t(3)); }); })}; invoke(t146564, NM(555), SITE(88348), t146565, uint32_t(1)); }); }), Value(false)}; invoke(t146562, NM(120), SITE(88349), t146563, uint32_t(6)); }); });
} }
(void)({ const Value t146569 = B14_63717; ({ const Value t146570[] = {Value(0.7), Value(7.5), Value(11.2), Value(0.5), ({ const Value t146571[] = {listed({Value(84.0), Value(60.0), Value(46.0)})}; call(P15_63719, undefined, t146571, uint32_t(1)); })}; invoke(t146569, NM(120), SITE(88350), t146570, uint32_t(5)); }); });
(void)({ const Value t146572 = B14_63717; ({ const Value t146573[] = {Value((-9.7)), Value(3.2), Value(24.4), Value(2.0), ({ const Value t146574[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_63719, undefined, t146574, uint32_t(1)); })}; invoke(t146572, NM(120), SITE(88351), t146573, uint32_t(5)); }); });
if (less(get(B14_63717, NM(302), SITE(88352)), Value(6.0), 1)) {
(void)({ const Value t146575 = B14_63717; ({ const Value t146576[] = {({ const Value t146577 = global(NM(122), SITE(88353)); ({ const Value t146578[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w9818, "", 2, {}, 2))}; invoke(t146577, NM(123), SITE(88354), t146578, uint32_t(2)); }); }), Value(0.5), Value(0.25)}; invoke(t146575, NM(210), SITE(88355), t146576, uint32_t(3)); }); });
}
(void)({ const Value t146579 = T6_63718; ({ const Value t146580[] = {B14_63717}; invoke(t146579, NM(673), SITE(88356), t146580, uint32_t(1)); }); });
(void)({ const Value t146581[] = {K2_63715, B14_63717, T6_63718, TX(551), Value((-4.2)), Value(3.38), Value(0.7), listed({Value(232.0), Value(160.0), Value(74.0)}), listed({Value(255.0), Value(176.0), Value(92.0)})}; call(G.word_1329, undefined, t146581, uint32_t(9)); });
for (Walk t146582(listed({Value((-8.8)), Value(8.05)})); t146582.next();) { Value x_63723 = t146582.now();
{
(void)({ const Value t146583 = B14_63717; ({ const Value t146584[] = {Value((num(x_63723) - 0.5)), Value(0.0), Value(1.0), Value(0.7), ({ const Value t146585[] = {listed({Value(150.0), Value(144.0), Value(132.0)})}; call(P15_63719, undefined, t146585, uint32_t(1)); })}; invoke(t146583, NM(120), SITE(88357), t146584, uint32_t(5)); }); });
(void)({ const Value t146586 = B14_63717; ({ const Value t146587[] = {x_63723, Value(0.9), Value(0.42), ({ const Value t146588[] = {listed({Value(92.0), Value(116.0), Value(68.0)})}; call(P15_63719, undefined, t146588, uint32_t(1)); })}; invoke(t146586, NM(349), SITE(88358), t146587, uint32_t(4)); }); });
}
}
return undefined;
}
// function 43134
Value w9873(const Call& c) { (void)c;   const Value top4_64016 = c.fn->held_()[0]; const Value T6_63968 = c.fn->held_()[1]; const Value k_64014 = c.fn->held_()[2]; const double peak3_63972 = num(c.fn->held_()[3]); const double W9_63971 = num(c.fn->held_()[4]); const double h4_63970 = num(c.fn->held_()[5]); const Value i_63967 = c.fn->held_()[6]; const Value K2_63966 = c.fn->held_()[7]; const Value P15_63969 = c.fn->held_()[8];  Value a3_64019 = c[0]; Value e_64020 = c[1]; 
return ({ Value t147354 = ({ const Value t147350[] = {a3_64019}; call(top4_64016, undefined, t147350, uint32_t(1)); }); add(t147354, Value(({ double t147353 = (truthy(double(i32(num(e_64020)) & i32(1.0))) ? 0.0 : (7.0 + (5.0 * num(({ const Value t147351 = T6_63968; ({ const Value t147352[] = {add(Value(20.0), k_64014), e_64020}; invoke(t147351, NM(61), SITE(88882), t147352, uint32_t(2)); }); }))))); (t147353 * Jmin(1.0, (f9867(a3_64019, peak3_63972, W9_63971, h4_63970, i_63967, K2_63966, P15_63969) / 40.0))); }))); });
}
// function 45779
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65287 = c[0]; Value i_65288 = c[1]; Value T6_65289 = c[2]; 
double g_65290 = (num(({ const Value t151356 = K2_65287; ({ const Value t151357[] = {Value(0.55), get(T6_65289, NM(302), SITE(91589))}; invoke(t151356, NM(34), SITE(91590), t151357, uint32_t(2)); }); })) * 1.15); Value B14_65291 = f477(K2_65287, T6_65289, made(SHAPE(963), {Value(g_65290)})); double up6_65292 = 30.0; double k_65293 = double(i32((num(({ const Value t151358 = T6_65289; ({ const Value t151359[] = {Value(1.0)}; invoke(t151358, NM(61), SITE(91591), t151359, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_65294 = (less(({ const Value t151360 = T6_65289; ({ const Value t151361[] = {Value(2.0)}; invoke(t151360, NM(61), SITE(91592), t151361, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_65295 = f477(K2_65287, T6_65289, made(SHAPE(1564), {Value(g_65290), Value(up6_65292), Value(dir_65294)})); Value wall6_65296 = ({ Value t151364 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t151364, double(i32((num(({ const Value t151362 = T6_65289; ({ const Value t151363[] = {Value(3.0)}; invoke(t151362, NM(61), SITE(91593), t151363, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade10_65297 = ({ const Value t151365 = wall6_65296; ({ const Value t151366[] = {Value(function(w10032, "", 1, {}, 2))}; invoke(t151365, NM(16), SITE(91594), t151366, uint32_t(1)); }); }); Value roof6_65298 = (less(({ const Value t151367 = T6_65289; ({ const Value t151368[] = {Value(4.0)}; invoke(t151367, NM(61), SITE(91595), t151368, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_1161 : G.SLATE_1160);
(void)({ const Value t151369 = B14_65291; ({ const Value t151370[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_65292 + 1.0))}), listed({Value(44.0), Value((up6_65292 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T6_65289, NM(1405), SITE(91596))}; invoke(t151369, NM(562), SITE(91597), t151370, uint32_t(2)); }); });
(void)({ const Value t151371 = B14_65291; ({ const Value t151372[] = {listed({listed({Value(30.0), Value(up6_65292)}), listed({Value(44.0), Value((up6_65292 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t151371, NM(215), SITE(91598), t151372, uint32_t(2)); }); });
{ double e_65308 = 0.0;
for (; (e_65308 < 9.0); (e_65308 = (e_65308 + 1.0))) {
{
double a2_65309 = ({ double t151376 = ((-92.0) + (e_65308 * 23.0)); (t151376 + (9.0 * num(({ const Value t151374 = T6_65289; ({ const Value t151375[] = {Value(5.0), Value(e_65308)}; invoke(t151374, NM(61), SITE(91599), t151375, uint32_t(2)); }); })))); }); double b_65310 = ((std::fabs(a2_65309) < 44.0) ? (10.0 + (8.0 * num(({ const Value t151377 = T6_65289; ({ const Value t151378[] = {Value(6.0), Value(e_65308)}; invoke(t151377, NM(61), SITE(91600), t151378, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_65309) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t151379 = B14_65291; ({ const Value t151380[] = {Value(a2_65309), Value(b_65310), Value((9.0 + (6.0 * num(({ const Value t151381 = T6_65289; ({ const Value t151382[] = {Value(7.0), Value(e_65308)}; invoke(t151381, NM(61), SITE(91601), t151382, uint32_t(2)); }); }))))), (less(({ const Value t151383 = T6_65289; ({ const Value t151384[] = {Value(8.0), Value(e_65308)}; invoke(t151383, NM(61), SITE(91602), t151384, uint32_t(2)); }); }), Value(0.4), 0) ? TX(537) : TX(225)), Value(e_65308)}; invoke(t151379, NM(574), SITE(91603), t151380, uint32_t(5)); }); });
}
} }
(void)({ const Value t151385 = P15_65295; ({ const Value t151386[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t151385, NM(562), SITE(91604), t151386, uint32_t(2)); }); });
if ((k_65293 == 0.0)) {
{
(void)({ const Value t151387 = P15_65295; ({ const Value t151388[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade10_65297}; invoke(t151387, NM(570), SITE(91605), t151388, uint32_t(5)); }); });
(void)({ const Value t151389 = P15_65295; ({ const Value t151390[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t151391 = P15_65295; ({ const Value t151392[] = {roof6_65298}; invoke(t151391, NM(565), SITE(91606), t151392, uint32_t(1)); }); })}; invoke(t151389, NM(562), SITE(91607), t151390, uint32_t(2)); }); });
(void)({ const Value t151393 = P15_65295; ({ const Value t151394[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_65288, NM(492), SITE(91608))}; invoke(t151393, NM(569), SITE(91609), t151394, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t151395 = P15_65295; ({ const Value t151396[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_65293 == 1.0) ? 29.0 : 32.0)), shade10_65297}; invoke(t151395, NM(476), SITE(91610), t151396, uint32_t(5)); }); });
(void)({ const Value t151397 = P15_65295; ({ const Value t151398[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_65288, NM(492), SITE(91611))}; invoke(t151397, NM(569), SITE(91612), t151398, uint32_t(9)); }); });
if ((k_65293 == 1.0)) {
(void)({ const Value t151399 = P15_65295; ({ const Value t151400[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t151401 = P15_65295; ({ const Value t151402[] = {roof6_65298}; invoke(t151401, NM(565), SITE(91613), t151402, uint32_t(1)); }); })}; invoke(t151399, NM(562), SITE(91614), t151400, uint32_t(2)); }); });
} else {
{
(void)({ const Value t151403 = P15_65295; ({ const Value t151404[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade10_65297}; invoke(t151403, NM(476), SITE(91615), t151404, uint32_t(5)); }); });
(void)f10033((-7.8), 32.4, 12.6, shade10_65297, P15_65295, T6_65289, g_65290);
}
}
}
}
(void)({ const Value t151405 = P15_65295; ({ const Value t151406[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall6_65296, roof6_65298, Value(1.5)}; invoke(t151405, NM(282), SITE(91616), t151406, uint32_t(8)); }); });
(void)({ const Value t151407 = P15_65295; ({ const Value t151408[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_65288, NM(492), SITE(91617)), Value(1.0))}; invoke(t151407, NM(569), SITE(91618), t151408, uint32_t(9)); }); });
(void)({ const Value t151409 = P15_65295; ({ const Value t151410[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_65288, NM(492), SITE(91619)), Value(2.0))}; invoke(t151409, NM(569), SITE(91620), t151410, uint32_t(9)); }); });
(void)({ const Value t151411 = P15_65295; ({ const Value t151412[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall6_65296, roof6_65298, Value(1.0)}; invoke(t151411, NM(282), SITE(91621), t151412, uint32_t(8)); }); });
(void)({ const Value t151413 = P15_65295; ({ const Value t151414[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_65288, NM(492), SITE(91622)), Value(3.0))}; invoke(t151413, NM(569), SITE(91623), t151414, uint32_t(9)); }); });
(void)({ const Value t151415 = P15_65295; ({ const Value t151416[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall6_65296}; invoke(t151415, NM(476), SITE(91624), t151416, uint32_t(5)); }); });
(void)f10033((-38.0), 5.6, 80.0, wall6_65296, P15_65295, T6_65289, g_65290);
(void)({ const Value t151417 = P15_65295; ({ const Value t151418[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_65288, NM(492), SITE(91625)), Value(5.0)), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t151417, NM(569), SITE(91626), t151418, uint32_t(10)); }); });
for (Walk t151419(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t151419.next();) { const Value t151420 = listOf(t151419.now()); Value a2_65311 = element(t151420, 0.0); Value h4_65312 = element(t151420, 1.0);
{
(void)({ const Value t151421 = P15_65295; ({ const Value t151422[] = {a2_65311, Value((-5.0)), Value(8.0), add(h4_65312, Value(5.0)), wall6_65296}; invoke(t151421, NM(570), SITE(91627), t151422, uint32_t(5)); }); });
(void)({ const Value t151423 = P15_65295; ({ const Value t151424[] = {listed({listed({Value((num(a2_65311) - 0.7)), Value((num(h4_65312) - 0.2))}), listed({add(a2_65311, Value(4.0)), add(h4_65312, Value(8.0))}), listed({add(a2_65311, Value(8.7)), Value((num(h4_65312) - 0.2))})}), ({ const Value t151425 = P15_65295; ({ const Value t151426[] = {roof6_65298}; invoke(t151425, NM(565), SITE(91628), t151426, uint32_t(1)); }); })}; invoke(t151423, NM(562), SITE(91629), t151424, uint32_t(2)); }); });
(void)({ const Value t151427 = P15_65295; ({ const Value t151428[] = {add(a2_65311, Value(3.3)), Value((num(h4_65312) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_65288, NM(492), SITE(91630)), a2_65311)}; invoke(t151427, NM(569), SITE(91631), t151428, uint32_t(9)); }); });
}
}
(void)({ const Value t151429 = P15_65295; ({ const Value t151430[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall6_65296}; invoke(t151429, NM(476), SITE(91632), t151430, uint32_t(5)); }); });
(void)({ const Value t151431 = P15_65295; ({ const Value t151432[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t151433 = P15_65295; ({ const Value t151434[] = {roof6_65298}; invoke(t151433, NM(565), SITE(91633), t151434, uint32_t(1)); }); })}; invoke(t151431, NM(562), SITE(91634), t151432, uint32_t(2)); }); });
(void)({ const Value t151435 = P15_65295; ({ const Value t151436[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t151435, NM(562), SITE(91635), t151436, uint32_t(2)); }); });
(void)({ const Value t151437 = P15_65295; ({ const Value t151438[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_65293)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_65293)})})}), get(P15_65295, NM(190), SITE(91636)), Value(0.9)}; invoke(t151437, NM(210), SITE(91637), t151438, uint32_t(3)); }); });
Value f3_65300 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_65293); double t_65301 = (num(get(K2_65287, NM(502), SITE(91638))) * 2.6);
(void)({ const Value t151439 = P15_65295; ({ const Value t151440[] = {listed({listed({Value((-1.5)), f3_65300}), listed({Value(2.6), Value(((num(f3_65300) - 0.4) + (0.3 * std::sin(t_65301))))}), listed({Value(2.6), Value(((num(f3_65300) - 2.2) + (0.3 * std::sin(t_65301))))}), listed({Value((-1.5)), Value((num(f3_65300) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t151439, NM(562), SITE(91639), t151440, uint32_t(2)); }); });
(void)({ const Value t151441 = P15_65295; ({ const Value t151442[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t151441, NM(567), SITE(91640), t151442, uint32_t(3)); }); });
(void)({ const Value t151443 = P15_65295; ({ const Value t151444[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t151443, NM(567), SITE(91641), t151444, uint32_t(3)); }); });
(void)({ const Value t151445 = P15_65295; ({ const Value t151446[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t151445, NM(567), SITE(91642), t151446, uint32_t(3)); }); });
return undefined;
}
// ropes 47574
Value w10183(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66058 = c[0]; Value q2_66059 = c[1]; Value T6_66060 = c[2]; 
if (!truthy(({ const Value t153053[] = {K2_66058}; call(G.out_1443, undefined, t153053, uint32_t(1)); }))) {
return undefined;
}
Value g_66061 = ({ const Value t153054[] = {K2_66058, Value(70.0), Value(1.15), Value((num(({ const Value t153055 = T6_66060; ({ const Value t153056[] = {Value(1.0)}; invoke(t153055, NM(61), SITE(92642), t153056, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153054, uint32_t(4)); });
{ double e_66062 = 0.0;
for (; (e_66062 < 2.0); (e_66062 = (e_66062 + 1.0))) {
(void)({ const Value t153058 = K2_66058; ({ const Value t153059[] = {Value(({ Value t153062 = ({ Value t153060 = get(q2_66059, NM(103), SITE(92643)); add(t153060, get(g_66061, NM(7), SITE(92644))); }); (num(t153062) - (({ Value t153061 = get(g_66061, NM(370), SITE(92645)); (num(t153061) * e_66062); }) * 1.4)); })), get(q2_66059, NM(493), SITE(92646)), ({ Obj* t153063 = object(7); copyInto(t153063, ({ const Value t153064 = K2_66058; ({ const Value t153065[] = {({ Value t153066 = get(q2_66059, NM(495), SITE(92647)); add(t153066, Value(e_66062)); })}; invoke(t153064, NM(631), SITE(92648), t153065, uint32_t(1)); }); })); t153063->put(NM(496), Value(({ double t153067 = (num(get(g_66061, NM(474), SITE(92649))) * 4.4); (t153067 + e_66062); }))); t153063->put(NM(370), get(g_66061, NM(370), SITE(92650))); t153063->put(NM(84), TX(511)); t153063->put(NM(510), ({ Value t153068 = listed({TX(11720), TX(1415)}); element(t153068, e_66062); })); t153063->put(NM(297), Value(4.0)); t153063->put(NM(469), ({ Value t153069 = listed({TX(11766), TX(11699)}); element(t153069, e_66062); })); Value{t153063}; })}; invoke(t153058, NM(505), SITE(92651), t153059, uint32_t(3)); }); });
} }
return undefined;
}
// policeAt 51083
Value w10384(const Call& c) { Globals& G = *now_; (void)c;     Value w_66806 = c[0]; Value s2_66807 = c[1]; 
return (equal(get(get(w_66806, NM(104), SITE(93789)), NM(80), SITE(93790)), TX(56)) ? ({ Value t154778 = made(SHAPE(1614), {TX(729), TX(732)}); element(t154778, ({ const Value t154777[] = {w_66806, s2_66807}; call(G.kitAt_1643, undefined, t154777, uint32_t(2)); })); }) : ({ 0.0; undefined; }));
}
// boards3 51138
Value w10386(const Call& c) { Globals& G = *now_; (void)c;     Value w_66813 = c[0]; Value k_66814 = c[1]; Value l_66815 = c[2]; 
{ double X_66816 = ((num(k_66814) * 100.0) + 1.0);
for (; ({ double t154787 = X_66816; (t154787 < ((num(k_66814) * 100.0) + 100.0)); }); ) {
{
Value q2_66817 = f885(w_66813, Value(X_66816));
if (((!truthy(q2_66817) || ({ Value t154788 = get(q2_66817, NM(61), SITE(93799)); less(t154788, Value(G.EDGE3_1656), 1); })) || ({ Value t154789 = get(q2_66817, NM(152), SITE(93800)); less(t154789, Value((0.3 / num(get(q2_66817, NM(61), SITE(93801))))), 0); }))) {
{
(void)(X_66816 = (X_66816 + 5.0));
continue;
}
}
double d_66818 = Jmax(12.0, Jmin(50.0, (num(get(q2_66817, NM(61), SITE(93802))) / 8.0))); double at19_66819 = (std::ceil(((X_66816 / d_66818) - 0.000001)) * d_66818);
if ((at19_66819 < ((num(k_66814) * 100.0) + 100.0))) {
{
Value b_66820 = f885(w_66813, Value(at19_66819));
if (truthy(({ const Value t154793 = ({ const Value t154791 = b_66820; !truthy(t154791) ? t154791 : Value(({ Value t154790 = get(b_66820, NM(61), SITE(93803)); less(t154790, Value(G.EDGE3_1656), 2); })); }); !truthy(t154793) ? t154793 : Value(({ Value t154792 = get(b_66820, NM(152), SITE(93804)); less(t154792, Value((0.3 / num(get(b_66820, NM(61), SITE(93805))))), 3); })); }))) {
(void)({ const Value t154794 = l_66815; ({ const Value t154795[] = {made(SHAPE(1615), {Value(at19_66819), TX(761), Value((-num(get(b_66820, NM(474), SITE(93806))))), Value(true), Value((({ Value t154797 = get(b_66820, NM(61), SITE(93809)); less(t154797, Value(G.BRAKE_1655), 1); }) ? 1.6 : (({ double t154796 = (at19_66819 - num(get(b_66820, NM(123), SITE(93807)))); (t154796 < ((0.5 * num(get(b_66820, NM(61), SITE(93808)))) + 30.0)); }) ? 2.1 : 1.3))), ({ Value t154799 = G.ARROWS_1654; element(t154799, ({ const Value t154798[] = {w_66813, Value(at19_66819)}; call(G.kitAt_1643, undefined, t154798, uint32_t(2)); })); })})}; invoke(t154794, NM(2), SITE(93810), t154795, uint32_t(1)); }); });
}
}
}
(void)(X_66816 = (at19_66819 + 0.01));
}
} }
{ double j_66821 = 0.0;
for (; (j_66821 < 25.0); (j_66821 = (j_66821 + 1.0))) {
{
double X_66822 = (({ double t154801 = (num(k_66814) * 100.0); (t154801 + (j_66821 * 10.0)); }) + 5.0); Value q2_66823 = f885(w_66813, Value(X_66822));
if (((!truthy(q2_66823) || ({ Value t154802 = get(q2_66823, NM(61), SITE(93811)); less(t154802, Value(G.BRAKE_1655), 1); })) || (std::fabs(((X_66822 - 5.0) - num(get(q2_66823, NM(123), SITE(93812))))) > 0.1))) {
continue;
}
for (Walk t154803(listed({Value(3.0), Value(2.0), Value(1.0)})); t154803.next();) { Value n3_66824 = t154803.now();
{
double at19_66825 = ({ Value t154804 = get(q2_66823, NM(123), SITE(93813)); (num(t154804) - (50.0 * num(n3_66824))); }); Value b_66826 = f885(w_66813, Value(at19_66825));
if (truthy(({ const Value t154805 = b_66826; !truthy(t154805) ? t154805 : Value(less(get(b_66826, NM(61), SITE(93814)), Value(500.0), 0)); }))) {
break;
}
if (((at19_66825 >= (num(k_66814) * 100.0)) && (at19_66825 < ((num(k_66814) * 100.0) + 100.0)))) {
for (Walk t154806(listed({Value((-1.0)), Value(1.0)})); t154806.next();) { Value side8_66827 = t154806.now();
(void)({ const Value t154807 = l_66815; ({ const Value t154808[] = {made(SHAPE(1616), {Value(at19_66825), TX(761), side8_66827, Value(true), Value(1.3), n3_66824, ({ Value t154810 = G.ARROWS_1654; element(t154810, ({ const Value t154809[] = {w_66813, Value(at19_66825)}; call(G.kitAt_1643, undefined, t154809, uint32_t(2)); })); })})}; invoke(t154807, NM(2), SITE(93815), t154808, uint32_t(1)); }); });
}
}
}
}
}
} }
return undefined;
}
// rnd 51277
Value w10392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t154835 = get(self, NM(790), SITE(93845)); invoke(t154835, NM(1383), SITE(93846), nullptr, uint32_t(0)); });
}
// step 51713
Value w10447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67083 = c[0]; Value s2_67084 = c[1]; Value v_67085 = c[2]; Value q2_67086 = c[3]; Value N8_67087 = c[4]; Value st6_67088 = c[5]; Value here3_67089 = c[6]; 
Value T6_67090 = get(self, NM(790), SITE(94554)); Value l_67091 = get(T6_67090, NM(117), SITE(94555)); Value time_67092 = get(T6_67090, NM(502), SITE(94556));
(void)({ const Value t155522 = s2_67084; set(T6_67090, NM(103), t155522, SITE(94557)); t155522; });
(void)({ const Value t155523 = v_67085; set(T6_67090, NM(296), t155523, SITE(94558)); t155523; });
(void)({ const double t155524 = 1.0; set(T6_67090, NM(370), Value(t155524), SITE(94559)); t155524; });
(void)({ const Value t155525 = q2_67086; set(T6_67090, NM(806), t155525, SITE(94560)); t155525; });
(void)({ const Value t155526 = get(T6_67090, NM(143), SITE(94561)); set(T6_67090, NM(81), t155526, SITE(94562)); t155526; });
Value was_67093 = get(self, NM(2983), SITE(94563));
(void)({ const Value t155527 = null; set(self, NM(2983), t155527, SITE(94564)); t155527; });
for (Walk t155528(l_67091); t155528.next();) { Value o_67096 = t155528.now();
if (less(get(o_67096, NM(2984), SITE(94565)), Value(0.0), 1)) {
(void)({ const Value t155529 = o_67096; const Value t155531 = get(t155529, NM(2984), SITE(94566)); const double t155532 = (num(t155531) - num(dt_67083)); set(t155529, NM(2984), Value(t155532), SITE(94567)); t155532; });
} else {
if (({ Value t155533 = get(o_67096, NM(2207), SITE(94568)); !equal(t155533, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t155534 = ({ 0.0; undefined; }); set(o_67096, NM(2207), t155534, SITE(94569)); t155534; });
(void)({ const bool t155535 = false; set(o_67096, NM(1224), Value(t155535), SITE(94570)); t155535; });
}
}
}
}
bool open11_67094 = ((((((equal(N8_67087, Value(1.0)) && !truthy(get(here3_67089, NM(487), SITE(94571)))) && !truthy(get(here3_67089, NM(720), SITE(94572)))) && !truthy(get(st6_67088, NM(442), SITE(94573)))) && less(v_67085, Value(13.0), 1)) && !truthy(get(get(T6_67090, NM(845), SITE(94574)), NM(2971), SITE(94575)))) && !truthy(lengthOf(get(T6_67090, NM(2985), SITE(94576)), SITE(94577))));
if (equal(get(self, NM(113), SITE(94578)), null)) {
{
(void)({ const double t155540 = ({ Value t155539 = ({ const Value t155536 = self; ({ const Value t155537[] = {st6_67088}; invoke(t155536, NM(597), SITE(94579), t155537, uint32_t(1)); }); }); (num(t155539) * (0.3 + (0.7 * num(({ const Value t155538 = self; invoke(t155538, NM(1383), SITE(94580), nullptr, uint32_t(0)); }))))); }); set(self, NM(113), Value(t155540), SITE(94581)); t155540; });
(void)({ const Value t155543 = ({ const Value t155541 = self; ({ const Value t155542[] = {st6_67088, Value(2.2)}; invoke(t155541, NM(597), SITE(94582), t155542, uint32_t(2)); }); }); set(self, NM(1554), t155543, SITE(94583)); t155543; });
}
}
if ((open11_67094 && less(get(T6_67090, NM(1132), SITE(94584)), Value(0.02), 1))) {
{
(void)({ const Value t155544 = self; const Value t155546 = get(t155544, NM(113), SITE(94585)); const double t155547 = (num(t155546) - num(dt_67083)); set(t155544, NM(113), Value(t155547), SITE(94586)); t155547; });
(void)({ const Value t155548 = self; const Value t155550 = get(t155548, NM(1554), SITE(94587)); const double t155551 = (num(t155550) - num(dt_67083)); set(t155548, NM(1554), Value(t155551), SITE(94588)); t155551; });
}
}
if (((equal(N8_67087, Value(1.0)) && !truthy(get(st6_67088, NM(442), SITE(94589)))) && !truthy(get(get(T6_67090, NM(1512), SITE(94590)), NM(220), SITE(94591))))) {
(void)({ const Value t155552 = self; ({ const Value t155553[] = {dt_67083, s2_67084, v_67085, st6_67088, Value(open11_67094), time_67092}; invoke(t155552, NM(682), SITE(94592), t155553, uint32_t(6)); }); });
} else {
(void)({ const Value t155554 = null; set(self, NM(1245), t155554, SITE(94593)); t155554; });
}
if (((((equal(N8_67087, Value(1.0)) && !truthy(get(st6_67088, NM(442), SITE(94594)))) && !truthy(get(get(T6_67090, NM(1512), SITE(94595)), NM(220), SITE(94596)))) && less(v_67085, Value(3.0), 2)) && less(get(T6_67090, NM(143), SITE(94597)), Value(0.3), 1))) {
{
for (Walk t155555(l_67091); t155555.next();) { Value o_67097 = t155555.now();
if ((less(get(o_67097, NM(370), SITE(94598)), Value(0.0), 0) && !truthy(get(o_67097, NM(780), SITE(94599))))) {
{
double d_67098 = (num(get(o_67097, NM(103), SITE(94600))) - num(s2_67084));
if (((d_67098 > (((-num(({ Value t155556 = get(o_67097, NM(85), SITE(94601)); add(t155556, get(T6_67090, NM(85), SITE(94602))); }))) / 2.0) - 1.0)) && (d_67098 < (40.0 + (num(get(o_67097, NM(296), SITE(94603))) * 3.2))))) {
{
(void)({ const Value t155557 = self; ({ const Value t155558[] = {o_67097, Value((-0.72)), Value(0.5), Value(true)}; invoke(t155557, NM(2207), SITE(94604), t155558, uint32_t(4)); }); });
if ((less(get(o_67097, NM(296), SITE(94605)), Value(6.0), 1) && (d_67098 > 0.0))) {
(void)({ const double t155560 = Jmax(num(({ const Value t155559 = get(o_67097, NM(2138), SITE(94606)); truthy(t155559) ? t155559 : Value(0.0); })), 0.2); set(o_67097, NM(2138), Value(t155560), SITE(94607)); t155560; });
}
}
}
}
}
}
}
}
for (Walk t155561(l_67091); t155561.next();) { Value o_67099 = t155561.now();
if ((((((!truthy(get(o_67099, NM(780), SITE(94608))) && !less(get(o_67099, NM(2986), SITE(94609)), Value(0.0), 1)) && (({ Value t155562 = get(o_67099, NM(2987), SITE(94610)); equal(t155562, ({ 0.0; undefined; })); }) || (less(get(o_67099, NM(2988), SITE(94611)), time_67092, 1) && less(({ const Value t155563 = self; ({ const Value t155564[] = {o_67099}; invoke(t155563, NM(776), SITE(94612), t155564, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_67099, NM(296), SITE(94613)), Value(4.0), 1) || !truthy(get(get(get(T6_67090, NM(4), SITE(94614)), NM(104), SITE(94615)), NM(2989), SITE(94616))))) && less((less(get(o_67099, NM(370), SITE(94621)), Value(0.0), 1) ? get(get(o_67099, NM(806), SITE(94617)), NM(126), SITE(94618)) : get(get(o_67099, NM(806), SITE(94619)), NM(302), SITE(94620))), Value(1.5), 0)) && less(({ const Value t155565 = self; ({ const Value t155566[] = {o_67099}; invoke(t155565, NM(776), SITE(94622), t155566, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t155567 = self; ({ const Value t155568[] = {o_67099, dt_67083, st6_67088, s2_67084, v_67085}; invoke(t155567, NM(2990), SITE(94623), t155568, uint32_t(5)); }); });
}
}
if (((((equal(N8_67087, Value(1.0)) && !truthy(get(st6_67088, NM(442), SITE(94624)))) && !truthy(get(get(T6_67090, NM(1512), SITE(94625)), NM(220), SITE(94626)))) && less(v_67085, Value(3.0), 1)) && (less(get(T6_67090, NM(143), SITE(94627)), Value(0.15), 1) || less(get(T6_67090, NM(792), SITE(94628)), Value(0.3), 1)))) {
(void)({ const Value t155569 = self; ({ const Value t155570[] = {T6_67090, dt_67083, st6_67088, s2_67084, v_67085}; invoke(t155569, NM(2990), SITE(94629), t155570, uint32_t(5)); }); });
}
if (truthy(({ const Value t155572 = ({ const Value t155571 = was_67093; !truthy(t155571) ? t155571 : Value(!truthy(get(self, NM(2983), SITE(94630)))); }); !truthy(t155572) ? t155572 : Value(less(get(was_67093, NM(81), SITE(94631)), Value(0.0), 0)); }))) {
(void)({ const Value t155575 = ((({ const double t155574 = (num(({ const Value t155573 = get(was_67093, NM(12), SITE(94632)); !t155573.none() ? t155573 : Value(0.5); })) - num(dt_67083)); set(was_67093, NM(12), Value(t155574), SITE(94633)); t155574; }) > 0.0) ? was_67093 : null); set(self, NM(2983), t155575, SITE(94634)); t155575; });
}
if (truthy(({ const Value t155580 = get(self, NM(1849), SITE(94635)); !truthy(t155580) ? t155580 : Value((({ const Value t155576 = get(self, NM(1849), SITE(94636)); const Value t155578 = get(t155576, NM(174), SITE(94637)); const double t155579 = (num(t155578) - num(dt_67083)); set(t155576, NM(174), Value(t155579), SITE(94638)); t155579; }) < 0.0)); }))) {
(void)({ const Value t155581 = null; set(self, NM(1849), t155581, SITE(94639)); t155581; });
}
for (Walk t155582(get(self, NM(2236), SITE(94640))); t155582.next();) { const Value t155583 = listOf(t155582.now()); Value o_67100 = element(t155583, 0.0); Value e_67101 = element(t155583, 1.0);
if ((!truthy(({ const Value t155584 = l_67091; ({ const Value t155585[] = {o_67100}; invoke(t155584, NM(443), SITE(94641), t155585, uint32_t(1)); }); })) || ((num(time_67092) - num(get(e_67101, NM(174), SITE(94642)))) > 30.0))) {
(void)({ const Value t155586 = get(self, NM(2236), SITE(94643)); ({ const Value t155587[] = {o_67100}; invoke(t155586, NM(115), SITE(94644), t155587, uint32_t(1)); }); });
}
}
for (Walk t155588(l_67091); t155588.next();) { Value o_67102 = t155588.now();
if (!truthy(get(o_67102, NM(780), SITE(94645)))) {
{
Value z2_67103 = ({ const Value t155589 = get(T6_67090, NM(4), SITE(94646)); ({ const Value t155590[] = {get(o_67102, NM(103), SITE(94647)), get(o_67102, NM(81), SITE(94648)), get(o_67102, NM(370), SITE(94649))}; invoke(t155589, NM(493), SITE(94650), t155590, uint32_t(3)); }); });
(void)({ const Value t155597 = ({ const Value t155591[] = {Value((less(get(o_67102, NM(370), SITE(94655)), Value(0.0), 1) ? ((num(({ const Value t155592 = T6_67090; ({ const Value t155593[] = {get(o_67102, NM(806), SITE(94651))}; invoke(t155592, NM(2991), SITE(94652), t155593, uint32_t(1)); }); })) - num(z2_67103)) + 0.85) : ({ Value t155596 = add(z2_67103, Value(0.85)); (num(t155596) - num(({ const Value t155594 = T6_67090; ({ const Value t155595[] = {get(o_67102, NM(806), SITE(94653))}; invoke(t155594, NM(2992), SITE(94654), t155595, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t155591, uint32_t(3)); }); set(o_67102, NM(1407), t155597, SITE(94656)); t155597; });
}
}
}
Value z_67095 = add(Value(30.0), ({ const Value t155598[] = {q2_67086, get(T6_67090, NM(143), SITE(94657))}; call(G.oursAt_297, undefined, t155598, uint32_t(2)); }));
(void)({ const Value t155606 = (truthy(get(st6_67088, NM(442), SITE(94661))) ? Value((num(({ const Value t155599 = get(st6_67088, NM(1405), SITE(94658)); truthy(t155599) ? t155599 : Value(0.0); })) * 0.9)) : (less(v_67085, Value(2.0), 0) ? Value(0.0) : ({ const Value t155600[] = {Value((({ double t155605 = (num(({ const Value t155601 = T6_67090; ({ const Value t155602[] = {q2_67086}; invoke(t155601, NM(2991), SITE(94659), t155602, uint32_t(1)); }); })) - num(z_67095)); Jmax(t155605, (num(z_67095) - num(({ const Value t155603 = T6_67090; ({ const Value t155604[] = {q2_67086}; invoke(t155603, NM(2992), SITE(94660), t155604, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t155600, uint32_t(3)); }))); set(self, NM(1407), t155606, SITE(94662)); t155606; });
return undefined;
}
// function 51826
Value w10457(const Call& c) { (void)c;   const double u_67152 = num(c.fn->held_()[0]);  Value o2_67160 = c[0]; 
(void)({ const double t155726 = Jmax(num(get(o2_67160, NM(440), SITE(94796))), u_67152); set(o2_67160, NM(440), Value(t155726), SITE(94797)); t155726; });
return undefined;
}
// constructor 52053
Value w10475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67260 = c[0]; 
(void)({ const Value t155981 = T6_67260; set(self, NM(790), t155981, SITE(95073)); t155981; });
(void)({ const Value t155982 = Value(array()); set(self, NM(117), t155982, SITE(95074)); t155982; });
(void)({ const Value t155983 = listed({Value(0.0), Value(0.0)}); set(self, NM(3003), t155983, SITE(95075)); t155983; });
(void)({ const double t155984 = 0.0; set(self, NM(158), Value(t155984), SITE(95076)); t155984; });
return self;
}
// constructor 52663
Value w10536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67596 = c[0]; 
(void)({ const Value t156726 = T6_67596; set(self, NM(790), t156726, SITE(95779)); t156726; });
(void)({ const bool t156727 = false; set(self, NM(220), Value(t156727), SITE(95780)); t156727; });
(void)({ const double t156728 = 0.0; set(self, NM(117), Value(t156728), SITE(95781)); t156728; });
(void)({ const Value t156729 = null; set(self, NM(152), t156729, SITE(95782)); t156729; });
(void)({ const double t156730 = 1.0; set(self, NM(126), Value(t156730), SITE(95783)); t156730; });
(void)({ const Value t156731 = null; set(self, NM(806), t156731, SITE(95784)); t156731; });
(void)({ const Value t156732 = made(SHAPE(1648), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1972), t156732, SITE(95785)); t156732; });
(void)({ const Value t156733 = null; set(self, NM(359), t156733, SITE(95786)); t156733; });
(void)({ const double t156734 = 0.0; set(self, NM(2437), Value(t156734), SITE(95787)); t156734; });
(void)({ const Value t156735 = null; set(self, NM(1286), t156735, SITE(95788)); t156735; });
(void)({ const Value t156737 = ({ const Value t156736[] = {T6_67596}; construct(G.Strips_1708, t156736, uint32_t(1)); }); set(self, NM(846), t156737, SITE(95789)); t156737; });
(void)({ Value t156739 = get(self, NM(846), SITE(95790)); ({ const Value t156738 = Value(function(w10537, "", 1, {self}, 2)); set(t156739, NM(2666), t156738, SITE(95791)); t156738; }); });
(void)({ const Value t156741 = ({ const Value t156740[] = {Value((G.SEE_1710 + 1.0))}; construct(global(NM(205), SITE(95792)), t156740, uint32_t(1)); }); set(self, NM(1556), t156741, SITE(95793)); t156741; });
(void)({ const Value t156742 = construct(global(NM(679), SITE(95794)), nullptr, uint32_t(0)); set(self, NM(1847), t156742, SITE(95795)); t156742; });
(void)({ const Value t156743 = null; set(self, NM(146), t156743, SITE(95796)); t156743; });
(void)({ const bool t156744 = false; set(self, NM(656), Value(t156744), SITE(95797)); t156744; });
(void)({ const double t156745 = 0.0; set(self, NM(2993), Value(t156745), SITE(95798)); t156745; });
(void)({ const Value t156746 = null; set(self, NM(2089), t156746, SITE(95799)); t156746; });
return self;
}
// soon 53253
Value w10581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t157499 = c[0]; if (t157499.undef()) t157499 = get(get(self, NM(790), SITE(96550)), NM(296), SITE(96551)); Value v_67892 = t157499; 
return ({ const Value t157500[] = {Value(((22.0 - std::fabs(num(v_67892))) / 11.0))}; call(G.clamp4_264, undefined, t157500, uint32_t(1)); });
}
// step 53904
Value w10624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68201 = c[0]; Value dt_68202 = c[1]; Value A3_68203 = c[2]; Value gap3_68204 = c[3]; Value want_68205 = c[4]; Value N8_68206 = c[5]; 
Value T6_68207 = get(self, NM(790), SITE(97661)); Value v_68208 = get(T6_68207, NM(296), SITE(97662));
Value small11_68209 = ({ const Value t158536 = ({ const bool t158530 = less(N8_68206, Value(2.0), 0); t158530 ? Value(t158530) : ({ const Value t158529 = get(o_68201, NM(225), SITE(97663)); !truthy(t158529) ? t158529 : Value(less(get(o_68201, NM(1286), SITE(97664)), Value(1.0), 0)); }); }); truthy(t158536) ? t158536 : Value(less(({ double t158535 = ({ Value t158533 = ({ const Value t158531 = self; ({ const Value t158532[] = {o_68201}; invoke(t158531, NM(1320), SITE(97665), t158532, uint32_t(1)); }); }); (num(t158533) * G.LANE4_1723); }); add(Value(t158535), ({ const Value t158534[] = {o_68201}; call(G.halfOf_1700, undefined, t158534, uint32_t(1)); })); }), Value(1.75), 0)); });
if (truthy(({ const Value t158542 = get(o_68201, NM(2986), SITE(97666)); !truthy(t158542) ? t158542 : ({ const Value t158541 = ({ const bool t158539 = ((!truthy(small11_68209) || ({ Value t158537 = get(self, NM(12), SITE(97667)); less(t158537, Value((G.GONE_1727 + 1.0)), 2); })) || ({ Value t158538 = get(o_68201, NM(2987), SITE(97668)); !equal(t158538, ({ 0.0; undefined; })); })); t158539 ? Value(t158539) : get(o_68201, NM(1135), SITE(97669)); }); truthy(t158541) ? t158541 : Value(({ Value t158540 = get(o_68201, NM(2691), SITE(97670)); !equal(t158540, ({ 0.0; undefined; })); })); }); }))) {
{
(void)({ const Value t158543 = self; ({ const Value t158544[] = {o_68201}; invoke(t158543, NM(1122), SITE(97671), t158544, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(({ const Value t158555 = ({ const Value t158554 = ({ const Value t158553 = ({ const Value t158552 = ({ const Value t158550 = ({ const Value t158549 = ({ const Value t158547 = ({ const bool t158546 = ((!truthy(small11_68209) || less(get(o_68201, NM(370), SITE(97672)), Value(0.0), 0)) || ({ Value t158545 = get(self, NM(12), SITE(97673)); less(t158545, Value((G.GONE_1727 + 1.0)), 2); })); t158546 ? Value(t158546) : get(o_68201, NM(822), SITE(97674)); }); truthy(t158547) ? t158547 : get(o_68201, NM(2957), SITE(97675)); }); truthy(t158549) ? t158549 : Value(({ Value t158548 = get(o_68201, NM(2987), SITE(97676)); !equal(t158548, ({ 0.0; undefined; })); })); }); truthy(t158550) ? t158550 : get(o_68201, NM(1135), SITE(97677)); }); truthy(t158552) ? t158552 : Value(({ Value t158551 = get(o_68201, NM(2691), SITE(97678)); !equal(t158551, ({ 0.0; undefined; })); })); }); truthy(t158553) ? t158553 : Value(less(get(o_68201, NM(3062), SITE(97679)), Value(0.0), 1)); }); truthy(t158554) ? t158554 : get(o_68201, NM(776), SITE(97680)); }); truthy(t158555) ? t158555 : get(o_68201, NM(15), SITE(97681)); }))) {
return undefined;
}
Value need3_68210 = ({ const Value t158556 = self; ({ const Value t158557[] = {o_68201}; invoke(t158556, NM(1320), SITE(97682), t158557, uint32_t(1)); }); }); Value L22_68211 = ({ Value t158558 = get(o_68201, NM(85), SITE(97683)); add(t158558, get(T6_68207, NM(85), SITE(97684))); });
if (equal(get(o_68201, NM(2986), SITE(97685)), Value(2.0))) {
{
if (less(gap3_68204, Value((((-num(L22_68211)) - 3.0) - (0.2 * Jmax(0.0, num(v_68208))))), 0)) {
{
({ const Value t158559 = get(self, NM(1972), SITE(97686)); const Value t158561 = get(t158559, NM(1625), SITE(97687)); const double t158562 = (num(t158561) + 1.0); set(t158559, NM(1625), Value(t158562), SITE(97688)); t158562; });
(void)({ const Value t158563 = self; ({ const Value t158564[] = {o_68201}; invoke(t158563, NM(1122), SITE(97689), t158564, uint32_t(1)); }); });
(void)({ const double t158565 = 0.0; set(o_68201, NM(2517), Value(t158565), SITE(97690)); t158565; });
return undefined;
}
}
if (((({ Value t158566 = get(o_68201, NM(103), SITE(97691)); less(t158566, get(T6_68207, NM(103), SITE(97692)), 0); }) && less(v_68208, Value(0.5), 1)) && ((less(v_68208, Value((num(want_68205) - 1.0)), 1) || (less(gap3_68204, Value(((-num(L22_68211)) * 0.7)), 1) && ({ Value t158570 = ({ const Value t158567 = self; ({ const Value t158568[] = {o_68201}; invoke(t158567, NM(166), SITE(97693), t158568, uint32_t(1)); }); }); less(t158570, Value((1.0 + (({ Value t158569 = get(o_68201, NM(296), SITE(97694)); (num(t158569) * num(get(o_68201, NM(296), SITE(97695)))); }) / 6.0))), 0); }))) || ((less(v_68208, add(get(o_68201, NM(296), SITE(97696)), Value(1.0)), 1) && less(get(T6_68207, NM(1154), SITE(97697)), Value(0.4), 1)) && less(gap3_68204, Value(((-num(L22_68211)) / 2.0)), 1))))) {
{
(void)({ const double t158571 = 3.0; set(o_68201, NM(2986), Value(t158571), SITE(97698)); t158571; });
({ const Value t158572 = get(self, NM(1972), SITE(97699)); const Value t158574 = get(t158572, NM(1257), SITE(97700)); const double t158575 = (num(t158574) + 1.0); set(t158572, NM(1257), Value(t158575), SITE(97701)); t158575; });
}
} else {
{
if (({ Value t158576 = add(need3_68210, Value(0.04)); less(t158576, get(o_68201, NM(1136), SITE(97702)), 1); })) {
(void)({ const double t158577 = Jmin(1.0, num(add(need3_68210, Value(0.06)))); set(o_68201, NM(1136), Value(t158577), SITE(97703)); t158577; });
}
if ((((less(gap3_68204, Value(1.0), 1) && !truthy(({ const Value t158578 = self; ({ const Value t158579[] = {o_68201}; invoke(t158578, NM(159), SITE(97704), t158579, uint32_t(1)); }); }))) && ({ double t158580 = (Jpow((num(get(o_68201, NM(296), SITE(97705))) - num(v_68208)), 2.0) / 8.0); (t158580 < (num(gap3_68204) - 0.5)); })) && (({ const Value t158581 = o_68201; const Value t158583 = get(t158581, NM(3063), SITE(97706)); const double t158584 = (num(t158583) - num(dt_68202)); set(t158581, NM(3063), Value(t158584), SITE(97707)); t158584; }) < 0.0))) {
{
(void)({ const double t158585 = 0.25; set(o_68201, NM(3063), Value(t158585), SITE(97708)); t158585; });
if (!truthy(({ const Value t158586 = self; ({ const Value t158587[] = {o_68201, gap3_68204, need3_68210, want_68205, Value(true)}; invoke(t158586, NM(1306), SITE(97709), t158587, uint32_t(5)); }); }))) {
{
(void)({ const Value t158588 = self; ({ const Value t158589[] = {o_68201}; invoke(t158588, NM(1122), SITE(97710), t158589, uint32_t(1)); }); });
(void)({ const double t158590 = 1.0; set(o_68201, NM(2986), Value(t158590), SITE(97711)); t158590; });
return undefined;
}
}
}
}
(void)({ const Value t158591 = self; ({ const Value t158592[] = {o_68201, gap3_68204, need3_68210}; invoke(t158591, NM(761), SITE(97712), t158592, uint32_t(3)); }); });
return undefined;
}
}
}
}
if (equal(get(o_68201, NM(2986), SITE(97713)), Value(3.0))) {
{
if ((less(gap3_68204, Value(1.2), 1) || ({ Value t158593 = get(o_68201, NM(103), SITE(97714)); less(t158593, get(T6_68207, NM(103), SITE(97715)), 1); }))) {
{
(void)({ const Value t158594 = self; ({ const Value t158595[] = {o_68201}; invoke(t158594, NM(1122), SITE(97716), t158595, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t158596 = self; ({ const Value t158597[] = {o_68201, gap3_68204, need3_68210}; invoke(t158596, NM(761), SITE(97717), t158597, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(({ const Value t158601 = ({ const bool t158600 = less(need3_68210, add(get(o_68201, NM(81), SITE(97718)), Value(0.02)), 0); t158600 ? Value(t158600) : ({ const Value t158598 = self; ({ const Value t158599[] = {o_68201}; invoke(t158598, NM(159), SITE(97719), t158599, uint32_t(1)); }); }); }); truthy(t158601) ? t158601 : Value(less(gap3_68204, Value((((-num(get(o_68201, NM(85), SITE(97720)))) / 2.0) - 1.0)), 0)); }))) {
{
if (truthy(get(o_68201, NM(2986), SITE(97721)))) {
(void)({ const Value t158602 = self; ({ const Value t158603[] = {o_68201}; invoke(t158602, NM(1122), SITE(97722), t158603, uint32_t(1)); }); });
}
return undefined;
}
}
if (((((!equal(get(A3_68203, NM(425), SITE(97723)), T6_68207) && !truthy(({ const Value t158606 = ({ const Value t158604 = get(T6_68207, NM(1154), SITE(97724)); !truthy(t158604) ? t158604 : Value(less(gap3_68204, Value((40.0 + (num(get(o_68201, NM(296), SITE(97725))) * 4.0))), 0)); }); !truthy(t158606) ? t158606 : Value((equal(get(A3_68203, NM(425), SITE(97726)), null) || (equal(get(get(A3_68203, NM(425), SITE(97727)), NM(2986), SITE(97728)), Value(2.0)) && ({ Value t158605 = get(get(A3_68203, NM(425), SITE(97729)), NM(103), SITE(97730)); less(t158605, get(o_68201, NM(103), SITE(97731)), 1); })))); }))) || less(want_68205, add(v_68208, Value(1.6)), 0)) || less(gap3_68204, Value((25.0 + (num(get(o_68201, NM(296), SITE(97732))) * 7.0))), 1)) || (std::fabs(num(v_68208)) > 23.0))) {
{
if (truthy(get(o_68201, NM(2986), SITE(97733)))) {
(void)({ const Value t158607 = self; ({ const Value t158608[] = {o_68201}; invoke(t158607, NM(1122), SITE(97734), t158608, uint32_t(1)); }); });
}
return undefined;
}
}
if ((less(get(self, NM(1850), SITE(97735)), Value(2.0), 1) && ({ Value t158610 = ({ const Value t158609 = get(o_68201, NM(3064), SITE(97736)); truthy(t158609) ? t158609 : Value(0.0); }); less(t158610, Value((G.BACK_1728 - 2.5)), 1); }))) {
(void)({ const double t158611 = (G.BACK_1728 - 2.5); set(o_68201, NM(3064), Value(t158611), SITE(97737)); t158611; });
}
if (!truthy(get(o_68201, NM(2986), SITE(97738)))) {
{
(void)({ const double t158612 = 1.0; set(o_68201, NM(2986), Value(t158612), SITE(97739)); t158612; });
(void)({ const double t158613 = 0.0; set(o_68201, NM(3058), Value(t158613), SITE(97740)); t158613; });
({ const Value t158614 = get(self, NM(1972), SITE(97741)); const Value t158616 = get(t158614, NM(1713), SITE(97742)); const double t158617 = (num(t158616) + 1.0); set(t158614, NM(1713), Value(t158617), SITE(97743)); t158617; });
(void)({ const double t158619 = (less(v_68208, Value((num(want_68205) * 0.75)), 1) ? (1.5 + (3.0 * num(({ const Value t158618 = T6_68207; invoke(t158618, NM(1383), SITE(97744), nullptr, uint32_t(0)); })))) : 0.0); set(o_68201, NM(3063), Value(t158619), SITE(97745)); t158619; });
}
}
(void)({ const Value t158620 = o_68201; const Value t158622 = get(t158620, NM(3058), SITE(97746)); const Value t158623 = add(t158622, dt_68202); set(t158620, NM(3058), t158623, SITE(97747)); t158623; });
if ((({ const Value t158624 = o_68201; const Value t158626 = get(t158624, NM(3063), SITE(97748)); const double t158627 = (num(t158626) - num(dt_68202)); set(t158624, NM(3063), Value(t158627), SITE(97749)); t158627; }) > 0.0)) {
return undefined;
}
(void)({ const double t158628 = 0.2; set(o_68201, NM(3063), Value(t158628), SITE(97750)); t158628; });
if (truthy(({ const Value t158629 = self; ({ const Value t158630[] = {o_68201, gap3_68204, need3_68210, want_68205}; invoke(t158629, NM(1306), SITE(97751), t158630, uint32_t(4)); }); }))) {
{
(void)({ const double t158631 = 2.0; set(o_68201, NM(2986), Value(t158631), SITE(97752)); t158631; });
(void)({ const Value t158632 = self; ({ const Value t158633[] = {o_68201, gap3_68204, need3_68210}; invoke(t158632, NM(761), SITE(97753), t158633, uint32_t(3)); }); });
}
} else {
if ((equal(get(o_68201, NM(1283), SITE(97754)), Value(4.0)) && (std::fabs(num(v_68208)) < 3.0))) {
(void)({ const Value t158634 = self; ({ const Value t158635[] = {o_68201}; invoke(t158634, NM(774), SITE(97755), t158635, uint32_t(1)); }); });
}
}
return undefined;
}
// lead 54786
Value w10705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_68561 = null;
double me_68562 = Jmax(0.0, num(({ const Value t159714 = self; ({ const Value t159715[] = {get(self, NM(143), SITE(99022))}; invoke(t159714, NM(159), SITE(99023), t159715, uint32_t(1)); }); }))); double to2_68563 = Jmax(0.0, num(({ const Value t159716 = self; ({ const Value t159717[] = {({ const Value t159718 = get(self, NM(792), SITE(99024)); !t159718.none() ? t159718 : get(self, NM(143), SITE(99025)); })}; invoke(t159716, NM(159), SITE(99026), t159717, uint32_t(1)); }); })));
for (Walk t159719(get(self, NM(117), SITE(99027))); t159719.next();) { Value o_68564 = t159719.now();
if (((((less(get(o_68564, NM(370), SITE(99028)), Value(0.0), 1) && !truthy(get(o_68564, NM(780), SITE(99029)))) && ({ Value t159720 = get(o_68564, NM(103), SITE(99030)); less(t159720, get(self, NM(103), SITE(99031)), 1); })) && (({ Value t159721 = get(o_68564, NM(103), SITE(99032)); (num(t159721) - num(get(self, NM(103), SITE(99033)))); }) < 90.0)) && !truthy(({ const Value t159722 = get(get(self, NM(15), SITE(99034)), NM(425), SITE(99035)); !truthy(t159722) ? t159722 : Value(equal(get(o_68564, NM(152), SITE(99036)), TX(2164))); })))) {
{
Value y_68565 = get(o_68564, NM(81), SITE(99037)); double w_68566 = ({ double t159726 = (num(({ const Value t159723 = self; ({ const Value t159724[] = {o_68564}; invoke(t159723, NM(1439), SITE(99038), t159724, uint32_t(1)); }); })) - 0.04); (t159726 + (truthy(({ const Value t159725 = get(get(self, NM(15), SITE(99039)), NM(1764), SITE(99040)); !truthy(t159725) ? t159725 : Value(equal(get(o_68564, NM(152), SITE(99041)), TX(2164))); })) ? 0.25 : 0.0)); }); bool away3_68567 = ((std::fabs((to2_68563 - me_68562)) > 0.5) && (std::fabs((num(y_68565) - to2_68563)) > w_68566));
if ((away3_68567 || (((std::fabs((num(y_68565) - me_68562)) > w_68566) && (std::fabs((num(y_68565) - to2_68563)) > w_68566)) && !(((({ Value t159727 = get(o_68564, NM(428), SITE(99042)); !equal(t159727, ({ 0.0; undefined; })); }) && ({ Value t159728 = get(o_68564, NM(2987), SITE(99043)); equal(t159728, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_68564, NM(428), SITE(99044))) - me_68562)) < w_68566)) && (std::fabs((num(y_68565) - me_68562)) < (w_68566 + 0.35)))))) {
continue;
}
double d_68568 = ({ double t159731 = ({ Value t159729 = get(o_68564, NM(103), SITE(99045)); (num(t159729) - num(get(self, NM(103), SITE(99046)))); }); (t159731 - (num(({ Value t159730 = get(o_68564, NM(85), SITE(99047)); add(t159730, get(self, NM(85), SITE(99048))); })) / 2.0)); });
if (((d_68568 > (-1.0)) && (!truthy(r4_68561) || less(Value(d_68568), get(r4_68561, NM(550), SITE(99049)), 0)))) {
(void)(r4_68561 = made(SHAPE(1667), {Value(d_68568), get(o_68564, NM(296), SITE(99050)), o_68564}));
}
}
}
}
return r4_68561;
}
// end 56080
Value w10762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68928 = c[0]; 
return Value(({ Value t161009 = ({ const Value t161003[] = {Value(({ double t161008 = ({ Value t161007 = ({ Value t161006 = add(i_68928, Value(0.15)); add(t161006, Value((0.7 * num(({ const Value t161004 = self; ({ const Value t161005[] = {Value(0.0), i_68928}; invoke(t161004, NM(140), SITE(100643), t161005, uint32_t(2)); }); }))))); }); (num(t161007) * G.G7_1819); }); (t161008 / G.STEP3_1814); }))}; call(G.round7_1821, undefined, t161003, uint32_t(1)); }); (num(t161009) * G.STEP3_1814); }));
}
// lights4 56191
Value f10793(Value a2_69071, Value b_69072, double m3_69073, Value N8_69026) { 
return ({ const Value t161353 = get(N8_69026, NM(98), SITE(100848)); ({ const Value t161354[] = {Value(function(w10794, "", 1, {a2_69071, Value(m3_69073), b_69072}, 2))}; invoke(t161353, NM(73), SITE(100849), t161354, uint32_t(1)); }); });
}
// moon 56449
Value w10837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69360 = c[0]; Value S03_69361 = c[1]; Value k_69362 = c[2]; Value throwN_69363 = c[3]; Value area6_69364 = c[4]; Value line10_69365 = c[5]; Value near15_69366 = c[6]; Value far8_69367 = c[7]; Value on14_69368 = c[8]; 
Value w_69369 = get(self, NM(4), SITE(100942)); Value K2_69370 = get(self, NM(1195), SITE(100943)); Value rate_69371 = get(k_69362, NM(1715), SITE(100944));
{ double X_69372 = (std::ceil((num(S03_69361) / 8.0)) * 8.0);
for (; ({ double t161813 = X_69372; less(Value(t161813), add(S03_69361, Value(G.CELL6_1813)), 0); }); (void)(X_69372 = (X_69372 + 8.0))) {
if (({ Value t161816 = get(({ const Value t161814 = self; ({ const Value t161815[] = {Value(X_69372)}; invoke(t161814, NM(256), SITE(100945), t161815, uint32_t(1)); }); }), NM(221), SITE(100946)); equal(t161816, get(k_69362, NM(221), SITE(100947))); })) {
{
Value Q6_69373 = ({ const Value t161817 = w_69369; ({ const Value t161818[] = {Value(X_69372)}; invoke(t161817, NM(497), SITE(100948), t161818, uint32_t(1)); }); }); Value e_69374 = (less(get(Q6_69373, NM(763), SITE(100950)), Value(0.5), 1) ? Value(({ double t161819 = G.LANE_288; (t161819 * (num(get(Q6_69373, NM(126), SITE(100949))) - 0.5)); })) : ({ const Value t161820[] = {Value(X_69372)}; call(far8_69367, undefined, t161820, uint32_t(1)); }));
(void)({ const Value t161821[] = {listed({listed({Value(X_69372), ({ const Value t161822[] = {Value(X_69372)}; call(near15_69366, undefined, t161822, uint32_t(1)); })}), listed({Value(X_69372), e_69374})}), Value(0.035), Value(0.72), made(SHAPE(1681), {Value(1.0)})}; call(line10_69365, undefined, t161821, uint32_t(4)); });
}
}
} }
(void)({ const Value t161823[] = {Value(({ Value t161825 = get(K2_69370, NM(136), SITE(100951)); (num(t161825) * num(({ const Value t161824[] = {Value(0.2), rate_69371}; call(G.max2_1823, undefined, t161824, uint32_t(2)); }))); })), Value(0.0), Value(function(w10838, "", 1, {S03_69361, on14_69368, area6_69364, self}, 2))}; call(throwN_69363, undefined, t161823, uint32_t(3)); });
(void)({ const Value t161826[] = {Value((equal(get(({ const Value t161827 = self; ({ const Value t161828[] = {add(S03_69361, Value(25.0))}; invoke(t161827, NM(256), SITE(100953), t161828, uint32_t(1)); }); }), NM(83), SITE(100954)), TX(2302)) ? 0.0 : (num(get(K2_69370, NM(534), SITE(100952))) * 0.7))), Value(8.0), Value(function(w10839, "", 1, {S03_69361, on14_69368, near15_69366, far8_69367, j_69360, area6_69364, k_69362, self}, 2))}; call(throwN_69363, undefined, t161826, uint32_t(3)); });
(void)({ const Value t161829 = self; ({ const Value t161830[] = {j_69360, S03_69361, K2_69370, throwN_69363, on14_69368, line10_69365, Value(function(w10842, "", 2, {self}, 2))}; invoke(t161829, NM(3106), SITE(100955), t161830, uint32_t(7)); }); });
(void)({ const Value t161831 = self; ({ const Value t161832[] = {({ const Value t161833 = self; ({ const Value t161834[] = {add(S03_69361, Value(1.0))}; invoke(t161833, NM(1477), SITE(100956), t161834, uint32_t(1)); }); }), S03_69361, line10_69365, area6_69364}; invoke(t161831, NM(1028), SITE(100957), t161832, uint32_t(4)); }); });
return undefined;
}
// dustoff 56737
Value w10969(const Call& c) { Globals& G = *now_; (void)c;     Value t_69591 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t162210[] = {Value((num(t_69591) * 12.0))}; call(G.sin3_1842, undefined, t162210, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t162211[] = {Value(((num(t_69591) * 12.0) + 2.0))}; call(G.sin3_1842, undefined, t162211, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// pot 61935
Value w11188(const Call& c) { (void)c;     Value B14_70380 = c[0]; Value T6_70381 = c[1]; Value x_70382 = c[2]; Value w_70383 = c[3]; Value c2_70384 = c[4]; Value f3_70385 = c[5]; 
(void)({ const Value t163943 = B14_70380; ({ const Value t163944[] = {x_70382, Value(0.0), w_70383, Value(((0.5 * num(w_70383)) + 0.14)), ({ const Value t163945 = T6_70381; ({ const Value t163946[] = {c2_70384}; invoke(t163945, NM(876), SITE(102227), t163946, uint32_t(1)); }); })}; invoke(t163943, NM(120), SITE(102228), t163944, uint32_t(5)); }); });
{ double e_70386 = 0.0;
for (; (e_70386 < 6.0); (e_70386 = (e_70386 + 1.0))) {
(void)({ const Value t163948 = B14_70380; ({ const Value t163949[] = {add(x_70382, Value((num(w_70383) * (0.1 + (e_70386 * 0.16))))), Value(({ double t163950 = ((0.6 * num(w_70383)) + 0.22); (t163950 + (0.1 * double(i32(e_70386) & i32(1.0)))); })), Value(((0.2 * num(w_70383)) + 0.02)), ({ const Value t163951 = T6_70381; ({ const Value t163952[] = {(truthy(Jmod(e_70386, 3.0)) ? listed({Value(92.0), Value(118.0), Value(70.0)}) : f3_70385)}; invoke(t163951, NM(876), SITE(102229), t163952, uint32_t(1)); }); })}; invoke(t163948, NM(349), SITE(102230), t163949, uint32_t(4)); }); });
} }
return undefined;
}
// stream 62220
Value w11210(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70550 = c[0]; Value i_70551 = c[1]; Value B14_70552 = c[2]; Value T6_70553 = c[3]; 
Value P15_70554 = get(T6_70553, NM(876), SITE(102481)); const Value t164516 = K2_70550; needObject(t164516); Value L5_70555 = get(t164516, NM(207), SITE(102482)); Value cream_70556 = listed({Value(241.0), Value(231.0), Value(210.0)}); Value sea_70557 = listed({Value(125.0), Value(181.0), Value(174.0)}); Value coral_70558 = listed({Value(217.0), Value(137.0), Value(114.0)});
(void)({ const Value t164517 = B14_70552; ({ const Value t164518[] = {Value(5.8), Value(0.0), Value(6.4), Value(3.2), ({ const Value t164519[] = {({ const Value t164520 = cream_70556; ({ const Value t164521[] = {Value(function(w11212, "", 1, {}, 2))}; invoke(t164520, NM(16), SITE(102483), t164521, uint32_t(1)); }); })}; call(P15_70554, undefined, t164519, uint32_t(1)); })}; invoke(t164517, NM(120), SITE(102484), t164518, uint32_t(5)); }); });
(void)({ const Value t164522 = B14_70552; ({ const Value t164523[] = {Value(6.6), Value(0.0), Value(4.8), Value(2.6), ({ const Value t164524[] = {sea_70557}; call(P15_70554, undefined, t164524, uint32_t(1)); })}; invoke(t164522, NM(120), SITE(102485), t164523, uint32_t(5)); }); });
(void)({ const Value t164525 = B14_70552; ({ const Value t164526[] = {({ const Value t164527[] = {Value(6.6), Value(11.4), listed({Value(0.65), Value(1.3), Value(1.95)})}; call(G.rows3_2067, undefined, t164527, uint32_t(3)); }), Value(0.8), Value(0.5)}; invoke(t164525, NM(210), SITE(102486), t164526, uint32_t(3)); }); });
(void)({ const Value t164528 = B14_70552; ({ const Value t164529[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(4.1), ({ const Value t164530[] = {cream_70556}; call(P15_70554, undefined, t164530, uint32_t(1)); })}; invoke(t164528, NM(120), SITE(102487), t164529, uint32_t(5)); }); });
(void)({ const Value t164531 = B14_70552; ({ const Value t164532[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(0.42), ({ const Value t164533[] = {sea_70557}; call(P15_70554, undefined, t164533, uint32_t(1)); }), Value(false)}; invoke(t164531, NM(120), SITE(102488), t164532, uint32_t(6)); }); });
for (Walk t164534(listed({listed({Value((-7.8)), Value(0.32), Value(0.72)}), listed({Value((-7.48)), Value(0.36), Value(0.86)})})); t164534.next();) { const Value t164535 = listOf(t164534.now()); Value x_70563 = element(t164535, 0.0); Value w_70564 = element(t164535, 1.0); Value k_70565 = element(t164535, 2.0);
(void)({ const Value t164536 = B14_70552; ({ const Value t164537[] = {x_70563, Value(0.42), w_70564, Value(3.68), ({ const Value t164538[] = {({ const Value t164539 = cream_70556; ({ const Value t164540[] = {Value(function(w11213, "", 1, {k_70565}, 2))}; invoke(t164539, NM(16), SITE(102489), t164540, uint32_t(1)); }); })}; call(P15_70554, undefined, t164538, uint32_t(1)); }), Value(false)}; invoke(t164536, NM(120), SITE(102490), t164537, uint32_t(6)); }); });
}
(void)({ const Value t164541 = T6_70553; ({ const Value t164542[] = {B14_70552}; invoke(t164541, NM(673), SITE(102491), t164542, uint32_t(1)); }); });
(void)({ const Value t164543 = B14_70552; ({ const Value t164544[] = {Value((-8.3)), Value(2.86), Value(7.0), Value(0.16), ({ const Value t164545[] = {cream_70556}; call(P15_70554, undefined, t164545, uint32_t(1)); })}; invoke(t164543, NM(120), SITE(102492), t164544, uint32_t(5)); }); });
(void)({ const Value t164546 = B14_70552; ({ const Value t164547[] = {Value(1.2), Value(2.86), Value(5.0), Value(0.16), ({ const Value t164548[] = {cream_70556}; call(P15_70554, undefined, t164548, uint32_t(1)); })}; invoke(t164546, NM(120), SITE(102493), t164547, uint32_t(5)); }); });
{ double e_70567 = 0.0;
for (; (e_70567 < 3.0); (e_70567 = (e_70567 + 1.0))) {
(void)({ const Value t164550 = B14_70552; ({ const Value t164551[] = {Value((-7.8)), Value((3.26 + (e_70567 * 0.24))), Value(13.6), Value(0.1), ({ const Value t164552[] = {(truthy(double(i32(e_70567) & i32(1.0))) ? sea_70557 : coral_70558)}; call(P15_70554, undefined, t164552, uint32_t(1)); }), Value(false)}; invoke(t164550, NM(120), SITE(102494), t164551, uint32_t(6)); }); });
} }
(void)({ const Value t164553 = B14_70552; ({ const Value t164554[] = {listed({listed({Value(0.2), Value(2.7)}), listed({Value(0.2), Value(8.0)}), listed({Value(0.7), Value(7.7)}), listed({Value(1.1), Value(6.6)}), listed({Value(1.1), Value(2.7)})}), ({ const Value t164555[] = {cream_70556}; call(P15_70554, undefined, t164555, uint32_t(1)); })}; invoke(t164553, NM(581), SITE(102495), t164554, uint32_t(2)); }); });
(void)({ const Value t164556 = B14_70552; ({ const Value t164557[] = {listed({listed({Value((-1.2)), Value(2.7)}), listed({Value((-1.2)), Value(8.1)}), listed({Value((-0.6)), Value(9.2)}), listed({Value(0.2), Value(9.5)}), listed({Value(0.2), Value(2.7)})}), ({ const Value t164558[] = {coral_70558}; call(P15_70554, undefined, t164558, uint32_t(1)); })}; invoke(t164556, NM(581), SITE(102496), t164557, uint32_t(2)); }); });
(void)({ const Value t164561 = ({ const Value t164559 = TX(548); ({ const Value t164560[] = {TX(2)}; invoke(t164559, NM(20), SITE(102497), t164560, uint32_t(1)); }); }); ({ const Value t164562[] = {Value(function(w11214, "", 2, {K2_70550, B14_70552, T6_70553}, 2))}; invoke(t164561, NM(21), SITE(102498), t164562, uint32_t(1)); }); });
(void)({ Value t164563 = listed({Value(255.0), Value(120.0), Value(150.0)}); f11211(t164563, listed({listed({listed({Value((-1.3)), Value(4.2)}), listed({Value((-1.3)), Value(8.15)}), listed({Value((-0.65)), Value(9.33)}), listed({Value(0.25), Value(9.62)})})}), L5_70555, B14_70552); });
(void)({ Value t164564 = listed({Value(120.0), Value(230.0), Value(220.0)}); f11211(t164564, listed({listed({listed({Value((-7.8)), Value(4.18)}), listed({Value((-1.2)), Value(4.18)})}), listed({listed({Value(1.0), Value(4.18)}), listed({Value(5.8), Value(4.18)})})}), L5_70555, B14_70552); });
if (!truthy(get(T6_70553, NM(682), SITE(102499)))) {
for (Walk t164565(listed({listed({Value((-10.6)), Value(7.6)}), listed({Value(14.0), Value(6.6)})})); t164565.next();) { const Value t164566 = listOf(t164565.now()); Value x_70570 = element(t164566, 0.0); Value h4_70571 = element(t164566, 1.0);
{
(void)({ const Value t164567[] = {B14_70552, T6_70553, x_70570, h4_70571, add(get(K2_70550, NM(502), SITE(102500)), x_70570)}; call(G.palm_2074, undefined, t164567, uint32_t(5)); });
(void)({ const Value t164568 = B14_70552; ({ const Value t164569[] = {Value((num(x_70570) - 0.7)), Value(0.0), Value(1.5), Value(0.3), ({ const Value t164570[] = {cream_70556}; call(P15_70554, undefined, t164570, uint32_t(1)); })}; invoke(t164568, NM(120), SITE(102501), t164569, uint32_t(5)); }); });
}
}
}
return undefined;
}
// try_ 63035
Value f11276(Value V5_70851, double far8_70852, double back6_70853, Value tightest_70854, Value g_70811, Value i_70812, Value solid3_70846) { Globals& G = *now_; 
Value rec_70855 = Value(array()); Value q2_70856 = ({ Value t165679 = element(G.YARD_2000, V5_70851); Value t165680 = get(i_70812, NM(103), SITE(103457)); f1165(g_70811, t165679, t165680, solid3_70846, Value(far8_70852), back6_70853, tightest_70854, rec_70855, Value(less(get(g_70811, NM(1068), SITE(103458)), Value(6.0), 1))); });
return (({ Value t165682 = get(q2_70856, NM(1072), SITE(103459)); equal(t165682, ({ 0.0; undefined; })); }) ? null : ({ Obj* t165681 = object(5); copyInto(t165681, q2_70856); t165681->put(NM(117), rec_70855); t165681->put(NM(428), V5_70851); t165681->put(NM(2697), tightest_70854); t165681->put(NM(158), Value(back6_70853)); Value{t165681}; }));
}
// behind 63164
Value w11286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70898 = c[0]; Value i_70899 = c[1]; Value things21_70900 = c[2]; Value m3_70901 = c[3]; 
Value b_70902 = ({ const Value t165737 = self; ({ const Value t165738[] = {g_70898, i_70899, m3_70901}; invoke(t165737, NM(148), SITE(103525), t165738, uint32_t(3)); }); });
return Value(!truthy(({ const Value t165739 = things21_70900; ({ const Value t165740[] = {Value(function(w11287, "", 1, {b_70902}, 2))}; invoke(t165739, NM(73), SITE(103526), t165740, uint32_t(1)); }); })));
}
// heard 68322
bool f11414(Value S44_71269) { 
return less(get(get(S44_71269, NM(219), SITE(105047)), NM(1153), SITE(105048)), Value(0.5), 1);
}
// function 70190
Value w11565(const Call& c) { (void)c;   const double h4_71742 = num(c.fn->held_()[0]);  Value q3_71749 = c[0]; 
return Value(less(element(q3_71749, 0.0), Value(h4_71742), 1));
}
// function 70273
Value w11584(const Call& c) { (void)c;   const Value L5_71788 = c.fn->held_()[0];  Value q2_71801 = c[0]; 
return Value(({ Value t170005 = element(get(q2_71801, NM(140), SITE(106880)), 0.0); equal(t170005, element(get(element(L5_71788, 0.0), NM(140), SITE(106881)), 0.0)); }));
}
// wheel 72625
Value w11838(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_2413;
}
// cs 73287
Value w11899(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73431 = c[0]; Value ph_73432 = c[1]; Value r4_73433 = c[2]; 
Value a2_73434 = ({ const Value t172962[] = {Value((-0.7)), Value(0.7)}; call(r4_73433, undefined, t172962, uint32_t(2)); }); double ca_73435 = std::cos(num(a2_73434)); double sa_73436 = std::sin(num(a2_73434)); Value s0_73437 = ({ const Value t172963[] = {s2_73431, Value(7.0)}; call(G.hash_268, undefined, t172963, uint32_t(2)); }); Value s1_73438 = ({ const Value t172964[] = {s2_73431, Value(8.0)}; call(G.hash_268, undefined, t172964, uint32_t(2)); });
return Value(function(w11900, "", 3, {s0_73437, Value(ca_73435), Value(sa_73436), s1_73438, ph_73432}, 2));
}
// side4 73872
Value w11921(const Call& c) { Globals& G = *now_; (void)c;     Value v_73537 = c[0]; Value most2_73538 = c[1]; 
(void)(v_73537 = Value(Jmin(num(v_73537), num(most2_73538))));
for (Walk t173079(G.SIDES2_2322); t173079.next();) { Value q2_73539 = t173079.now();
if (less(q2_73539, v_73537, 3)) {
return q2_73539;
}
}
return Value(640.0);
}
// DOM8 73885
Value w11922(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(108575)), NM(41), SITE(108576)))), TX(543))));
}
// when 75579
Value w12012(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74007 = c[0]; 
return Value(({ Value t174819 = ({ const Value t174818[] = {get(q2_74007, NM(268), SITE(110284)), Value(0.45), Value(0.8)}; call(G.ease_267, undefined, t174818, uint32_t(3)); }); (num(t174819) * (1.0 - num(get(q2_74007, NM(561), SITE(110285))))); }));
}
// function 76166
Value w12061(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_74187 = c.fn->held_()[0]; const Value P15_74192 = c.fn->held_()[1]; const Value h4_74194 = c.fn->held_()[2];   
return ({ const Value t175701 = self; ({ const Value t175702[] = {c2_74187, P15_74192, ({ const Value t175703[] = {Value(7.0)}; call(h4_74194, undefined, t175703, uint32_t(1)); }), Value(0.0)}; invoke(t175701, NM(2427), SITE(110929), t175702, uint32_t(4)); }); });
}
// pieces 76289
Value w12068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74273 = c[0]; Value A3_74274 = c[1]; 
Value out10_74275 = Value(array()); const Value t175886 = K2_74273; needObject(t175886); Value here3_74276 = get(t175886, NM(501), SITE(111080)); Value world_74277 = get(t175886, NM(500), SITE(111081)); Value time_74278 = get(t175886, NM(502), SITE(111082));
if (truthy(get(here3_74276, NM(720), SITE(111083)))) {
return out10_74275;
}
for (Walk t175887(get(self, NM(117), SITE(111084))); t175887.next();) { Value e_74279 = t175887.now();
if (less(get(e_74279, NM(493), SITE(111085)), Value(45.0), 0)) {
(void)({ const Value t175888 = out10_74275; ({ const Value t175889[] = {listed({get(e_74279, NM(493), SITE(111086)), Value(function(w12069, "", 0, {K2_74273, e_74279, self}, 2))})}; invoke(t175888, NM(2), SITE(111087), t175889, uint32_t(1)); }); });
}
}
for (Walk t175890(get(A3_74274, NM(1186), SITE(111088))); t175890.next();) { Value o_74280 = t175890.now();
if (!truthy(get(o_74280, NM(442), SITE(111089)))) {
{
Value z_74281 = ({ const Value t175891 = A3_74274; ({ const Value t175892[] = {o_74280}; invoke(t175891, NM(1517), SITE(111090), t175892, uint32_t(1)); }); });
(void)({ const Value t175893 = out10_74275; ({ const Value t175894[] = {listed({Value((num(z_74281) - 0.015)), Value(function(w12070, "", 0, {K2_74273, o_74280, z_74281, self}, 2))})}; invoke(t175893, NM(2), SITE(111091), t175894, uint32_t(1)); }); });
}
}
}
(void)({ const Value t175895 = self; ({ const Value t175896[] = {K2_74273, out10_74275}; invoke(t175895, NM(3218), SITE(111092), t175896, uint32_t(2)); }); });
(void)({ const Value t175897 = self; ({ const Value t175898[] = {K2_74273, out10_74275}; invoke(t175897, NM(3219), SITE(111093), t175898, uint32_t(2)); }); });
return out10_74275;
}
// held 76741
Value w12109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74556 = c[0]; Value x_74557 = c[1]; Value y_74558 = c[2]; Value m3_74559 = c[3]; Value o_74560 = c[4]; 
(void)({ const Value t176519 = get(self, NM(110), SITE(111660)); ({ const Value t176520[] = {K2_74556, x_74557, y_74558, m3_74559, o_74560}; invoke(t176519, NM(1567), SITE(111661), t176520, uint32_t(5)); }); });
return undefined;
}
// w 77567
Value w12166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75343 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t177875 = c[0]; if (t177875.undef()) t177875 = Value(0.0); Value m3_75360 = t177875; 
return Value(Jmax(num(m3_75360), ({ double t177876 = (0.9 / num(get(self, NM(152), SITE(112801)))); (t177876 / std::sqrt(num(get(_Pen_75343->v, NM(493), SITE(112802))))); })));
}
// television 78097
Value w12224(const Call& c) { Globals& G = *now_; (void)c;     Value p_75593 = c[0]; Value s2_75594 = c[1]; 
(void)({ const Value t178470 = p_75593; ({ const Value t178471[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(4023)}; invoke(t178470, NM(61), SITE(113145), t178471, uint32_t(5)); }); });
(void)({ const Value t178472 = p_75593; ({ const Value t178473[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t178474 = p_75593; ({ const Value t178475[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(12144)}), listed({Value(1.0), TX(12145)})}; invoke(t178474, NM(127), SITE(113146), t178475, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t178472, NM(61), SITE(113147), t178473, uint32_t(7)); }); });
(void)({ const Value t178476 = p_75593; ({ const Value t178477[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5909), Value(1.0), Value(0.04)}; invoke(t178476, NM(61), SITE(113148), t178477, uint32_t(7)); }); });
for (Walk t178478(listed({Value(0.37), Value(0.28)})); t178478.next();) { Value y_75595 = t178478.now();
{
(void)({ const Value t178479 = p_75593; ({ const Value t178480[] = {Value(0.53), y_75595, Value(0.026), TX(12146)}; invoke(t178479, NM(171), SITE(113149), t178480, uint32_t(4)); }); });
(void)({ const Value t178481 = p_75593; ({ const Value t178482[] = {listed({listed({Value(0.53), y_75595}), listed({Value(0.53), add(y_75595, Value(0.02))})}), G.BLACK6_2411, Value(0.008)}; invoke(t178481, NM(117), SITE(113150), t178482, uint32_t(3)); }); });
}
}
{ double n3_75596 = 0.0;
for (; (n3_75596 < 5.0); (n3_75596 = (n3_75596 + 1.0))) {
(void)({ const Value t178484 = p_75593; ({ const Value t178485[] = {listed({listed({Value(0.495), Value((0.1 + (n3_75596 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_75596 * 0.025)))})}), TX(4023), Value(0.008)}; invoke(t178484, NM(117), SITE(113151), t178485, uint32_t(3)); }); });
} }
for (Walk t178486(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t178486.next();) { Value e_75597 = t178486.now();
{
(void)({ const Value t178487 = p_75593; ({ const Value t178488[] = {listed({listed({Value(0.31), Value(0.47)}), e_75597}), TX(12147), Value(0.01)}; invoke(t178487, NM(117), SITE(113152), t178488, uint32_t(3)); }); });
(void)({ const Value t178489 = p_75593; ({ Arr* t178490 = array(4); spread(t178490, e_75597); t178490->push(Value(0.01)); t178490->push(TX(12147)); t178490->push(Value(0.0)); const Value t178490r = invoke(t178489, NM(171), SITE(113153), t178490->a, uint32_t(t178490->n)); keep(t178490); t178490r; }); });
}
}
if (truthy(get(s2_75594, NM(442), SITE(113154)))) {
{
(void)({ const Value t178491 = p_75593; ({ const Value t178492[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(12148), Value(0.02)}; invoke(t178491, NM(117), SITE(113155), t178492, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t178493 = p_75593; ({ const Value t178494[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w12225, "", 1, {s2_75594}, 2)), Value(0.035)}; invoke(t178493, NM(121), SITE(113156), t178494, uint32_t(6)); }); });
(void)({ const Value t178495 = p_75593; ({ const Value t178496[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1852), Value(0.008)}; invoke(t178495, NM(117), SITE(113157), t178496, uint32_t(3)); }); });
return undefined;
}
// drainer 78317
Value w12258(const Call& c) { (void)c;     Value p_75709 = c[0]; Value t_75710 = c[1]; 
(void)({ const Value t178848 = p_75709; ({ const Value t178849[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t178848, NM(239), SITE(113358), t178849, uint32_t(3)); }); });
for (Walk t178850(listed({Value((-1.0)), Value(1.0)})); t178850.next();) { Value d_75711 = t178850.now();
(void)({ const Value t178851 = p_75709; ({ const Value t178852[] = {Value((num(d_75711) * 0.24)), Value(0.04), Value(0.04), TX(652)}; invoke(t178851, NM(171), SITE(113359), t178852, uint32_t(4)); }); });
}
(void)({ const Value t178853 = p_75709; ({ const Value t178854[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t178855 = p_75709; ({ const Value t178856[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(12232)}), listed({Value(0.4), TX(12110)}), listed({Value(1.0), TX(12233)})}; invoke(t178855, NM(127), SITE(113360), t178856, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t178853, NM(61), SITE(113361), t178854, uint32_t(7)); }); });
(void)({ const Value t178857 = p_75709; ({ const Value t178858[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4612)}; invoke(t178857, NM(61), SITE(113362), t178858, uint32_t(5)); }); });
(void)({ const Value t178859 = p_75709; ({ const Value t178860[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1840)}; invoke(t178859, NM(124), SITE(113363), t178860, uint32_t(2)); }); });
return undefined;
}
// function 81799
Value w12514(const Call& c) { (void)c;   Box* l_76968 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_76972 = c[0]; Value b_76973 = c[1]; 
return Value(less(lengthOf(({ const Value t181327 = l_76968->v; ({ const Value t181328[] = {a3_76972, b_76973}; invoke(t181327, NM(1472), SITE(114881), t181328, uint32_t(2)); }); }), SITE(114882)), Value(0.0), 1));
}
// function 88417
Value w12707(const Call& c) { (void)c;   const Value b_78079 = c.fn->held_()[0]; const Value u_78080 = c.fn->held_()[1];  Value q2_78081 = c[0]; Value i_78082 = c[1]; 
return add(q2_78081, Value(((num(element(b_78079, i_78082)) - num(q2_78081)) * num(u_78080))));
}
// ready5 89561
Value w12811(const Call& c) { Globals& G = *now_; (void)c;     Value q2_78507 = c[0]; 
for (Walk t184979(G.KEYS2_2814); t184979.next();) { Value k_78508 = t184979.now();
if (equal(Value(kindOf(element(q2_78507, k_78508))), TX(523))) {
(void)({ const Value t184981 = ({ const Value t184980[] = {element(q2_78507, k_78508)}; call(G.P23_2812, undefined, t184980, uint32_t(1)); }); put(q2_78507, k_78508, t184981); t184981; });
}
}
return q2_78507;
}
// golden 91437
Value w12985(const Call& c) { (void)c;     Value a2_79463 = c[0]; Value b_79464 = c[1]; 
return Value(function(w12986, "", 1, {a2_79463, b_79464}, 2));
}
// LIT5 91913
Value w13031(const Call& c) { (void)c;     Value K2_79673 = c[0]; Value P15_79674 = c[1]; Value l_79675 = c[2]; Value col_79676 = c[3]; Value t187969 = c[4]; if (t187969.undef()) t187969 = Value(0.5); Value al_79677 = t187969; 
double v_79678 = (num(get(get(K2_79673, NM(207), SITE(118899)), NM(65), SITE(118900))) * num(al_79677));
if ((v_79678 < 0.02)) {
return undefined;
}
double a0_79679 = 1000000000.0; double a1_79680 = (-1000000000.0);
for (Walk t187970(l_79675); t187970.next();) { const Value t187971 = listOf(t187970.now()); Value b_79682 = element(t187971, 1.0);
{
(void)(a0_79679 = Jmin(a0_79679, Jmax(0.0, num(b_79682))));
(void)(a1_79680 = Jmax(a1_79680, num(b_79682)));
}
}
Value g_79681 = ({ const Value t187972 = get(K2_79673, NM(186), SITE(118901)); ({ const Value t187973[] = {Value(0.0), ({ const Value t187974 = P15_79674; ({ const Value t187975[] = {Value(a0_79679)}; invoke(t187974, NM(560), SITE(118902), t187975, uint32_t(1)); }); }), Value(0.0), ({ const Value t187976 = P15_79674; ({ const Value t187977[] = {Value(a1_79680)}; invoke(t187976, NM(560), SITE(118903), t187977, uint32_t(1)); }); })}; invoke(t187972, NM(301), SITE(118904), t187973, uint32_t(4)); }); });
(void)({ const Value t187978 = g_79681; ({ const Value t187979[] = {Value(0.0), ({ const Value t187980 = K2_79673; ({ const Value t187981[] = {col_79676, Value(v_79678)}; invoke(t187980, NM(555), SITE(118905), t187981, uint32_t(2)); }); })}; invoke(t187978, NM(45), SITE(118906), t187979, uint32_t(2)); }); });
(void)({ const Value t187982 = g_79681; ({ const Value t187983[] = {Value(0.5), ({ const Value t187984 = K2_79673; ({ const Value t187985[] = {col_79676, Value((v_79678 * 0.5))}; invoke(t187984, NM(555), SITE(118907), t187985, uint32_t(2)); }); })}; invoke(t187982, NM(45), SITE(118908), t187983, uint32_t(2)); }); });
(void)({ const Value t187986 = g_79681; ({ const Value t187987[] = {Value(1.0), ({ const Value t187988 = K2_79673; ({ const Value t187989[] = {col_79676, Value((v_79678 * 0.26))}; invoke(t187988, NM(555), SITE(118909), t187989, uint32_t(2)); }); })}; invoke(t187986, NM(45), SITE(118910), t187987, uint32_t(2)); }); });
(void)({ const Value t187990 = P15_79674; ({ const Value t187991[] = {l_79675}; invoke(t187990, NM(314), SITE(118911), t187991, uint32_t(1)); }); });
(void)({ const Value t187992 = g_79681; set(get(K2_79673, NM(186), SITE(118912)), NM(27), t187992, SITE(118913)); t187992; });
(void)({ const Value t187993 = get(K2_79673, NM(186), SITE(118914)); invoke(t187993, NM(204), SITE(118915), nullptr, uint32_t(0)); });
return undefined;
}
// placed4 92309
Value w13053(const Call& c) { (void)c;     Value things21_79746 = c[0]; 
return ({ const Value t188090 = global(NM(50), SITE(119012)); ({ const Value t188091[] = {({ const Value t188094 = ({ const Value t188092 = global(NM(50), SITE(119013)); ({ const Value t188093[] = {things21_79746}; invoke(t188092, NM(71), SITE(119014), t188093, uint32_t(1)); }); }); ({ const Value t188095[] = {Value(function(w13054, "", 1, {}, 2))}; invoke(t188094, NM(16), SITE(119015), t188095, uint32_t(1)); }); })}; invoke(t188090, NM(1380), SITE(119016), t188091, uint32_t(1)); }); });
}
// dusk4 93160
Value w13095(const Call& c) { (void)c;     Value e_79840 = c[0]; 
return Value(less(get(e_79840, NM(65), SITE(119082)), Value(0.45), 1));
}
// hoodoos 93701
Value w13151(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80149 = c[0]; Value i_80150 = c[1]; Value T6_80151 = c[2]; 
Value P15_80152 = ({ const Value t188888[] = {K2_80149, T6_80151}; call(G.kit3_2978, undefined, t188888, uint32_t(2)); }); Value s2_80153 = get(i_80150, NM(492), SITE(119452)); double n3_80154 = 11.0;
(void)({ const Value t188889 = P15_80152; ({ const Value t188890[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t188891 = K2_80149; ({ const Value t188892[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t188891, NM(584), SITE(119453), t188892, uint32_t(2)); }); })}; invoke(t188889, NM(562), SITE(119454), t188890, uint32_t(2)); }); });
Value l_80155 = ({ const Value t188895 = ({ const Value t188893 = global(NM(122), SITE(119455)); ({ const Value t188894[] = {made(SHAPE(6), {Value(n3_80154)}), Value(function(w13152, "", 2, {s2_80153}, 2))}; invoke(t188893, NM(123), SITE(119456), t188894, uint32_t(2)); }); }); ({ const Value t188896[] = {Value(function(w13153, "", 2, {}, 2))}; invoke(t188895, NM(78), SITE(119457), t188896, uint32_t(1)); }); });
for (Walk t188897(l_80155); t188897.next();) { const Value t188898 = listOf(t188897.now()); Value a2_80160 = element(t188898, 0.0); Value h4_80161 = element(t188898, 1.0); Value w_80162 = element(t188898, 2.0); Value e_80163 = element(t188898, 3.0);
{
Value L5_80164 = Value(array()); Value R6_80165 = Value(array()); double k_80166 = 6.0;
{ double q2_80167 = 0.0;
for (; (q2_80167 <= k_80166); (q2_80167 = (q2_80167 + 1.0))) {
{
double u_80168 = (q2_80167 / k_80166); double t_80169 = (num(w_80162) * ((0.62 - (0.26 * u_80168)) + (0.16 * std::sin(num(add(Value((q2_80167 * 2.3)), e_80163))))));
(void)({ const Value t188900 = L5_80164; ({ const Value t188901[] = {listed({Value((num(a2_80160) - t_80169)), Value((num(h4_80161) * u_80168))})}; invoke(t188900, NM(2), SITE(119458), t188901, uint32_t(1)); }); });
(void)({ const Value t188902 = R6_80165; ({ const Value t188903[] = {listed({add(a2_80160, Value(t_80169)), Value((num(h4_80161) * u_80168))})}; invoke(t188902, NM(2), SITE(119459), t188903, uint32_t(1)); }); });
}
} }
(void)({ const Value t188904[] = {K2_80149, P15_80152, ({ Arr* t188905 = array(2); spread(t188905, L5_80164); spread(t188905, ({ const Value t188906 = R6_80165; invoke(t188906, NM(59), SITE(119460), nullptr, uint32_t(0)); })); Value{t188905}; }), ({ Value t188907 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t188907, Jmod(num(e_80163), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2990, undefined, t188904, uint32_t(6)); });
(void)({ const Value t188908 = P15_80152; ({ const Value t188909[] = {listed({listed({add(a2_80160, Value((num(w_80162) * 0.1))), Value(0.0)}), listed({add(a2_80160, Value((num(w_80162) * 0.1))), h4_80161}), listed({add(a2_80160, Value((num(w_80162) * 0.36))), h4_80161}), listed({add(a2_80160, Value((num(w_80162) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t188908, NM(215), SITE(119461), t188909, uint32_t(2)); }); });
(void)({ const Value t188910 = P15_80152; ({ const Value t188911[] = {listed({listed({Value((num(a2_80160) - (num(w_80162) * 0.7))), h4_80161}), listed({Value((num(a2_80160) - (num(w_80162) * 0.6))), add(h4_80161, Value((num(w_80162) * 0.5)))}), listed({a2_80160, add(h4_80161, Value((num(w_80162) * 0.74)))}), listed({add(a2_80160, Value((num(w_80162) * 0.66))), add(h4_80161, Value((num(w_80162) * 0.46)))}), listed({add(a2_80160, Value((num(w_80162) * 0.74))), h4_80161})}), ({ const Value t188912 = K2_80149; ({ const Value t188913[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t188912, NM(584), SITE(119462), t188913, uint32_t(2)); }); })}; invoke(t188910, NM(562), SITE(119463), t188911, uint32_t(2)); }); });
}
}
return undefined;
}
// function 93969
Value w13175(const Call& c) { (void)c;   const Value K2_80313 = c.fn->held_()[0]; const Value i_80314 = c.fn->held_()[1];  Value X_80320 = c[0]; 
return ({ const Value t189370 = get(K2_80313, NM(104), SITE(119751)); ({ const Value t189371[] = {X_80320, Value((num(get(i_80314, NM(493), SITE(119752))) - 1.0))}; invoke(t189370, NM(81), SITE(119753), t189371, uint32_t(2)); }); });
}
// balloons 95232
Value w13312(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81116 = c[0]; Value q2_81117 = c[1]; Value T6_81118 = c[2]; 
Value h0_81119 = get(K2_81116, NM(488), SITE(121103)); double calm2_81120 = ({ double t191520 = ({ Value t191516 = ({ const Value t191514[] = {h0_81119, Value(5.0), Value(5.6)}; call(G.ease_267, undefined, t191514, uint32_t(3)); }); (num(t191516) * (1.0 - num(({ const Value t191515[] = {h0_81119, Value(10.0), Value(11.0)}; call(G.ease_267, undefined, t191515, uint32_t(3)); })))); }); (t191520 + ({ Value t191519 = ({ const Value t191517[] = {h0_81119, Value(16.4), Value(17.2)}; call(G.ease_267, undefined, t191517, uint32_t(3)); }); (num(t191519) * (1.0 - num(({ const Value t191518[] = {h0_81119, Value(20.0), Value(20.8)}; call(G.ease_267, undefined, t191518, uint32_t(3)); })))); })); });
if ((calm2_81120 < 0.03)) {
return undefined;
}
(void)({ const Value t191521 = get(K2_81116, NM(186), SITE(121104)); const Value t191523 = get(t191521, NM(30), SITE(121105)); const double t191524 = (num(t191523) * calm2_81120); set(t191521, NM(30), Value(t191524), SITE(121106)); t191524; });
Value P15_81121 = f477(K2_81116, T6_81118, undefined); Value t_81122 = get(K2_81116, NM(502), SITE(121107));
{ Box* e_81123 = box(Value(0.0));
for (bool t191525 = false;; t191525 = true) { if (t191525) { e_81123 = box(e_81123->v); (e_81123->v = Value((num(e_81123->v) + 1.0)));
 } if (!less(e_81123->v, Value(6.0), 0)) break;
{
double a2_81125 = ({ double t191527 = ((-110.0) + (220.0 * num(f13313(1.0, q2_81117, e_81123)))); (t191527 + (9.0 * std::sin(num(({ double t191526 = (num(t_81122) * 0.03); add(Value(t191526), e_81123->v); }))))); }); double b_81126 = ({ double t191529 = (22.0 + (70.0 * num(f13313(2.0, q2_81117, e_81123)))); (t191529 + (3.0 * std::sin(({ double t191528 = (num(t_81122) * 0.08); (t191528 + (num(e_81123->v) * 2.0)); })))); }); double r4_81127 = (7.6 + (2.0 * num(f13313(3.0, q2_81117, e_81123)))); Value c1_81128 = ({ Value t191530 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t191530, e_81123->v); }); Value c2_81129 = ({ Value t191531 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t191531, Jmod(num(e_81123->v), 3.0)); });
Value L5_81130 = Value(array());
{ double k_81133 = 0.0;
for (; (k_81133 <= 14.0); (k_81133 = (k_81133 + 1.0))) {
{
double u_81134 = ((-0.62) + (((M_PI + 1.24) * k_81133) / 14.0));
(void)({ const Value t191533 = L5_81130; ({ const Value t191534[] = {listed({Value((a2_81125 + (r4_81127 * std::cos(u_81134)))), Value((b_81126 + ((r4_81127 * 1.04) * std::sin(u_81134))))})}; invoke(t191533, NM(2), SITE(121108), t191534, uint32_t(1)); }); });
}
} }
(void)({ const Value t191535 = L5_81130; ({ const Value t191536[] = {listed({Value((a2_81125 - (r4_81127 * 0.16))), Value((b_81126 - (r4_81127 * 1.28)))}), listed({Value((a2_81125 + (r4_81127 * 0.16))), Value((b_81126 - (r4_81127 * 1.28)))})}; invoke(t191535, NM(2), SITE(121109), t191536, uint32_t(2)); }); });
(void)({ const Value t191537 = P15_81121; ({ const Value t191538[] = {L5_81130, c1_81128}; invoke(t191537, NM(562), SITE(121110), t191538, uint32_t(2)); }); });
(void)({ const Value t191539 = P15_81121; ({ const Value t191540[] = {listed({listed({Value((a2_81125 - (r4_81127 * 0.36))), Value((b_81126 + (r4_81127 * 0.96)))}), listed({Value((a2_81125 + (r4_81127 * 0.36))), Value((b_81126 + (r4_81127 * 0.96)))}), listed({Value((a2_81125 + (r4_81127 * 0.44))), Value(b_81126)}), listed({Value((a2_81125 + (r4_81127 * 0.08))), Value((b_81126 - (r4_81127 * 1.26)))}), listed({Value((a2_81125 - (r4_81127 * 0.08))), Value((b_81126 - (r4_81127 * 1.26)))}), listed({Value((a2_81125 - (r4_81127 * 0.44))), Value(b_81126)})}), c2_81129, Value(false)}; invoke(t191539, NM(562), SITE(121111), t191540, uint32_t(3)); }); });
(void)({ const Value t191541 = P15_81121; ({ const Value t191542[] = {listed({listed({Value((a2_81125 + (r4_81127 * 0.4))), Value((b_81126 + (r4_81127 * 0.9)))}), listed({Value((a2_81125 + r4_81127)), Value(b_81126)}), listed({Value((a2_81125 + (r4_81127 * 0.7))), Value((b_81126 - (r4_81127 * 0.6)))}), listed({Value((a2_81125 + (r4_81127 * 0.16))), Value((b_81126 - (r4_81127 * 1.28)))}), listed({Value((a2_81125 + (r4_81127 * 0.7))), Value(b_81126)})}), Value(0.16)}; invoke(t191541, NM(215), SITE(121112), t191542, uint32_t(2)); }); });
(void)({ const Value t191543 = P15_81121; ({ const Value t191544[] = {listed({listed({listed({Value((a2_81125 - 0.8)), Value((b_81126 - (r4_81127 * 1.26)))}), listed({Value((a2_81125 - 0.6)), Value((b_81126 - (r4_81127 * 1.7)))})}), listed({listed({Value((a2_81125 + 0.8)), Value((b_81126 - (r4_81127 * 1.26)))}), listed({Value((a2_81125 + 0.6)), Value((b_81126 - (r4_81127 * 1.7)))})})}), get(P15_81121, NM(190), SITE(121113)), Value(0.7)}; invoke(t191543, NM(210), SITE(121114), t191544, uint32_t(3)); }); });
(void)({ const Value t191545 = P15_81121; ({ const Value t191546[] = {Value((a2_81125 - 0.8)), Value(((b_81126 - (r4_81127 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t191545, NM(476), SITE(121115), t191546, uint32_t(5)); }); });
double on14_81131 = (Jmax(0.0, (std::sin(({ double t191547 = (num(t_81122) * 0.5); (t191547 + (num(e_81123->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on14_81131 > 0.02)) {
(void)({ const Value t191548 = P15_81121; ({ const Value t191549[] = {Value(a2_81125), Value((b_81126 - (r4_81127 * 1.1))), Value((r4_81127 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on14_81131) * (0.4 + (0.6 * num(get(get(K2_81116, NM(207), SITE(121116)), NM(65), SITE(121117)))))))}; invoke(t191548, NM(572), SITE(121118), t191549, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// flyfisher 95594
Value w13350(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81329 = c[0]; Value q2_81330 = c[1]; Value T6_81331 = c[2]; 
Value P15_81332 = f477(K2_81329, T6_81331, undefined); double u_81333 = std::sin((num(get(K2_81329, NM(502), SITE(121451))) * 1.6)); Value l_81334 = Value(array());
(void)({ const Value t192074[] = {K2_81329, P15_81332, Value((-7.0)), Value(7.0), get(q2_81330, NM(495), SITE(121452))}; call(G.creek_3007, undefined, t192074, uint32_t(5)); });
(void)({ const Value t192075[] = {K2_81329, q2_81330, Value(0.0), made(SHAPE(1971), {TX(1076), Value(1.0), Value(2.0), TX(749), TX(12923)})}; call(G.one7_3004, undefined, t192075, uint32_t(4)); });
(void)({ const Value t192076 = P15_81332; ({ const Value t192077[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_81333))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t192076, NM(210), SITE(121453), t192077, uint32_t(3)); }); });
{ double e_81335 = 0.0;
for (; (e_81335 <= 10.0); (e_81335 = (e_81335 + 1.0))) {
(void)({ const Value t192079 = l_81334; ({ const Value t192080[] = {listed({Value(((1.0 + (0.5 * u_81333)) + ((e_81335 * 0.55) * ((u_81333 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t192081 = (3.4 + ((0.7 * std::sin((e_81335 * 0.5))) * u_81333)); (t192081 - (e_81335 * 0.02)); }))})}; invoke(t192079, NM(2), SITE(121454), t192080, uint32_t(1)); }); });
} }
(void)({ const Value t192082 = P15_81332; ({ const Value t192083[] = {listed({l_81334}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t192082, NM(210), SITE(121455), t192083, uint32_t(3)); }); });
return undefined;
}
// people4 96118
Value w13413(const Call& c) { (void)c;     Value K2_81663 = c[0]; Value i_81664 = c[1]; Value z_81665 = c[2]; Value l_81666 = c[3]; 
if (((less(get(get(K2_81663, NM(501), SITE(121963)), NM(489), SITE(121964)), Value(0.3), 1) && !truthy(get(({ Value t192904 = get(K2_81663, NM(646), SITE(121965)); element(t192904, get(K2_81663, NM(647), SITE(121966))); }), NM(487), SITE(121967)))) || (less(get(get(K2_81663, NM(207), SITE(121968)), NM(630), SITE(121969)), Value((-6.0)), 0) && !truthy(get(({ Value t192905 = get(K2_81663, NM(646), SITE(121970)); element(t192905, get(K2_81663, NM(647), SITE(121971))); }), NM(487), SITE(121972)))))) {
return undefined;
}
(void)({ const Value t192906 = l_81666; ({ const Value t192907[] = {Value(function(w13414, "", 2, {K2_81663, i_81664, z_81665}, 2))}; invoke(t192906, NM(21), SITE(121973), t192907, uint32_t(1)); }); });
return undefined;
}
// function 96120
Value w13414(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_81663 = c.fn->held_()[0]; const Value i_81664 = c.fn->held_()[1]; const Value z_81665 = c.fn->held_()[2];  const Value t192908 = listOf(c[0]); Value d_81667 = element(t192908, 0.0); Value o_81668 = element(t192908, 1.0); Value e_81669 = c[1]; 
if (equal(get(o_81668, NM(361), SITE(121974)), TX(1320))) {
(void)({ const Value t192909[] = {K2_81663, add(get(i_81664, NM(103), SITE(121975)), d_81667), z_81665, ({ const Value t192910 = get(o_81668, NM(370), SITE(121976)); truthy(t192910) ? t192910 : Value(1.0); }), add(get(i_81664, NM(492), SITE(121977)), e_81669)}; call(G.chair_2998, undefined, t192909, uint32_t(5)); });
}
(void)({ const Value t192911 = K2_81663; ({ const Value t192912[] = {add(get(i_81664, NM(103), SITE(121978)), d_81667), z_81665, ({ Obj* t192913 = object(2); copyInto(t192913, ({ const Value t192914 = K2_81663; ({ const Value t192915[] = {({ Value t192916 = get(i_81664, NM(492), SITE(121979)); add(t192916, Value((num(e_81669) * 7.0))); })}; invoke(t192914, NM(631), SITE(121980), t192915, uint32_t(1)); }); })); copyInto(t192913, o_81668); Value{t192913}; })}; invoke(t192911, NM(505), SITE(121981), t192912, uint32_t(3)); }); });
return undefined;
}
// watchtower 96605
Value w13457(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81985 = c[0]; Value i_81986 = c[1]; Value T6_81987 = c[2]; 
Value P15_81988 = ({ const Value t193793[] = {K2_81985, ({ const Value t193794[] = {K2_81985, i_81986, T6_81987}; call(G.atRoad_3022, undefined, t193794, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193793, uint32_t(2)); }); Value q2_81989 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H7_81990 = 20.6; Value c2_81991 = get(K2_81985, NM(186), SITE(122484)); Value prof_81992 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H7_81990)}), listed({Value(3.9), Value(H7_81990)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t193795 = P15_81988; ({ const Value t193796[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t193795, NM(562), SITE(122485), t193796, uint32_t(2)); }); });
(void)({ const Value t193797 = P15_81988; ({ const Value t193798[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t193799 = P15_81988; ({ const Value t193800[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t193799, NM(565), SITE(122486), t193800, uint32_t(1)); }); })}; invoke(t193797, NM(562), SITE(122487), t193798, uint32_t(2)); }); });
{ double e_81993 = 0.0;
for (; (e_81993 < 5.0); (e_81993 = (e_81993 + 1.0))) {
(void)({ const Value t193802 = P15_81988; ({ const Value t193803[] = {Value((6.0 + (e_81993 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t193802, NM(349), SITE(122488), t193803, uint32_t(4)); }); });
} }
(void)({ const Value t193804 = P15_81988; ({ const Value t193805[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_81986, NM(492), SITE(122489)), made(SHAPE(513), {Value(1.0)})}; invoke(t193804, NM(569), SITE(122490), t193805, uint32_t(10)); }); });
(void)({ const Value t193806 = P15_81988; ({ const Value t193807[] = {prof_81992, q2_81989}; invoke(t193806, NM(562), SITE(122491), t193807, uint32_t(2)); }); });
(void)({ const Value t193808 = c2_81991; invoke(t193808, NM(35), SITE(122492), nullptr, uint32_t(0)); });
(void)({ const Value t193809 = P15_81988; ({ const Value t193810[] = {prof_81992}; invoke(t193809, NM(314), SITE(122493), t193810, uint32_t(1)); }); });
(void)({ const Value t193811 = c2_81991; invoke(t193811, NM(121), SITE(122494), nullptr, uint32_t(0)); });
{ double y_81994 = 0.0; double j_81995 = 0.0;
for (; (y_81994 < H7_81990); (void)(y_81994 = (y_81994 + 0.52)), (j_81995 = (j_81995 + 1.0))) {
{
double x_81996 = ((-5.0) + (0.4 * num(({ const Value t193813[] = {Value(j_81995), Value(1.0)}; call(G.hash_268, undefined, t193813, uint32_t(2)); }))));
while ((x_81996 < 5.0)) {
{
double w_81997 = (0.5 + (0.9 * num(({ const Value t193814[] = {Value(j_81995), Value(double(i32((x_81996 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t193814, uint32_t(2)); })))); Value v_81998 = ({ const Value t193815[] = {Value(j_81995), Value(double(i32((x_81996 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t193815, uint32_t(3)); });
if (less(v_81998, Value(0.66), 0)) {
{
(void)({ const Value t193816 = P15_81988; ({ const Value t193817[] = {Value(x_81996), Value(y_81994), Value((w_81997 - 0.06)), Value(0.46), (less(v_81998, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_81998, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t193816, NM(476), SITE(122495), t193817, uint32_t(6)); }); });
}
}
(void)(x_81996 = (x_81996 + w_81997));
}
}
}
} }
(void)({ const Value t193818 = P15_81988; ({ const Value t193819[] = {({ const Value t193820 = global(NM(122), SITE(122496)); ({ const Value t193821[] = {made(SHAPE(6), {Value(40.0)}), Value(function(w13458, "", 2, {}, 2))}; invoke(t193820, NM(123), SITE(122497), t193821, uint32_t(2)); }); }), ({ const Value t193822 = K2_81985; ({ const Value t193823[] = {get(get(K2_81985, NM(207), SITE(122498)), NM(104), SITE(122499)), Value(0.3)}; invoke(t193822, NM(555), SITE(122500), t193823, uint32_t(2)); }); }), Value(0.7)}; invoke(t193818, NM(210), SITE(122501), t193819, uint32_t(3)); }); });
(void)({ const Value t193824 = c2_81991; invoke(t193824, NM(40), SITE(122502), nullptr, uint32_t(0)); });
(void)({ const Value t193825 = P15_81988; ({ const Value t193826[] = {Value((-4.3)), Value((H7_81990 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t193825, NM(476), SITE(122503), t193826, uint32_t(5)); }); });
for (Walk t193827(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t193827.next();) { const Value t193828 = listOf(t193827.now()); Value a2_82001 = element(t193828, 0.0); Value b_82002 = element(t193828, 1.0); Value w_82003 = element(t193828, 2.0); Value h4_82004 = element(t193828, 3.0);
(void)({ const Value t193829 = P15_81988; ({ const Value t193830[] = {a2_82001, b_82002, w_82003, h4_82004, ({ const Value t193831 = K2_81985; ({ const Value t193832[] = {({ const Value t193833 = K2_81985; ({ const Value t193834[] = {({ const Value t193835 = get(K2_81985, NM(207), SITE(122504)); ({ const Value t193836[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t193835, NM(193), SITE(122505), t193836, uint32_t(1)); }); }), G.WARM4_1157, Value((0.7 * num(({ const Value t193837 = get(K2_81985, NM(207), SITE(122506)); ({ const Value t193838[] = {({ const Value t193839[] = {b_82002, Value(1.0)}; call(G.hash_268, undefined, t193839, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t193837, NM(220), SITE(122507), t193838, uint32_t(4)); }); }))))}; invoke(t193833, NM(556), SITE(122508), t193834, uint32_t(3)); }); })}; invoke(t193831, NM(555), SITE(122509), t193832, uint32_t(1)); }); })}; invoke(t193829, NM(476), SITE(122510), t193830, uint32_t(5)); }); });
}
{ double e_82005 = 0.0;
for (; (e_82005 < 5.0); (e_82005 = (e_82005 + 1.0))) {
(void)({ const Value t193841 = P15_81988; ({ const Value t193842[] = {Value(((-3.4) + (e_82005 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t193843 = K2_81985; ({ const Value t193844[] = {({ const Value t193845 = K2_81985; ({ const Value t193846[] = {({ const Value t193847 = get(K2_81985, NM(207), SITE(122511)); ({ const Value t193848[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t193847, NM(193), SITE(122512), t193848, uint32_t(1)); }); }), G.WARM4_1157, Value((0.7 * num(({ const Value t193849 = get(K2_81985, NM(207), SITE(122513)); ({ const Value t193850[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t193849, NM(220), SITE(122514), t193850, uint32_t(4)); }); }))))}; invoke(t193845, NM(556), SITE(122515), t193846, uint32_t(3)); }); })}; invoke(t193843, NM(555), SITE(122516), t193844, uint32_t(1)); }); })}; invoke(t193841, NM(476), SITE(122517), t193842, uint32_t(5)); }); });
} }
(void)({ const Value t193851 = P15_81988; ({ const Value t193852[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(541), Value(2.0)}; invoke(t193851, NM(574), SITE(122518), t193852, uint32_t(5)); }); });
(void)({ const Value t193853 = P15_81988; ({ const Value t193854[] = {Value(21.0), Value(0.0), Value(5.0), TX(541), Value(5.0)}; invoke(t193853, NM(574), SITE(122519), t193854, uint32_t(5)); }); });
(void)({ const Value t193855[] = {K2_81985, i_81986, Value((num(get(i_81986, NM(493), SITE(122520))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value(1.2), made(SHAPE(272), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(272), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1902), {Value((-1.0)), Value(2.0), TX(12955)})})})}; call(G.people4_3023, undefined, t193855, uint32_t(4)); });
(void)({ const Value t193856[] = {K2_81985, i_81986, Value((num(get(i_81986, NM(493), SITE(122521))) - 0.4)), listed({listed({Value(27.0), TX(186), TX(2158)}), listed({Value(33.0), TX(757), TX(12878), Value(1.0), Value(7.0)})})}; call(G.cars3_3024, undefined, t193856, uint32_t(4)); });
return undefined;
}
// h4 97629
Value f13529(Value n3_82394, Value s2_82389) { Globals& G = *now_; 
return ({ const Value t194424[] = {s2_82389, n3_82394}; call(G.hash_268, undefined, t194424, uint32_t(2)); });
}
// warthogs 98018
Value w13594(const Call& c) { (void)c;     Value K2_82589 = c[0]; Value q2_82590 = c[1]; Value T6_82591 = c[2]; 
double t_82592 = Jmod(num(({ double t194697 = (num(get(K2_82589, NM(502), SITE(122905))) * 0.06); add(Value(t194697), ({ const Value t194695 = T6_82591; ({ const Value t194696[] = {Value(1.0)}; invoke(t194695, NM(61), SITE(122906), t194696, uint32_t(1)); }); })); })), 1.0);
if ((t_82592 < 0.42)) {
(void)({ Value t194699 = ({ Obj* t194698 = object(2); copyInto(t194698, q2_82590); t194698->put(NM(103), get(q2_82590, NM(103), SITE(122907))); Value{t194698}; }); Value t194700 = made(SHAPE(2024), {Value(function(w13595, "r", 1, {T6_82591}, 2))}); f2983(K2_82589, t194699, t194700, TX(1329), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(2025), {Value(1.0), Value(function(w13596, "each", 1, {}, 2))})); });
} else {
(void)f2981(K2_82589, q2_82590, T6_82591, TX(1329), Value(3.0), 5.0, made(SHAPE(2026), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// nguni 98256
Value w13644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82811 = c[0]; Value q2_82812 = c[1]; Value T6_82813 = c[2]; 
(void)({ Value t195222 = ({ const Value t195221[] = {T6_82813, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_3098, undefined, t195221, uint32_t(4)); }); f2981(K2_82811, q2_82812, T6_82813, TX(1610), t195222, 22.0, made(SHAPE(2018), {Value(function(w13645, "each", 2, {}, 2))})); });
if (less(({ const Value t195223 = T6_82813; ({ const Value t195224[] = {Value(5.0)}; invoke(t195223, NM(61), SITE(123237), t195224, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t195225[] = {K2_82811, ({ const Value t195226[] = {K2_82811, get(q2_82812, NM(495), SITE(123238)), Value((-0.6))}; call(G.day10_3080, undefined, t195226, uint32_t(3)); }), Value(function(w13646, "", 0, {K2_82811, q2_82812}, 2))}; call(G.show_3082, undefined, t195225, uint32_t(3)); });
}
return undefined;
}
// each 98257
Value w13645(const Call& c) { Globals& G = *now_; (void)c;     Value j_82814 = c[0]; Value r4_82815 = c[1]; 
return made(SHAPE(2046), {Value((less(({ const Value t195228[] = {Value(12.0)}; call(r4_82815, undefined, t195228, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t195227[] = {Value(13.0)}; call(r4_82815, undefined, t195227, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t195231 = G.COATS4_3113; element(t195231, double(i32(({ Value t195230 = ({ const Value t195229[] = {Value(14.0)}; call(r4_82815, undefined, t195229, uint32_t(1)); }); (num(t195230) * num(lengthOf(G.COATS4_3113, SITE(123239)))); })) | i32(0.0))); })});
}
// bakkie 98342
Value w13656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82870 = c[0]; Value q2_82871 = c[1]; Value T6_82872 = c[2]; 
(void)({ const Value t195436[] = {K2_82870, q2_82871, made(SHAPE(2048), {TX(1737), get(q2_82871, NM(103), SITE(123365)), Value((less(({ const Value t195437 = T6_82872; ({ const Value t195438[] = {Value(1.0)}; invoke(t195437, NM(61), SITE(123366), t195438, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t195441 = listed({TX(820), TX(13061), TX(13062)}); element(t195441, double(i32((num(({ const Value t195439 = T6_82872; ({ const Value t195440[] = {Value(2.0)}; invoke(t195439, NM(61), SITE(123367), t195440, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t195444 = listed({TX(12445), TX(13063), TX(3958)}); element(t195444, double(i32((num(({ const Value t195442 = T6_82872; ({ const Value t195443[] = {Value(3.0)}; invoke(t195442, NM(61), SITE(123368), t195443, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3111, undefined, t195436, uint32_t(3)); });
(void)({ const Value t195445 = K2_82870; ({ const Value t195446[] = {add(get(q2_82871, NM(103), SITE(123369)), Value(3.4)), get(q2_82871, NM(493), SITE(123370)), ({ Obj* t195447 = object(3); copyInto(t195447, ({ const Value t195448 = K2_82870; ({ const Value t195449[] = {get(q2_82871, NM(495), SITE(123371))}; invoke(t195448, NM(631), SITE(123372), t195449, uint32_t(1)); }); })); t195447->put(NM(297), Value(2.0)); t195447->put(NM(469), TX(13064)); Value{t195447}; })}; invoke(t195445, NM(505), SITE(123373), t195446, uint32_t(3)); }); });
return undefined;
}
// boardgame 98375
Value w13660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82897 = c[0]; Value q2_82898 = c[1]; Value T6_82899 = c[2]; 
Value P15_82900 = ({ const Value t195525[] = {K2_82897, q2_82898, T6_82899}; call(G.straight3_3097, undefined, t195525, uint32_t(3)); });
(void)({ const Value t195526 = K2_82897; ({ const Value t195527[] = {Value((num(get(q2_82898, NM(103), SITE(123428))) - 0.8)), get(q2_82898, NM(493), SITE(123429)), ({ Obj* t195528 = object(4); copyInto(t195528, ({ const Value t195529 = K2_82897; ({ const Value t195530[] = {get(q2_82898, NM(495), SITE(123430))}; invoke(t195529, NM(631), SITE(123431), t195530, uint32_t(1)); }); })); t195528->put(NM(361), TX(1320)); t195528->put(NM(801), TX(1384)); t195528->put(NM(370), Value(1.0)); Value{t195528}; })}; invoke(t195526, NM(505), SITE(123432), t195527, uint32_t(3)); }); });
(void)({ const Value t195531 = K2_82897; ({ const Value t195532[] = {add(get(q2_82898, NM(103), SITE(123433)), Value(0.9)), get(q2_82898, NM(493), SITE(123434)), ({ Obj* t195533 = object(6); copyInto(t195533, ({ const Value t195534 = K2_82897; ({ const Value t195535[] = {add(get(q2_82898, NM(495), SITE(123435)), Value(1.0))}; invoke(t195534, NM(631), SITE(123436), t195535, uint32_t(1)); }); })); t195533->put(NM(361), TX(1320)); t195533->put(NM(801), TX(1384)); t195533->put(NM(370), Value((-1.0))); t195533->put(NM(297), Value(2.0)); t195533->put(NM(469), TX(1190)); Value{t195533}; })}; invoke(t195531, NM(505), SITE(123437), t195532, uint32_t(3)); }); });
(void)({ const Value t195536 = P15_82900; ({ const Value t195537[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t195538 = T6_82899; ({ const Value t195539[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t195538, NM(204), SITE(123438), t195539, uint32_t(1)); }); })}; invoke(t195536, NM(476), SITE(123439), t195537, uint32_t(5)); }); });
(void)({ const Value t195540 = P15_82900; ({ const Value t195541[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T6_82899, NM(190), SITE(123440)), Value(1.6)}; invoke(t195540, NM(210), SITE(123441), t195541, uint32_t(3)); }); });
{ double e_82901 = 0.0;
for (; (e_82901 < 4.0); (e_82901 = (e_82901 + 1.0))) {
(void)({ const Value t195543 = P15_82900; ({ const Value t195544[] = {Value(((-0.28) + (e_82901 * 0.2))), Value(0.63), Value(0.035), ({ const Value t195545 = T6_82899; ({ const Value t195546[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t195545, NM(204), SITE(123442), t195546, uint32_t(1)); }); })}; invoke(t195543, NM(349), SITE(123443), t195544, uint32_t(4)); }); });
} }
{ double j_82902 = 0.0;
for (; (j_82902 < 2.0); (j_82902 = (j_82902 + 1.0))) {
(void)({ const Value t195548 = K2_82897; ({ const Value t195549[] = {Value(({ double t195550 = (num(get(q2_82898, NM(103), SITE(123444))) - 0.4); (t195550 + (j_82902 * 1.0)); })), add(get(q2_82898, NM(493), SITE(123445)), Value(0.8)), ({ Obj* t195551 = object(1); copyInto(t195551, ({ const Value t195552 = K2_82897; ({ const Value t195553[] = {({ Value t195554 = add(get(q2_82898, NM(495), SITE(123446)), Value(2.0)); add(t195554, Value(j_82902)); })}; invoke(t195552, NM(631), SITE(123447), t195553, uint32_t(1)); }); })); Value{t195551}; })}; invoke(t195548, NM(505), SITE(123448), t195549, uint32_t(3)); }); });
} }
return undefined;
}
// q2 99219
Value f13751(double n3_83438, Value i_83427, Box* e_83430) { Globals& G = *now_; 
return ({ const Value t197258[] = {get(i_83427, NM(492), SITE(124621)), Value((870.0 + n3_83438)), e_83430->v}; call(G.hash_268, undefined, t197258, uint32_t(3)); });
}
// spirit 102454
Value w14028(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84934 = c[0]; Value q2_84935 = c[1]; Value T6_84936 = c[2]; 
const Value t201324 = T6_84936; needObject(t201324); Value m3_84937 = get(t201324, NM(302), SITE(127055)); Value P15_84938 = ({ const Value t201325[] = {K2_84934, get(T6_84936, NM(7), SITE(127056)), get(T6_84936, NM(8), SITE(127057)), m3_84937, get(T6_84936, NM(190), SITE(127058))}; call(G.pen5_3174, undefined, t201325, uint32_t(5)); }); Value f3_84939 = get(T6_84936, NM(204), SITE(127059)); const Value t201326 = K2_84934; needObject(t201326); Value c2_84940 = get(t201326, NM(186), SITE(127060)); Value time_84941 = get(t201326, NM(502), SITE(127061));
(void)({ const Value t201327 = T6_84936; ({ const Value t201328[] = {get(T6_84936, NM(7), SITE(127062)), get(T6_84936, NM(8), SITE(127063)), Value(0.7)}; invoke(t201327, NM(239), SITE(127064), t201328, uint32_t(3)); }); });
(void)({ const double t201329 = 0.9; set(c2_84940, NM(290), Value(t201329), SITE(127065)); t201329; });
(void)({ const Value t201330 = P15_84938; ({ const Value t201331[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t201332[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_84939, undefined, t201332, uint32_t(1)); })}; invoke(t201330, NM(476), SITE(127066), t201331, uint32_t(5)); }); });
(void)({ const Value t201333 = P15_84938; ({ const Value t201334[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t201335[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_84939, undefined, t201335, uint32_t(1)); })}; invoke(t201333, NM(476), SITE(127067), t201334, uint32_t(5)); }); });
(void)({ const Value t201336 = P15_84938; ({ const Value t201337[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t201338[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_84939, undefined, t201338, uint32_t(1)); })}; invoke(t201336, NM(476), SITE(127068), t201337, uint32_t(5)); }); });
(void)({ const Value t201339 = P15_84938; ({ const Value t201340[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t201341 = K2_84934; ({ const Value t201342[] = {({ const Value t201343 = K2_84934; ({ const Value t201344[] = {({ const Value t201345 = get(K2_84934, NM(207), SITE(127069)); ({ const Value t201346[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t201345, NM(193), SITE(127070), t201346, uint32_t(1)); }); }), G.WARM15_3165, Value((0.8 * num(get(get(K2_84934, NM(207), SITE(127071)), NM(65), SITE(127072)))))}; invoke(t201343, NM(556), SITE(127073), t201344, uint32_t(3)); }); })}; invoke(t201341, NM(555), SITE(127074), t201342, uint32_t(1)); }); })}; invoke(t201339, NM(476), SITE(127075), t201340, uint32_t(5)); }); });
(void)({ const Value t201347 = P15_84938; ({ const Value t201348[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t201349[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_84939, undefined, t201349, uint32_t(1)); })}; invoke(t201347, NM(747), SITE(127076), t201348, uint32_t(2)); }); });
(void)({ const Value t201350 = P15_84938; ({ const Value t201351[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t201352[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_84939, undefined, t201352, uint32_t(1)); })}; invoke(t201350, NM(747), SITE(127077), t201351, uint32_t(3)); }); });
(void)({ const Value t201353 = P15_84938; ({ const Value t201354[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t201355[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_84939, undefined, t201355, uint32_t(1)); }), Value(false)}; invoke(t201353, NM(349), SITE(127078), t201354, uint32_t(5)); }); });
if (less(get(get(K2_84934, NM(207), SITE(127079)), NM(65), SITE(127080)), Value(0.01), 1)) {
(void)({ const Value t201356[] = {K2_84934, ({ const Value t201357 = P15_84938; ({ const Value t201358[] = {Value(0.0)}; invoke(t201357, NM(477), SITE(127081), t201358, uint32_t(1)); }); }), ({ const Value t201359 = P15_84938; ({ const Value t201360[] = {Value(1.6)}; invoke(t201359, NM(560), SITE(127082), t201360, uint32_t(1)); }); }), Value((1.6 * num(m3_84937))), G.WARM15_3165, Value((0.4 * num(get(get(K2_84934, NM(207), SITE(127083)), NM(65), SITE(127084)))))}; call(G.glow3_3175, undefined, t201356, uint32_t(6)); });
}
{ double e_84942 = 0.0;
for (; (e_84942 < 3.0); (e_84942 = (e_84942 + 1.0))) {
{
Value u_84943 = f417(time_84941, 0.2, e_84942, Value(3.0), undefined);
(void)({ Value t201369 = ({ const Value t201362 = P15_84938; ({ const Value t201363[] = {Value((0.55 + (std::sin(({ double t201364 = (num(u_84943) * 6.0); (t201364 + e_84942); })) * 0.1)))}; invoke(t201362, NM(477), SITE(127085), t201363, uint32_t(1)); }); }); Value t201370 = ({ const Value t201365 = P15_84938; ({ const Value t201366[] = {Value((1.4 + (num(u_84943) * 1.5)))}; invoke(t201365, NM(560), SITE(127086), t201366, uint32_t(1)); }); }); double t201371 = ((0.05 + (num(u_84943) * 0.18)) * num(m3_84937)); Value t201372 = ({ const Value t201367 = K2_84934; ({ const Value t201368[] = {get(get(K2_84934, NM(207), SITE(127087)), NM(579), SITE(127088)), G.WHITE14_3164, Value(0.3)}; invoke(t201367, NM(556), SITE(127089), t201368, uint32_t(3)); }); }); double t201373 = (0.3 * (1.0 - num(u_84943))); f425(c2_84940, t201369, t201370, t201371, t201372, Value(t201373), Value(e_84942)); });
}
} }
return undefined;
}
// lookout 102772
Value w14054(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85195 = c[0]; Value q2_85196 = c[1]; Value T6_85197 = c[2]; 
Value P15_85198 = ({ const Value t202008[] = {K2_85195, get(T6_85197, NM(7), SITE(127567)), get(T6_85197, NM(8), SITE(127568)), get(T6_85197, NM(302), SITE(127569)), get(T6_85197, NM(190), SITE(127570))}; call(G.pen5_3174, undefined, t202008, uint32_t(5)); }); Value f3_85199 = get(T6_85197, NM(204), SITE(127571)); const Value t202009 = T6_85197; needObject(t202009); Value r4_85200 = get(t202009, NM(61), SITE(127572)); Value l_85201 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t202010 = 0.9; set(get(K2_85195, NM(186), SITE(127573)), NM(290), Value(t202010), SITE(127574)); t202010; });
{ double a2_85202 = (-7.0);
for (; (a2_85202 <= 7.0); (void)(a2_85202 = (a2_85202 + 2.0))) {
(void)({ const Value t202012 = l_85201; ({ const Value t202013[] = {listed({listed({Value(a2_85202), Value(0.0)}), listed({Value(a2_85202), Value(0.95)})})}; invoke(t202012, NM(2), SITE(127575), t202013, uint32_t(1)); }); });
} }
(void)({ const Value t202014 = K2_85195; ({ const Value t202015[] = {Value((num(get(q2_85196, NM(103), SITE(127576))) - 5.0)), add(get(q2_85196, NM(493), SITE(127577)), Value(0.2)), ({ Obj* t202016 = object(3); copyInto(t202016, ({ const Value t202017 = K2_85195; ({ const Value t202018[] = {add(get(q2_85196, NM(495), SITE(127578)), Value(1.0))}; invoke(t202017, NM(631), SITE(127579), t202018, uint32_t(1)); }); })); t202016->put(NM(361), TX(1413)); t202016->put(NM(370), Value(1.0)); Value{t202016}; })}; invoke(t202014, NM(505), SITE(127580), t202015, uint32_t(3)); }); });
(void)({ const Value t202019 = K2_85195; ({ const Value t202020[] = {Value((num(get(q2_85196, NM(103), SITE(127581))) - 5.8)), add(get(q2_85196, NM(493), SITE(127582)), Value(0.2)), ({ Obj* t202021 = object(3); copyInto(t202021, ({ const Value t202022 = K2_85195; ({ const Value t202023[] = {add(get(q2_85196, NM(495), SITE(127583)), Value(2.0))}; invoke(t202022, NM(631), SITE(127584), t202023, uint32_t(1)); }); })); t202021->put(NM(361), TX(500)); t202021->put(NM(370), Value(1.0)); Value{t202021}; })}; invoke(t202019, NM(505), SITE(127585), t202020, uint32_t(3)); }); });
(void)({ const Value t202024 = P15_85198; ({ const Value t202025[] = {l_85201, ({ const Value t202026[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_85199, undefined, t202026, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T6_85197, NM(302), SITE(127586))))))}; invoke(t202024, NM(210), SITE(127587), t202025, uint32_t(3)); }); });
(void)({ const Value t202027 = K2_85195; ({ const Value t202028[] = {Value((num(get(q2_85196, NM(103), SITE(127588))) - 3.0)), Value((num(get(q2_85196, NM(493), SITE(127589))) - 0.4)), ({ Obj* t202029 = object(3); copyInto(t202029, ({ const Value t202030 = K2_85195; ({ const Value t202031[] = {get(q2_85196, NM(495), SITE(127590))}; invoke(t202030, NM(631), SITE(127591), t202031, uint32_t(1)); }); })); t202029->put(NM(84), TX(1075)); t202029->put(NM(370), Value((-1.0))); Value{t202029}; })}; invoke(t202027, NM(505), SITE(127592), t202028, uint32_t(3)); }); });
{ double e_85203 = 0.0;
for (; (e_85203 < 3.0); (e_85203 = (e_85203 + 1.0))) {
(void)({ const Value t202033[] = {K2_85195, ({ Value t202034 = add(get(q2_85196, NM(103), SITE(127593)), Value(1.0)); add(t202034, Value((e_85203 * 1.1))); }), Value((num(get(q2_85196, NM(493), SITE(127594))) - 0.6)), Value(({ double t202036 = double(i32((num(({ const Value t202035[] = {Value(3.0)}; call(r4_85200, undefined, t202035, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t202036 + e_85203); }))}; call(G.scoot_3241, undefined, t202033, uint32_t(4)); });
} }
if (less(({ const Value t202037[] = {Value(1.0)}; call(r4_85200, undefined, t202037, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t202038 = P15_85198; ({ const Value t202039[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t202040[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_85199, undefined, t202040, uint32_t(1)); })}; invoke(t202038, NM(476), SITE(127595), t202039, uint32_t(5)); }); });
(void)({ const Value t202041 = P15_85198; ({ const Value t202042[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T6_85197, NM(190), SITE(127596)), Value(1.2)}; invoke(t202041, NM(210), SITE(127597), t202042, uint32_t(3)); }); });
(void)({ const Value t202043 = P15_85198; ({ const Value t202044[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t202045[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_85199, undefined, t202045, uint32_t(1)); })}; invoke(t202043, NM(562), SITE(127598), t202044, uint32_t(2)); }); });
(void)({ const Value t202046 = K2_85195; ({ const Value t202047[] = {add(get(q2_85196, NM(103), SITE(127599)), Value(7.2)), get(q2_85196, NM(493), SITE(127600)), ({ Obj* t202048 = object(3); copyInto(t202048, ({ const Value t202049 = K2_85195; ({ const Value t202050[] = {add(get(q2_85196, NM(495), SITE(127601)), Value(5.0))}; invoke(t202049, NM(631), SITE(127602), t202050, uint32_t(1)); }); })); t202048->put(NM(361), TX(500)); t202048->put(NM(370), Value((-1.0))); Value{t202048}; })}; invoke(t202046, NM(505), SITE(127603), t202047, uint32_t(3)); }); });
}
}
return undefined;
}
// oilpalm 103308
Value w14087(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t202505[] = {Value(6.0), ({ const Value t202506[] = {G.oilpalm_3258}; call(G.mid3_3204, undefined, t202506, uint32_t(1)); })}; call(G.set7_3181, undefined, t202505, uint32_t(2)); });
}
// S14 104985
Value w14191(const Call& c) { (void)c;     Value w_86234 = c[0]; Value d_86235 = c[1]; Value h4_86236 = c[2]; Value at19_86237 = c[3]; Value m3_86238 = restArgs(c, 4); 
return made(SHAPE(2092), {listed({w_86234, d_86235, h4_86236}), at19_86237, m3_86238});
}
// rgb8 106496
Value w14318(const Call& c) { (void)c;     Value a2_87073 = c[0]; Value b_87074 = c[1]; Value t_87075 = c[2]; 
return ({ const Value t207417 = a2_87073; ({ const Value t207418[] = {Value(function(w14319, "", 2, {b_87074, t_87075}, 2))}; invoke(t207417, NM(16), SITE(130849), t207418, uint32_t(1)); }); });
}
// sand2 106549
Value w14337(const Call& c) { Globals& G = *now_; (void)c;     Value X_87168 = c[0]; Value z_87169 = c[1]; Value base11_87170 = c[2]; Value k_87171 = c[3]; Value sd_87172 = c[4]; 
Value n3_87173 = ({ const Value t207521[] = {sd_87172, k_87171, X_87168, z_87169}; call(G.roll3_3333, undefined, t207521, uint32_t(4)); }); double off3_87174 = Jmax(0.0, (num(z_87169) - 45.0)); Value low9_87175 = add(add(base11_87170, Value(((num(({ const Value t207522[] = {Value(off3_87174), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t207522, uint32_t(3)); })) * 1.2) * num(n3_87173)))), Value((off3_87174 * 0.003)));
if (less(z_87169, Value(420.0), 0)) {
return low9_87175;
}
double w_87176 = ((num(z_87169) * 0.2) + 260.0); double a2_87177 = (1.0 - std::fabs(num(({ const Value t207523[] = {sd_87172, add(k_87171, Value(100.0)), Value((num(X_87168) / w_87176))}; call(G.noise_269, undefined, t207523, uint32_t(3)); })))); double b_87178 = (1.0 - std::fabs(num(({ const Value t207524[] = {sd_87172, add(k_87171, Value(120.0)), Value((num(X_87168) / (w_87176 * 0.42)))}; call(G.noise_269, undefined, t207524, uint32_t(3)); })))); Value on14_87179 = ({ const Value t207525[] = {({ const Value t207526[] = {sd_87172, add(k_87171, Value(160.0)), Value((num(X_87168) / 5200.0))}; call(G.noise_269, undefined, t207526, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_267, undefined, t207525, uint32_t(3)); }); double tall2_87180 = (less(z_87169, Value(700.0), 0) ? 26.0 : (less(z_87169, Value(1300.0), 0) ? 70.0 : (less(z_87169, Value(2600.0), 0) ? 130.0 : (less(z_87169, Value(5000.0), 0) ? 200.0 : (less(z_87169, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_87175, Value(({ double t207527 = ((tall2_87180 * num(on14_87179)) * ((0.1 + (0.66 * Jpow(a2_87177, 2.2))) + (((0.26 * b_87178) * b_87178) * a2_87177))); (t207527 * (less(z_87169, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// kind2 108037
Value w14423(const Call& c) { (void)c;     Value K2_87351 = c[0]; Value X_87352 = c[1]; 
return get(({ Value t207969 = get(K2_87351, NM(646), SITE(131120)); element(t207969, get(({ const Value t207967 = get(K2_87351, NM(500), SITE(131121)); ({ const Value t207968[] = {X_87352}; invoke(t207967, NM(480), SITE(131122), t207968, uint32_t(1)); }); }), NM(199), SITE(131123))); }), NM(256), SITE(131124));
}
// function 108145
Value w14440(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_87395 = c.fn->held_()[0]; const Value i_87401 = c.fn->held_()[1];  Value n3_87404 = c[0]; 
return (equal(n3_87404, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t208065[] = {sd_87395, Value(2101.0), i_87401}; call(G.hash_268, undefined, t208065, uint32_t(3)); }))))) : (equal(n3_87404, Value(7.0)) ? Value(0.9) : ({ const Value t208066[] = {sd_87395, add(Value(2100.0), n3_87404), i_87401}; call(G.hash_268, undefined, t208066, uint32_t(3)); })));
}
// sabal 109329
Value w14534(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208694[] = {Value(6.0), Value(function(w14535, "", 1, {}, 2))}; call(G.set7_3181, undefined, t208694, uint32_t(2)); });
}
// function 109641
Value w14552(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_87773 = c.fn->held_()[0];  Value _2_87774 = c[0]; Value e_87775 = c[1]; 
double a2_87776 = ((((num(e_87775) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_87777 = ({ double t208732 = (1.0 + ((0.13 * (num(({ const Value t208731[] = {s2_87773, e_87775, Value(21.0)}; call(G.hash_268, undefined, t208731, uint32_t(3)); })) - 0.5)) * 2.0)); (t208732 - (truthy(double(i32(num(e_87775)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_87776) * 1.12) * k_87777)), Value((0.92 + ((std::sin(a2_87776) * 1.08) * k_87777)))});
}
// Y 109795
Value w14559(const Call& c) { (void)c;   const Value y_87842 = c.fn->held_()[0];   
return y_87842;
}
// chickees 110179
Value w14591(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88136 = c[0]; Value i_88137 = c[1]; Value T6_88138 = c[2]; 
const Value t209886 = T6_88138; needObject(t209886); Value r4_88139 = get(t209886, NM(61), SITE(132184)); Value P15_88140 = ({ const Value t209887[] = {K2_88136, i_88137, T6_88138}; call(G.begin_3421, undefined, t209887, uint32_t(3)); }); Value straw3_88141 = ({ const Value t209888 = T6_88138; ({ const Value t209889[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t209888, NM(559), SITE(132185), t209889, uint32_t(1)); }); }); Value dk_88142 = ({ const Value t209890 = T6_88138; ({ const Value t209891[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t209890, NM(559), SITE(132186), t209891, uint32_t(1)); }); }); Value wood5_88143 = ({ const Value t209892 = T6_88138; ({ const Value t209893[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t209892, NM(559), SITE(132187), t209893, uint32_t(1)); }); });
for (Walk t209894(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t209894.next();) { const Value t209895 = listOf(t209894.now()); Value a2_88144 = element(t209895, 0.0); Value w_88145 = element(t209895, 1.0); Value h4_88146 = element(t209895, 2.0);
{
(void)({ const Value t209896 = P15_88140; ({ const Value t209897[] = {listed({listed({listed({Value((num(a2_88144) - (num(w_88145) * 0.4))), Value(0.0)}), listed({Value((num(a2_88144) - (num(w_88145) * 0.4))), Value(3.0)})}), listed({listed({add(a2_88144, Value((num(w_88145) * 0.4))), Value(0.0)}), listed({add(a2_88144, Value((num(w_88145) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_88144) - (num(w_88145) * 0.12))), Value(0.0)}), listed({Value((num(a2_88144) - (num(w_88145) * 0.12))), Value(3.0)})}), listed({listed({add(a2_88144, Value((num(w_88145) * 0.16))), Value(0.0)}), listed({add(a2_88144, Value((num(w_88145) * 0.16))), Value(3.0)})})}), wood5_88143, Value(Jmax(1.2, (0.2 * num(get(P15_88140, NM(302), SITE(132188))))))}; invoke(t209896, NM(210), SITE(132189), t209897, uint32_t(3)); }); });
(void)({ const Value t209898 = P15_88140; ({ const Value t209899[] = {Value((num(a2_88144) - (num(w_88145) * 0.42))), Value(0.7), Value((num(w_88145) * 0.84)), Value(0.2), wood5_88143}; invoke(t209898, NM(476), SITE(132190), t209899, uint32_t(5)); }); });
(void)({ const Value t209900 = P15_88140; ({ const Value t209901[] = {listed({listed({Value((num(a2_88144) - (num(w_88145) * 0.62))), Value((2.4 * num(h4_88146)))}), listed({Value((num(a2_88144) - (num(w_88145) * 0.3))), Value((4.6 * num(h4_88146)))}), listed({Value((num(a2_88144) - (num(w_88145) * 0.12))), Value((5.7 * num(h4_88146)))}), listed({add(a2_88144, Value((num(w_88145) * 0.12))), Value((5.7 * num(h4_88146)))}), listed({add(a2_88144, Value((num(w_88145) * 0.3))), Value((4.6 * num(h4_88146)))}), listed({add(a2_88144, Value((num(w_88145) * 0.62))), Value((2.4 * num(h4_88146)))})}), straw3_88141}; invoke(t209900, NM(562), SITE(132191), t209901, uint32_t(2)); }); });
if (less(get(P15_88140, NM(302), SITE(132192)), Value(2.0), 1)) {
(void)({ const Value t209902 = P15_88140; ({ const Value t209903[] = {({ const Value t209906 = ({ const Value t209904 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t209905[] = {Value(function(w14592, "", 1, {a2_88144, w_88145, h4_88146}, 2))}; invoke(t209904, NM(16), SITE(132193), t209905, uint32_t(1)); }); }); ({ const Value t209907[] = {({ const Value t209908 = global(NM(122), SITE(132194)); ({ const Value t209909[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14593, "", 2, {a2_88144, w_88145, h4_88146}, 2))}; invoke(t209908, NM(123), SITE(132195), t209909, uint32_t(2)); }); })}; invoke(t209906, NM(358), SITE(132196), t209907, uint32_t(1)); }); }), dk_88142, Value(0.7)}; invoke(t209902, NM(210), SITE(132197), t209903, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t209910[] = {Value(1.0)}; call(r4_88139, undefined, t209910, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t209911 = K2_88136; ({ const Value t209912[] = {Value((num(get(i_88137, NM(103), SITE(132198))) - 2.0)), Value((num(get(i_88137, NM(493), SITE(132199))) - 1.0)), ({ Obj* t209913 = object(2); copyInto(t209913, ({ const Value t209914 = K2_88136; ({ const Value t209915[] = {get(i_88137, NM(492), SITE(132200))}; invoke(t209914, NM(631), SITE(132201), t209915, uint32_t(1)); }); })); t209913->put(NM(361), TX(1320)); Value{t209913}; })}; invoke(t209911, NM(505), SITE(132202), t209912, uint32_t(3)); }); });
(void)({ const Value t209916 = K2_88136; ({ const Value t209917[] = {add(get(i_88137, NM(103), SITE(132203)), Value(5.0)), Value((num(get(i_88137, NM(493), SITE(132204))) - 1.0)), ({ Obj* t209918 = object(2); copyInto(t209918, ({ const Value t209919 = K2_88136; ({ const Value t209920[] = {add(get(i_88137, NM(492), SITE(132205)), Value(1.0))}; invoke(t209919, NM(631), SITE(132206), t209920, uint32_t(1)); }); })); t209918->put(NM(361), TX(1076)); Value{t209918}; })}; invoke(t209916, NM(505), SITE(132207), t209917, uint32_t(3)); }); });
}
}
{ double e_88150 = 0.0;
for (; (e_88150 < 3.0); (e_88150 = (e_88150 + 1.0))) {
{
Value u_88151 = ({ Value t209922 = get(K2_88136, NM(502), SITE(132208)); f417(t209922, 0.1, e_88150, Value(3.0), undefined); });
(void)({ Value t209930 = get(K2_88136, NM(186), SITE(132209)); Value t209931 = ({ const Value t209923 = P15_88140; ({ const Value t209924[] = {Value((4.6 + (num(u_88151) * 3.0)))}; invoke(t209923, NM(477), SITE(132210), t209924, uint32_t(1)); }); }); Value t209932 = ({ const Value t209925 = P15_88140; ({ const Value t209926[] = {Value((0.8 + (num(u_88151) * 5.0)))}; invoke(t209925, NM(560), SITE(132211), t209926, uint32_t(1)); }); }); double t209933 = ({ double t209927 = (0.25 + (0.8 * num(u_88151))); (t209927 * num(get(P15_88140, NM(302), SITE(132212)))); }); Value t209934 = ({ const Value t209928 = K2_88136; ({ const Value t209929[] = {get(get(K2_88136, NM(207), SITE(132213)), NM(579), SITE(132214)), G.WHITE17_3410, Value(0.25)}; invoke(t209928, NM(556), SITE(132215), t209929, uint32_t(3)); }); }); double t209935 = (0.4 * (1.0 - num(u_88151))); f425(t209930, t209931, t209932, t209933, t209934, Value(t209935), Value(e_88150)); });
}
} }
if (less(get(get(K2_88136, NM(207), SITE(132216)), NM(65), SITE(132217)), Value(0.02), 1)) {
(void)({ const Value t209936[] = {K2_88136, ({ const Value t209937 = P15_88140; ({ const Value t209938[] = {Value(4.6)}; invoke(t209937, NM(477), SITE(132218), t209938, uint32_t(1)); }); }), ({ const Value t209939 = P15_88140; ({ const Value t209940[] = {Value(0.4)}; invoke(t209939, NM(560), SITE(132219), t209940, uint32_t(1)); }); }), Value((4.6 * num(get(P15_88140, NM(302), SITE(132220))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K2_88136, NM(207), SITE(132221)), NM(65), SITE(132222)))))}; call(G.glow3_3175, undefined, t209936, uint32_t(6)); });
}
(void)({ const Value t209941[] = {K2_88136, P15_88140, Value(19.0), Value(6.0), wood5_88143, made(SHAPE(574), {Value(0.5)})}; call(G.boat2_3408, undefined, t209941, uint32_t(6)); });
return undefined;
}
// swamp 111652
Value w14726(const Call& c) { Globals& G = *now_; (void)c;     Value X_89040 = c[0]; Value z_89041 = c[1]; Value base11_89042 = c[2]; Value k_89043 = c[3]; Value sd_89044 = c[4]; 
double up6_89045 = Jmax(0.0, (num(base11_89042) - 5.5)); Value q2_89046 = ({ const Value t212573[] = {sd_89044, add(Value(1440.0), k_89043), Value((num(X_89040) / ((num(z_89041) * 0.3) + 60.0)))}; call(G.noise_269, undefined, t212573, uint32_t(3)); });
return Value((less(z_89041, Value(57.0), 0) ? ((G.SWAMP_3505 + up6_89045) + 0.65) : ((less(z_89041, Value(70.0), 0) && less(({ const Value t212577[] = {sd_89044, X_89040}; call(G.slough_3509, undefined, t212577, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_3505 + up6_89045) - 0.5) : ({ double t212576 = (({ double t212575 = G.SWAMP_3505; (t212575 + (up6_89045 * num(({ const Value t212574[] = {z_89041, Value(700.0), Value(90.0)}; call(G.ease_267, undefined, t212574, uint32_t(3)); })))); }) + 0.74); (t212576 + (0.4 * num(q2_89046))); }))));
}
// dominopark 112383
Value w14753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89219 = c[0]; Value i_89220 = c[1]; Value T6_89221 = c[2]; 
Value P15_89222 = ({ const Value t213044[] = {K2_89219, i_89220, T6_89221}; call(G.PT3_3485, undefined, t213044, uint32_t(3)); }); Value mat5_89223 = ({ const Value t213045[] = {K2_89219}; call(G.near6_3171, undefined, t213045, uint32_t(1)); }); Value post2_89224 = ({ const Value t213046[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_89223, undefined, t213046, uint32_t(1)); }); Value tile2_89225 = ({ const Value t213047[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89223, undefined, t213047, uint32_t(1)); });
(void)({ const Value t213048 = P15_89222; ({ const Value t213049[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t213050[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_89223, undefined, t213050, uint32_t(1)); })}; invoke(t213048, NM(476), SITE(134167), t213049, uint32_t(5)); }); });
(void)({ const Value t213051 = P15_89222; ({ const Value t213052[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t213053[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_89223, undefined, t213053, uint32_t(1)); })}; invoke(t213051, NM(476), SITE(134168), t213052, uint32_t(5)); }); });
(void)({ const Value t213054 = P15_89222; ({ const Value t213055[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t213056[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_89223, undefined, t213056, uint32_t(1)); }), Value(false)}; invoke(t213054, NM(349), SITE(134169), t213055, uint32_t(5)); }); });
(void)({ const Value t213057 = P15_89222; ({ const Value t213058[] = {({ const Value t213059 = global(NM(122), SITE(134170)); ({ const Value t213060[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14754, "", 2, {}, 2))}; invoke(t213059, NM(123), SITE(134171), t213060, uint32_t(2)); }); }), ({ const Value t213061[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_89223, undefined, t213061, uint32_t(1)); }), Value(1.4)}; invoke(t213057, NM(210), SITE(134172), t213058, uint32_t(3)); }); });
(void)({ const Value t213062 = P15_89222; ({ const Value t213063[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t213064[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_89223, undefined, t213064, uint32_t(1)); })}; invoke(t213062, NM(747), SITE(134173), t213063, uint32_t(2)); }); });
(void)({ const Value t213065 = P15_89222; ({ const Value t213066[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t213067[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_89223, undefined, t213067, uint32_t(1)); }), Value(2.4)}; invoke(t213065, NM(210), SITE(134174), t213066, uint32_t(3)); }); });
{ double e_89231 = 0.0;
for (; (e_89231 < 6.0); (e_89231 = (e_89231 + 1.0))) {
(void)({ const Value t213069 = P15_89222; ({ const Value t213070[] = {listed({listed({Value((2.0 + (e_89231 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_89231 * 2.4))), Value((2.2 + double(i32(e_89231) & i32(1.0)))), Value((4.4 + (e_89231 * 2.4))), Value(0.5)})}), ({ const Value t213071[] = {({ Value t213072 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t213072, double(i32(e_89231) & i32(1.0))); })}; call(mat5_89223, undefined, t213071, uint32_t(1)); }), Value(false)}; invoke(t213069, NM(747), SITE(134175), t213070, uint32_t(3)); }); });
} }
for (Walk t213073(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t213073.next();) { Value a2_89232 = t213073.now();
(void)({ const Value t213074 = P15_89222; ({ const Value t213075[] = {listed({listed({listed({a2_89232, Value(0.3)}), listed({a2_89232, Value(4.0)})})}), post2_89224, Value(Jmax(1.6, (0.34 * num(get(P15_89222, NM(302), SITE(134176))))))}; invoke(t213074, NM(210), SITE(134177), t213075, uint32_t(3)); }); });
}
(void)({ const Value t213076 = P15_89222; ({ const Value t213077[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile2_89225}; invoke(t213076, NM(562), SITE(134178), t213077, uint32_t(2)); }); });
if (less(get(P15_89222, NM(302), SITE(134179)), Value(3.0), 1)) {
(void)({ const Value t213078 = P15_89222; ({ const Value t213079[] = {({ const Value t213080 = global(NM(122), SITE(134180)); ({ const Value t213081[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14755, "", 2, {}, 2))}; invoke(t213080, NM(123), SITE(134181), t213081, uint32_t(2)); }); }), ({ const Value t213082[] = {K2_89219, Value(0.14)}; call(G.dark3_3486, undefined, t213082, uint32_t(2)); }), Value(0.8)}; invoke(t213078, NM(210), SITE(134182), t213079, uint32_t(3)); }); });
}
double H7_89226 = 58.4; bool on14_89227 = ((less(get(get(K2_89219, NM(268), SITE(134183)), NM(174), SITE(134184)), Value(8.0), 1) && less(get(get(K2_89219, NM(268), SITE(134185)), NM(174), SITE(134186)), Value(21.0), 0)) && less(get(get(K2_89219, NM(501), SITE(134187)), NM(489), SITE(134188)), Value(0.4), 0));
{ double e_89235 = 0.0;
for (; (e_89235 < 5.0); (e_89235 = (e_89235 + 1.0))) {
{
double a2_89236 = ((-16.0) + (e_89235 * 8.0));
(void)({ const Value t213084 = P15_89222; ({ const Value t213085[] = {Value((a2_89236 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t213086[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_89223, undefined, t213086, uint32_t(1)); })}; invoke(t213084, NM(476), SITE(134189), t213085, uint32_t(5)); }); });
(void)({ const Value t213087 = P15_89222; ({ const Value t213088[] = {listed({listed({listed({Value(a2_89236), Value(0.2)}), listed({Value(a2_89236), Value(0.9)})})}), post2_89224, Value(2.0)}; invoke(t213087, NM(210), SITE(134190), t213088, uint32_t(3)); }); });
if (on14_89227) {
{
(void)({ const Value t213089[] = {K2_89219, P15_89222, Value((num(add(get(i_89220, NM(103), SITE(134191)), Value(a2_89236))) - 1.15)), Value(H7_89226), ({ Obj* t213090 = object(6); copyInto(t213090, ({ const Value t213091 = K2_89219; ({ const Value t213092[] = {({ Value t213093 = get(i_89220, NM(492), SITE(134192)); add(t213093, Value((e_89235 * 4.0))); })}; invoke(t213091, NM(631), SITE(134193), t213092, uint32_t(1)); }); })); t213090->put(NM(361), TX(1320)); t213090->put(NM(801), TX(1384)); t213090->put(NM(370), Value(1.0)); t213090->put(NM(297), Value(double(i32(e_89235) & i32(1.0)))); t213090->put(NM(469), TX(13458)); Value{t213090}; })}; call(G.folkAt_3491, undefined, t213089, uint32_t(5)); });
(void)({ const Value t213094[] = {K2_89219, P15_89222, add(add(get(i_89220, NM(103), SITE(134194)), Value(a2_89236)), Value(1.15)), Value(H7_89226), ({ Obj* t213095 = object(6); copyInto(t213095, ({ const Value t213096 = K2_89219; ({ const Value t213097[] = {add(({ Value t213098 = get(i_89220, NM(492), SITE(134195)); add(t213098, Value((e_89235 * 4.0))); }), Value(1.0))}; invoke(t213096, NM(631), SITE(134196), t213097, uint32_t(1)); }); })); t213095->put(NM(361), TX(1320)); t213095->put(NM(801), TX(1384)); t213095->put(NM(370), Value((-1.0))); t213095->put(NM(297), Value(1.0)); t213095->put(NM(469), TX(12896)); Value{t213095}; })}; call(G.folkAt_3491, undefined, t213094, uint32_t(5)); });
if (truthy(Jmod(e_89235, 2.0))) {
(void)({ const Value t213099[] = {K2_89219, P15_89222, add(add(get(i_89220, NM(103), SITE(134197)), Value(a2_89236)), Value(2.6)), Value((H7_89226 + 0.4)), ({ Obj* t213100 = object(2); copyInto(t213100, ({ const Value t213101 = K2_89219; ({ const Value t213102[] = {add(({ Value t213103 = get(i_89220, NM(492), SITE(134198)); add(t213103, Value((e_89235 * 4.0))); }), Value(2.0))}; invoke(t213101, NM(631), SITE(134199), t213102, uint32_t(1)); }); })); t213100->put(NM(370), Value((-1.0))); Value{t213100}; })}; call(G.folkAt_3491, undefined, t213099, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t213104 = P15_89222; ({ const Value t213105[] = {TX(13459), Value(0.0), Value(4.5), Value(0.8), ({ const Value t213106 = K2_89219; ({ const Value t213107[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t213106, NM(555), SITE(134200), t213107, uint32_t(2)); }); })}; invoke(t213104, NM(39), SITE(134201), t213105, uint32_t(5)); }); });
(void)({ const Value t213108[] = {K2_89219, P15_89222, ({ const Value t213109 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t213110[] = {Value(function(w14756, "", 1, {}, 2))}; invoke(t213109, NM(16), SITE(134202), t213110, uint32_t(1)); }); }), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213108, uint32_t(6)); });
return undefined;
}
// function 112897
Value w14804(const Call& c) { (void)c;     const Value t214287 = listOf(c[0]); Value x_89585 = element(t214287, 0.0); Value y_89586 = element(t214287, 1.0); 
return listed({x_89585, Value((num(y_89586) - 3.0))});
}
// juggler 116449
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91210 = c[0]; 
if (less(get(E2_91210, NM(1132), SITE(136958)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t218173 = E2_91210; ({ const Value t218174[] = {Value(1.0), Value(0.0), made(SHAPE(2159), {TX(1572), Value(1.0), Value(2.0), TX(13605), TX(13606), Value(0.0)})}; invoke(t218173, NM(425), SITE(136959), t218174, uint32_t(3)); }); });
{ double k_91211 = 0.0;
for (; (k_91211 < 7.0); (k_91211 = (k_91211 + 1.0))) {
{
Value b_91212 = ({ const Value t218176[] = {({ Value t218177 = get(E2_91210, NM(174), SITE(136960)); add(t218177, Value((k_91211 * 0.52))); }), Value(3.64)}; call(G.flight2_3666, undefined, t218176, uint32_t(2)); });
(void)({ const Value t218178[] = {E2_91210, Value(({ double t218180 = (truthy(double(i32(num(get(b_91212, NM(126), SITE(136961)))) & i32(1.0))) ? 1.0 : (-1.0)); (t218180 * num(({ const Value t218179[] = {Value((-0.35)), Value(0.35), get(b_91212, NM(125), SITE(136962))}; call(G.mix3_265, undefined, t218179, uint32_t(3)); }))); })), add(Value(1.1), get(b_91212, NM(140), SITE(136963))), ({ Value t218181 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t218181, Jmod(k_91211, 3.0)); }), Value(0.07)}; call(G.ball3_3669, undefined, t218178, uint32_t(5)); });
}
} }
for (Walk t218182(({ const Value t218184 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t218184, NM(71), SITE(136964), nullptr, uint32_t(0)); })); t218182.next();) { const Value t218183 = listOf(t218182.now()); Value i_91213 = element(t218183, 0.0); Value x_91214 = element(t218183, 1.0);
(void)({ const Value t218185[] = {E2_91210, add(Value(2.0), i_91213), x_91214, made(SHAPE(56), {element(listed({TX(1236), TX(1428), TX(499)}), i_91213), Value((less(x_91214, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_3670, undefined, t218185, uint32_t(4)); });
}
return undefined;
}
// r4 119029
Value f15279(double n3_91603, Value sd_91596, Box* i_91597) { Globals& G = *now_; 
return ({ const Value t218987[] = {sd_91596, add(Value(20.0), i_91597->v), Value(n3_91603)}; call(G.hash_268, undefined, t218987, uint32_t(3)); });
}
// lockHull 119537
Value w15301(const Call& c) { Globals& G = *now_; (void)c;     Value i_91682 = c[0]; Value B14_91683 = c[1]; 
return ({ const Value t219124[] = {B14_91683, Value(12.0), Value(3.2), i_91682}; call(G.ROOF2_3774, undefined, t219124, uint32_t(4)); });
}
// blinker 120831
Value w15392(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92201 = c[0]; Value P15_92202 = c[1]; Value x_92203 = c[2]; Value y_92204 = c[3]; Value t220615 = c[4]; if (t220615.undef()) t220615 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_92205 = t220615; Value t220616 = c[5]; if (t220616.undef()) t220616 = Value(2.6); Value per_92206 = t220616; Value t220617 = c[6]; if (t220617.undef()) t220617 = Value(0.0); Value off3_92207 = t220617; 
double on__92208 = ((Jmod((num(add(get(K2_92201, NM(502), SITE(138439)), off3_92207)) / num(per_92206)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t220618[] = {K2_92201, P15_92202, x_92203, y_92204, col_92205, Value(on__92208)}; call(G.c4_3857, undefined, t220618, uint32_t(6)); });
return undefined;
}
// c4 120835
Value w15393(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92209 = c[0]; Value P15_92210 = c[1]; Value x_92211 = c[2]; Value y_92212 = c[3]; Value col_92213 = c[4]; Value a2_92214 = c[5]; 
(void)({ Value t220622 = get(K2_92209, NM(186), SITE(138443)); ({ const Value t220621 = ({ const Value t220619 = K2_92209; ({ const Value t220620[] = {col_92213, Value((num(a2_92214) * (0.4 + (0.6 * num(get(get(K2_92209, NM(207), SITE(138440)), NM(65), SITE(138441)))))))}; invoke(t220619, NM(555), SITE(138442), t220620, uint32_t(2)); }); }); set(t220622, NM(27), t220621, SITE(138444)); t220621; }); });
(void)({ const Value t220623 = get(K2_92209, NM(186), SITE(138445)); ({ const Value t220624[] = {Value((num(({ const Value t220625 = P15_92210; ({ const Value t220626[] = {x_92211}; invoke(t220625, NM(477), SITE(138446), t220626, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t220627 = P15_92210; ({ const Value t220628[] = {y_92212}; invoke(t220627, NM(560), SITE(138447), t220628, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t220623, NM(46), SITE(138448), t220624, uint32_t(4)); }); });
if ((less(a2_92214, Value(0.5), 1) && less(get(get(K2_92209, NM(207), SITE(138449)), NM(65), SITE(138450)), Value(0.05), 1))) {
(void)({ const Value t220629[] = {K2_92209, ({ const Value t220630 = P15_92210; ({ const Value t220631[] = {x_92211}; invoke(t220630, NM(477), SITE(138451), t220631, uint32_t(1)); }); }), ({ const Value t220632 = P15_92210; ({ const Value t220633[] = {y_92212}; invoke(t220632, NM(560), SITE(138452), t220633, uint32_t(1)); }); }), Value(9.0), col_92213, Value((0.5 * num(get(get(K2_92209, NM(207), SITE(138453)), NM(65), SITE(138454)))))}; call(G.glow3_3175, undefined, t220629, uint32_t(6)); });
}
return undefined;
}
// bouldertrack 121289
Value w15434(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92522 = c[0]; Value q2_92523 = c[1]; Value T6_92524 = c[2]; 
const Value t221499 = K2_92522; needObject(t221499); Value c2_92525 = get(t221499, NM(186), SITE(138985)); Value z_92526 = get(q2_92523, NM(493), SITE(138986));
(void)({ const Value t221500 = c2_92525; invoke(t221500, NM(119), SITE(138987), nullptr, uint32_t(0)); });
{ double e_92527 = 0.0;
for (; (e_92527 <= 15.0); (e_92527 = (e_92527 + 1.0))) {
{
double u_92528 = (e_92527 / 15.0); double X_92529 = (num(get(q2_92523, NM(103), SITE(138988))) - (26.0 * u_92528)); Value zz_92530 = add(z_92526, Value((50.0 * Jpow(u_92528, 1.3)))); Value x_92531 = ({ const Value t221502 = K2_92522; ({ const Value t221503[] = {Value(X_92529), zz_92530}; invoke(t221502, NM(592), SITE(138989), t221503, uint32_t(2)); }); }); Value y_92532 = ({ const Value t221504 = K2_92522; ({ const Value t221505[] = {({ const Value t221506 = get(K2_92522, NM(104), SITE(138990)); ({ const Value t221507[] = {Value(X_92529), zz_92530}; invoke(t221506, NM(81), SITE(138991), t221507, uint32_t(2)); }); }), zz_92530}; invoke(t221504, NM(593), SITE(138992), t221505, uint32_t(2)); }); });
(void)({ const Value t221508 = c2_92525; const Value t221509 = element(t221508, (truthy(e_92527) ? TX(257) : TX(258))); ({ const Value t221510[] = {x_92531, add(y_92532, Value(double(i32(e_92527) & i32(1.0))))}; call(t221509, t221508, t221510, uint32_t(2)); }); });
}
} }
(void)({ const Value t221513 = ({ const Value t221511 = K2_92522; ({ const Value t221512[] = {G.BLACK20_3829, Value((0.34 + (0.2 * num(get(get(K2_92522, NM(207), SITE(138993)), NM(576), SITE(138994))))))}; invoke(t221511, NM(555), SITE(138995), t221512, uint32_t(2)); }); }); set(c2_92525, NM(289), t221513, SITE(138996)); t221513; });
(void)({ const double t221514 = Jmax(1.4, (0.5 * num(get(T6_92524, NM(302), SITE(138997))))); set(c2_92525, NM(290), Value(t221514), SITE(138998)); t221514; });
(void)({ Value t221516; t221516 = ({ const Value t221517 = c2_92525; const Value t221518 = get(t221517, NM(445), SITE(138999)); if (t221518.none()) goto L221515; ({ const Value t221519[] = {listed({Value(3.0), Value(1.6)})}; call(t221518, t221517, t221519, uint32_t(1)); }); }); L221515: t221516; });
(void)({ const Value t221520 = c2_92525; invoke(t221520, NM(291), SITE(139000), nullptr, uint32_t(0)); });
(void)({ Value t221522; t221522 = ({ const Value t221523 = c2_92525; const Value t221524 = get(t221523, NM(445), SITE(139001)); if (t221524.none()) goto L221521; ({ const Value t221525[] = {Value(array())}; call(t221524, t221523, t221525, uint32_t(1)); }); }); L221521: t221522; });
(void)({ const Value t221526 = T6_92524; ({ const Value t221527[] = {get(T6_92524, NM(7), SITE(139002)), get(T6_92524, NM(8), SITE(139003)), Value(2.6)}; invoke(t221526, NM(239), SITE(139004), t221527, uint32_t(3)); }); });
(void)({ Value t221533 = get(T6_92524, NM(7), SITE(139005)); double t221534 = ({ Value t221528 = get(T6_92524, NM(8), SITE(139006)); (num(t221528) - (1.7 * num(get(T6_92524, NM(302), SITE(139007))))); }); double t221535 = (2.2 * num(get(T6_92524, NM(302), SITE(139008)))); Value t221536 = get(q2_92523, NM(495), SITE(139009)); Value t221537 = ({ const Value t221529 = K2_92522; ({ const Value t221530[] = {({ const Value t221531 = get(K2_92522, NM(207), SITE(139010)); ({ const Value t221532[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t221531, NM(193), SITE(139011), t221532, uint32_t(1)); }); }), get(get(K2_92522, NM(207), SITE(139012)), NM(104), SITE(139013)), Value(0.2)}; invoke(t221529, NM(556), SITE(139014), t221530, uint32_t(3)); }); }); f3727(K2_92522, t221533, t221534, t221535, t221536, 0.0, t221537, get(T6_92524, NM(190), SITE(139015))); });
return undefined;
}
// iceblock 121419
Value w15442(const Call& c) { (void)c;     Value q2_92564 = c[0]; 
return ({ const Value t221630[] = {Value(5.0), Value(function(w15443, "", 1, {}, 2))}; call(q2_92564, undefined, t221630, uint32_t(2)); });
}
// dayOf2 121733
Value w15461(const Call& c) { (void)c;     Value K2_92635 = c[0]; 
return Value(Jmod(num(({ Value t221721 = get(get(K2_92635, NM(500), SITE(139093)), NM(629), SITE(139094)); add(t221721, Value((num(get(get(K2_92635, NM(268), SITE(139095)), NM(174), SITE(139096))) / 24.0))); })), 365.0));
}
// koi 121762
Value w15478(const Call& c) { (void)c;     Value d_92670 = c[0]; 
return Value((less(d_92670, Value(104.0), 1) && less(d_92670, Value(127.0), 0)));
}
// line5 124866
Value w15635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93533 = c[0]; Value i_93534 = c[1]; Value T6_93535 = c[2]; Value low9_93536 = c[3]; 
Value P15_93537 = ({ const Value t223207[] = {K2_93533, T6_93535}; call(G.at10_4012, undefined, t223207, uint32_t(2)); }); Value m3_93538 = get(T6_93535, NM(302), SITE(139773)); const Value t223208 = K2_93533; needObject(t223208); Value c2_93539 = get(t223208, NM(186), SITE(139774)); Value L5_93540 = get(t223208, NM(207), SITE(139775)); double H7_93541 = 9.5; double A3_93542 = 1500.0; Value f3_93543 = get(T6_93535, NM(559), SITE(139776)); double P05_93544 = Jmax((-A3_93542), (truthy(get(P15_93537, NM(3368), SITE(139780))) ? 0.0 : ((({ Value t223209 = get(get(K2_93533, NM(476), SITE(139777)), NM(7), SITE(139778)); (num(t223209) - num(get(T6_93535, NM(477), SITE(139779)))); }) / num(m3_93538)) - 30.0))); double P1_93545 = Jmin(A3_93542, ((({ Value t223210 = get(K2_93533, NM(595), SITE(139781)); (num(t223210) - num(get(T6_93535, NM(477), SITE(139782)))); }) / num(m3_93538)) + 30.0));
if ((P1_93545 > P05_93544)) {
{
(void)({ const Value t223211 = c2_93539; invoke(t223211, NM(119), SITE(139783), nullptr, uint32_t(0)); });
{ double e_93548 = std::floor((P05_93544 / 25.0));
for (; (e_93548 <= (P1_93545 / 25.0)); (e_93548 = (e_93548 + 1.0))) {
(void)({ const Value t223213 = c2_93539; ({ const Value t223214[] = {({ const Value t223215 = P15_93537; ({ const Value t223216[] = {Value(((e_93548 * 25.0) - 1.6))}; invoke(t223215, NM(477), SITE(139784), t223216, uint32_t(1)); }); }), ({ const Value t223217 = P15_93537; ({ const Value t223218[] = {Value((H7_93541 - 1.8))}; invoke(t223217, NM(560), SITE(139785), t223218, uint32_t(1)); }); }), Value((3.2 * num(m3_93538))), Value((((H7_93541 - 1.8) - num(({ const Value t223219[] = {Value((e_93548 * 25.0))}; call(low9_93536, undefined, t223219, uint32_t(1)); }))) * num(m3_93538)))}; invoke(t223213, NM(120), SITE(139786), t223214, uint32_t(4)); }); });
} }
(void)({ const Value t223221 = ({ const Value t223220[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_93543, undefined, t223220, uint32_t(1)); }); set(c2_93539, NM(27), t223221, SITE(139787)); t223221; });
(void)({ const Value t223222 = c2_93539; invoke(t223222, NM(204), SITE(139788), nullptr, uint32_t(0)); });
(void)({ const Value t223223 = P15_93537; ({ const Value t223224[] = {Value(P05_93544), Value((H7_93541 - 1.9)), Value((P1_93545 - P05_93544)), Value(1.9), ({ const Value t223225[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_93543, undefined, t223225, uint32_t(1)); }), Value(false)}; invoke(t223223, NM(476), SITE(139789), t223224, uint32_t(6)); }); });
(void)({ const Value t223226 = P15_93537; ({ const Value t223227[] = {Value(P05_93544), Value(H7_93541), Value((P1_93545 - P05_93544)), Value(1.1), ({ const Value t223228[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_93543, undefined, t223228, uint32_t(1)); }), Value(false)}; invoke(t223226, NM(476), SITE(139790), t223227, uint32_t(6)); }); });
(void)({ const Value t223229 = P15_93537; ({ const Value t223230[] = {listed({listed({listed({Value(P05_93544), Value((H7_93541 + 1.1))}), listed({Value(P1_93545), Value((H7_93541 + 1.1))})}), listed({listed({Value(P05_93544), Value((H7_93541 - 1.9))}), listed({Value(P1_93545), Value((H7_93541 - 1.9))})})}), get(T6_93535, NM(49), SITE(139791)), Value(0.8)}; invoke(t223229, NM(210), SITE(139792), t223230, uint32_t(3)); }); });
Value po_93546 = Value(array());
{ double e_93549 = std::floor((P05_93544 / 50.0));
for (; (e_93549 <= (P1_93545 / 50.0)); (e_93549 = (e_93549 + 1.0))) {
(void)({ const Value t223232 = po_93546; ({ const Value t223233[] = {listed({listed({Value((e_93549 * 50.0)), Value((H7_93541 + 1.0))}), listed({Value((e_93549 * 50.0)), Value((H7_93541 + 7.6))}), listed({Value(((e_93549 * 50.0) + 3.0)), Value((H7_93541 + 7.4))})})}; invoke(t223232, NM(2), SITE(139793), t223233, uint32_t(1)); }); });
} }
(void)({ const Value t223234 = P15_93537; ({ const Value t223235[] = {po_93546, ({ const Value t223236[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_93543, undefined, t223236, uint32_t(1)); }), Value(1.0)}; invoke(t223234, NM(210), SITE(139794), t223235, uint32_t(3)); }); });
(void)({ const Value t223237 = P15_93537; ({ const Value t223238[] = {listed({listed({listed({Value(P05_93544), Value((H7_93541 + 6.6))}), listed({Value(P1_93545), Value((H7_93541 + 6.6))})}), listed({listed({Value(P05_93544), Value((H7_93541 + 7.6))}), listed({Value(P1_93545), Value((H7_93541 + 7.6))})})}), get(T6_93535, NM(49), SITE(139795)), Value(0.5)}; invoke(t223237, NM(210), SITE(139796), t223238, uint32_t(3)); }); });
Value t_93547 = f422(i_93534, get(K2_93533, NM(502), SITE(139797)));
if (truthy(t_93547)) {
{
Value d_93550 = get(t_93547, NM(370), SITE(139798)); double x_93551 = ({ Value t223239 = get(t_93547, NM(7), SITE(139799)); (num(t223239) - num(get(i_93534, NM(103), SITE(139800)))); }); Value L__93552 = get(t_93547, NM(85), SITE(139801)); double a2_93553 = (less(d_93550, Value(0.0), 1) ? (x_93551 - num(L__93552)) : x_93551); Value b_93554 = (less(d_93550, Value(0.0), 1) ? Value(x_93551) : add(Value(x_93551), L__93552)); double a1_93555 = Jmax(a2_93553, P05_93544); double b1_93556 = Jmin(num(b_93554), P1_93545);
if ((b1_93556 > a1_93555)) {
{
double N8_93557 = 13.0; Value w_93558 = ({ const Value t223240[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_93543, undefined, t223240, uint32_t(1)); }); Value body3_93559 = listed({listed({Value((a2_93553 + (less(d_93550, Value(0.0), 1) ? 0.0 : N8_93557))), Value((H7_93541 + 4.4))}), listed({Value((num(b_93554) - (less(d_93550, Value(0.0), 1) ? N8_93557 : 0.0))), Value((H7_93541 + 4.4))})});
(void)({ const Value t223241 = c2_93539; invoke(t223241, NM(35), SITE(139802), nullptr, uint32_t(0)); });
(void)({ const Value t223242 = c2_93539; invoke(t223242, NM(119), SITE(139803), nullptr, uint32_t(0)); });
(void)({ const Value t223243 = c2_93539; ({ const Value t223244[] = {({ const Value t223245 = P15_93537; ({ const Value t223246[] = {Value(P05_93544)}; invoke(t223245, NM(477), SITE(139804), t223246, uint32_t(1)); }); }), Value(0.0), Value(((P1_93545 - P05_93544) * num(m3_93538))), Value(9999.0)}; invoke(t223243, NM(120), SITE(139805), t223244, uint32_t(4)); }); });
(void)({ const Value t223247 = c2_93539; invoke(t223247, NM(121), SITE(139806), nullptr, uint32_t(0)); });

(void)({ const Value t223248 = P15_93537; ({ const Value t223249[] = {element(element(body3_93559, 0.0), 0.0), Value((H7_93541 + 0.9)), Value(({ Value t223250 = element(element(body3_93559, 1.0), 0.0); (num(t223250) - num(element(element(body3_93559, 0.0), 0.0))); })), Value(3.5), w_93558, Value(false)}; invoke(t223248, NM(476), SITE(139807), t223249, uint32_t(6)); }); });
(void)f15636((num(b_93554) - N8_93557), 1.0, P15_93537, H7_93541, N8_93557, w_93558);
(void)f15636((a2_93553 + N8_93557), (-1.0), P15_93537, H7_93541, N8_93557, w_93558);
(void)({ const Value t223251 = P15_93537; ({ const Value t223252[] = {Value((a2_93553 + 3.0)), Value((H7_93541 + 1.5)), Value((num(L__93552) - 6.0)), Value(0.5), ({ const Value t223253[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_93543, undefined, t223253, uint32_t(1)); }), Value(false)}; invoke(t223251, NM(476), SITE(139808), t223252, uint32_t(6)); }); });
(void)({ const Value t223254 = c2_93539; invoke(t223254, NM(119), SITE(139809), nullptr, uint32_t(0)); });
{ double q2_93564 = std::floor((a1_93555 / 1.3));
for (; (q2_93564 <= (b1_93556 / 1.3)); (q2_93564 = (q2_93564 + 1.0))) {
{
double X_93565 = (q2_93564 * 1.3);
if ((((X_93565 > (a2_93553 + (N8_93557 * 0.8))) && (X_93565 < (num(b_93554) - (N8_93557 * 0.8)))) && (std::fabs(Jmod((X_93565 - a2_93553), 25.0)) > 2.4))) {
(void)({ const Value t223256 = c2_93539; ({ const Value t223257[] = {({ const Value t223258 = P15_93537; ({ const Value t223259[] = {Value(X_93565)}; invoke(t223258, NM(477), SITE(139810), t223259, uint32_t(1)); }); }), ({ const Value t223260 = P15_93537; ({ const Value t223261[] = {Value((H7_93541 + 3.5))}; invoke(t223260, NM(560), SITE(139811), t223261, uint32_t(1)); }); }), Value((0.75 * num(m3_93538))), Value(Jmax(1.0, (0.75 * num(m3_93538))))}; invoke(t223256, NM(120), SITE(139812), t223257, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t223269 = ({ const Value t223262 = K2_93533; ({ const Value t223263[] = {({ const Value t223264 = K2_93533; ({ const Value t223265[] = {({ const Value t223266 = L5_93540; ({ const Value t223267[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t223266, NM(193), SITE(139813), t223267, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t223268[] = {K2_93533}; call(G.eve3_3904, undefined, t223268, uint32_t(1)); })}; invoke(t223264, NM(556), SITE(139814), t223265, uint32_t(3)); }); })}; invoke(t223262, NM(555), SITE(139815), t223263, uint32_t(1)); }); }); set(c2_93539, NM(27), t223269, SITE(139816)); t223269; });
(void)({ const Value t223270 = c2_93539; invoke(t223270, NM(204), SITE(139817), nullptr, uint32_t(0)); });
double hx7_93561 = (less(d_93550, Value(0.0), 1) ? (num(b_93554) - 2.0) : (a2_93553 + 2.0));
if (less(({ const Value t223271[] = {K2_93533}; call(G.eve3_3904, undefined, t223271, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t223272[] = {K2_93533, ({ const Value t223273 = P15_93537; ({ const Value t223274[] = {Value(hx7_93561)}; invoke(t223273, NM(477), SITE(139818), t223274, uint32_t(1)); }); }), ({ const Value t223275 = P15_93537; ({ const Value t223276[] = {Value((H7_93541 + 1.7))}; invoke(t223275, NM(560), SITE(139819), t223276, uint32_t(1)); }); }), Value((9.0 * num(m3_93538))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t223277[] = {K2_93533}; call(G.eve3_3904, undefined, t223277, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t223272, uint32_t(6)); });
}
(void)({ const Value t223278 = c2_93539; invoke(t223278, NM(40), SITE(139820), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t223279(listed({Value((-1.0)), Value(1.0)})); t223279.next();) { Value e_93566 = t223279.now();
if ((({ Value t223283 = ({ const Value t223280 = P15_93537; ({ const Value t223281[] = {Value((num(e_93566) * A3_93542))}; invoke(t223280, NM(477), SITE(139821), t223281, uint32_t(1)); }); }); less(t223283, Value(({ Value t223282 = get(get(K2_93533, NM(476), SITE(139822)), NM(7), SITE(139823)); (num(t223282) - (90.0 * num(m3_93538))); })), 1); }) && ({ Value t223287 = ({ const Value t223284 = P15_93537; ({ const Value t223285[] = {Value((num(e_93566) * A3_93542))}; invoke(t223284, NM(477), SITE(139824), t223285, uint32_t(1)); }); }); less(t223287, ({ Value t223286 = get(K2_93533, NM(595), SITE(139825)); add(t223286, Value((90.0 * num(m3_93538)))); }), 0); }))) {
{
double y02_93567 = ({ Value t223290 = ({ const Value t223288[] = {Value(((num(e_93566) * A3_93542) - 60.0))}; call(low9_93536, undefined, t223288, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t223290)), num(({ const Value t223289[] = {Value(((num(e_93566) * A3_93542) + 60.0))}; call(low9_93536, undefined, t223289, uint32_t(1)); }))); });
(void)({ const Value t223291 = P15_93537; ({ const Value t223292[] = {listed({listed({Value(((num(e_93566) * A3_93542) - 60.0)), Value(y02_93567)}), listed({Value(((num(e_93566) * A3_93542) - 46.0)), Value(14.0), Value(((num(e_93566) * A3_93542) - 20.0)), Value(22.0)}), listed({Value((num(e_93566) * A3_93542)), Value(30.0), Value(((num(e_93566) * A3_93542) + 24.0)), Value(21.0)}), listed({Value(((num(e_93566) * A3_93542) + 50.0)), Value(14.0), Value(((num(e_93566) * A3_93542) + 62.0)), Value(y02_93567)})}), ({ const Value t223293[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_93543, undefined, t223293, uint32_t(1)); })}; invoke(t223291, NM(747), SITE(139826), t223292, uint32_t(2)); }); });
(void)({ const Value t223294 = P15_93537; ({ const Value t223295[] = {listed({listed({Value((({ double t223296 = (num(e_93566) * A3_93542); (t223296 - (num(e_93566) * 34.0)); }) - 5.0)), Value((H7_93541 - 0.5))}), listed({Value((({ double t223297 = (num(e_93566) * A3_93542); (t223297 - (num(e_93566) * 34.0)); }) - 5.0)), Value((H7_93541 + 5.0))}), listed({Value(({ double t223298 = (num(e_93566) * A3_93542); (t223298 - (num(e_93566) * 34.0)); })), Value((H7_93541 + 7.4))}), listed({Value((({ double t223299 = (num(e_93566) * A3_93542); (t223299 - (num(e_93566) * 34.0)); }) + 5.0)), Value((H7_93541 + 5.0))}), listed({Value((({ double t223300 = (num(e_93566) * A3_93542); (t223300 - (num(e_93566) * 34.0)); }) + 5.0)), Value((H7_93541 - 0.5))})}), ({ const Value t223301[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_93543, undefined, t223301, uint32_t(1)); })}; invoke(t223294, NM(562), SITE(139827), t223295, uint32_t(2)); }); });
{ double k_93568 = 0.0;
for (; (k_93568 < 16.0); (k_93568 = (k_93568 + 1.0))) {
(void)({ const Value t223303[] = {K2_93533, P15_93537, Value(({ double t223304 = ((num(e_93566) * A3_93542) - 54.0); (t223304 + (k_93568 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t223305 = T6_93535; ({ const Value t223306[] = {Value((50.0 + k_93568))}; invoke(t223305, NM(61), SITE(139828), t223306, uint32_t(1)); }); }))))), (truthy(Jmod(k_93568, 3.0)) ? TX(2387) : TX(2388)), ({ const Value t223307[] = {({ Value t223308 = get(i_93534, NM(492), SITE(139829)); add(t223308, Value(k_93568)); }), Value(6.0)}; call(G.mod2_3958, undefined, t223307, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_93568 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3945, undefined, t223303, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// rockpair 125372
Value w15681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93915 = c[0]; Value i_93916 = c[1]; Value T6_93917 = c[2]; 
Value P15_93918 = ({ const Value t224350[] = {K2_93915, get(T6_93917, NM(477), SITE(140363)), ({ const Value t224351 = K2_93915; ({ const Value t224352[] = {Value(0.0), get(i_93916, NM(493), SITE(140364))}; invoke(t224351, NM(593), SITE(140365), t224352, uint32_t(2)); }); }), get(T6_93917, NM(302), SITE(140366)), get(T6_93917, NM(49), SITE(140367))}; call(G.pen6_3895, undefined, t224350, uint32_t(5)); }); Value q2_93919 = ({ const Value t224353 = T6_93917; ({ const Value t224354[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t224353, NM(559), SITE(140368), t224354, uint32_t(1)); }); }); Value g_93920 = ({ const Value t224355 = T6_93917; ({ const Value t224356[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t224355, NM(559), SITE(140369), t224356, uint32_t(1)); }); });
(void)({ const Value t224357 = P15_93918; ({ const Value t224358[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_93919}; invoke(t224357, NM(562), SITE(140370), t224358, uint32_t(2)); }); });
(void)({ const Value t224359 = P15_93918; ({ const Value t224360[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_93920, Value(false)}; invoke(t224359, NM(562), SITE(140371), t224360, uint32_t(3)); }); });
(void)({ const Value t224361 = P15_93918; ({ const Value t224362[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_93919}; invoke(t224361, NM(562), SITE(140372), t224362, uint32_t(2)); }); });
(void)({ const Value t224363 = P15_93918; ({ const Value t224364[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t224365 = T6_93917; ({ const Value t224366[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t224365, NM(559), SITE(140373), t224366, uint32_t(1)); }); }), Value(1.0)}; invoke(t224363, NM(210), SITE(140374), t224364, uint32_t(3)); }); });
(void)({ const Value t224367[] = {K2_93915, P15_93918, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_3916, undefined, t224367, uint32_t(7)); });
(void)({ const Value t224368[] = {K2_93915, P15_93918, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(2216), {Value(1.0)})}; call(G.torii_3915, undefined, t224368, uint32_t(6)); });
(void)({ const Value t224369 = get(K2_93915, NM(186), SITE(140375)); invoke(t224369, NM(35), SITE(140376), nullptr, uint32_t(0)); });
(void)({ const Value t224370 = get(K2_93915, NM(186), SITE(140377)); ({ const Value t224371[] = {Value(0.0), Value(((-9.0) * num(get(P15_93918, NM(302), SITE(140378)))))}; invoke(t224370, NM(187), SITE(140379), t224371, uint32_t(2)); }); });
(void)({ const Value t224372 = get(K2_93915, NM(186), SITE(140380)); invoke(t224372, NM(40), SITE(140381), nullptr, uint32_t(0)); });
(void)({ const Value t224373[] = {K2_93915, P15_93918, Value((-10.0)), Value(11.0)}; call(G.surf_4036, undefined, t224373, uint32_t(4)); });
return undefined;
}
// tetra 125740
Value w15713(const Call& c) { (void)c;     Value P15_94159 = c[0]; Value a2_94160 = c[1]; Value b_94161 = c[2]; Value q2_94162 = c[3]; Value t225177 = c[4]; if (t225177.undef()) t225177 = Value(1.0); Value k_94163 = t225177; 
(void)({ const Value t225178 = P15_94159; ({ const Value t225179[] = {listed({listed({Value((num(a2_94160) - (1.0 * num(k_94163)))), b_94161}), listed({Value((num(a2_94160) - (0.55 * num(k_94163)))), add(b_94161, Value((0.15 * num(k_94163))))}), listed({Value((num(a2_94160) - (0.25 * num(k_94163)))), add(b_94161, Value((0.8 * num(k_94163))))}), listed({Value((num(a2_94160) - (0.28 * num(k_94163)))), add(b_94161, Value((1.6 * num(k_94163))))}), listed({add(a2_94160, Value((0.28 * num(k_94163)))), add(b_94161, Value((1.6 * num(k_94163))))}), listed({add(a2_94160, Value((0.25 * num(k_94163)))), add(b_94161, Value((0.8 * num(k_94163))))}), listed({add(a2_94160, Value((0.55 * num(k_94163)))), add(b_94161, Value((0.15 * num(k_94163))))}), listed({add(a2_94160, Value((1.0 * num(k_94163)))), b_94161}), listed({add(a2_94160, Value((0.8 * num(k_94163)))), Value((num(b_94161) - (0.4 * num(k_94163))))}), listed({a2_94160, add(b_94161, Value((0.1 * num(k_94163))))}), listed({Value((num(a2_94160) - (0.8 * num(k_94163)))), Value((num(b_94161) - (0.4 * num(k_94163))))})}), q2_94162}; invoke(t225178, NM(562), SITE(140792), t225179, uint32_t(2)); }); });
return undefined;
}
// dry4 127514
Value w15891(const Call& c) { (void)c;     Value e_95200 = c[0]; 
return Value(less(get(get(e_95200, NM(501), SITE(142380)), NM(489), SITE(142381)), Value(0.15), 0));
}
// strut 130691
Value w16086(const Call& c) { Globals& G = *now_; (void)c;     Value L5_95955 = c[0]; Value a2_95956 = c[1]; Value p_95957 = c[2]; Value q2_95958 = c[3]; Value w_95959 = c[4]; Value c2_95960 = c[5]; 

(void)({ const Value t229213 = L5_95955; ({ const Value t229214[] = {f16087(p_95957, Value(0.0), Value((-num(w_95959))), 0.0, a2_95956), f16087(p_95957, Value(0.0), w_95959, 0.0, a2_95956), f16087(q2_95958, Value(0.0), w_95959, 0.0, a2_95956), f16087(q2_95958, Value(0.0), Value((-num(w_95959))), 0.0, a2_95956), c2_95960, Value(3.0)}; invoke(t229213, NM(1749), SITE(143275), t229214, uint32_t(6)); }); });
(void)({ const Value t229215 = L5_95955; ({ const Value t229216[] = {f16087(p_95957, Value((-num(w_95959))), Value(0.0), 0.0, a2_95956), f16087(p_95957, w_95959, Value(0.0), 0.0, a2_95956), f16087(q2_95958, w_95959, Value(0.0), 0.0, a2_95956), f16087(q2_95958, Value((-num(w_95959))), Value(0.0), 0.0, a2_95956), ({ const Value t229217[] = {c2_95960, Value(0.82)}; call(G.dim6_4271, undefined, t229217, uint32_t(2)); }), Value(3.0)}; invoke(t229215, NM(1749), SITE(143276), t229216, uint32_t(6)); }); });
return undefined;
}
// soffit 130697
Value w16088(const Call& c) { Globals& G = *now_; (void)c;     Value T6_95966 = c[0]; Value L5_95967 = c[1]; Value m3_95968 = c[2]; Value p_95969 = c[3]; Value h4_95970 = c[4]; Value col_95971 = c[5]; Value box11_95972 = c[6]; Value t229219 = c[7]; if (t229219.undef()) t229219 = Value(0.0); Value lamps4_95973 = t229219; 
double x_95974 = (num(({ Value t229220 = element(box11_95972, 0.0); add(t229220, element(box11_95972, 1.0)); })) / 2.0); double o_95975 = (num(({ Value t229221 = element(box11_95972, 2.0); add(t229221, element(box11_95972, 3.0)); })) / 2.0); Value c2_95976 = listed({Value((({ Value t229222 = element(box11_95972, 1.0); (num(t229222) - num(element(box11_95972, 0.0))); }) * 5.0)), Value((({ Value t229223 = element(box11_95972, 3.0); (num(t229223) - num(element(box11_95972, 2.0))); }) * 5.0)), Value((num(lamps4_95973) * 10.0))});
for (Walk t229224(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t229224.next();) { Value n3_95977 = t229224.now();
{
Value v_95978 = element(p_95969, n3_95977);
(void)({ const Value t229225 = L5_95967; ({ const Value t229226[] = {({ const Value t229227 = T6_95966; ({ const Value t229228[] = {add(m3_95968, element(v_95978, 0.0)), element(v_95978, 1.0), ({ const Value t229229[] = {element(v_95978, 0.0), element(v_95978, 1.0)}; call(h4_95970, undefined, t229229, uint32_t(2)); })}; invoke(t229227, NM(60), SITE(143277), t229228, uint32_t(3)); }); }), col_95971, Value(G.CEIL_4275), Value((num(element(v_95978, 0.0)) - x_95974)), Value((num(element(v_95978, 1.0)) - o_95975)), c2_95976, Value((((12.0 - o_95975) * 0.05) + 0.5))}; invoke(t229225, NM(716), SITE(143278), t229226, uint32_t(7)); }); });
}
}
return undefined;
}
// function 130923
Value w16126(const Call& c) { (void)c;   const Value y_96288 = c.fn->held_()[0];   
return y_96288;
}
// endWindow 130996
Value w16132(const Call& c) { Globals& G = *now_; (void)c;     Value l_96336 = c[0]; Value s2_96337 = c[1]; Value o_96338 = c[2]; Value y_96339 = c[3]; Value w_96340 = c[4]; Value h4_96341 = c[5]; Value shut3_96342 = c[6]; 
(void)({ const Value t229789[] = {l_96336, s2_96337, o_96338, y_96339, w_96340, h4_96341, listed({Value(84.0), Value(102.0), Value(110.0)})}; call(G.onEnd_4286, undefined, t229789, uint32_t(7)); });
(void)({ const Value t229790[] = {l_96336, s2_96337, Value((num(add(o_96338, Value((num(w_96340) / 2.0)))) - 0.025)), y_96339, Value(0.05), h4_96341, listed({Value(226.0), Value(220.0), Value(206.0)}), Value(0.07)}; call(G.onEnd_4286, undefined, t229790, uint32_t(8)); });
for (Walk t229791(listed({Value((-0.46)), w_96340})); t229791.next();) { Value u_96343 = t229791.now();
(void)({ const Value t229792[] = {l_96336, s2_96337, add(o_96338, u_96343), y_96339, Value(0.46), h4_96341, shut3_96342}; call(G.onEnd_4286, undefined, t229792, uint32_t(7)); });
}
return undefined;
}
// arc2 131565
Value f16181(double r4_96582, Value g_96583, double j_96584, double high4_96585, Value o_96520, Value R6_96579) { 
double t_96586 = ((M_PI * j_96584) / 6.0);
return listed({add(o_96520, Value(((num(R6_96579) * r4_96582) * std::cos(t_96586)))), Value(((num(g_96583) - 2.0) + (((high4_96585 + 2.0) * r4_96582) * std::sin(t_96586))))});
}
// pickup 132767
Value w16244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96959 = c[0]; Value d_96960 = c[1]; Value c2_96961 = c[2]; Value t230560 = c[3]; if (t230560.undef()) t230560 = Value(0.0); Value people9_96962 = t230560; 
(void)({ const Value t230561 = self; ({ const Value t230562[] = {X_96959, d_96960}; invoke(t230561, NM(81), SITE(144034), t230562, uint32_t(2)); }); });
Value D11_96963 = add(d_96960, Value(1.9));
(void)({ const Value t230563 = self; ({ const Value t230564[] = {X_96959, add(X_96959, Value(5.3)), d_96960, D11_96963, Value(0.45), Value(1.02), c2_96961}; invoke(t230563, NM(476), SITE(144035), t230564, uint32_t(7)); }); });
(void)({ const Value t230565 = self; ({ const Value t230566[] = {add(X_96959, Value(2.2)), add(X_96959, Value(3.9)), add(d_96960, Value(0.05)), Value((num(D11_96963) - 0.05)), Value(1.02), Value(1.1), c2_96961}; invoke(t230565, NM(476), SITE(144036), t230566, uint32_t(7)); }); });
(void)({ const Value t230567 = self; ({ const Value t230568[] = {listed({listed({add(X_96959, Value(2.2)), Value(1.1), add(d_96960, Value(0.06))}), listed({add(X_96959, Value(4.3)), Value(1.1), add(d_96960, Value(0.06))}), listed({add(X_96959, Value(3.7)), Value(1.8), add(d_96960, Value(0.16))}), listed({add(X_96959, Value(2.35)), Value(1.8), add(d_96960, Value(0.16))})}), get(G.C2_4379, NM(228), SITE(144037))}; invoke(t230567, NM(169), SITE(144038), t230568, uint32_t(2)); }); });
(void)({ const Value t230569 = self; ({ const Value t230570[] = {add(X_96959, Value(2.35)), add(X_96959, Value(3.7)), add(d_96960, Value(0.16)), Value((num(D11_96963) - 0.16)), Value(1.8), Value(1.8), c2_96961}; invoke(t230569, NM(700), SITE(144039), t230570, uint32_t(7)); }); });
(void)({ const Value t230571 = self; ({ const Value t230572[] = {add(X_96959, Value(2.2)), add(d_96960, Value(0.06)), Value((num(D11_96963) - 0.06)), Value(1.1), Value(1.8), get(G.C2_4379, NM(228), SITE(144040))}; invoke(t230571, NM(271), SITE(144041), t230572, uint32_t(6)); }); });
(void)({ const Value t230573 = self; ({ const Value t230574[] = {listed({add(X_96959, Value(1.0)), add(X_96959, Value(4.35))}), Value((num(d_96960) - 0.03)), Value(0.4)}; invoke(t230573, NM(1555), SITE(144042), t230574, uint32_t(3)); }); });
{ double i_96964 = 0.0;
for (; less(Value(i_96964), people9_96962, 0); (i_96964 = (i_96964 + 1.0))) {
(void)({ const Value t230576 = self; ({ const Value t230577[] = {({ Value t230578 = add(X_96959, Value(0.35)); add(t230578, Value((i_96964 * 0.62))); }), add(d_96960, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t230576, NM(1778), SITE(144043), t230577, uint32_t(4)); }); });
} }
return undefined;
}
// perch 133266
Value w16290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97328 = c[0]; Value w_97329 = c[1]; Value d_97330 = c[2]; Value rows6_97331 = c[3]; 
(void)({ const Value t231389 = self; ({ const Value t231390[] = {add(X_97328, Value((num(w_97329) / 2.0))), d_97330}; invoke(t231389, NM(81), SITE(144419), t231390, uint32_t(2)); }); });
Value bam_97332 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_97333 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r4_97336 = 0.0;
for (; less(Value(r4_97336), rows6_97331, 0); (r4_97336 = (r4_97336 + 1.0))) {
{
double y2_97337 = (0.5 + (r4_97336 * 0.44)); Value e2_97338 = add(d_97330, Value((r4_97336 * 0.85)));
double n3_97339 = std::ceil((num(w_97329) / 2.4));
{ double i_97340 = 0.0;
for (; (i_97340 <= n3_97339); (i_97340 = (i_97340 + 1.0))) {
{
Value q2_97341 = add(X_97328, Value(((i_97340 * num(w_97329)) / n3_97339)));
if ((r4_97336 < 2.0)) {
{ double j_97342 = 0.0;
for (; (j_97342 < Jround((y2_97337 / 0.11))); (j_97342 = (j_97342 + 1.0))) {
(void)({ const Value t231394 = self; ({ const Value t231395[] = {Value(({ double t231396 = (num(q2_97341) - 0.14); (t231396 + (0.02 * double(i32(j_97342) & i32(1.0)))); })), ({ Value t231397 = add(q2_97341, Value(0.14)); add(t231397, Value((0.02 * double(i32(j_97342) & i32(1.0))))); }), Value((j_97342 * 0.11)), Value(((j_97342 * 0.11) + 0.1)), add(e2_97338, Value(0.02)), ({ const Value t231398[] = {brick2_97333, Value((0.84 + (0.3 * num(({ const Value t231399 = self; invoke(t231399, NM(61), SITE(144420), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231398, uint32_t(2)); })}; invoke(t231394, NM(621), SITE(144421), t231395, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t231400 = self; ({ const Value t231401[] = {q2_97341, add(e2_97338, Value(0.1)), Value(0.0), Value((y2_97337 + 0.5)), Value(0.09), ({ const Value t231402[] = {bam_97332, Value((0.9 + (0.2 * num(({ const Value t231403 = self; invoke(t231403, NM(61), SITE(144422), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231402, uint32_t(2)); })}; invoke(t231400, NM(725), SITE(144423), t231401, uint32_t(6)); }); });
}
}
} }
{ double i_97343 = 0.0;
for (; (i_97343 < 3.0); (i_97343 = (i_97343 + 1.0))) {
{
Value a2_97344 = add(X_97328, Value(((num(w_97329) * i_97343) / 3.0))); Value b_97345 = ({ Value t231406 = add(X_97328, Value(((num(w_97329) * (i_97343 + 1.0)) / 3.0))); add(t231406, Value((0.25 * num(({ const Value t231405 = self; invoke(t231405, NM(61), SITE(144424), nullptr, uint32_t(0)); }))))); }); double g_97346 = (0.03 * (num(({ const Value t231407 = self; invoke(t231407, NM(61), SITE(144425), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t231408 = self; ({ const Value t231409[] = {listed({listed({a2_97344, Value((y2_97337 - 0.07)), e2_97338}), listed({b_97345, Value(((y2_97337 - 0.07) + g_97346)), e2_97338}), listed({b_97345, Value((y2_97337 + g_97346)), e2_97338}), listed({a2_97344, Value(y2_97337), e2_97338})}), ({ const Value t231410[] = {get(G.C2_4379, NM(53), SITE(144426)), Value((0.86 + (0.4 * num(({ const Value t231411 = self; invoke(t231411, NM(61), SITE(144427), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231410, uint32_t(2)); })}; invoke(t231408, NM(169), SITE(144428), t231409, uint32_t(2)); }); });
(void)({ const Value t231412 = self; ({ const Value t231413[] = {a2_97344, b_97345, e2_97338, add(e2_97338, Value(0.36)), Value(y2_97337), Value(y2_97337), ({ const Value t231414[] = {get(G.C2_4379, NM(53), SITE(144429)), Value((1.0 + (0.3 * num(({ const Value t231415 = self; invoke(t231415, NM(61), SITE(144430), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231414, uint32_t(2)); })}; invoke(t231412, NM(700), SITE(144431), t231413, uint32_t(7)); }); });
}
} }
(void)({ const Value t231416 = self; ({ const Value t231417[] = {add(X_97328, Value(0.2)), Value((num(add(X_97328, w_97329)) - 0.2)), add(e2_97338, Value(0.16)), Value(y2_97337)}; invoke(t231416, NM(3396), SITE(144432), t231417, uint32_t(4)); }); });
}
} }
double y_97334 = (0.5 + (num(rows6_97331) * 0.44)); Value e_97335 = add(d_97330, Value((num(rows6_97331) * 0.85)));
if (less(rows6_97331, Value(2.0), 1)) {
{
{ double i_97347 = 0.0;
for (; (i_97347 <= 3.0); (i_97347 = (i_97347 + 1.0))) {
(void)({ const Value t231419 = self; ({ const Value t231420[] = {add(X_97328, Value(((num(w_97329) * i_97347) / 3.0))), e_97335, Value(0.0), Value((y_97334 + 1.1)), Value(0.09), bam_97332}; invoke(t231419, NM(725), SITE(144433), t231420, uint32_t(6)); }); });
} }
(void)({ const Value t231421 = self; ({ const Value t231422[] = {X_97328, Value((y_97334 + 0.5)), e_97335, add(X_97328, w_97329), Value((y_97334 + 0.62)), e_97335, Value(0.07), bam_97332}; invoke(t231421, NM(146), SITE(144434), t231422, uint32_t(8)); }); });
(void)({ const Value t231423 = self; ({ const Value t231424[] = {X_97328, Value(0.4), e_97335, add(X_97328, Value((num(w_97329) * 0.33))), Value(y_97334), e_97335, Value(0.07), bam_97332}; invoke(t231423, NM(146), SITE(144435), t231424, uint32_t(8)); }); });
(void)({ const Value t231425 = self; ({ const Value t231426[] = {add(X_97328, Value((num(w_97329) * 0.66))), Value(y_97334), e_97335, add(X_97328, w_97329), Value(0.4), e_97335, Value(0.07), bam_97332}; invoke(t231425, NM(146), SITE(144436), t231426, uint32_t(8)); }); });
}
}
return undefined;
}
// rope2 133567
Value w16334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97599 = c[0]; Value a2_97600 = c[1]; Value b_97601 = c[2]; Value d_97602 = c[3]; 
{ double X_97603 = (std::ceil((num(a2_97600) / 4.0)) * 4.0);
for (; less(Value(X_97603), b_97601, 0); (void)(X_97603 = (X_97603 + 4.0))) {
{
(void)({ const Value t231841 = K2_97599; ({ const Value t231842[] = {Value(X_97603), d_97602, Value(0.0), Value(1.05), Value(0.05), get(G.C2_4379, NM(53), SITE(144596))}; invoke(t231841, NM(725), SITE(144597), t231842, uint32_t(6)); }); });
(void)({ const Value t231843 = K2_97599; ({ const Value t231844[] = {Value(X_97603), Value(0.95), d_97602, Value((X_97603 + 2.0)), Value(0.84), d_97602, Value(0.03), get(G.C2_4379, NM(613), SITE(144598))}; invoke(t231843, NM(146), SITE(144599), t231844, uint32_t(8)); }); });
(void)({ const Value t231845 = K2_97599; ({ const Value t231846[] = {Value((X_97603 + 2.0)), Value(0.84), d_97602, Value((X_97603 + 4.0)), Value(0.95), d_97602, Value(0.03), get(G.C2_4379, NM(613), SITE(144600))}; invoke(t231845, NM(146), SITE(144601), t231846, uint32_t(8)); }); });
}
} }
return undefined;
}
// P15 135691
Value f16444(Value L5_98106, Value col_98107, double al_98108, Value c2_98095, double k_98100) { 
(void)({ const double t233498 = al_98108; set(c2_98095, NM(30), Value(t233498), SITE(145537)); t233498; });
(void)({ const Value t233499 = col_98107; set(c2_98095, NM(27), t233499, SITE(145538)); t233499; });
(void)({ const Value t233500 = c2_98095; invoke(t233500, NM(119), SITE(145539), nullptr, uint32_t(0)); });
for (Walk t233501(L5_98106); t233501.next();) { Value o_98109 = t233501.now();
{
(void)({ const Value t233502 = o_98109; ({ const Value t233503[] = {Value(function(w16445, "", 2, {c2_98095, Value(k_98100)}, 2))}; invoke(t233502, NM(21), SITE(145540), t233503, uint32_t(1)); }); });
(void)({ const Value t233504 = c2_98095; invoke(t233504, NM(277), SITE(145541), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t233505 = c2_98095; invoke(t233505, NM(204), SITE(145542), nullptr, uint32_t(0)); });
(void)({ const double t233506 = 1.0; set(c2_98095, NM(30), Value(t233506), SITE(145543)); t233506; });
return undefined;
}
// band7 135992
Value f16492(Value l_98376, Value oa_98377, Value ua_98378, Value ob_98379, Value ub_98380, Value col_98381, Value k_98382, Value F6_98358, Value L5_98349, Value pt_98360, Value W9_98361, Value cache2_98357, Value sc_98348, Value out10_98350, Value S03_98355) { 
{ double i_98383 = 0.0;
for (; ({ double t234003 = (i_98383 + 1.0); less(Value(t234003), lengthOf(l_98376, SITE(145958)), 0); }); (i_98383 = (i_98383 + 1.0))) {
{
Value a2_98384 = f16489(element(l_98376, i_98383), cache2_98357, sc_98348, out10_98350); Value b_98385 = f16489(element(l_98376, (i_98383 + 1.0)), cache2_98357, sc_98348, out10_98350); Value c2_98387 = (equal(Value(kindOf(col_98381)), TX(543)) ? ({ const Value t234004[] = {a2_98384, b_98385}; call(col_98381, undefined, t234004, uint32_t(2)); }) : col_98381);
if (!truthy(c2_98387)) {
continue;
}
Value va_98388 = ({ Value t234005 = f16493(oa_98377, a2_98384); add(t234005, Value((num(f16493(ua_98378, a2_98384)) * 0.7))); }); Value vb_98389 = ({ Value t234006 = f16493(ob_98379, a2_98384); add(t234006, Value((num(f16493(ub_98380, a2_98384)) * 0.7))); });
(void)({ const Value t234007 = L5_98349; ({ Arr* t234008 = array(7); t234008->push(({ Value t234009 = f16493(oa_98377, a2_98384); f16490(a2_98384, t234009, f16493(ua_98378, a2_98384), out10_98350); })); t234008->push(({ Value t234010 = f16493(oa_98377, b_98385); f16490(b_98385, t234010, f16493(ua_98378, b_98385), out10_98350); })); t234008->push(({ Value t234011 = f16493(ob_98379, b_98385); f16490(b_98385, t234011, f16493(ub_98380, b_98385), out10_98350); })); t234008->push(({ Value t234012 = f16493(ob_98379, a2_98384); f16490(a2_98384, t234012, f16493(ub_98380, a2_98384), out10_98350); })); t234008->push(c2_98387); t234008->push(k_98382); spread(t234008, (equal(k_98382, Value(18.0)) ? Value(array()) : listed({f16491(a2_98384, va_98388, S03_98355), f16491(b_98385, va_98388, S03_98355), f16491(b_98385, vb_98389, S03_98355), f16491(a2_98384, vb_98389, S03_98355)}))); const Value t234008r = invoke(t234007, NM(1749), SITE(145959), t234008->a, uint32_t(t234008->n)); keep(t234008); t234008r; }); });
}
} }
return undefined;
}
Value w16492(const Call& c) { (void)c; const Value F6_98358 = c.fn->held_()[0]; const Value L5_98349 = c.fn->held_()[1]; const Value pt_98360 = c.fn->held_()[2]; const Value W9_98361 = c.fn->held_()[3]; const Value cache2_98357 = c.fn->held_()[4]; const Value sc_98348 = c.fn->held_()[5]; const Value out10_98350 = c.fn->held_()[6]; const Value S03_98355 = c.fn->held_()[7]; return Value(f16492(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_98358, L5_98349, pt_98360, W9_98361, cache2_98357, sc_98348, out10_98350, S03_98355)); }
// function 136109
Value w16529(const Call& c) { (void)c;     Value f3_98518 = c[0]; 
return add(get(f3_98518, NM(1788), SITE(146059)), Value(1.36));
}
// function 136978
Value w16715(const Call& c) { (void)c;     Value a2_99517 = c[0]; Value b_99518 = c[1]; 
return Value(({ Value t235682 = element(b_99518, 0.0); (num(t235682) - num(element(a2_99517, 0.0))); }));
}
// data 137599
Value w16765(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235991[] = {get(self, NM(129), SITE(147321)), Value(0.0), Value((num(get(self, NM(126), SITE(147322))) * 32.0))}; construct(global(NM(77), SITE(147323)), t235991, uint32_t(3)); });
}
// foot 141405
Value w16971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100603 = c[0]; Value z_100604 = c[1]; Value side8_100605 = c[2]; Value v_100606 = c[3]; 
Value M7_100607 = ({ const Value t237860 = self; Value t237859 = get(t237860, NM(1853), SITE(148707)); if (t237859.none()) { t237859 = construct(global(NM(679), SITE(148709)), nullptr, uint32_t(0)); set(t237860, NM(1853), t237859, SITE(148708)); } t237859; }); double c2_100608 = std::floor((num(X_100603) / 50.0));
Value l_100609 = ({ const Value t237861 = M7_100607; ({ const Value t237862[] = {Value(c2_100608)}; invoke(t237861, NM(75), SITE(148710), t237862, uint32_t(1)); }); }); Value b_100610 = null;
if (!truthy(l_100609)) {
{
if (less(get(M7_100607, NM(111), SITE(148711)), Value(400.0), 1)) {
(void)({ const Value t237863 = M7_100607; invoke(t237863, NM(530), SITE(148712), nullptr, uint32_t(0)); });
}
(void)({ const Value t237864 = M7_100607; ({ const Value t237865[] = {Value(c2_100608), (l_100609 = ({ const Value t237868 = ({ const Value t237866 = get(self, NM(4), SITE(148713)); ({ const Value t237867[] = {Value((num(X_100603) - 800.0)), add(X_100603, Value(800.0)), TX(495)}; invoke(t237866, NM(100), SITE(148714), t237867, uint32_t(3)); }); }); ({ const Value t237869[] = {Value(function(w16972, "", 1, {}, 2))}; invoke(t237868, NM(70), SITE(148715), t237869, uint32_t(1)); }); }))}; invoke(t237864, NM(76), SITE(148716), t237865, uint32_t(2)); }); });
}
}
for (Walk t237870(l_100609); t237870.next();) { Value q2_100612 = t237870.now();
if (((((!truthy(get(q2_100612, NM(137), SITE(148717))) && less(get(q2_100612, NM(718), SITE(148718)), Value(14.0), 1)) && less(X_100603, Value((num(get(q2_100612, NM(103), SITE(148719))) - 170.0)), 1)) && less(X_100603, add(get(q2_100612, NM(101), SITE(148720)), Value(170.0)), 0)) && (!truthy(b_100610) || ({ Value t237871 = get(q2_100612, NM(718), SITE(148721)); less(t237871, get(b_100610, NM(718), SITE(148722)), 1); })))) {
(void)(b_100610 = q2_100612);
}
}
if ((!truthy(b_100610) || less(v_100606, Value((0.4 * num(get(b_100610, NM(718), SITE(148723))))), 0))) {
return Value(0.0);
}
(void)({ const Value t237872 = get(self, NM(104), SITE(148724)); ({ const Value t237873[] = {b_100610, X_100603, z_100604, side8_100605}; invoke(t237872, NM(3255), SITE(148725), t237873, uint32_t(4)); }); });
return get(get(self, NM(104), SITE(148726)), NM(3252), SITE(148727));
}
// C7 142138
Value w17112(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols3_101279 = c.fn->held_()[0]; const Value out10_101273 = c.fn->held_()[1];  Value X_101285 = c[0]; 
Value p_101286 = ({ const Value t239374 = cols3_101279; ({ const Value t239375[] = {X_101285}; invoke(t239374, NM(75), SITE(150031), t239375, uint32_t(1)); }); });
if (!truthy(p_101286)) {
(void)({ const Value t239376 = cols3_101279; ({ const Value t239377[] = {X_101285, (p_101286 = ({ const Value t239378 = self; ({ const Value t239379[] = {X_101285, out10_101273}; invoke(t239378, NM(178), SITE(150032), t239379, uint32_t(2)); }); }))}; invoke(t239376, NM(76), SITE(150033), t239377, uint32_t(2)); }); });
}
return p_101286;
}
// up6 142163
Value f17121(Value X_101319, Box* gb_101308, Value g_101306, Box* ga_101307) { 
return (((({ Value t239390 = gb_101308->v; less(t239390, get(g_101306, NM(129), SITE(150049)), 1); }) && less(X_101319, Value((num(get(g_101306, NM(129), SITE(150050))) - 12.0)), 1)) || (({ Value t239391 = ga_101307->v; less(t239391, get(g_101306, NM(60), SITE(150051)), 0); }) && less(X_101319, add(get(g_101306, NM(60), SITE(150052)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t239388 = g_101306; ({ const Value t239389[] = {X_101319}; invoke(t239388, NM(145), SITE(150048), t239389, uint32_t(1)); }); }));
}
// W9 142886
Value w17214(const Call& c) { Globals& G = *now_; (void)c;     Value X_101996 = c[0]; Value o_101997 = c[1]; 
return listed({({ const Value t240756[] = {X_101996}; call(G.toFro3_4719, undefined, t240756, uint32_t(1)); }), o_101997});
}
// turn8 145176
Value f17378(double a3_102800, Value b2_102801, Value z_102802, Value d_102793, double C7_102794, double S44_102795) { 
return listed({Value((num(d_102793) * ((26.0 + (a3_102800 * C7_102794)) + (num(b2_102801) * S44_102795)))), Value(((101.0 - (a3_102800 * S44_102795)) + (num(b2_102801) * C7_102794))), z_102802});
}
// air 145425
Value w17412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102930 = c[0]; 
Value w_102931 = get(self, NM(4), SITE(153318));
if (!truthy(get(q2_102930, NM(602), SITE(153319)))) {
return undefined;
}
(void)({ const Value t242719 = ({ Obj* t242718 = object(3); copyInto(t242718, get(q2_102930, NM(602), SITE(153320))); t242718->put(NM(3189), Value(false)); t242718->put(NM(1286), null); Value{t242718}; }); set(w_102931, NM(693), t242719, SITE(153321)); t242719; });
if (truthy(get(self, NM(3555), SITE(153322)))) {
(void)({ Value t242721 = get(get(self, NM(3555), SITE(153324)), NM(4), SITE(153325)); ({ const Value t242720 = get(w_102931, NM(693), SITE(153323)); set(t242721, NM(693), t242720, SITE(153326)); t242720; }); });
}
Value F6_102932 = get(q2_102930, NM(501), SITE(153327));
if (truthy(F6_102932)) {
{
Value air_102933 = Value(function(w17413, "air", 1, {F6_102932}, 2));
(void)({ const Value t242722 = air_102933; set(w_102931, NM(756), t242722, SITE(153328)); t242722; });
if (truthy(get(self, NM(3555), SITE(153329)))) {
(void)({ const Value t242723 = air_102933; set(get(get(self, NM(3555), SITE(153330)), NM(4), SITE(153331)), NM(756), t242723, SITE(153332)); t242723; });
}
}
}
return undefined;
}
// function 146476
Value w17535(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103490 = c.fn->held_()[0]; const Value S44_103506 = c.fn->held_()[1]; const Value time_103493 = c.fn->held_()[2]; const Value spot7_103494 = c.fn->held_()[3]; const double jr_103507 = num(c.fn->held_()[4]);  Value g_103508 = c[0]; Value k_103509 = c[1]; 
if ((less(g_103508, Value((num(s2_103490) - 4.0)), 0) || less(g_103508, add(s2_103490, Value(900.0)), 1))) {
return undefined;
}
Value o_103510 = element(get(S44_103506, NM(171), SITE(154654)), k_103509); bool move3_103511 = (std::fabs(num(element(get(S44_103506, NM(296), SITE(154655)), k_103509))) > 0.01); double n3_103512 = (less(o_103510, Value(0.97), 1) ? 0.0 : ((move3_103511 || less(o_103510, Value(0.0), 1)) ? 1.0 : 2.0)); bool on14_103513 = (!(n3_103512 == 1.0) || (Jmod((num(time_103493) * 3.0), 1.0) < 0.6)); Value C7_103514 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_103512); double near15_103515 = (1.0 - num(({ const Value t244195[] = {Value((num(g_103508) - num(s2_103490))), Value(40.0), Value(300.0)}; call(G.ease_267, undefined, t244195, uint32_t(3)); })));
{ double j_103516 = 0.0;
for (; (j_103516 < 3.0); (j_103516 = (j_103516 + 1.0))) {
{
bool lit8_103517 = ((j_103516 == n3_103512) && on14_103513); Value c2_103518 = ({ Value t244197 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t244197, j_103516); });
(void)({ const Value t244198[] = {Value((num(g_103508) - 1.17)), Value(((j_103516 - 1.0) * 0.58)), Value(5.9), Value((lit8_103517 ? 0.24 : 0.17)), c2_103518, Value((lit8_103517 ? 1.0 : 0.1))}; call(spot7_103494, undefined, t244198, uint32_t(6)); });
(void)({ const Value t244199[] = {Value((num(g_103508) - 1.06)), Value((jr_103507 - 0.02)), Value((2.4 + (j_103516 * 0.56))), Value((lit8_103517 ? 0.22 : 0.15)), c2_103518, Value((lit8_103517 ? 1.0 : 0.1))}; call(spot7_103494, undefined, t244199, uint32_t(6)); });
if (lit8_103517) {
{
(void)({ const Value t244200[] = {Value((num(g_103508) - 1.2)), Value(((j_103516 - 1.0) * 0.58)), Value(5.9), ({ const Value t244201[] = {Value(1.6), Value(0.8), Value(near15_103515)}; call(G.mix3_265, undefined, t244201, uint32_t(3)); }), c2_103518, Value(0.5)}; call(spot7_103494, undefined, t244200, uint32_t(6)); });
(void)({ const Value t244202[] = {Value((num(g_103508) - 1.1)), Value((jr_103507 - 0.02)), Value((2.4 + (j_103516 * 0.56))), Value(1.1), c2_103518, Value(0.4)}; call(spot7_103494, undefined, t244202, uint32_t(6)); });
}
}
}
} }
(void)({ C7_103514; undefined; });
return undefined;
}
// constructor 147962
Value w17622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104103 = c[0]; 
(void)({ const Value t245882 = gl_104103; set(self, NM(522), t245882, SITE(156210)); t245882; });
Value f3_104104 = ({ const Value t245883[] = {Value(((G.MOST17_4910 * 6.0) * 5.0))}; construct(global(NM(205), SITE(156211)), t245883, uint32_t(1)); });
{ Box* i_104105 = box(Value(0.0));
for (bool t245884 = false;; t245884 = true) { if (t245884) { i_104105 = box(i_104105->v); (i_104105->v = Value((num(i_104105->v) + 1.0)));
 } if (!({ Value t245885 = i_104105->v; less(t245885, Value(G.MOST17_4910), 0); })) break;
{
Value p_104106 = listed({call(G.rnd3_4908, undefined, nullptr, uint32_t(0)), call(G.rnd3_4908, undefined, nullptr, uint32_t(0)), call(G.rnd3_4908, undefined, nullptr, uint32_t(0))});
(void)({ const Value t245886 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t245887[] = {Value(function(w17623, "", 2, {f3_104104, p_104106, Value(reinterpret_cast<uint64_t>(i_104105), 0)}, 2))}; invoke(t245886, NM(21), SITE(156212), t245887, uint32_t(1)); }); });
}
} }
(void)({ const Value t245890 = ({ const Value t245888 = gl_104103; ({ const Value t245889[] = {TX(13944), f3_104104}; invoke(t245888, NM(1889), SITE(156213), t245889, uint32_t(2)); }); }); set(self, NM(1889), t245890, SITE(156214)); t245890; });
(void)({ const Value t245891 = Value(object()); set(self, NM(474), t245891, SITE(156215)); t245891; });
(void)({ const double t245892 = 1.0; set(self, NM(802), Value(t245892), SITE(156216)); t245892; });
return self;
}
// function 148090
Value w17634(const Call& c) { (void)c;     Value s2_104215 = c[0]; 
return Value((num(s2_104215) - std::floor(num(s2_104215))));
}
// glassOf 148231
Value w17643(const Call& c) { (void)c;     Value G22_104256 = c[0]; 
Value p_104257 = ({ const Value t246189[] = {({ const Value t246190 = get(G22_104256, NM(550), SITE(156437)); truthy(t246190) ? t246190 : get(G22_104256, NM(267), SITE(156438)); })}; construct(global(NM(274), SITE(156439)), t246189, uint32_t(1)); });
if (truthy(get(G22_104256, NM(550), SITE(156440)))) {
return p_104257;
}
Value m3_104258 = construct(global(NM(274), SITE(156441)), nullptr, uint32_t(0));
(void)({ const Value t246191 = m3_104258; ({ const Value t246192[] = {p_104257, ({ const Value t246193[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3621), SITE(156442)), t246193, uint32_t(1)); })}; invoke(t246191, NM(379), SITE(156443), t246192, uint32_t(2)); }); });
return m3_104258;
}
// set 150225
Value w17838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105343 = c[0]; 
if (({ Value t249291 = get(self, NM(1137), SITE(159272)); !equal(t249291, get(q2_105343, NM(1137), SITE(159273))); })) {
{
(void)({ const Value t249292 = get(q2_105343, NM(1137), SITE(159274)); set(self, NM(1137), t249292, SITE(159275)); t249292; });
(void)({ const Value t249294 = ({ const Value t249293[] = {get(q2_105343, NM(1137), SITE(159276))}; call(G.paneOf_983, undefined, t249293, uint32_t(1)); }); set(self, NM(124), t249294, SITE(159277)); t249294; });
(void)({ const Value t249295 = self; invoke(t249295, NM(530), SITE(159278), nullptr, uint32_t(0)); });
(void)({ const Value t249299 = ({ const Value t249298 = ({ const Value t249297 = ({ const Value t249296 = null; set(self, NM(193), t249296, SITE(159279)); t249296; }); set(self, NM(3171), t249297, SITE(159280)); t249297; }); set(self, NM(54), t249298, SITE(159281)); t249298; }); set(self, NM(49), t249299, SITE(159282)); t249299; });
(void)({ const double t249301 = ({ const double t249300 = 0.0; set(self, NM(1305), Value(t249300), SITE(159283)); t249300; }); set(self, NM(81), Value(t249301), SITE(159284)); t249301; });
}
}
(void)({ const Value t249302 = q2_105343; set(self, NM(806), t249302, SITE(159285)); t249302; });
(void)({ const bool t249303 = false; set(self, NM(3718), Value(t249303), SITE(159286)); t249303; });
return undefined;
}
// function 152445
Value w18000(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106281 = c.fn->held_()[0];  Value q2_106284 = c[0]; 
(void)({ Value t251609 = get(self, NM(365), SITE(160916)); ({ const double t251608 = 0.0; put(t251609, add(i_106281, Value(9.0)), Value(t251608)); t251608; }); });
(void)({ const Value t251610 = TX(267); set(q2_106284, NM(84), t251610, SITE(160917)); t251610; });
return undefined;
}
// showing 154617
Value w18130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1502), SITE(163828))) && less(get(self, NM(152), SITE(163829)), Value(0.5), 1)) && !!truthy(get(self, NM(446), SITE(163830)))));
}
// function 155027
Value w18182(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value x_107623 = c.fn->held_()[0]; const double e_107695 = num(c.fn->held_()[1]); const Value M7_107692 = c.fn->held_()[2]; const double cw_107694 = num(c.fn->held_()[3]); const Value side8_107639 = c.fn->held_()[4]; const Value h4_107625 = c.fn->held_()[5]; const Value f3_107630 = c.fn->held_()[6]; const double y_107691 = num(c.fn->held_()[7]); const Value own9_107689 = c.fn->held_()[8];  Value q2_107700 = c[0]; Value i_107701 = c[1]; 
return ({ const Value t255938[] = {x_107623, q2_107700, Value(((e_107695 + 10.0) - ((num(lengthOf(M7_107692, SITE(165045))) - num(i_107701)) * cw_107694))), Value((truthy(side8_107639) ? ((num(h4_107625) - num(get(f3_107630, NM(3855), SITE(165046)))) + 30.0) : (y_107691 + (truthy(({ const Value t255939 = own9_107689; !truthy(t255939) ? t255939 : Value(equal(get(self, NM(83), SITE(165047)), Value(20.0))); })) ? 14.0 : 0.0)))), Value(17.5), get(G.C_30, NM(211), SITE(165048))}; call(G.figure_105, undefined, t255938, uint32_t(6)); });
}
// car 155969
Value w18273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t256815 = get(self, NM(3851), SITE(165884)); ({ const Value t256816[] = {get(self, NM(495), SITE(165885)), TX(52)}; invoke(t256815, NM(3876), SITE(165886), t256816, uint32_t(2)); }); });
}
// reach 157739
Value w18420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108630 = c[0]; Value l_108631 = c[1]; Value y_108632 = c[2]; Value x_108633 = c[3]; Value t0_108634 = c[4]; Value d0_108635 = c[5]; Value u_108636 = c[6]; Value T6_108637 = c[7]; Value N8_108638 = c[8]; Value deeper_108639 = c[9]; 
Value tb_108640 = Value(1000000000.0); Value slow5_108641 = Value(0.0); Value free4_108642 = add(d0_108635, Value((num(u_108636) * (num(T6_108637) - num(t0_108634)))));
{ double i_108644 = 0.0;
for (; ({ double t258686 = i_108644; less(Value(t258686), get(H7_108630, NM(126), SITE(167684)), 0); }); (i_108644 = (i_108644 + 1.0))) {
{
Value b_108645 = ({ Value t258687 = get(H7_108630, NM(292), SITE(167685)); element(t258687, i_108644); });
if (equal(b_108645, self)) {
continue;
}
double ds_108646 = ({ Value t258688 = get(b_108645, NM(103), SITE(167686)); (num(t258688) - num(get(self, NM(103), SITE(167687)))); }); double L5_108647 = ((num(({ Value t258689 = get(b_108645, NM(85), SITE(167688)); add(t258689, get(self, NM(85), SITE(167689))); })) / 2.0) + 1.0);
if (((ds_108646 > 700.0) || (ds_108646 < (-40.0)))) {
continue;
}
Value by3_108648 = (truthy(({ const Value t258692 = get(b_108645, NM(3911), SITE(167693)); !truthy(t258692) ? t258692 : Value(!truthy(({ const Value t258691 = get(b_108645, NM(1062), SITE(167694)); truthy(t258691) ? t258691 : get(b_108645, NM(1606), SITE(167695)); }))); })) ? get(b_108645, NM(792), SITE(167690)) : ({ const Value t258690 = get(b_108645, NM(428), SITE(167691)); !t258690.none() ? t258690 : get(b_108645, NM(8), SITE(167692)); }));
if (({ double t258694 = std::fabs((num(by3_108648) - num(y_108632))); (t258694 > ((num(({ Value t258693 = get(b_108645, NM(4), SITE(167696)); add(t258693, get(self, NM(4), SITE(167697))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_108649 = ({ const Value t258695[] = {b_108645, u_108636}; call(G.paceOf_5273, undefined, t258695, uint32_t(2)); }); double g_108650 = (((ds_108646 - L5_108647) + (num(w_108649) * num(t0_108634))) - num(d0_108635));
if (((g_108650 < (((-2.0) * L5_108647) + 2.0)) || (((g_108650 < 0.0) && !truthy(t0_108634)) && (ds_108646 < (L5_108647 * 0.5))))) {
continue;
}
if (less(w_108649, u_108636, 3)) {
{
if ((!truthy(get(b_108645, NM(3911), SITE(167698))) || (g_108650 > 0.0))) {
continue;
}
}
}
Value tc_108651 = add(t0_108634, Value((Jmax(0.0, g_108650) / Jmax(0.1, (num(u_108636) - num(w_108649))))));
if (less(tc_108651, tb_108640, 0)) {
{
(void)(tb_108640 = tc_108651);
(void)(slow5_108641 = w_108649);
}
}
}
} }
if (equal(deeper_108639, Value(2.0))) {
(void)({ const Value t258696 = tb_108640; set(self, NM(1142), t258696, SITE(167699)); t258696; });
}
if (less(tb_108640, T6_108637, 3)) {
return free4_108642;
}
if (((equal(deeper_108639, Value(2.0)) && equal(l_108631, get(self, NM(776), SITE(167700)))) && ({ Value t258697 = tb_108640; less(t258697, Value(G.SOON4_5277), 0); }))) {
(void)(deeper_108639 = Value(0.0));
}
Value best2_108643 = ({ Value t258699 = add(d0_108635, Value((num(u_108636) * (num(tb_108640) - num(t0_108634))))); add(t258699, Value(({ Value t258698 = slow5_108641; (num(t258698) * (num(T6_108637) - num(tb_108640))); }))); });
if (less(deeper_108639, Value(0.0), 1)) {
{ double m3_108652 = Jmax(0.0, (num(l_108631) - 1.0));
for (; ({ double t258702 = m3_108652; (t258702 <= ({ double t258701 = (num(N8_108638) - 1.0); Jmin(t258701, num(add(l_108631, Value(1.0)))); })); }); (m3_108652 = (m3_108652 + 1.0))) {
{
if (equal(Value(m3_108652), l_108631)) {
continue;
}
double t_108653 = Jmax(num(t0_108634), (num(tb_108640) - 1.3)); Value d_108654 = add(d0_108635, Value((num(u_108636) * (t_108653 - num(t0_108634))))); Value ym_108655 = ({ const Value t258703 = get(self, NM(1556), SITE(167701)); ({ const Value t258704[] = {Value(m3_108652), add(x_108633, d_108654)}; invoke(t258703, NM(8), SITE(167702), t258704, uint32_t(2)); }); });
if (!truthy(({ const Value t258705 = self; ({ const Value t258706[] = {H7_108630, ym_108655, Value(t_108653), d_108654, u_108636}; invoke(t258705, NM(359), SITE(167703), t258706, uint32_t(5)); }); }))) {
continue;
}
double q2_108656 = (num(({ const Value t258707 = self; ({ const Value t258708[] = {H7_108630, Value(m3_108652), ym_108655, x_108633, Value(t_108653), d_108654, u_108636, T6_108637, N8_108638, Value((num(deeper_108639) - 1.0))}; invoke(t258707, NM(214), SITE(167704), t258708, uint32_t(10)); }); })) - 2.0);
if (less(Value(q2_108656), best2_108643, 1)) {
(void)(best2_108643 = Value(q2_108656));
}
}
} }
}
return best2_108643;
}
// hour 158269
Value w18476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_108827 = get(get(self, NM(60), SITE(168290)), NM(3845), SITE(168291)); Value k_108828 = ({ const Value t259259 = listed({get(get(t_108827, NM(76), SITE(168292)), NM(488), SITE(168293)), get(get(t_108827, NM(76), SITE(168294)), NM(693), SITE(168295)), get(get(get(self, NM(60), SITE(168296)), NM(3844), SITE(168297)), NM(80), SITE(168298))}); invoke(t259259, NM(17), SITE(168299), nullptr, uint32_t(0)); });
if (!equal(({ Value t259261; t259261 = ({ const Value t259262 = get(self, NM(602), SITE(168300)); if (t259262.none()) goto L259260; get(t259262, NM(152), SITE(168301)); }); L259260: t259261; }), k_108828)) {
{
(void)({ const Value t259263 = t_108827; invoke(t259263, NM(137), SITE(168302), nullptr, uint32_t(0)); });
Value h4_108829 = ({ const Value t259265 = get(t_108827, NM(488), SITE(168303)); !t259265.none() ? t259265 : ({ const Value t259264 = t_108827; invoke(t259264, NM(1139), SITE(168304), nullptr, uint32_t(0)); }); });
(void)({ const Value t259267 = made(SHAPE(2552), {k_108828, Value((Jround((Jmod((Jmod(num(h4_108829), 24.0) + 24.0), 24.0) * 10.0)) / 10.0)), (({ Value t259266 = get(get(t_108827, NM(76), SITE(168307)), NM(693), SITE(168308)); equal(t259266, Value(G.LIVE2_2338)); }) ? Value(0.0) : get(get(t_108827, NM(76), SITE(168305)), NM(693), SITE(168306)))}); set(self, NM(602), t259267, SITE(168309)); t259267; });
}
}
return get(self, NM(602), SITE(168310));
}
// function 159166
Value w18552(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109093 = c[0]; 
return Value(((num(get(self, NM(174), SITE(169538))) - num(t_109093)) < 60.0));
}
// function 159782
Value w18821(const Call& c) { (void)c;     Value e_109493 = c[0]; 
return Value(1.0);
}
// function 159967
Value w18950(const Call& c) { (void)c;     Value e_109627 = c[0]; 
return Value((({ double t263366 = ({ Value t263363 = ({ const Value t263360 = e_109627; ({ const Value t263361[] = {TX(14446)}; invoke(t263360, NM(81), SITE(171337), t263361, uint32_t(1)); }); }); (num(t263363) * num(({ Value t263362 = get(e_109627, NM(4063), SITE(171338)); add(t263362, Value((0.3 * num(get(e_109627, NM(607), SITE(171339)))))); }))); }); (t263366 * num(({ const Value t263364 = e_109627; ({ const Value t263365[] = {Value(90.0), Value(170.0)}; invoke(t263364, NM(678), SITE(171340), t263365, uint32_t(2)); }); }))); }) * 0.6));
}
// function 159977
Value w18973(const Call& c) { Globals& G = *now_; (void)c;     Value e_109650 = c[0]; 
return Value(({ double t263553 = ({ double t263551 = ({ Value t263548 = ({ Value t263545 = get(e_109650, NM(607), SITE(171439)); add(t263545, Value((0.6 * num(get(e_109650, NM(426), SITE(171440)))))); }); (num(t263548) * num(({ const Value t263546 = e_109650; ({ const Value t263547[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t263546, NM(678), SITE(171441), t263547, uint32_t(3)); }); }))); }); (t263551 * num(({ const Value t263549 = e_109650; ({ const Value t263550[] = {TX(3653), TX(628), TX(496)}; invoke(t263549, NM(81), SITE(171442), t263550, uint32_t(3)); }); }))); }); (t263553 * num(({ const Value t263552[] = {get(e_109650, NM(490), SITE(171443)), Value(10.0), Value(16.0)}; call(G.up4_5346, undefined, t263552, uint32_t(3)); }))); }));
}
// far8 160197
Value w19003(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_109741 = c[0]; 
return Value(({ double t263985 = std::fabs(({ Value t263984 = get(r4_109741, NM(7), SITE(171818)); (num(t263984) - num(get(self, NM(1911), SITE(171819)))); })); (t263985 > Jmax(420.0, (num(element(element(get(r4_109741, NM(789), SITE(171820)), 2.0), 1.0)) * 2.2))); }));
}
// function 160229
Value w19009(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_109757 = c.fn->held_()[0];  Value i_109770 = c[0]; 
return Value(({ double t264082 = ({ double t264081 = ({ Value t264080 = get(i_109770, NM(103), SITE(171903)); (num(t264080) - num(get(self, NM(1911), SITE(171904)))); }); Jhypot(t264081, num(get(i_109770, NM(493), SITE(171905)))); }); (t264082 < (num(b_109757) * 1.6)); }));
}
// function 161074
Value w19102(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110150 = c[0]; 
return Value(({ Value t265500 = get(element(get(self, NM(4102), SITE(173243)), k2_110150), NM(104), SITE(173244)); equal(t265500, get(self, NM(104), SITE(173245))); }));
}
// F6 161261
Value f19137(Value type_110227, Value f3_110228, Value q2_110229, Value c2_110218) { 
Value b_110230 = ({ const Value t265823 = c2_110218; invoke(t265823, NM(4044), SITE(173610), nullptr, uint32_t(0)); });
(void)({ const Value t265824 = type_110227; set(b_110230, NM(199), t265824, SITE(173611)); t265824; });
(void)({ const Value t265825 = f3_110228; set(get(b_110230, NM(4045), SITE(173612)), NM(114), t265825, SITE(173613)); t265825; });
if (truthy(q2_110229)) {
(void)({ const Value t265826 = q2_110229; set(get(b_110230, NM(1253), SITE(173614)), NM(114), t265826, SITE(173615)); t265826; });
}
return b_110230;
}
// function 161844
Value w19184(const Call& c) { (void)c;   const Value m3_110484 = c.fn->held_()[0];  Value k_110490 = c[0]; 
return element(m3_110484, k_110490);
}
// go4 162580
Value f19325(Value to2_110895, double v_110896) { if (missing(v_110896)) v_110896 = 1.25; 
return made(SHAPE(2657), {to2_110895, Value(v_110896)});
}
// function 163070
Value w19360(const Call& c) { (void)c;   const Value n3_111119 = c.fn->held_()[0];  Value m3_111120 = c[0]; Value q2_111121 = c[1]; 
Value v_111122 = (truthy(n3_111119) ? Value(({ Value t268483 = element(q2_111121, 1.0); f19352(t268483, element(q2_111121, 0.0)); })) : element(q2_111121, 1.0));
return (less(v_111122, element(m3_111120, 1.0), 1) ? listed({element(q2_111121, 0.0), v_111122}) : m3_111120);
}
// lie 163750
Value w19403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111373 = c[0]; Value pos_111374 = c[1]; 
if (truthy(get(self, NM(4168), SITE(176658)))) {
(void)({ const Value t269399 = get(self, NM(4168), SITE(176659)); set(w_111373, NM(1902), t269399, SITE(176660)); t269399; });
} else {
(void)eraseName(w_111373, NM(1902));
}
(void)({ const Value t269402 = (truthy(get(self, NM(4167), SITE(176662))) ? ({ const Value t269400 = self; ({ const Value t269401[] = {w_111373}; invoke(t269400, NM(1419), SITE(176661), t269401, uint32_t(1)); }); }) : null); set(w_111373, NM(1188), t269402, SITE(176663)); t269402; });
Value id_111375 = ({ const Value t269403 = get(self, NM(4168), SITE(176664)); truthy(t269403) ? t269403 : TX(2); });
return Value((Jround((num(({ Value t269405 = f4489(w_111373, pos_111374, ({ const Value t269404[] = {w_111373}; call(G.siteOf_4402, undefined, t269404, uint32_t(1)); })); add(t269405, Value((equal(id_111375, TX(3335)) ? 300.0 : (equal(id_111375, TX(3653)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// PY 164092
double f19455(Value y_111686, Value d_111687, Value foot8_111643, double lift6_111657, Value sc_111659, Value m3_111645) { Globals& G = *now_; 
return ({ double t270187 = (num(foot8_111643) - ({ double t270186 = (lift6_111657 * num(d_111687)); (t270186 / num(add(Value(G.Z02_5423), d_111687))); })); (t270187 - (num(y_111686) * f19453(d_111687, m3_111645))); });
}
Value w19455(const Call& c) { (void)c; const Value foot8_111643 = c.fn->held_()[0]; const double lift6_111657 = num(c.fn->held_()[1]); const Value sc_111659 = c.fn->held_()[2]; const Value m3_111645 = c.fn->held_()[3]; return Value(f19455(c[0], c[1], foot8_111643, lift6_111657, sc_111659, m3_111645)); }
// Y 164278
Value f19480(Value o_111853, Value at19_111842, Value y02_111832, Value y12_111833) { Globals& G = *now_; 
return (less(o_111853, Value((-3.7)), 0) ? ({ const Value t270470[] = {({ Value t270472 = element(at19_111842, 0.0); add(t270472, Value((({ Value t270471 = add(o_111853, Value(3.7)); (num(t270471) * (num(element(at19_111842, 0.0)) - num(y02_111832))); }) / 3.25))); }), y02_111832, y12_111833}; call(G.clamp4_264, undefined, t270470, uint32_t(3)); }) : ({ const Value t270473[] = {({ Value t270475 = element(at19_111842, 1.0); add(t270475, Value(((num(o_111853) * ({ Value t270474 = element(at19_111842, 1.0); (num(t270474) - num(element(at19_111842, 0.0))); })) / 3.7))); }), y02_111832, y12_111833}; call(G.clamp4_264, undefined, t270473, uint32_t(3)); }));
}
// constructor 165921
Value w19616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272119 = self; invoke(t272119, NM(1390), SITE(179198), nullptr, uint32_t(0)); });
return self;
}
// rare 166817
Value w19690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_112826 = ({ const Value t273421 = ({ Value t273418; t273418 = ({ const Value t273419 = get(self, NM(3851), SITE(180448)); const Value t273420 = get(t273419, NM(2431), SITE(180449)); if (t273420.none()) goto L273417; call(t273420, t273419, nullptr, uint32_t(0)); }); L273417: t273418; }); truthy(t273421) ? t273421 : Value(object()); });
return Value((less(({ const Value t273422 = get(c2_112826, NM(678), SITE(180450)); truthy(t273422) ? t273422 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t273423 = get(c2_112826, NM(2002), SITE(180451)); truthy(t273423) ? t273423 : Value(0.0); }), Value(380.0), 1)));
}
// afoot 167047
Value w19721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_112869 = ({ Value t273666; t273666 = ({ const Value t273667 = get(self, NM(143), SITE(180781)); if (t273667.none()) goto L273665; get(t273667, NM(60), SITE(180782)); }); L273665: t273666; }); Value f3_112870 = get(self, NM(710), SITE(180783));
return Value(((!!truthy(a2_112869) && !truthy(get(a2_112869, NM(1135), SITE(180784)))) || ((!!truthy(f3_112870) && (std::fabs(num(({ const Value t273668 = get(self, NM(1110), SITE(180785)); truthy(t273668) ? t273668 : Value(0.0); }))) < 0.3)) && (equal(get(f3_112870, NM(777), SITE(180786)), TX(530)) || (equal(get(f3_112870, NM(777), SITE(180787)), TX(1104)) && !!truthy(get(f3_112870, NM(450), SITE(180788))))))));
}
// go4 167087
Value f19726(Value a2_112887, Value b_112888, double T6_112889, Value dt_112879) { 
double d_112890 = (num(b_112888) - num(a2_112887));
return ((std::fabs(d_112890) < 0.001) ? b_112888 : add(a2_112887, Value((d_112890 * (1.0 - std::exp(((-num(dt_112879)) / T6_112889)))))));
}
// function 167569
Value w19761(const Call& c) { Globals& G = *now_; (void)c;   const Value R_2_113115 = c.fn->held_()[0];  Value k_113121 = c[0]; 
return ({ const Value t274697[] = {k_113121, get(R_2_113115, NM(2019), SITE(182073)), get(get(R_2_113115, NM(273), SITE(182074)), NM(186), SITE(182075)), Value(0.86)}; call(G.carries2_5233, undefined, t274697, uint32_t(4)); });
}
// function 167813
Value w19790(const Call& c) { (void)c;   const Value x_113137 = c.fn->held_()[0]; const Value X_113296 = c.fn->held_()[1]; const Value Y_113297 = c.fn->held_()[2];  const Value t275479 = listOf(c[0]); Value a2_113298 = element(t275479, 0.0); Value b_113299 = element(t275479, 1.0); Value k_113300 = c[1]; 
return (truthy(k_113300) ? ({ const Value t275480 = x_113137; ({ const Value t275481[] = {add(X_113296, a2_113298), add(Y_113297, b_113299)}; invoke(t275480, NM(276), SITE(183030), t275481, uint32_t(2)); }); }) : ({ const Value t275482 = x_113137; ({ const Value t275483[] = {add(X_113296, a2_113298), add(Y_113297, b_113299)}; invoke(t275482, NM(326), SITE(183031), t275483, uint32_t(2)); }); }));
}
// function 168101
Value w19823(const Call& c) { (void)c;   const Value lay5_113169 = c.fn->held_()[0]; const double y_113159 = num(c.fn->held_()[1]); const Value l1_113211 = c.fn->held_()[2];  Value L5_113416 = c[0]; Value k_113417 = c[1]; 
return ({ const Value t275612[] = {Value((y_113159 + (num(k_113417) * 18.0))), f19820(L5_113416), l1_113211}; call(lay5_113169, undefined, t275612, uint32_t(3)); });
}
// arrow 168443
Value w19850(const Call& c) { (void)c;     Value d_113575 = c[0]; 
return glue({TX(14782), (less(d_113575, Value(0.0), 0) ? TX(14783) : TX(14784)), TX(14785)});
}
// fill 168671
Value w19889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113650 = c[0]; Value j_113651 = c[1]; 
Value w_113652 = get(f3_113650, NM(3841), SITE(183663)); Value h4_113653 = get(f3_113650, NM(3882), SITE(183664)); Value c2_113654 = ({ const Value t276228 = f3_113650; ({ const Value t276229[] = {TX(19)}; invoke(t276228, NM(2575), SITE(183665), t276229, uint32_t(1)); }); });
if ((!truthy(w_113652) || !truthy(h4_113653))) {
return undefined;
}
double k_113655 = ({ double t276230 = (num(w_113652) / num(get(j_113651, NM(4), SITE(183666)))); Jmax(t276230, (num(h4_113653) / num(get(j_113651, NM(140), SITE(183667))))); }); double W9_113656 = (num(get(j_113651, NM(4), SITE(183668))) * k_113655); double H7_113657 = (num(get(j_113651, NM(140), SITE(183669))) * k_113655);
(void)({ Value t276234 = get(c2_113654, NM(22), SITE(183671)); ({ const Value t276233 = add(({ const Value t276231 = Value(W9_113656); ({ const Value t276232[] = {Value(1.0)}; invoke(t276231, NM(437), SITE(183670), t276232, uint32_t(1)); }); }), TX(8)); set(t276234, NM(29), t276233, SITE(183672)); t276233; }); });
(void)({ Value t276238 = get(c2_113654, NM(22), SITE(183674)); ({ const Value t276237 = add(({ const Value t276235 = Value(H7_113657); ({ const Value t276236[] = {Value(1.0)}; invoke(t276235, NM(437), SITE(183673), t276236, uint32_t(1)); }); }), TX(8)); set(t276238, NM(42), t276237, SITE(183675)); t276237; }); });
(void)({ Value t276242 = get(c2_113654, NM(22), SITE(183677)); ({ const Value t276241 = add(({ const Value t276239 = Value(((num(w_113652) - W9_113656) / 2.0)); ({ const Value t276240[] = {Value(1.0)}; invoke(t276239, NM(437), SITE(183676), t276240, uint32_t(1)); }); }), TX(8)); set(t276242, NM(12), t276241, SITE(183678)); t276241; }); });
(void)({ Value t276246 = get(c2_113654, NM(22), SITE(183680)); ({ const Value t276245 = add(({ const Value t276243 = Value(((num(h4_113653) - H7_113657) / 2.0)); ({ const Value t276244[] = {Value(1.0)}; invoke(t276243, NM(437), SITE(183679), t276244, uint32_t(1)); }); }), TX(8)); set(t276246, NM(13), t276245, SITE(183681)); t276245; }); });
(void)({ Value t276248 = get(f3_113650, NM(105), SITE(183682)); ({ const Value t276247 = add(add(w_113652, TX(2686)), h4_113653); set(t276248, NM(81), t276247, SITE(183683)); t276247; }); });
return undefined;
}
// hints 168688
Value w19891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_113661 = ({ const Value t276259 = get(self, NM(171), SITE(183695)); invoke(t276259, NM(969), SITE(183696), nullptr, uint32_t(0)); }); Value s2_113662 = (truthy(p_113661) ? ({ const Value t276260 = listed({get(p_113661, NM(2161), SITE(183697)), get(p_113661, NM(1283), SITE(183698)), get(p_113661, NM(76), SITE(183699))}); invoke(t276260, NM(17), SITE(183700), nullptr, uint32_t(0)); }) : TX(2));
if (equal(s2_113662, get(self, NM(4258), SITE(183701)))) {
return undefined;
}
(void)({ const Value t276261 = s2_113662; set(self, NM(4258), t276261, SITE(183702)); t276261; });
Value n3_113663 = ({ const Value t276262 = get(self, NM(605), SITE(183703)); ({ const Value t276263[] = {TX(14809)}; invoke(t276262, NM(2575), SITE(183704), t276263, uint32_t(1)); }); }); Value k_113664 = ({ const Value t276264 = get(self, NM(605), SITE(183705)); ({ const Value t276265[] = {TX(14808)}; invoke(t276264, NM(2575), SITE(183706), t276265, uint32_t(1)); }); });
(void)({ Value t276267 = get(n3_113663, NM(105), SITE(183708)); ({ const Value t276266 = (truthy(p_113661) ? get(p_113661, NM(2161), SITE(183707)) : TX(2)); set(t276267, NM(969), t276266, SITE(183709)); t276266; }); });
(void)({ Value t276269 = get(k_113664, NM(105), SITE(183711)); ({ const Value t276268 = (truthy(p_113661) ? get(p_113661, NM(76), SITE(183710)) : TX(2)); set(t276269, NM(969), t276268, SITE(183712)); t276268; }); });
for (Walk t276270(listed({n3_113663, k_113664})); t276270.next();) { Value b_113666 = t276270.now();
(void)({ const Value t276271 = get(b_113666, NM(18), SITE(183713)); ({ const Value t276272[] = {TX(14091), Value(!!truthy(p_113661))}; invoke(t276271, NM(19), SITE(183714), t276272, uint32_t(2)); }); });
}
Value w_113665 = ({ const Value t276273 = p_113661; truthy(t276273) ? t276273 : made(SHAPE(2769), {TX(14839), TX(14840), TX(14841), TX(14842), TX(14843)}); });
(void)({ Value t276277 = ({ const Value t276274 = get(self, NM(605), SITE(183720)); ({ const Value t276275[] = {TX(14850)}; invoke(t276274, NM(2575), SITE(183721), t276275, uint32_t(1)); }); }); ({ const Value t276276 = glue({(truthy(p_113661) ? TX(14844) : TX(14845)), TX(67), get(w_113665, NM(2026), SITE(183715)), TX(14846), get(w_113665, NM(392), SITE(183716)), TX(14847), get(w_113665, NM(145), SITE(183717)), TX(3817), get(w_113665, NM(993), SITE(183718)), TX(14848), get(w_113665, NM(2611), SITE(183719)), TX(14849)}); set(t276277, NM(109), t276276, SITE(183722)); t276276; }); });
return undefined;
}
// bump 170245
Value w20016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dv3_114242 = c[0]; 
Value m3_114243 = get(self, NM(1062), SITE(185497));
if (truthy(({ const Value t278081 = ({ const Value t278080 = get(m3_114243, NM(143), SITE(185498)); truthy(t278080) ? t278080 : Value(!equal(get(get(self, NM(219), SITE(185499)), NM(1912), SITE(185500)), TX(2896))); }); truthy(t278081) ? t278081 : Value(less(Value(std::fabs(num(dv3_114242))), get(self, NM(735), SITE(185501)), 0)); }))) {
return undefined;
}
if (({ Value t278082 = G.WALL6_5197; f5434(m3_114243, t278082, Value(std::fabs(num(dv3_114242))), get(self, NM(3879), SITE(185502))); })) {
({ const Value t278083 = get(self, NM(1070), SITE(185503)); const Value t278085 = get(t278083, NM(126), SITE(185504)); const double t278086 = (num(t278085) + 1.0); set(t278083, NM(126), Value(t278086), SITE(185505)); t278086; });
}
return undefined;
}
// function 170632
Value w20042(const Call& c) { (void)c;     Value n3_114369 = c[0]; Value x_114370 = c[1]; 
return add(n3_114369, get(x_114370, NM(2173), SITE(186013)));
}
// with 171248
Value w20084(const Call& c) { (void)c;      
return made(SHAPE(2795), {TX(15062)});
}
// then 171412
Value w20133(const Call& c) { (void)c;     Value x_114452 = c[0]; Value k_114453 = c[1]; 
return (equal(k_114453, TX(3231)) ? listed({listed({TX(2), TX(15264)}), listed({TX(248), TX(15249)}), listed({TX(3234), TX(15265), TX(15135)}), listed({TX(3234), TX(15266), TX(15135)}), listed({TX(2), TX(15267)})}) : ({ Arr* t278551 = array(5); spread(t278551, (equal(k_114453, TX(3335)) ? listed({listed({TX(3234), TX(15268), TX(15269)})}) : listed({listed({TX(2), TX(15270)})}))); t278551->push(listed({TX(248), TX(15271)})); t278551->push(listed({TX(2), TX(15272)})); t278551->push(listed({TX(2), TX(15273), TX(15274)})); spread(t278551, (truthy(get(get(x_114452, NM(116), SITE(186096)), NM(100), SITE(186097))) ? listed({listed({TX(248), TX(15275)}), listed({TX(2), TX(15276)}), listed({TX(2), TX(15277)}), listed({TX(248), TX(15278)}), listed({TX(3234), TX(15279), TX(15280)}), listed({TX(2), TX(15281)})}) : listed({listed({TX(248), TX(15275)}), listed({TX(2), TX(15282)}), listed({TX(248), TX(15283)}), listed({TX(2), TX(15284)}), listed({TX(248), TX(15285)}), listed({TX(3234), TX(15286), TX(138)}), listed({TX(2), TX(15287)})}))); Value{t278551}; }));
}
// none 171415
Value w20136(const Call& c) { (void)c;     Value x_114459 = c[0]; Value D11_114460 = c[1]; 
(void)f5666(x_114459, TX(2), D11_114460);
return (equal(get(get(x_114459, NM(116), SITE(186100)), NM(2195), SITE(186101)), TX(3232)) ? TX(15292) : TX(15293));
}
// act 171590
Value w20195(const Call& c) { (void)c;     Value x_114505 = c[0]; Value k_114506 = c[1]; 
if (equal(k_114506, TX(15469))) {
(void)({ Value t278587 = get(x_114505, NM(116), SITE(186147)); ({ const double t278586 = ({ const double t278585 = 1.0; set(get(x_114505, NM(116), SITE(186145)), NM(4303), Value(t278585), SITE(186146)); t278585; }); set(t278587, NM(2214), Value(t278586), SITE(186148)); t278586; }); });
}
(void)({ const Value t278588 = k_114506; set(get(x_114505, NM(116), SITE(186149)), NM(4306), t278588, SITE(186150)); t278588; });
return undefined;
}
// act 171641
Value w20210(const Call& c) { (void)c;     Value x_114519 = c[0]; Value k_114520 = c[1]; 
(void)({ const double t278596 = 1.0; set(get(x_114519, NM(116), SITE(186157)), NM(2214), Value(t278596), SITE(186158)); t278596; });
(void)({ const Value t278597 = k_114520; set(get(x_114519, NM(116), SITE(186159)), NM(142), t278597, SITE(186160)); t278597; });
return undefined;
}
// clamp40 172495
Value w20340(const Call& c) { (void)c;     Value x_114657 = c[0]; Value t278718 = c[1]; if (t278718.undef()) t278718 = Value(0.0); Value a2_114658 = t278718; Value t278719 = c[2]; if (t278719.undef()) t278719 = Value(1.0); Value b_114659 = t278719; 
return (less(x_114657, a2_114658, 0) ? a2_114658 : (less(x_114657, b_114659, 1) ? b_114659 : x_114657));
}
// row7 172527
Value w20355(const Call& c) { (void)c;     Value good2_114687 = c[0]; Value tired2_114688 = c[1]; Value eng_114689 = c[2]; Value box11_114690 = c[3]; Value clu_114691 = c[4]; Value tur_114692 = c[5]; Value tyre3_114693 = c[6]; Value tier2_114694 = c[7]; Value year_114695 = c[8]; Value kind3_114696 = c[9]; Value own9_114697 = c[10]; Value wear5_114698 = c[11]; Value fd_114699 = c[12]; Value gain2_114700 = c[13]; 
return made(SHAPE(2806), {good2_114687, tired2_114688, eng_114689, box11_114690, clu_114691, tur_114692, tyre3_114693, tier2_114694, year_114695, kind3_114696, own9_114697, wear5_114698, fd_114699, gain2_114700});
}
// The 172613
Value w20361(const Call& c) { Globals& G = *now_; (void)c;     Value i_114707 = c[0]; Value lent2_114708 = c[1]; 
return ({ const Value t278764 = ({ const bool t278762 = !truthy(lent2_114708); !t278762 ? Value(t278762) : ({ const Value t278761[] = {i_114707}; call(G.given_5727, undefined, t278761, uint32_t(1)); }); }); truthy(t278764) ? t278764 : add(TX(3209), ({ const Value t278763[] = {i_114707}; call(G.carName_5726, undefined, t278763, uint32_t(1)); })); });
}
// title 173447
Value w20547(const Call& c) { (void)c;      
return TX(15976);
}
// ok 173452
Value w20564(const Call& c) { (void)c;     Value s2_115015 = c[0]; 
return ({ const Value t279335 = get(s2_115015, NM(1508), SITE(186838)); ({ const Value t279336[] = {Value(function(w20565, "", 1, {s2_115015}, 2))}; invoke(t279335, NM(73), SITE(186839), t279336, uint32_t(1)); }); });
}
// text 173456
Value w20582(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115024 = c[0]; 
return glue({TX(15996), ({ const Value t279352[] = {get(({ const Value t279353 = get(s2_115024, NM(1508), SITE(186861)); ({ const Value t279354[] = {Value(function(w20583, "", 1, {s2_115024}, 2))}; invoke(t279353, NM(208), SITE(186862), t279354, uint32_t(1)); }); }), NM(495), SITE(186863))}; call(G.ours2_5729, undefined, t279352, uint32_t(1)); }), TX(15997)});
}
// ok 173462
Value w20596(const Call& c) { (void)c;      
return Value(true);
}
// function 175685
Value w20880(const Call& c) { Globals& G = *now_; (void)c;     Value v_115689 = c[0]; 
return ({ const Value t281966[] = {v_115689, Value(3.0)}; call(G.sec5_5711, undefined, t281966, uint32_t(2)); });
}
// function 175691
Value w20883(const Call& c) { (void)c;     Value x_115695 = c[0]; 
return ({ const Value t281991 = ({ const Value t281987 = ({ const Value t281986 = get(x_115695, NM(806), SITE(189196)); !truthy(t281986) ? t281986 : Value(!truthy(get(get(x_115695, NM(806), SITE(189197)), NM(1119), SITE(189198)))); }); !truthy(t281987) ? t281987 : Value(!truthy(get(get(x_115695, NM(806), SITE(189199)), NM(127), SITE(189200)))); }); !truthy(t281991) ? t281991 : ({ const bool t281990 = !truthy(get(get(x_115695, NM(302), SITE(189201)), NM(442), SITE(189202))); t281990 ? Value(t281990) : ({ const Value t281988 = regex(TX(16308), ""); ({ const Value t281989[] = {get(get(x_115695, NM(302), SITE(189203)), NM(442), SITE(189204))}; invoke(t281988, NM(72), SITE(189205), t281989, uint32_t(1)); }); }); }); });
}
// function 175738
Value w20921(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115754 = c.fn->held_()[0];  Value n3_115763 = c[0]; Value k_115764 = c[1]; 
return ({ const Value t282261[] = {n3_115763, listed({TX(3248), k_115764}), made(SHAPE(858), {glue({element(G.LEVELLINE_5763, k_115764), TX(16703), Value(Jround((num(element(G.LEVELPAY_5759, k_115764)) * 100.0))), TX(16340)}), (equal(k_115764, get(s2_115754, NM(702), SITE(189495))) ? TX(16704) : TX(2))})}; call(G.ch_5966, undefined, t282261, uint32_t(3)); });
}
// drive 175913
Value w20973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_115866 = c[0]; const Value t282491 = c[1]; needObject(t282491); Value done2_115867 = get(t282491, NM(1072), SITE(189777)); Value home2_115868 = get(t282491, NM(715), SITE(189778)); Value t282492 = get(t282491, NM(147), SITE(189779)); if (t282492.undef()) t282492 = Value(object()); Value more8_115869 = t282492; 
const Value t282493 = get(self, NM(3851), SITE(189780)); needObject(t282493); Value S44_115870 = get(t282493, NM(846), SITE(189781)); Value go4_115871 = get(t282493, NM(1127), SITE(189782));
(void)({ const Value t282494 = self; ({ const Value t282495[] = {made(SHAPE(2909), {Value(true), car3_115866, done2_115867, home2_115868, more8_115869, construct(global(NM(306), SITE(189783)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t282494, NM(137), SITE(189784), t282495, uint32_t(1)); }); });
(void)({ const Value t282497 = ({ Obj* t282496 = object(3); copyInto(t282496, get(S44_115870, NM(2537), SITE(189785))); t282496->put(NM(2538), Value(2.0)); t282496->put(NM(710), Value(1.0)); Value{t282496}; }); set(S44_115870, NM(2537), t282497, SITE(189786)); t282497; });
(void)({ const Value t282498 = TX(2); set(S44_115870, NM(1221), t282498, SITE(189787)); t282498; });
Value t_115872 = ({ const Value t282499 = get(self, NM(3851), SITE(189788)); invoke(t282499, NM(3845), SITE(189789), nullptr, uint32_t(0)); });
Value y_115873 = ({ const Value t282500 = get(more8_115869, NM(602), SITE(189790)); truthy(t282500) ? t282500 : Value(object()); });
(void)({ const Value t282501 = t_115872; ({ const Value t282502[] = {({ Obj* t282503 = object(3); copyInto(t282503, y_115873); t282503->put(NM(4), (truthy(get(y_115873, NM(4), SITE(189793))) ? ({ const Value t282504 = G.WEATHERS_2337; ({ const Value t282505[] = {get(y_115873, NM(4), SITE(189791))}; invoke(t282504, NM(229), SITE(189792), t282505, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t282503->put(NM(104), ({ const Value t282506 = self; ({ const Value t282507[] = {get(more8_115869, NM(104), SITE(189794))}; invoke(t282506, NM(428), SITE(189795), t282507, uint32_t(1)); }); })); Value{t282503}; })}; invoke(t282501, NM(2588), SITE(189796), t282502, uint32_t(1)); }); });
(void)({ const Value t282508[] = {TX(3062)}; call(go4_115871, undefined, t282508, uint32_t(1)); });
(void)({ const Value t282509 = global(NM(50), SITE(189797)); ({ const Value t282510[] = {get(S44_115870, NM(680), SITE(189798)), made(SHAPE(2910), {get(t_115872, NM(2591), SITE(189799)), Value(true)})}; invoke(t282509, NM(55), SITE(189800), t282510, uint32_t(2)); }); });
(void)({ const Value t282512 = (truthy(get(more8_115869, NM(1620), SITE(189803))) ? ({ Value t282511 = get(t_115872, NM(2591), SITE(189801)); add(t282511, Value((num(get(more8_115869, NM(1620), SITE(189802))) * 1000.0))); }) : Value(0.0)); set(t_115872, NM(792), t282512, SITE(189804)); t282512; });
return undefined;
}
// result 176139
Value w21001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_115970 = c[0]; 
const Value t282830 = get(self, NM(3851), SITE(190248)); needObject(t282830); Value S44_115971 = get(t282830, NM(846), SITE(190249)); Value r4_115972 = get(S44_115971, NM(617), SITE(190250)); bool left_115973 = ((!looseEqual(get(r4_115972, NM(2090), SITE(190251)), null) || less(lengthOf(get(r4_115972, NM(2549), SITE(190252)), SITE(190253)), Value(0.0), 1)) || less(get(t_115970, NM(1911), SITE(190254)), Value(0.4), 1));
return made(SHAPE(2915), {({ const Value t282831 = get(r4_115972, NM(2090), SITE(190255)); !t282831.none() ? t282831 : null; }), ({ const Value t282832 = get(r4_115972, NM(2022), SITE(190256)); !t282832.none() ? t282832 : null; }), ((left_115973 || less(get(t_115970, NM(1910), SITE(190258)), Value(0.0), 1)) ? get(t_115970, NM(1591), SITE(190257)) : Value(0.0)), get(t_115970, NM(2000), SITE(190259)), get(t_115970, NM(2007), SITE(190260)), get(t_115970, NM(1844), SITE(190261)), Value((less(get(t_115970, NM(2139), SITE(190262)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_115970, NM(2245), SITE(190263)), Value(0.0), 1)), ({ const Value t282833 = get(r4_115972, NM(2195), SITE(190264)); truthy(t282833) ? t282833 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_115970, NM(908), SITE(190265))) / 100.0)))), get(get(S44_115971, NM(680), SITE(190266)), NM(2248), SITE(190267)), get(get(S44_115971, NM(680), SITE(190268)), NM(3917), SITE(190269)), ({ const Value t282834 = get(self, NM(3851), SITE(190270)); invoke(t282834, NM(4338), SITE(190271), nullptr, uint32_t(0)); })});
}
// LIVE 176209
Value w21015(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_6007;
}
// css9 176385
Value w21024(const Call& c) { (void)c;     Value c2_116007 = c[0]; Value t282960 = c[1]; if (t282960.undef()) t282960 = Value(1.0); Value a2_116008 = t282960; 
return glue({TX(218), element(c2_116007, 0.0), TX(1), element(c2_116007, 1.0), TX(1), element(c2_116007, 2.0), TX(1), a2_116008, TX(22)});
}
// function 177237
Value w21103(const Call& c) { (void)c;     Value c2_116235 = c[0]; 
return ({ const Value t283541 = c2_116235; ({ const Value t283542[] = {TX(1089), Value(function(w21104, "", 1, {c2_116235}, 2))}; invoke(t283541, NM(2432), SITE(190982), t283542, uint32_t(2)); }); });
}
// wood3 177472
Value w21185(const Call& c) { (void)c;     Value p_116342 = c[0]; Value y_116343 = c[1]; 
return ({ const Value t283740 = p_116342; ({ const Value t283741[] = {Value((-0.1)), y_116343, Value(0.14), Value(0.035), TX(4361)}; invoke(t283740, NM(61), SITE(191194), t283741, uint32_t(5)); }); });
}
// highFor 177562
Value w21190(const Call& c) { (void)c;     Value G22_116357 = c[0]; Value t283757 = c[1]; if (t283757.undef()) t283757 = get(G22_116357, NM(542), SITE(191199)); Value H7_116358 = t283757; 
return Value(Jmax(0.42, ({ Value t283758 = add(H7_116358, Value(0.27)); (num(t283758) - num(get(G22_116357, NM(796), SITE(191200)))); })));
}
// function 178532
Value w21306(const Call& c) { (void)c;   const Value P15_116694 = c.fn->held_()[0];  Value p_116698 = c[0]; 
return ({ const Value t284645 = p_116698; ({ const Value t284646[] = {Value((num(get(P15_116694, NM(715), SITE(191810))) - 0.3)), Value(1.2), Value(function(w21307, "", 1, {}, 2))}; invoke(t284645, NM(664), SITE(191811), t284646, uint32_t(3)); }); });
}
// at 178600
Value w21329(const Call& c) { (void)c;   const Value h4_116748 = c.fn->held_()[0]; const Value k_116747 = c.fn->held_()[1];  Value t_116750 = c[0]; 
return made(SHAPE(2943), {({ const Value t284811 = h4_116748; ({ const Value t284812[] = {t_116750}; invoke(t284811, NM(81), SITE(191925), t284812, uint32_t(1)); }); }), listed({({ const Value t284813 = k_116747; ({ const Value t284814[] = {t_116750}; invoke(t284813, NM(81), SITE(191926), t284814, uint32_t(1)); }); })})});
}
// helmet 179417
Value w21458(const Call& c) { (void)c;     Value p_116961 = c[0]; Value t285466 = c[1]; if (t285466.undef()) t285466 = TX(17045); Value c2_116962 = t285466; 
(void)({ const Value t285467 = p_116961; ({ const Value t285468[] = {TX(17046), ({ const Value t285469 = p_116961; ({ const Value t285470[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4353)}), listed({Value(1.0), c2_116962})}; invoke(t285469, NM(127), SITE(192414), t285470, uint32_t(6)); }); })}; invoke(t285467, NM(550), SITE(192415), t285468, uint32_t(2)); }); });
(void)({ const Value t285471 = p_116961; ({ const Value t285472[] = {TX(17047), TX(16993)}; invoke(t285471, NM(550), SITE(192416), t285472, uint32_t(2)); }); });
(void)({ const Value t285473 = p_116961; ({ const Value t285474[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(4205), Value(0.014)}; invoke(t285473, NM(117), SITE(192417), t285474, uint32_t(3)); }); });
return undefined;
}
// function 180042
Value w21519(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117111 = c.fn->held_()[0]; const Value run9_117113 = c.fn->held_()[1];  Value p2_117116 = c[0]; 
(void)({ const Value t285868[] = {p2_117116, t_117111, run9_117113}; call(G.mowed_6173, undefined, t285868, uint32_t(3)); });
if (truthy(run9_117113)) {
{ double n3_117117 = 0.0;
for (; (n3_117117 < 3.0); (n3_117117 = (n3_117117 + 1.0))) {
{
Value u_117118 = f417(t_117111, 1.2, n3_117117, Value(3.0), undefined);
(void)({ const Value t285870 = p2_117116; ({ const Value t285871[] = {Value((0.2 + (num(u_117118) * 0.3))), Value((0.4 + (num(u_117118) * 0.4))), Value((0.05 + (num(u_117118) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_117118))))}; invoke(t285870, NM(524), SITE(192742), t285871, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 180062
Value w21523(const Call& c) { (void)c;     Value p2_117129 = c[0]; 
for (Walk t285908(listed({Value((-0.12)), Value(0.12)})); t285908.next();) { Value a2_117130 = t285908.now();
(void)({ const Value t285909 = p2_117129; ({ const Value t285910[] = {listed({listed({Value((-1.05)), a2_117130}), listed({Value(1.05), a2_117130})}), TX(4612), Value(0.03)}; invoke(t285909, NM(570), SITE(192764), t285910, uint32_t(3)); }); });
}
{ double n3_117131 = 0.0;
for (; (n3_117131 < 8.0); (n3_117131 = (n3_117131 + 1.0))) {
(void)({ const Value t285912 = p2_117129; ({ const Value t285913[] = {Value(((-0.9) + (n3_117131 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1900)}; invoke(t285912, NM(61), SITE(192765), t285913, uint32_t(5)); }); });
} }
return undefined;
}
// at 180082
Value w21527(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117140 = c.fn->held_()[0]; const Value t0_117142 = c.fn->held_()[1];  Value t_117143 = c[0]; 
return made(SHAPE(2945), {({ const Value t285951 = w_117140; ({ const Value t285952[] = {t_117143}; invoke(t285951, NM(81), SITE(192796), t285952, uint32_t(1)); }); }), made(SHAPE(2956), {({ const Value t285953[] = {t_117143, add(t0_117142, Value(0.2)), add(t0_117142, Value(3.5))}; call(G.on6_6148, undefined, t285953, uint32_t(3)); })})});
}
// on9 181496
Value w21704(const Call& c) { (void)c;     Value t_117614 = c[0]; Value a2_117615 = c[1]; Value b_117616 = c[2]; 
return Value((less(t_117614, a2_117615, 3) && less(t_117614, b_117616, 0)));
}
// function 182314
Value w21768(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117770 = c[0]; 
const Value t287432 = c2_117770; needObject(t287432); Value P15_117771 = get(t287432, NM(876), SITE(193720)); Value G22_117772 = get(t287432, NM(703), SITE(193721)); Value r4_117773 = get(get(G22_117772, NM(149), SITE(193722)), NM(61), SITE(193723)); Value a2_117774 = add(get(P15_117771, NM(715), SITE(193724)), Value(0.5)); double v_117775 = 1.5; Value w_117776 = ({ const Value t287433[] = {TX(3158), get(P15_117771, NM(715), SITE(193725))}; construct(G.Way2_6036, t287433, uint32_t(2)); }); double stop2_117777 = ((num(get(P15_117771, NM(595), SITE(193726))) - num(r4_117773)) - 0.05);

double hit3_117779 = 0.0;
while (((hit3_117779 < 6.0) && less(f21769(Value(hit3_117779), a2_117774, v_117775), Value(stop2_117777), 0))) {
(void)(hit3_117779 = (hit3_117779 + 0.01));
}
(void)({ const Value t287444 = ({ const Value t287442 = ({ const Value t287440 = ({ const Value t287438 = ({ const Value t287436 = ({ const Value t287434 = w_117776; ({ const Value t287435[] = {Value(1.0)}; invoke(t287434, NM(169), SITE(193727), t287435, uint32_t(1)); }); }); ({ const Value t287437[] = {TX(1382), Value(0.9)}; invoke(t287436, NM(1131), SITE(193728), t287437, uint32_t(2)); }); }); ({ const Value t287439[] = {Value(Jmin((stop2_117777 - 0.5), (num(get(P15_117771, NM(595), SITE(193729))) - 0.9))), Value(1.9), made(SHAPE(281), {Value(1.0)})}; invoke(t287438, NM(1127), SITE(193730), t287439, uint32_t(3)); }); }); ({ const Value t287441[] = {TX(117), Value(1.0)}; invoke(t287440, NM(1131), SITE(193731), t287441, uint32_t(2)); }); }); ({ const Value t287443[] = {get(P15_117771, NM(715), SITE(193732)), Value(1.0)}; invoke(t287442, NM(1127), SITE(193733), t287443, uint32_t(2)); }); }); invoke(t287444, NM(101), SITE(193734), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117776, NM(174), SITE(193735)), listed({listed({Value(0.5), TX(3158), TX(17243)})}), listed({listed({Value(0.0), TX(4682), Value(0.0), Value(0.4), Value(hit3_117779)}), listed({Value(hit3_117779), TX(4722), Value(0.0), Value(1.0)})}), Value(function(w21770, "at", 1, {Value(stop2_117777), P15_117771, w_117776, r4_117773, G22_117772, a2_117774, c2_117770, Value(v_117775)}, 0))});
}
// function 182376
Value w21790(const Call& c) { (void)c;   const Value t_117831 = c.fn->held_()[0]; const Value t0_117830 = c.fn->held_()[1]; const Value x_117828 = c.fn->held_()[2]; const Value G22_117827 = c.fn->held_()[3];  Value p_117833 = c[0]; 
double u_117834 = (((num(t_117831) - num(t0_117830)) - 3.2) / 0.8); double z_117835 = (0.09 * std::sin((u_117834 * M_PI)));
(void)({ const Value t287565 = p_117833; ({ const Value t287566[] = {listed({listed({Value(((num(x_117828) - 0.42) - z_117835)), Value((num(get(G22_117827, NM(227), SITE(193842))) * 0.72))}), listed({Value(((num(x_117828) - 0.42) + z_117835)), Value((num(get(G22_117827, NM(227), SITE(193843))) * 0.72))})}), TX(309), Value(0.012)}; invoke(t287565, NM(117), SITE(193844), t287566, uint32_t(3)); }); });
(void)({ const Value t287567 = p_117833; ({ const Value t287568[] = {listed({listed({Value((num(x_117828) - 0.42)), Value(((num(get(G22_117827, NM(227), SITE(193845))) * 0.72) - z_117835))}), listed({Value((num(x_117828) - 0.42)), Value(((num(get(G22_117827, NM(227), SITE(193846))) * 0.72) + z_117835))})}), TX(309), Value(0.012)}; invoke(t287567, NM(117), SITE(193847), t287568, uint32_t(3)); }); });
return undefined;
}
// at 182394
Value w21792(const Call& c) { (void)c;   const Value w_117838 = c.fn->held_()[0]; const Value k_117841 = c.fn->held_()[1]; const Value t0_117842 = c.fn->held_()[2]; const double a2_117839 = num(c.fn->held_()[3]); const Value P15_117837 = c.fn->held_()[4]; const Value h4_117840 = c.fn->held_()[5];  Value t_117844 = c[0]; 
Value m3_117845 = ({ const Value t287605 = w_117838; ({ const Value t287606[] = {t_117844}; invoke(t287605, NM(81), SITE(193877), t287606, uint32_t(1)); }); }); Value q2_117846 = ({ const Value t287607 = k_117841; ({ const Value t287608[] = {t_117844}; invoke(t287607, NM(81), SITE(193878), t287608, uint32_t(1)); }); }); Value front7_117847 = (truthy(m3_117845) ? (less(t_117844, t0_117842, 0) ? get(m3_117845, NM(7), SITE(193879)) : Value(a2_117839)) : Value(a2_117839)); Value gone2_117848 = (truthy(({ const Value t287610 = q2_117846; !truthy(t287610) ? t287610 : Value(less(t_117844, Value(({ Value t287609 = get(k_117841, NM(174), SITE(193882)); (num(t287609) - (((a2_117839 - num(get(P15_117837, NM(12), SITE(193883)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_117846, NM(7), SITE(193880)) : Value((less(t_117844, Value((num(get(k_117841, NM(174), SITE(193881))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2990), {({ const Value t287611 = h4_117840; ({ const Value t287612[] = {t_117844}; invoke(t287611, NM(81), SITE(193884), t287612, uint32_t(1)); }); }), listed({({ const Value t287614 = m3_117845; !truthy(t287614) ? t287614 : ({ Obj* t287613 = object(4); copyInto(t287613, m3_117845); t287613->put(NM(84), TX(1074)); t287613->put(NM(512), TX(4165)); t287613->put(NM(400), Value(1.0)); Value{t287613}; }); }), q2_117846}), ({ const Value t287617 = ({ const Value t287615 = global(NM(122), SITE(193885)); ({ const Value t287616[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w21793, "", 2, {P15_117837}, 2))}; invoke(t287615, NM(123), SITE(193886), t287616, uint32_t(2)); }); }); ({ const Value t287618[] = {Value(function(w21794, "", 1, {front7_117847, gone2_117848}, 2))}; invoke(t287617, NM(70), SITE(193887), t287618, uint32_t(1)); }); })});
}
// up6 182545
double f21835(Value t_117981, double b_117974, double UP3_117975, Value t3_117978, double DOWN4_117979) { Globals& G = *now_; 
return ({ double t287970 = (0.62 * num(({ const Value t287968[] = {Value(((num(t_117981) - b_117974) / UP3_117975))}; call(G.clamp52_6276, undefined, t287968, uint32_t(1)); }))); (t287970 * (1.0 - num(({ const Value t287969[] = {t_117981, add(t3_117978, Value(0.05)), add(t3_117978, Value(DOWN4_117979))}; call(G.S40_6280, undefined, t287969, uint32_t(3)); })))); });
}
// function 182573
Value w21854(const Call& c) { (void)c;      
return Value(1.0);
}
// seeded 182595
Value w21864(const Call& c) { (void)c;     Value n3_118011 = c[0]; 
Box* s2_118012 = box(Value(({ const double t288006 = Jmod(((num(n3_118011) * 48271.0) + 11.0), 2147483647.0); truthy(t288006) ? t288006 : 1.0; })));
{ double i_118013 = 0.0;
for (; (i_118013 < 5.0); (i_118013 = (i_118013 + 1.0))) {
(void)(s2_118012->v = Value(Jmod((num(s2_118012->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w21865, "", 0, {Value(reinterpret_cast<uint64_t>(s2_118012), 0)}, 2));
}
// skip 183413
Value w21952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118271 = get(self, NM(617), SITE(195084));
if (!truthy(r4_118271)) {
return Value(false);
}
(void)({ const Value t288941 = null; set(self, NM(2238), t288941, SITE(195085)); t288941; });
(void)({ Value t288943; t288943 = ({ const Value t288944 = get(self, NM(2415), SITE(195086)); const Value t288945 = get(t288944, NM(2335), SITE(195087)); if (t288945.none()) goto L288942; call(t288945, t288944, nullptr, uint32_t(0)); }); L288942: t288943; });
(void)({ const double t288946 = 1.0; set(r4_118271, NM(4404), Value(t288946), SITE(195088)); t288946; });
(void)({ const Value t288947 = self; ({ const Value t288948[] = {Value(true)}; invoke(t288947, NM(225), SITE(195089), t288948, uint32_t(1)); }); });
(void)({ Value t288950; t288950 = ({ const Value t288951 = get(self, NM(2415), SITE(195090)); const Value t288952 = get(t288951, NM(1307), SITE(195091)); if (t288952.none()) goto L288949; ({ const Value t288953[] = {Value(array())}; call(t288952, t288951, t288953, uint32_t(1)); }); }); L288949: t288950; });
return Value(true);
}
// tap 183568
Value w21981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_118329 = box(c[0]); Value Y_118330 = c[1]; 
if (truthy(({ Value t289274; t289274 = ({ const Value t289275 = get(self, NM(296), SITE(195422)); if (t289275.none()) goto L289273; get(t289275, NM(2398), SITE(195423)); }); L289273: t289274; }))) {
(void)(X_118329->v = Value(({ Value t289276 = get(get(self, NM(789), SITE(195424)), NM(4), SITE(195425)); (num(t289276) - num(X_118329->v)); })));
}
if (truthy(({ const Value t289277 = self; invoke(t289277, NM(1757), SITE(195426), nullptr, uint32_t(0)); }))) {
return TX(17289);
}
if (truthy(({ Value t289279; t289279 = ({ const Value t289280 = get(self, NM(2343), SITE(195427)); if (t289280.none()) goto L289278; get(t289280, NM(2190), SITE(195428)); }); L289278: t289279; }))) {
{
(void)({ const Value t289281 = null; set(self, NM(2343), t289281, SITE(195429)); t289281; });
return TX(17289);
}
}
if (truthy(get(self, NM(428), SITE(195430)))) {
{
(void)({ const Value t289282 = self; invoke(t289282, NM(158), SITE(195431), nullptr, uint32_t(0)); });
return TX(272);
}
}
double m3_118331 = Jmax(16.0, (0.3 * num(get(get(self, NM(789), SITE(195432)), NM(152), SITE(195433))))); Value near15_118332 = element(({ const Value t289288 = ({ const Value t289286 = ({ const Value t289284 = ({ const Value t289283 = self; invoke(t289283, NM(1477), SITE(195434), nullptr, uint32_t(0)); }); ({ const Value t289285[] = {Value(function(w21982, "", 1, {Value(reinterpret_cast<uint64_t>(X_118329), 0), Y_118330}, 2))}; invoke(t289284, NM(16), SITE(195435), t289285, uint32_t(1)); }); }); ({ const Value t289287[] = {Value(function(w21983, "", 1, {Value(m3_118331)}, 2))}; invoke(t289286, NM(70), SITE(195436), t289287, uint32_t(1)); }); }); ({ const Value t289289[] = {Value(function(w21984, "", 2, {}, 2))}; invoke(t289288, NM(78), SITE(195437), t289289, uint32_t(1)); }); }), 0.0);
if (!truthy(near15_118332)) {
return null;
}
return ({ const Value t289290 = self; ({ const Value t289291[] = {element(near15_118332, 1.0)}; invoke(t289290, NM(1090), SITE(195438), t289291, uint32_t(1)); }); });
}
// function 184022
Value w22069(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_118601 = c.fn->held_()[0];  Value r4_118602 = c[0]; 
return glue({TX(17328), r4_118602, TX(2980), Value(equal(r4_118602, now4_118601)), TX(14229), (truthy(({ const Value t290178 = get(self, NM(1184), SITE(196316)); !truthy(t290178) ? t290178 : Value(!equal(r4_118602, get(self, NM(1184), SITE(196317)))); })) ? TX(2957) : TX(2)), TX(17329), element(G.ROOM15_6324, r4_118602), TX(5097), element(G.SHORT6_6325, r4_118602), TX(5149)});
}
// function 184147
Value w22094(const Call& c) { (void)c;   const Value f3_118670 = c.fn->held_()[0];  Value x_118671 = c[0]; 
return Value(equal(get(x_118671, NM(116), SITE(196514)), f3_118670));
}
// hourOf2 184636
Value w22167(const Call& c) { (void)c;     Value e_118866 = c[0]; 
Value k_118867 = get(e_118866, NM(602), SITE(196756));
return (truthy(k_118867) ? Value(Jmod(num(({ Value t290707 = get(k_118867, NM(140), SITE(196757)); add(t290707, Value(({ Value t290706 = get(k_118867, NM(681), SITE(196758)); (num(t290706) * (truthy(get(e_118866, NM(1168), SITE(196762))) ? (Jmax(0.0, (num(get(e_118866, NM(15), SITE(196759))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_118866, NM(2089), SITE(196760)), SITE(196761))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// play 184645
Value w22175(const Call& c) { (void)c;   const Value d_118877 = c.fn->held_()[0];  Value c2_118878 = c[0]; 
return f6741(c2_118878, d_118877);
}
// box 185088
Value w22238(const Call& c) { (void)c;     Value v_119103 = c[0]; 
return listed({Value(((0.62 - (num(v_119103) / 2.0)) - 0.4)), Value(((0.62 + (num(v_119103) / 2.0)) + 0.4))});
}
// function 185339
Value w22276(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119271 = c.fn->held_()[0];  Value a2_119276 = c[0]; Value n3_119277 = c[1]; 
Value o_119278 = ({ const Value t291704 = G.lot3_6432; ({ const Value t291705[] = {c2_119271, n3_119277}; invoke(t291704, NM(220), SITE(197362), t291705, uint32_t(2)); }); });
return (less(o_119278, Value(0.01), 0) ? Value(array()) : listed({listed({a2_119276, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_119278)))}), listed({Value((num(a2_119276) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_119278)))}), listed({a2_119276, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_119278)))})}));
}
// function 186707
Value w22445(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_119984 = c.fn->held_()[0];   
return Value((num(at19_119984) - num(get(self, NM(174), SITE(198972)))));
}
// function 186801
Value w22457(const Call& c) { (void)c;   const Value d_120035 = c.fn->held_()[0];  const Value t293787 = listOf(c[0]); Value k_120037 = element(t293787, 0.0); Value v_120038 = element(t293787, 1.0); 
return glue({({ const Value t293788 = d_120035; ({ const Value t293789[] = {k_120037}; invoke(t293788, NM(554), SITE(199080), t293789, uint32_t(1)); }); }), TX(67), (less(v_120038, Value(0.0), 1) ? TX(37) : TX(38)), TX(67), ({ const Value t293790 = d_120035; ({ const Value t293791[] = {Value(std::fabs(num(v_120038)))}; invoke(t293790, NM(2106), SITE(199081), t293791, uint32_t(1)); }); })});
}
// function 186909
Value w22471(const Call& c) { (void)c;   const Value w_120087 = c.fn->held_()[0]; const Value h4_120088 = c.fn->held_()[1];  Value p2_120090 = c[0]; 
return ({ const Value t293965 = p2_120090; ({ const Value t293966[] = {Value(((-num(w_120087)) / 2.0)), Value((-num(h4_120088))), w_120087, h4_120088, TX(17758), Value(0.0)}; invoke(t293965, NM(61), SITE(199220), t293966, uint32_t(6)); }); });
}
// function 186952
Value w22482(const Call& c) { (void)c;   const Value tip2_120127 = c.fn->held_()[0];  Value p2_120132 = c[0]; 
return ({ const Value t294062 = p2_120132; ({ const Value t294063[] = {Value((num(tip2_120127) * 0.1)), Value((0.11 + (0.03 * num(tip2_120127)))), Value(0.5), Value(0.009)}; invoke(t294062, NM(239), SITE(199267), t294063, uint32_t(4)); }); });
}
// fore 187484
Value w22552(const Call& c) { Globals& G = *now_; (void)c;     Value p_120471 = c[0]; Value w_120472 = c[1]; Value h4_120473 = c[2]; Value t294790 = c[3]; if (t294790.undef()) t294790 = Value(object()); Value o_120474 = t294790; 
(void)({ const Value t294791[] = {p_120471, w_120472, h4_120473, TX(17831), TX(17832)}; call(G.night10_6539, undefined, t294791, uint32_t(5)); });
{ double i_120476 = 0.0;
for (; (i_120476 < 14.0); (i_120476 = (i_120476 + 1.0))) {
(void)({ const Value t294793 = p_120471; ({ const Value t294794[] = {Value(({ double t294796 = ((i_120476 * 0.9) - 0.2); (t294796 + (0.4 * num(({ const Value t294795[] = {Value(6.0), Value(i_120476)}; call(G.hash_268, undefined, t294795, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t294797[] = {Value(7.0), Value(i_120476)}; call(G.hash_268, undefined, t294797, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t294798[] = {Value(8.0), Value(i_120476)}; call(G.hash_268, undefined, t294798, uint32_t(2)); }))))), TX(17833), Value(0.0)}; invoke(t294793, NM(171), SITE(199710), t294794, uint32_t(5)); }); });
} }
Value a2_120475 = ({ const Value t294799 = get(o_120474, NM(636), SITE(199711)); !t294799.none() ? t294799 : Value(6.2); });
(void)({ const Value t294800 = p_120471; ({ const Value t294801[] = {a2_120475, Value(0.0), Value(((num(w_120472) - num(a2_120475)) + 0.2)), h4_120473, TX(16761), G.INK21_6520}; invoke(t294800, NM(61), SITE(199712), t294801, uint32_t(6)); }); });
(void)({ const Value t294802 = p_120471; ({ const Value t294803[] = {a2_120475, Value(0.0), Value(((num(w_120472) - num(a2_120475)) + 0.2)), Value(0.5), TX(17834), Value(0.0)}; invoke(t294802, NM(61), SITE(199713), t294803, uint32_t(6)); }); });
(void)({ const Value t294804 = p_120471; ({ const Value t294805[] = {add(a2_120475, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17835), G.INK21_6520}; invoke(t294804, NM(61), SITE(199714), t294805, uint32_t(6)); }); });
for (Walk t294806(listed({Value(0.6), Value(1.0), Value(1.4)})); t294806.next();) { Value y_120477 = t294806.now();
{
(void)({ const Value t294807 = p_120471; ({ const Value t294808[] = {add(a2_120475, Value(0.34)), y_120477, Value(2.82), Value(0.03), TX(4384), Value(0.0)}; invoke(t294807, NM(61), SITE(199715), t294808, uint32_t(6)); }); });
{ double i_120478 = 0.0;
for (; (i_120478 < 17.0); (i_120478 = (i_120478 + 1.0))) {
(void)({ const Value t294810 = p_120471; ({ const Value t294811[] = {({ Value t294812 = add(a2_120475, Value(0.38)); add(t294812, Value((i_120478 * 0.163))); }), add(y_120477, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t294813[] = {Value(double(i32((num(y_120477) * 9.0)) | i32(0.0))), Value(i_120478)}; call(G.hash_268, undefined, t294813, uint32_t(2)); }))))), ({ Value t294815 = listed({TX(17836), TX(17837), TX(17103), TX(17838), TX(4165), TX(17839)}); element(t294815, double(i32((num(({ const Value t294814[] = {Value(i_120478), Value(double(i32((num(y_120477) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t294814, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t294810, NM(61), SITE(199716), t294811, uint32_t(6)); }); });
} }
}
}
for (Walk t294816(listed({Value(1.0), Value(2.0)})); t294816.next();) { Value b_120479 = t294816.now();
(void)({ const Value t294817 = p_120471; ({ const Value t294818[] = {add(add(a2_120475, Value(0.3)), b_120479), Value(0.55), Value(0.05), Value(1.5), TX(17840), Value(0.0)}; invoke(t294817, NM(61), SITE(199717), t294818, uint32_t(6)); }); });
}
(void)({ const Value t294819 = p_120471; ({ const Value t294820[] = {add(a2_120475, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17841), G.INK21_6520}; invoke(t294819, NM(61), SITE(199718), t294820, uint32_t(6)); }); });
(void)({ const Value t294821 = p_120471; ({ const Value t294822[] = {add(a2_120475, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17842), Value(0.0)}; invoke(t294821, NM(61), SITE(199719), t294822, uint32_t(6)); }); });
(void)({ const Value t294823 = p_120471; ({ const Value t294824[] = {add(a2_120475, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17843), Value(0.0)}; invoke(t294823, NM(61), SITE(199720), t294824, uint32_t(6)); }); });
(void)({ const Value t294825 = p_120471; ({ const Value t294826[] = {TX(12843), add(a2_120475, Value(3.92)), Value(1.6), Value(0.16), TX(17415)}; invoke(t294825, NM(174), SITE(199721), t294826, uint32_t(5)); }); });
(void)({ const Value t294827[] = {p_120471, w_120472, TX(17844)}; call(G.tarmac2_6541, undefined, t294827, uint32_t(3)); });
for (Walk t294828(({ const Value t294829 = get(o_120474, NM(1088), SITE(199722)); truthy(t294829) ? t294829 : listed({Value(2.05), Value(5.9)}); })); t294828.next();) { Value b_120480 = t294828.now();
{
(void)({ const Value t294830 = p_120471; ({ const Value t294831[] = {Value((num(b_120480) - 0.1)), Value((G.BACK8_6524 - 0.04)), Value(0.2), h4_120473, ({ const Value t294832 = p_120471; ({ const Value t294833[] = {Value((num(b_120480) - 0.1)), Value(0.0), add(b_120480, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17845)}), listed({Value(0.4), TX(17846)}), listed({Value(1.0), TX(17847)})}; invoke(t294832, NM(127), SITE(199723), t294833, uint32_t(7)); }); }), G.INK21_6520}; invoke(t294830, NM(61), SITE(199724), t294831, uint32_t(6)); }); });
(void)({ const Value t294834 = p_120471; ({ const Value t294835[] = {Value((num(b_120480) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(17415), Value(0.0)}; invoke(t294834, NM(61), SITE(199725), t294835, uint32_t(6)); }); });
}
}
for (Walk t294836(({ const Value t294838 = get(o_120474, NM(1092), SITE(199726)); truthy(t294838) ? t294838 : listed({listed({Value(3.0), Value(3.3)})}); })); t294836.next();) { const Value t294837 = listOf(t294836.now()); Value n3_120481 = element(t294837, 0.0); Value b_120482 = element(t294837, 1.0);
(void)({ const Value t294839[] = {p_120471, b_120482, n3_120481}; call(G.pumpAt_6543, undefined, t294839, uint32_t(3)); });
}
return undefined;
}
// phood 188058
Value w22635(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120732 = c[0]; 
return made(SHAPE(3092), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6547, listed({listed({Value(0.3), TX(1597), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1597), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1585), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(1155), Value((-13.0)), Value(0.6)})}), Value(function(w22636, "back", 3, {}, 2)), Value(function(w22637, "live", 2, {}, 2))});
}
// function 188152
Value w22653(const Call& c) { (void)c;     Value p2_120775 = c[0]; 
(void)({ const Value t295617 = p2_120775; ({ const Value t295618[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5519)}; invoke(t295617, NM(171), SITE(200054), t295618, uint32_t(4)); }); });
(void)({ const Value t295619 = p2_120775; ({ const Value t295620[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(12076), Value(0.035)}; invoke(t295619, NM(570), SITE(200055), t295620, uint32_t(3)); }); });
(void)({ const Value t295621 = p2_120775; ({ const Value t295622[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(12076)}; invoke(t295621, NM(61), SITE(200056), t295622, uint32_t(5)); }); });
(void)({ const Value t295623 = p2_120775; ({ const Value t295624[] = {Value((-0.3)), Value(0.03), Value(function(w22654, "", 1, {}, 2))}; invoke(t295623, NM(664), SITE(200057), t295624, uint32_t(3)); }); });
return undefined;
}
// function 189055
Value w22771(const Call& c) { (void)c;   const double f3_121099 = num(c.fn->held_()[0]);  Value p2_121100 = c[0]; 
(void)({ const Value t296528 = p2_121100; ({ const Value t296529[] = {Value(((-0.012) * f3_121099)), Value(0.004), Value((0.014 * f3_121099)), Value(0.011), TX(18097), Value(0.0)}; invoke(t296528, NM(549), SITE(200487), t296529, uint32_t(6)); }); });
(void)({ const Value t296530 = p2_121100; ({ const Value t296531[] = {Value((0.012 * f3_121099)), Value(0.004), Value((0.014 * f3_121099)), Value(0.011), TX(18098), Value(0.0)}; invoke(t296530, NM(549), SITE(200488), t296531, uint32_t(6)); }); });
(void)({ const Value t296532 = p2_121100; ({ const Value t296533[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16871), Value(0.005)}; invoke(t296532, NM(117), SITE(200489), t296533, uint32_t(3)); }); });
return undefined;
}
// function 189262
Value w22806(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121285 = c[0]; 
return ({ const Value t296893[] = {p2_121285, TX(2), Value(object())}; call(G.box9_2451, undefined, t296893, uint32_t(3)); });
}
// function 189352
Value w22825(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121321 = c.fn->held_()[0]; const Value i_121323 = c.fn->held_()[1];  Value p2_121328 = c[0]; 
return ({ const Value t297011[] = {p2_121328, q2_121321, i_121323}; call(G.under11_6609, undefined, t297011, uint32_t(3)); });
}
// function 189645
Value w22873(const Call& c) { (void)c;   const Value q3_121447 = c.fn->held_()[0]; const Value t_121446 = c.fn->held_()[1];  Value p2_121448 = c[0]; 
return ({ const Value t297422 = q3_121447; ({ const Value t297423[] = {p2_121448, t_121446, TX(2649), Value(3.05), made(SHAPE(3135), {TX(499), Value((truthy(({ const Value t297424 = q3_121447; ({ const Value t297425[] = {TX(14952)}; invoke(t297424, NM(84), SITE(200903), t297425, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t297422, NM(2190), SITE(200904), t297423, uint32_t(6)); }); });
}
// back 189744
Value w22895(const Call& c) { Globals& G = *now_; (void)c;     Value p_121484 = c[0]; Value w_121485 = c[1]; Value h4_121486 = c[2]; 
(void)({ const Value t297546[] = {p_121484, w_121485, h4_121486, made(SHAPE(3144), {listed({TX(18272), TX(18273)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_6612, undefined, t297546, uint32_t(4)); });
(void)({ const Value t297547[] = {p_121484, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6588, undefined, t297547, uint32_t(5)); });
(void)({ const Value t297548[] = {p_121484, w_121485, Value(0.02), TX(18274), TX(18275), Value(90.0)}; call(G.grass2_6583, undefined, t297548, uint32_t(6)); });
return undefined;
}
// over 190228
Value w22973(const Call& c) { Globals& G = *now_; (void)c;     Value p_121679 = c[0]; Value t_121680 = c[1]; 
(void)({ const Value t298201 = p_121679; ({ const Value t298202[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t298201, NM(524), SITE(201228), t298202, uint32_t(5)); }); });
(void)({ const Value t298203 = p_121679; ({ const Value t298204[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t298205[] = {Value((num(t_121680) * 2.0))}; call(G.sin12_6578, undefined, t298205, uint32_t(1)); })))))}; invoke(t298203, NM(524), SITE(201229), t298204, uint32_t(5)); }); });
return undefined;
}
// function 190269
Value w22982(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121701 = c[0]; 
(void)({ const Value t298275 = p2_121701; ({ const Value t298276[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(18394), G.INK22_6575, Value(0.02)}; invoke(t298275, NM(61), SITE(201260), t298276, uint32_t(7)); }); });
(void)({ const Value t298277 = p2_121701; ({ const Value t298278[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(18394), G.INK22_6575, Value(0.006)}; invoke(t298277, NM(61), SITE(201261), t298278, uint32_t(7)); }); });
return undefined;
}
// carlanear 190444
Value w23006(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121791 = c[0]; 
return ({ const Value t298436[] = {Value(2.0), Value(0.0), Value(function(w23007, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(5031), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(5030), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w23009, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298436, uint32_t(4)); });
}
// photo 190628
Value w23049(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121921 = c[0]; 
return ({ const Value t298772[] = {Value(0.62), Value(0.0), Value(function(w23050, "", 3, {}, 2)), made(SHAPE(3189), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w23052, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298772, uint32_t(4)); });
}
// live 190992
Value w23126(const Call& c) { Globals& G = *now_; (void)c;     Value p_122169 = c[0]; Value t_122170 = c[1]; Value q3_122171 = c[2]; 
double y_122172 = ((num(get(q3_122171, NM(542), SITE(201780))) / 2.0) - 0.09);
(void)({ const Value t299361 = p_122169; ({ const Value t299362[] = {Value(0.27), Value(y_122172), Value(0.15), Value(0.15), ({ const Value t299363 = p_122169; ({ const Value t299364[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4470)}), listed({Value(0.4), TX(18503)}), listed({Value(1.0), TX(4470)})}; invoke(t299363, NM(127), SITE(201781), t299364, uint32_t(7)); }); }), G.INK22_6575, Value(0.008), Value(0.0025)}; invoke(t299361, NM(61), SITE(201782), t299362, uint32_t(8)); }); });
(void)({ const Value t299365 = p_122169; ({ const Value t299366[] = {Value(0.27), Value((y_122172 + 0.03)), Value(0.15), Value(0.085), TX(18240), G.INK22_6575, Value(0.0), Value(0.0018)}; invoke(t299365, NM(61), SITE(201783), t299366, uint32_t(8)); }); });
(void)({ const Value t299367 = p_122169; ({ const Value t299368[] = {TX(4461), Value(0.345), Value((y_122172 + 0.08)), Value(0.026), TX(18146)}; invoke(t299367, NM(174), SITE(201784), t299368, uint32_t(5)); }); });
(void)({ const Value t299369 = p_122169; ({ const Value t299370[] = {TX(2383), Value(0.345), Value((y_122172 + 0.04)), Value(0.04), TX(18124)}; invoke(t299369, NM(174), SITE(201785), t299370, uint32_t(5)); }); });
(void)({ const Value t299371 = p_122169; ({ const Value t299372[] = {Value(0.345), Value((y_122172 + 0.15)), Value(0.075), Value(0.014), TX(4785), G.INK22_6575, Value(0.002)}; invoke(t299371, NM(549), SITE(201786), t299372, uint32_t(7)); }); });
(void)({ const Value t299373 = p_122169; ({ const Value t299374[] = {Value(0.42), Value((y_122172 + 0.152)), Value(function(w23127, "", 1, {}, 2)), Value((-0.35))}; invoke(t299373, NM(664), SITE(201787), t299374, uint32_t(4)); }); });
{ double i_122174 = 0.0;
for (; (i_122174 < 5.0); (i_122174 = (i_122174 + 1.0))) {
{
double u_122175 = Jmod(({ double t299376 = (num(t_122170) * 0.22); (t299376 + (i_122174 / 5.0)); }), 1.0);
(void)({ const Value t299377 = p_122169; ({ const Value t299378[] = {Value(({ double t299380 = (0.12 + (i_122174 * 0.115)); (t299380 + (0.02 * num(({ const Value t299379[] = {add(t_122170, Value(i_122174))}; call(G.sin12_6578, undefined, t299379, uint32_t(1)); })))); })), Value(((y_122172 + 0.2) + (0.1 * u_122175))), Value((0.03 + (0.04 * u_122175))), Value((0.016 + (0.02 * u_122175))), glue({TX(18569), Value((0.3 * (1.0 - u_122175))), TX(22)}), Value(0.0)}; invoke(t299377, NM(549), SITE(201788), t299378, uint32_t(6)); }); });
}
} }
(void)f6779(p_122169, TX(4984), Value(0.16), Value((y_122172 + 0.05)), Value(0.05), 1.0, get(G.CUFF_6628, NM(2296), SITE(201789)));
(void)({ const Value t299381[] = {p_122169, t_122170, Value(0.7), get(q3_122171, NM(542), SITE(201790)), Value(14.0)}; call(G.drops2_6597, undefined, t299381, uint32_t(5)); });
return undefined;
}
// pic 191236
Value w23179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_122321 = c[0]; Value t299703 = c[1]; if (t299703.undef()) t299703 = TX(2); Value here3_122322 = t299703; 
(void)({ const Value t299704 = name_122321; set(self, NM(91), t299704, SITE(201952)); t299704; });
(void)({ const Value t299705 = Value(object()); set(self, NM(177), t299705, SITE(201953)); t299705; });
(void)({ const Value t299709 = ({ const Value t299706[] = {({ const Value t299707 = here3_122322; ({ const Value t299708[] = {TX(67)}; invoke(t299707, NM(20), SITE(201954), t299708, uint32_t(1)); }); })}; construct(global(NM(306), SITE(201955)), t299706, uint32_t(1)); }); set(self, NM(501), t299709, SITE(201956)); t299709; });
(void)({ const Value t299710 = Value(object()); set(self, NM(4447), t299710, SITE(201957)); t299710; });
for (Walk t299711(get(self, NM(501), SITE(201958))); t299711.next();) { Value q2_122323 = t299711.now();
if (({ Value t299713 = ({ const Value t299712[] = {q2_122323}; call(G.LOOK9_6582, undefined, t299712, uint32_t(1)); }); !equal(t299713, get(G.LOOKS6_6282, NM(1119), SITE(201959))); })) {
(void)({ Value t299715; t299715 = ({ const Value t299716 = get(self, NM(234), SITE(201960)); if (t299716.none()) goto L299714; ({ const Value t299717[] = {q2_122323}; invoke(t299716, NM(307), SITE(201961), t299717, uint32_t(1)); }); }); L299714: t299715; });
}
}
(void)({ const Value t299718 = null; set(self, NM(425), t299718, SITE(201962)); t299718; });
(void)({ const Value t299719 = ({ 0.0; undefined; }); set(self, NM(2335), t299719, SITE(201963)); t299719; });
(void)({ const Value t299723 = ({ const Value t299721 = ({ const Value t299720 = element(G.PLACES9_6622, name_122321); truthy(t299720) ? t299720 : get(G.PLACES9_6622, NM(4450), SITE(201964)); }); ({ const Value t299722[] = {made(SHAPE(3213), {get(self, NM(267), SITE(201965)), get(self, NM(1128), SITE(201966))})}; call(t299721, undefined, t299722, uint32_t(1)); }); }); set(self, NM(704), t299723, SITE(201967)); t299723; });
(void)({ const double t299725 = (truthy(({ const Value t299724 = get(self, NM(1820), SITE(201968)); truthy(t299724) ? t299724 : get(self, NM(780), SITE(201969)); })) ? 30.0 : 0.0); set(self, NM(174), Value(t299725), SITE(201970)); t299725; });
(void)({ const double t299726 = 0.0; set(self, NM(2024), Value(t299726), SITE(201971)); t299726; });
(void)({ const double t299727 = 0.0; set(self, NM(4022), Value(t299727), SITE(201972)); t299727; });
(void)({ const Value t299732 = made(SHAPE(3212), {Value(0.0), ({ const Value t299730 = ({ const Value t299729 = ({ const Value t299728 = get(get(self, NM(704), SITE(201973)), NM(2345), SITE(201974)); truthy(t299728) ? t299728 : Value(array()); }); invoke(t299729, NM(74), SITE(201975), nullptr, uint32_t(0)); }); ({ const Value t299731[] = {Value(function(w23180, "", 2, {}, 2))}; invoke(t299730, NM(78), SITE(201976), t299731, uint32_t(1)); }); })}); set(self, NM(876), t299732, SITE(201977)); t299732; });
(void)({ const Value t299737 = ({ Arr* t299733 = array(1); spread(t299733, ({ const Value t299734[] = {({ const Value t299735 = get(get(self, NM(876), SITE(201978)), NM(2345), SITE(201979)); ({ const Value t299736[] = {Value(function(w23181, "", 1, {}, 2))}; invoke(t299735, NM(16), SITE(201980), t299736, uint32_t(1)); }); })}; construct(global(NM(306), SITE(201981)), t299734, uint32_t(1)); })); Value{t299733}; }); set(self, NM(2116), t299737, SITE(201982)); t299737; });
(void)({ const Value t299738 = null; set(self, NM(481), t299738, SITE(201983)); t299738; });
(void)({ const bool t299739 = true; set(self, NM(1390), Value(t299739), SITE(201984)); t299739; });
return undefined;
}
// back 191833
Value w23282(const Call& c) { Globals& G = *now_; (void)c;     Value p_122658 = c[0]; Value w_122659 = c[1]; Value h4_122660 = c[2]; Value o_122661 = c[3]; 
(void)({ const Value t300710[] = {p_122658, w_122659, Value(0.9), Value(1.3), TX(18747), Value(11.0), Value(7.0)}; call(G.ridge8_6688, undefined, t300710, uint32_t(7)); });
(void)({ const Value t300711[] = {p_122658, w_122659, Value(0.7), Value(0.95), TX(18748), Value(12.0), Value(6.0)}; call(G.ridge8_6688, undefined, t300711, uint32_t(7)); });
{ double r4_122662 = 0.0;
for (; (r4_122662 < 7.0); (r4_122662 = (r4_122662 + 1.0))) {
{
double y_122663 = (0.62 + (r4_122662 * 0.11));
{ double i_122664 = 0.0;
for (; (i_122664 < 26.0); (i_122664 = (i_122664 + 1.0))) {
{
double x_122665 = ({ double t300715 = ({ double t300714 = (num(w_122659) * 0.52); (t300714 + (i_122664 * 0.2)); }); (t300715 + (r4_122662 * 0.09)); });
if (less(Value(x_122665), add(w_122659, Value(0.2)), 0)) {
(void)({ const Value t300716 = p_122658; ({ const Value t300717[] = {Value(x_122665), Value((y_122663 + (0.05 * num(({ const Value t300718[] = {Value((x_122665 * 0.7))}; call(G.sin13_6661, undefined, t300718, uint32_t(1)); }))))), Value(0.075), Value(0.04), ({ const Value t300719[] = {o_122661, TX(18749)}; call(G.leaves5_6690, undefined, t300719, uint32_t(2)); }), Value(0.0)}; invoke(t300716, NM(549), SITE(202944), t300717, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t300720[] = {p_122658, Value(2.05), Value(0.62), Value(1.0)}; call(G.steeple_6695, undefined, t300720, uint32_t(4)); });
(void)({ const Value t300721[] = {p_122658, Value(0.3), Value(0.62), Value(0.95), Value(5.0), made(SHAPE(3227), {get(o_122661, NM(488), SITE(202945)), Value(1.0)})}; call(G.houses2_6694, undefined, t300721, uint32_t(6)); });
(void)({ const Value t300722[] = {p_122658, Value(3.5), Value((num(w_122659) * 0.56)), Value(0.6), ({ const Value t300723[] = {o_122661, TX(18750)}; call(G.leaves5_6690, undefined, t300723, uint32_t(2)); }), Value(8.0)}; call(G.wood4_6691, undefined, t300722, uint32_t(6)); });
return undefined;
}
// live 192325
Value w23371(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122945 = c.fn->held_()[0]; const Value W9_122944 = c.fn->held_()[1]; const Value q2_122943 = c.fn->held_()[2];  Value p_122947 = c[0]; Value t_122948 = c[1]; 
for (Walk t301355(listed({listed({Value((num(e_122945) - 1.2)), TX(3234), TX(1236)}), listed({add(e_122945, Value(0.1)), TX(18851), TX(1428)}), listed({add(e_122945, Value(2.2)), TX(15120), TX(1428)}), listed({add(e_122945, Value(3.3)), TX(3495), TX(1236)})})); t301355.next();) { const Value t301356 = listOf(t301355.now()); Value a2_122949 = element(t301356, 0.0); Value who3_122950 = element(t301356, 1.0); Value pose4_122951 = element(t301356, 2.0);
if (less(a2_122949, Value((num(W9_122944) - 0.2)), 0)) {
(void)({ const Value t301357[] = {p_122947, a2_122949, who3_122950, made(SHAPE(3232), {add(t_122948, a2_122949), pose4_122951, Value((less(a2_122949, add(e_122945, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6664 - 0.06))}; call(G.man2_6530, undefined, t301357, uint32_t(5)); });
}
}
(void)({ const Value t301358[] = {p_122947, q2_122943, Value((0.5 + (num(({ const Value t301359[] = {get(q2_122943, NM(1062), SITE(203203))}; call(G.long3_6532, undefined, t301359, uint32_t(1)); })) / 2.0))), t_122948, made(SHAPE(986), {Value(1.0)})}; call(G.mine5_6708, undefined, t301358, uint32_t(5)); });
(void)({ const Value t301360[] = {p_122947, add(e_122945, Value(0.62)), TX(3154), made(SHAPE(1200), {t_122948, (less(t_122948, Value(1.8), 0) ? TX(1236) : (less(t_122948, Value(3.4), 0) ? TX(1375) : TX(1236)))})}; call(G.man2_6530, undefined, t301360, uint32_t(4)); });
(void)({ const Value t301361[] = {p_122947, add(e_122945, Value(2.15)), TX(3159), made(SHAPE(3091), {t_122948, Value((-1.0)), (less(t_122948, Value(3.4), 0) ? TX(1375) : TX(1428))})}; call(G.man2_6530, undefined, t301361, uint32_t(4)); });
if (less(t_122948, Value(3.6), 0)) {
(void)({ const Value t301362[] = {p_122947, ({ const Value t301363[] = {add(e_122945, Value(1.72)), add(e_122945, Value(1.08)), ({ const Value t301364[] = {t_122948, Value(1.8), Value(2.8)}; call(G.st5_6477, undefined, t301364, uint32_t(3)); })}; call(G.mix39_6660, undefined, t301363, uint32_t(3)); }), Value(1.04)}; call(G.pack_6704, undefined, t301362, uint32_t(3)); });
}
(void)({ const Value t301365[] = {p_122947, Value((num(W9_122944) - 0.55)), TX(15116), made(SHAPE(3091), {t_122948, Value((-1.0)), TX(1428)})}; call(G.man2_6530, undefined, t301365, uint32_t(4)); });
return undefined;
}
// tell 192616
Value w23432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_123058 = c[0]; 
Value g_123059 = f5905(was_123058, get(self, NM(103), SITE(203503)));
if (truthy(g_123059)) {
(void)({ Value t301727; t301727 = ({ const Value t301728 = get(self, NM(3851), SITE(203504)); const Value t301729 = get(t301728, NM(2343), SITE(203505)); if (t301729.none()) goto L301726; ({ const Value t301730[] = {g_123059}; call(t301729, t301728, t301730, uint32_t(1)); }); }); L301726: t301727; });
}
return undefined;
}
// function 192706
Value w23443(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(113), SITE(203639))) ? ({ const Value t301858 = self; invoke(t301858, NM(1103), SITE(203637), nullptr, uint32_t(0)); }) : ({ const Value t301859 = self; ({ const Value t301860[] = {Value(true)}; invoke(t301859, NM(451), SITE(203638), t301860, uint32_t(1)); }); }));
}
// function 193083
Value w23546(const Call& c) { (void)c;     Value g_123297 = c[0]; 
return get(g_123297, NM(2168), SITE(204669));
}
// say 193267
Value w23625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_123466 = c[0]; Value who3_123467 = c[1]; Value text2_123468 = c[2]; Value t303316 = c[3]; if (t303316.undef()) t303316 = TX(2); Value set8_123469 = t303316; 
(void)({ const Value t303317 = self; invoke(t303317, NM(1150), SITE(205191), nullptr, uint32_t(0)); });
Value x_123470 = ({ const Value t303318 = self; invoke(t303318, NM(123), SITE(205192), nullptr, uint32_t(0)); });
if ((!truthy(x_123470) || !truthy(who3_123467))) {
return Value(0.0);
}
(void)({ const Value t303319 = get(self, NM(296), SITE(205193)); ({ const Value t303320[] = {x_123470, listed({who3_123467})}; invoke(t303319, NM(818), SITE(205194), t303320, uint32_t(2)); }); });
return ({ const Value t303321 = get(self, NM(296), SITE(205195)); ({ const Value t303322[] = {({ const Value t303323[] = {scene3_123466, who3_123467, text2_123468}; call(G.lineId_5683, undefined, t303323, uint32_t(3)); }), made(SHAPE(3269), {(truthy(({ const Value t303326 = element(G.ROOM16_6731, set8_123469); !truthy(t303326) ? t303326 : Value(!truthy(({ const Value t303324 = G.PHONE2_6732; ({ const Value t303325[] = {scene3_123466}; invoke(t303324, NM(84), SITE(205196), t303325, uint32_t(1)); }); }))); })) ? element(G.ROOM16_6731, set8_123469) : TX(3122)), (truthy(({ const Value t303329 = G.PHONE2_6732; ({ const Value t303330[] = {scene3_123466}; invoke(t303329, NM(84), SITE(205198), t303330, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t303327 = self; ({ const Value t303328[] = {who3_123467}; invoke(t303327, NM(271), SITE(205197), t303328, uint32_t(1)); }); })), Value(0.08)})}; invoke(t303321, NM(1173), SITE(205199), t303322, uint32_t(2)); }); });
}
// freshTune 193439
Value w23649(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123515 = c[0]; 
return made(SHAPE(3272), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_123515, NM(2552), SITE(205307))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t303442[] = {get(c2_123515, NM(1266), SITE(205308))}; call(G.tankOf_27, undefined, t303442, uint32_t(1)); }), NM(2667), SITE(205309)), ({ const Value t303443 = get(get(c2_123515, NM(1266), SITE(205310)), NM(2025), SITE(205311)); ({ const Value t303444[] = {Value(function(w23650, "", 0, {}, 2))}; invoke(t303443, NM(16), SITE(205312), t303444, uint32_t(1)); }); })});
}
// mineNow 193467
Value w23656(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S43_6763, NM(495), SITE(205352)), Value(0.0), 0) && !truthy(get(G.S43_6763, NM(680), SITE(205353)))) && !truthy(({ const Value t303481 = call(G.built2_6742, undefined, nullptr, uint32_t(0)); ({ const Value t303482[] = {Value(function(w23657, "", 1, {}, 2))}; invoke(t303481, NM(73), SITE(205354), t303482, uint32_t(1)); }); })))) {
(void)({ Value t303485 = G.S43_6763; ({ const double t303484 = Jmax(0.0, num(({ const Value t303483[] = {get(G.S43_6763, NM(495), SITE(205355))}; call(G.bodyOf_127, undefined, t303483, uint32_t(1)); }))); set(t303485, NM(495), Value(t303484), SITE(205356)); t303484; }); });
}
(void)call(G.dress8_6779, undefined, nullptr, uint32_t(0));
return get(G.S43_6763, NM(495), SITE(205357));
}
// function 194033
Value w23697(const Call& c) { Globals& G = *now_; (void)c;     Value e_123578 = c[0]; 
if (!truthy(call(G.ended_6811, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_123579 = !truthy(get(({ const Value t303835[] = {TX(5065)}; call(G.__6736, undefined, t303835, uint32_t(1)); }), NM(1158), SITE(205677)));
if (truthy(({ const bool t303838 = up6_123579; !t303838 ? Value(t303838) : ({ const Value t303836 = get(e_123578, NM(3870), SITE(205678)); ({ const Value t303837[] = {TX(19228)}; invoke(t303836, NM(2603), SITE(205679), t303837, uint32_t(1)); }); }); }))) {
{
(void)f6837(false, undefined);
(void)(G.swallow_6813 = ({ const Value t303839 = global(NM(218), SITE(205680)); invoke(t303839, NM(219), SITE(205681), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t303840 = get(e_123578, NM(3870), SITE(205682)); ({ const Value t303841[] = {TX(19229)}; invoke(t303840, NM(2603), SITE(205683), t303841, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_123580 = ({ const Value t303842 = get(e_123578, NM(3870), SITE(205684)); ({ const Value t303843[] = {TX(19230)}; invoke(t303842, NM(2603), SITE(205685), t303843, uint32_t(1)); }); });
if (truthy(({ const Value t303846 = pedal2_123580; !truthy(t303846) ? t303846 : Value((!up6_123579 || (({ Value t303845 = ({ const Value t303844 = global(NM(218), SITE(205686)); invoke(t303844, NM(219), SITE(205687), nullptr, uint32_t(0)); }); (num(t303845) - num(G.cardAt_6809)); }) < 1500.0))); }))) {
return undefined;
}
(void)f6837(!up6_123579, Value(true));
(void)({ const Value t303847 = e_123578; invoke(t303847, NM(2563), SITE(205688), nullptr, uint32_t(0)); });
if (truthy(pedal2_123580)) {
(void)({ const Value t303848 = e_123578; invoke(t303848, NM(3892), SITE(205689), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_6812 = ({ const Value t303849 = global(NM(218), SITE(205690)); invoke(t303849, NM(219), SITE(205691), nullptr, uint32_t(0)); }));
}
return undefined;
}
// starts 194409
Value w23730(const Call& c) { Globals& G = *now_; (void)c;      
Value t_123639 = get(G.host4_6744, NM(219), SITE(205986)); double v_123640 = std::fabs(num(({ const Value t304140 = get(t_123639, NM(1991), SITE(205987)); truthy(t304140) ? t304140 : Value(0.0); })));
return Value(((equal(get(t_123639, NM(38), SITE(205988)), Value(1.0)) && !((num(get(t_123639, NM(2774), SITE(205989))) - v_123640) > 8.0)) && ((v_123640 < 3.0) || (equal(get(G.S43_6763, NM(1221), SITE(205990)), TX(52)) && (equal(get(t_123639, NM(1912), SITE(205991)), Value(0.0)) || (equal(get(t_123639, NM(1912), SITE(205992)), Value(1.0)) && less(get(t_123639, NM(97), SITE(205993)), Value(0.0), 0)))))));
}
// handName 194454
Value w23737(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t304160 = G.BIKE_6859; ({ const Value t304161[] = {get(G.S43_6763, NM(495), SITE(206018))}; invoke(t304160, NM(443), SITE(206019), t304161, uint32_t(1)); }); })) ? TX(19236) : (equal(get(G.S43_6763, NM(495), SITE(206017)), Value(1.0)) ? TX(19237) : (equal(get(G.S43_6763, NM(495), SITE(206016)), Value(15.0)) ? TX(19238) : TX(19239))));
}
// function 194757
Value w23786(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304422 = G.host4_6744; ({ const Value t304423[] = {TX(3009), made(SHAPE(1209), {Value(6.0), Value(0.0)})}; invoke(t304422, NM(2528), SITE(206248), t304423, uint32_t(2)); }); });
}
// function 195352
Value w23904(const Call& c) { Globals& G = *now_; (void)c;     Value k_123842 = c[0]; 
return glue({({ const Value t304966 = ({ Value t304964; t304964 = ({ const Value t304965 = element(G.SAY3_4383, k_123842); if (t304965.none()) goto L304963; element(t304965, 0.0); }); L304963: t304964; }); truthy(t304966) ? t304966 : TX(2); }), TX(2953), ({ Value t304970 = ({ const Value t304967 = element(get(element(G.SITES_4393, k_123842), NM(91), SITE(206727)), 0.0); invoke(t304967, NM(2193), SITE(206728), nullptr, uint32_t(0)); }); add(t304970, ({ const Value t304968 = get(element(G.SITES_4393, k_123842), NM(91), SITE(206729)); ({ const Value t304969[] = {Value(1.0)}; invoke(t304968, NM(74), SITE(206730), t304969, uint32_t(1)); }); })); }), (truthy(({ const Value t304971 = element(G.LANDOF_6765, k_123842); truthy(t304971) ? t304971 : get(element(G.SITES_4393, k_123842), NM(104), SITE(206731)); })) ? TX(2) : TX(19350))});
}
// function 195364
Value w23917(const Call& c) { Globals& G = *now_; (void)c;     Value d_123858 = c[0]; 
return glue({TX(19406), get(d_123858, NM(80), SITE(206814)), TX(5155), (truthy(get(d_123858, NM(219), SITE(206815))) ? TX(2612) : TX(2)), TX(18625), ({ const Value t305054[] = {get(d_123858, NM(91), SITE(206816))}; call(G.esc3_7022, undefined, t305054, uint32_t(1)); }), TX(14815), (truthy(get(d_123858, NM(2070), SITE(206824))) ? ({ const Value t305055[] = {({ const Value t305060 = ({ Value t305057; t305057 = ({ const Value t305059 = ({ const Value t305058[] = {get(d_123858, NM(2070), SITE(206817))}; call(G.summary2_6717, undefined, t305058, uint32_t(1)); }); if (t305059.none()) goto L305056; get(t305059, NM(49), SITE(206818)); }); L305056: t305057; }); truthy(t305060) ? t305060 : TX(2); })}; call(G.esc3_7022, undefined, t305055, uint32_t(1)); }) : (truthy(get(d_123858, NM(219), SITE(206823))) ? TX(19407) : add(TX(19408), (truthy(get(d_123858, NM(81), SITE(206822))) ? ({ const Value t305062 = ({ const Value t305061[] = {get(d_123858, NM(81), SITE(206819))}; construct(global(NM(768), SITE(206820)), t305061, uint32_t(1)); }); ({ const Value t305063[] = {TX(1817), made(SHAPE(3281), {TX(19409), TX(14281)})}; invoke(t305062, NM(4497), SITE(206821), t305063, uint32_t(2)); }); }) : TX(5076))))), TX(18974)});
}
// function 195560
Value w23994(const Call& c) { Globals& G = *now_; (void)c;     Value k_123964 = c[0]; 
return Value(({ Value t305529 = element(get(G.tour_7081, NM(76), SITE(207199)), k_123964); equal(t305529, element(G.TOUR_5543, k_123964)); }));
}
// set 196096
Value w24051(const Call& c) { Globals& G = *now_; (void)c;     Value k_124025 = c[0]; Value v_124026 = c[1]; 
return ({ const Value t306004 = ({ const Value t306001 = get(G.S43_6763, NM(680), SITE(207608)); !truthy(t306001) ? t306001 : Value(((equal(k_124025, TX(14672)) || equal(k_124025, TX(14673))) || equal(k_124025, TX(14677)))); }); truthy(t306004) ? t306004 : ({ const Value t306002 = G.store4_5146; ({ const Value t306003[] = {k_124025, v_124026}; invoke(t306002, NM(76), SITE(207609), t306003, uint32_t(2)); }); }); });
}
// function 196733
Value w24208(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6763, NM(603), SITE(208079)), TX(3062)) ? f6874() : ({ const Value t306585 = G.host4_6744; ({ const Value t306586[] = {TX(19285)}; invoke(t306585, NM(2528), SITE(208078), t306586, uint32_t(1)); }); }));
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)w178, "bodylight.js:30 function"},
{(const void*)f197, "bones.js:53 put7"},
{(const void*)w218, "bones.js:90 function"},
{(const void*)f316, "carart.js:1526 coatOf3"},
{(const void*)w371, "sides.js:10 function"},
{(const void*)f548, "germanyview.js:112 beach"},
{(const void*)f603, "alpsview.js:177 r4"},
{(const void*)f632, "germanyland.js:113 townhouse"},
{(const void*)f751, "road.js:31 idOf3"},
{(const void*)w822, "road.js:222 wires"},
{(const void*)f826, "road.js:231 heavens"},
{(const void*)f909, "massif.js:22 t"},
{(const void*)f912, "massif.js:26 belt2"},
{(const void*)f944, "figure.js:158 bone0"},
{(const void*)w952, "figure.js:168 function"},
{(const void*)w965, "figure.js:200 function"},
{(const void*)w1013, "figure.js:212 balloon"},
{(const void*)f1150, "nature.js:8 natural"},
{(const void*)w1174, "stationroom.js:15 function"},
{(const void*)w1177, "stationroom.js:71 r4"},
{(const void*)g1331, "stationlocal.js:54 function"}, {(const void*)w1331, "stationlocal.js:54 function"},
{(const void*)w1446, "stationlocal.js:125 function"},
{(const void*)w1639, "stationwild.js:59 function"},
{(const void*)f1754, "stationmoonrest.js:13 R6"},
{(const void*)w1870, "stationmoon.js:31 function"},
{(const void*)f1977, "clouds.js:53 recipe"},
{(const void*)f2000, "clouds.js:278 h4"},
{(const void*)w2038, "shopwrecks.js:16 function"},
{(const void*)f2066, "roadcut.js:17 band7"},
{(const void*)f2176, "roadpaint.js:75 e"},
{(const void*)w2217, "roadpaint.js:111 function"},
{(const void*)f2227, "light.js:109 mean"},
{(const void*)f2249, "lightview.js:16 sunLines"},
{(const void*)f2339, "roadview.js:467 T7"},
{(const void*)w2358, "roadview.js:491 function"},
{(const void*)f2441, "roadview.js:635 shade10"}, {(const void*)w2441, "roadview.js:635 shade10"},
{(const void*)f2505, "roadview.js:765 run9"},
{(const void*)w2552, "roadview.js:875 parked"},
{(const void*)f2570, "roadview.js:192 turn8"}, {(const void*)w2570, "roadview.js:192 turn8"},
{(const void*)f2649, "roadview.js:340 open11"}, {(const void*)w2649, "roadview.js:340 open11"},
{(const void*)w2656, "roadview.js:344 function"},
{(const void*)w2730, "alpsvillage.js:37 function"},
{(const void*)w2760, "nevadaview.js:67 function"},
{(const void*)f2767, "nevadaview.js:82 outline5"},
{(const void*)f2805, "nevadaview.js:314 h4"},
{(const void*)w2942, "nevadacity.js:141 function"},
{(const void*)w2985, "africalittles.js:16 function"},
{(const void*)f2986, "africalittles.js:20 bicycle"},
{(const void*)f3070, "africamarket.js:90 r4"}, {(const void*)w3070, "africamarket.js:90 r4"},
{(const void*)w3097, "asiaview.js:135 function"},
{(const void*)w3122, "asiaview.js:189 function"},
{(const void*)f3132, "asiaview.js:197 path4"},
{(const void*)w3161, "asiaplaces.js:49 function"},
{(const void*)f3385, "moonlock.js:61 down5"},
{(const void*)f3409, "moontown.js:147 lanterns"},
{(const void*)w3446, "mooncity.js:66 tone"},
{(const void*)f3667, "moonlockview.js:108 stands"},
{(const void*)f3904, "japantokyo.js:232 behindCity"},
{(const void*)w3920, "japantowns.js:20 function"},
{(const void*)f3932, "japantowns.js:34 ryokan"},
{(const void*)w3976, "japansights.js:86 function"},
{(const void*)w3995, "japanplaces.js:91 function"},
{(const void*)f3997, "japanroad.js:14 farwall"},
{(const void*)f4013, "japanlittles.js:46 one11"},
{(const void*)f4014, "japancars.js:22 dress6"}, {(const void*)w4014, "japancars.js:22 dress6"},
{(const void*)w4185, "earth.js:102 function"},
{(const void*)w4255, "stand.js:29 function"},
{(const void*)w4297, "sown.js:51 function"},
{(const void*)f4333, "roofs.js:128 roof5"},
{(const void*)f4351, "gallery.js:15 at19"},
{(const void*)w4411, "borewall.js:45 function"},
{(const void*)f4413, "borewall.js:49 M7"},
{(const void*)w4506, "mend.js:19 function"},
{(const void*)w4659, "form3.js:127 function"},
{(const void*)w4708, "form3.js:197 function"},
{(const void*)w4728, "houses.js:16 function"},
{(const void*)f4773, "houses.js:58 e"},
{(const void*)w4822, "meet.js:10 lanes"},
{(const void*)w4840, "meet.js:50 function"},
{(const void*)f4846, "meet.js:68 P15"},
{(const void*)w4981, "wetland.js:10 function"},
{(const void*)w5006, "skin.js:11 function"},
{(const void*)w5046, "skin.js:39 function"},
{(const void*)f5108, "solid.js:55 paint4"},
{(const void*)w5251, "solid.js:154 function"},
{(const void*)w5263, "solid.js:163 function"},
{(const void*)f5310, "pools.js:6 pools3"},
{(const void*)w5320, "rear.js:31 function"},
{(const void*)w5427, "rival.js:23 function"},
{(const void*)f5450, "rivals.js:54 weigh"},
{(const void*)w5484, "board.js:57 two10"},
{(const void*)f5561, "builder.js:72 answer3"}, {(const void*)w5561, "builder.js:72 answer3"},
{(const void*)f5653, "builder.js:98 ev"},
{(const void*)f5724, "careerroad.js:27 read7"},
{(const void*)w5758, "career.js:75 function"},
{(const void*)w5760, "career.js:75 function"},
{(const void*)w5784, "career.js:290 function"},
{(const void*)w5805, "career.js:365 pcar"},
{(const void*)w5970, "career.js:929 function"},
{(const void*)w5998, "career.js:948 function"},
{(const void*)w6031, "shoprudy.js:25 function"},
{(const void*)w6106, "shopmarta.js:27 function"},
{(const void*)w6134, "shopunder.js:39 function"},
{(const void*)f6182, "shopollie.js:88 garden2"},
{(const void*)w6191, "shopollie.js:93 function"},
{(const void*)f6281, "shophome.js:53 hang3"},
{(const void*)w6312, "shophome.js:64 function"},
{(const void*)w6342, "shopshed.js:17 function"},
{(const void*)w6415, "shopshed.js:199 at"},
{(const void*)w6630, "shopacts.js:147 view"},
{(const void*)f6643, "shopacts.js:175 make5"},
{(const void*)w6649, "shoplines.js:39 function"},
{(const void*)w6679, "shopdeal.js:66 view"},
{(const void*)w6696, "shopdeal.js:100 function"},
{(const void*)w6916, "main.js:819 still"},
{(const void*)w6984, "draw.js:91 function"},
{(const void*)w7053, "draw.js:230 roundel"},
{(const void*)w7073, "draw.js:254 function"},
{(const void*)w7218, "dials2.js:164 back"},
{(const void*)w7306, "dials2.js:381 back"},
{(const void*)w7326, "dials2.js:426 function"},
{(const void*)w7439, "dials.js:151 fuel"},
{(const void*)w7466, "dials.js:212 live"},
{(const void*)w7571, "dials.js:421 X"},
{(const void*)w7601, "dials.js:448 back"},
{(const void*)w7609, "dials.js:459 live"},
{(const void*)w7921, "motion.js:96 open"},
{(const void*)w7939, "shelter.js:17 noon"},
{(const void*)w8006, "loads.js:29 end"},
{(const void*)w8035, "threewheel.js:21 function"},
{(const void*)w8101, "traffic.js:83 back"},
{(const void*)w8115, "traffic.js:106 nose"},
{(const void*)w8400, "traffic.js:628 dust"},
{(const void*)w8419, "traffic.js:651 nose"},
{(const void*)w8438, "traffic.js:667 back"},
{(const void*)w8468, "eight.js:95 draw"},
{(const void*)w8489, "eight.js:352 bonnet"},
{(const void*)w8507, "eight.js:536 front"},
{(const void*)w8521, "v12.js:68 bonnet"},
{(const void*)w8639, "carart.js:1430 arc"},
{(const void*)w8640, "carart.js:1432 function"},
{(const void*)w8825, "bikes.js:216 front"},
{(const void*)w8859, "street.js:89 bonnet"},
{(const void*)w8866, "street.js:149 dash"},
{(const void*)w8913, "icons.js:3 function"},
{(const void*)w8964, "icons.js:426 bonnet"},
{(const void*)w8989, "icons.js:704 dash"},
{(const void*)w9028, "cars3.js:223 rear"},
{(const void*)w9031, "cars3.js:261 dash"},
{(const void*)w9046, "cars3.js:396 draw"},
{(const void*)w9155, "hoods.js:49 draw"},
{(const void*)w9230, "room.js:32 strip"},
{(const void*)w9287, "street.js:61 door"},
{(const void*)w9313, "icons.js:10 door"},
{(const void*)w9352, "blades.js:29 constructor"},
{(const void*)w9375, "peoples.js:21 mm"},
{(const void*)w9491, "townside.js:76 high4"},
{(const void*)w9524, "sightnames.js:48 say"},
{(const void*)w9592, "germanyview.js:7 pane5"},
{(const void*)w9735, "pumproofs.js:23 second3"},
{(const void*)w9789, "germanystation.js:25 shop"},
{(const void*)w9817, "germanystation.js:76 shop"},
{(const void*)w9873, "alpsview.js:66 function"},
{(const void*)w10031, "germanysights.js:160 function"},
{(const void*)w10183, "germanylittles.js:61 ropes"},
{(const void*)w10384, "roadkit.js:31 policeAt"},
{(const void*)w10386, "roadkit.js:51 boards3"},
{(const void*)w10392, "roadfast.js:11 rnd"},
{(const void*)w10447, "roadclose.js:21 step"},
{(const void*)w10457, "roadclose.js:50 function"},
{(const void*)w10475, "roadknown.js:6 constructor"},
{(const void*)w10536, "roadhand.js:13 constructor"},
{(const void*)w10581, "roadhand.js:115 soon"},
{(const void*)w10624, "roadpast.js:41 step"},
{(const void*)w10705, "traffic.js:148 lead"},
{(const void*)w10762, "roadage.js:55 end"},
{(const void*)f10793, "roadage.js:90 lights4"},
{(const void*)w10837, "roadage.js:158 moon"},
{(const void*)w10969, "figure.js:117 dustoff"},
{(const void*)w11188, "stationkinds.js:24 pot"},
{(const void*)w11210, "stationkinds.js:108 stream"},
{(const void*)f11276, "roadstop.js:162 try_"},
{(const void*)w11286, "roadstop.js:186 behind"},
{(const void*)f11414, "stationplays.js:105 heard"},
{(const void*)w11565, "stationlife.js:156 function"},
{(const void*)w11584, "stationlife.js:178 function"},
{(const void*)w11838, "shopthings.js:1 wheel"},
{(const void*)w11899, "cloudpaint.js:197 cs"},
{(const void*)w11921, "clouds.js:114 side4"},
{(const void*)w11922, "clouds.js:123 DOM8"},
{(const void*)w12012, "wild.js:16 when"},
{(const void*)w12061, "wild.js:96 function"},
{(const void*)w12068, "wild.js:118 pieces"},
{(const void*)w12109, "weatherview.js:63 held"},
{(const void*)w12166, "shopthings.js:23 w"},
{(const void*)w12224, "shopthings.js:108 television"},
{(const void*)w12258, "shopthings.js:137 drainer"},
{(const void*)w12514, "roadview.js:166 function"},
{(const void*)w12707, "alpsregions.js:7 function"},
{(const void*)w12811, "tow.js:7 ready5"},
{(const void*)w12985, "nevadaland.js:6 golden"},
{(const void*)w13031, "nevadaland.js:105 LIT5"},
{(const void*)w13053, "nevadaland.js:181 placed4"},
{(const void*)w13095, "nevadathird.js:4 dusk4"},
{(const void*)w13151, "nevadasights.js:49 hoodoos"},
{(const void*)w13175, "nevadasights.js:75 function"},
{(const void*)w13312, "nevadalittles.js:74 balloons"},
{(const void*)w13350, "nevadalittles.js:120 flyfisher"},
{(const void*)w13413, "nevadacity.js:7 people4"},
{(const void*)w13414, "nevadacity.js:7 function"},
{(const void*)w13457, "nevadacity.js:93 watchtower"},
{(const void*)f13529, "africaplants.js:32 h4"},
{(const void*)w13594, "africalittles.js:36 warthogs"},
{(const void*)w13644, "africalittles.js:68 nguni"},
{(const void*)w13645, "africalittles.js:68 each"},
{(const void*)w13656, "africalittles.js:78 bakkie"},
{(const void*)w13660, "africalittles.js:82 boardgame"},
{(const void*)f13751, "africaview.js:71 q2"},
{(const void*)w14028, "asiaview.js:356 spirit"},
{(const void*)w14054, "asiaview.js:399 lookout"},
{(const void*)w14087, "asiaplaces.js:16 oilpalm"},
{(const void*)w14191, "asiaplaces.js:258 S14"},
{(const void*)w14318, "africa.js:8 rgb8"},
{(const void*)w14337, "africa.js:29 sand2"},
{(const void*)w14423, "asiabazaar.js:40 kind2"},
{(const void*)w14440, "asiabazaar.js:58 function"},
{(const void*)w14534, "floridaview.js:30 sabal"},
{(const void*)w14552, "floridaview.js:113 function"},
{(const void*)w14559, "floridaview.js:142 Y"},
{(const void*)w14591, "floridaview.js:184 chickees"},
{(const void*)w14726, "floridaplaces.js:36 swamp"},
{(const void*)w14753, "floridaplaces.js:161 dominopark"},
{(const void*)w14804, "floridaplaces.js:209 function"},
{(const void*)w15156, "moontown.js:102 juggler"},
{(const void*)f15279, "moonlockview.js:28 r4"},
{(const void*)w15301, "moonlockview.js:122 lockHull"},
{(const void*)w15392, "dreamview.js:99 blinker"},
{(const void*)w15393, "dreamview.js:99 c4"},
{(const void*)w15434, "dreamview.js:159 bouldertrack"},
{(const void*)w15442, "dreamview.js:188 iceblock"},
{(const void*)w15461, "japankit.js:7 dayOf2"},
{(const void*)w15478, "japankit.js:16 koi"},
{(const void*)w15635, "japanplaces.js:12 line5"},
{(const void*)w15681, "japanplaces.js:60 rockpair"},
{(const void*)w15713, "japanplaces.js:94 tetra"},
{(const void*)w15891, "japan.js:4 dry4"},
{(const void*)w16086, "roofs.js:7 strut"},
{(const void*)w16088, "roofs.js:9 soffit"},
{(const void*)w16126, "roofs.js:75 function"},
{(const void*)w16132, "roofs.js:98 endWindow"},
{(const void*)f16181, "rails.js:42 arc2"},
{(const void*)w16244, "sites.js:43 pickup"},
{(const void*)w16290, "sites.js:111 perch"},
{(const void*)w16334, "sites.js:155 rope2"},
{(const void*)f16444, "close.js:19 P15"},
{(const void*)f16492, "moon.js:48 band7"}, {(const void*)w16492, "moon.js:48 band7"},
{(const void*)w16529, "moon.js:76 function"},
{(const void*)w16715, "moon.js:221 function"},
{(const void*)w16765, "form3.js:97 data"},
{(const void*)w16971, "scene.js:162 foot"},
{(const void*)w17112, "scene.js:292 C7"},
{(const void*)f17121, "scene.js:296 up6"},
{(const void*)w17214, "scene.js:424 W9"},
{(const void*)f17378, "out.js:45 turn8"},
{(const void*)w17412, "maker.js:18 air"},
{(const void*)w17535, "moonview.js:96 function"},
{(const void*)w17622, "fall.js:8 constructor"},
{(const void*)w17634, "fall.js:38 function"},
{(const void*)w17643, "rear.js:34 glassOf"},
{(const void*)w17838, "glass.js:14 set"},
{(const void*)w18000, "scene.js:405 function"},
{(const void*)w18130, "ride.js:28 showing"},
{(const void*)w18182, "strip.js:43 function"},
{(const void*)w18273, "garage.js:43 car"},
{(const void*)w18420, "rivals.js:130 reach"},
{(const void*)w18476, "evening.js:51 hour"},
{(const void*)w18552, "crowd.js:227 function"},
{(const void*)w18821, "surroundlife.js:210 function"},
{(const void*)w18950, "surround.js:154 function"},
{(const void*)w18973, "surround.js:165 function"},
{(const void*)w19003, "surround.js:216 far8"},
{(const void*)w19009, "surround.js:222 function"},
{(const void*)w19102, "station.js:126 function"},
{(const void*)f19137, "station.js:162 F6"},
{(const void*)w19184, "radio.js:34 function"},
{(const void*)f19325, "stage.js:45 go4"},
{(const void*)w19360, "stage.js:122 function"},
{(const void*)w19403, "venue.js:47 lie"},
{(const void*)f19455, "venue.js:121 PY"}, {(const void*)w19455, "venue.js:121 PY"},
{(const void*)f19480, "venue.js:156 Y"},
{(const void*)w19616, "bend.js:8 constructor"},
{(const void*)w19690, "tour.js:37 rare"},
{(const void*)w19721, "tour.js:91 afoot"},
{(const void*)f19726, "tour.js:99 go4"},
{(const void*)w19761, "tour.js:218 function"},
{(const void*)w19790, "tour.js:257 function"},
{(const void*)w19823, "tour.js:334 function"},
{(const void*)w19850, "hello.js:19 arrow"},
{(const void*)w19889, "hello.js:57 fill"},
{(const void*)w19891, "hello.js:60 hints"},
{(const void*)w20016, "heat.js:57 bump"},
{(const void*)w20042, "builder.js:10 function"},
{(const void*)w20084, "story.js:100 with"},
{(const void*)w20133, "story.js:190 then"},
{(const void*)w20136, "story.js:195 none"},
{(const void*)w20195, "story.js:294 act"},
{(const void*)w20210, "story.js:320 act"},
{(const void*)w20340, "career.js:14 clamp40"},
{(const void*)w20355, "career.js:28 row7"},
{(const void*)w20361, "career.js:81 The"},
{(const void*)w20547, "career.js:494 title"},
{(const void*)w20564, "career.js:499 ok"},
{(const void*)w20582, "career.js:503 text"},
{(const void*)w20596, "career.js:505 ok"},
{(const void*)w20880, "career.js:1033 function"},
{(const void*)w20883, "career.js:1037 function"},
{(const void*)w20921, "career.js:1056 function"},
{(const void*)w20973, "careerrun.js:53 drive"},
{(const void*)w21001, "careerrun.js:116 result"},
{(const void*)w21015, "shoprudy.js:1 LIVE"},
{(const void*)w21024, "shopyard.js:4 css9"},
{(const void*)w21103, "shopmarta.js:35 function"},
{(const void*)w21185, "shopunder.js:10 wood3"},
{(const void*)w21190, "shopunder.js:43 highFor"},
{(const void*)w21306, "shopollie.js:180 function"},
{(const void*)w21329, "shopollie.js:185 at"},
{(const void*)w21458, "shophome.js:37 helmet"},
{(const void*)w21519, "shophome.js:130 function"},
{(const void*)w21523, "shophome.js:131 function"},
{(const void*)w21527, "shophome.js:133 at"},
{(const void*)w21704, "shopacts.js:8 on9"},
{(const void*)w21768, "shoplife.js:28 function"},
{(const void*)w21790, "shoplife.js:34 function"},
{(const void*)w21792, "shoplife.js:35 at"},
{(const void*)f21835, "shoplife.js:48 up6"},
{(const void*)w21854, "shoplife.js:57 function"},
{(const void*)w21864, "shoplife.js:70 seeded"},
{(const void*)w21952, "shop.js:32 skip"},
{(const void*)w21981, "shop.js:58 tap"},
{(const void*)w22069, "shopview.js:31 function"},
{(const void*)w22094, "shopdeal.js:16 function"},
{(const void*)w22167, "shopbig.js:61 hourOf2"},
{(const void*)w22175, "shopbig.js:67 play"},
{(const void*)w22238, "firstplaces.js:61 box"},
{(const void*)w22276, "firstplaces.js:119 function"},
{(const void*)w22445, "tin.js:51 function"},
{(const void*)w22457, "tin.js:71 function"},
{(const void*)w22471, "tin.js:99 function"},
{(const void*)w22482, "tin.js:109 function"},
{(const void*)w22552, "weekcard.js:41 fore"},
{(const void*)w22635, "weekcard.js:124 phood"},
{(const void*)w22653, "weekcard.js:135 function"},
{(const void*)w22771, "storynear.js:102 function"},
{(const void*)w22806, "storyart.js:55 function"},
{(const void*)w22825, "storyart.js:68 function"},
{(const void*)w22873, "storyart.js:100 function"},
{(const void*)w22895, "storyart.js:111 back"},
{(const void*)w22973, "storyart.js:144 over"},
{(const void*)w22982, "storyart.js:149 function"},
{(const void*)w23006, "storyart.js:174 carlanear"},
{(const void*)w23049, "storyart.js:190 photo"},
{(const void*)w23126, "storyart.js:215 live"},
{(const void*)w23179, "storyart.js:247 pic"},
{(const void*)w23282, "roadcards.js:32 back"},
{(const void*)w23371, "roadcards.js:101 live"},
{(const void*)w23432, "careerview.js:82 tell"},
{(const void*)w23443, "careerview.js:104 function"},
{(const void*)w23546, "careerview.js:212 function"},
{(const void*)w23625, "storyvoice.js:20 say"},
{(const void*)w23649, "main.js:43 freshTune"},
{(const void*)w23656, "main.js:58 mineNow"},
{(const void*)w23697, "main.js:183 function"},
{(const void*)w23730, "main.js:263 starts"},
{(const void*)w23737, "main.js:270 handName"},
{(const void*)w23786, "main.js:302 function"},
{(const void*)w23904, "main.js:412 function"},
{(const void*)w23917, "main.js:420 function"},
{(const void*)w23994, "main.js:477 function"},
{(const void*)w24051, "main.js:543 set"},
{(const void*)w24208, "main.js:640 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
