#include "game.hpp"
// quick 639
Value f6(Value x_8579, Value t_8580, double v_8581, Value unit5_8582, Value l_8583, double y_8584, Value hot3_8585, double g_8586) { Globals& G = *now_; if (missing(g_8586)) g_8586 = 0.0; 
(void)({ const double t65 = 8.0; set(G.EYE_113, NM(34), Value(t65), SITE(55)); t65; });
Value soft9_8587 = call(G.pastel_114, undefined, nullptr, uint32_t(0));
(void)({ const Value t66 = x_8579; invoke(t66, NM(35), SITE(56), nullptr, uint32_t(0)); });
(void)({ const Value t67 = (less(get(G.EYE_113, NM(36), SITE(57)), Value(0.5), 1) ? TX(15) : TX(16)); set(x_8579, NM(37), t67, SITE(58)); t67; });
(void)({ const double t68 = 6.0; set(x_8579, NM(25), Value(t68), SITE(59)); t68; });
(void)({ Value t70 = (equal(get(t_8580, NM(38), SITE(62)), Value((-1.0))) ? TX(17) : (!truthy(get(t_8580, NM(38), SITE(61))) ? TX(18) : get(t_8580, NM(38), SITE(60)))); Value t71 = add(add(l_8583, Value(9.0)), Value(g_8586)); Value t72 = ({ const Value t69[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t69, uint32_t(2)); }); f4(x_8579, t70, t71, Value(y_8584), t72, (truthy(hot3_8585) ? get(G.C_30, NM(32), SITE(63)) : soft9_8587), TX(11)); });
(void)({ Value t74 = add(l_8583, Value(86.0)); Value t75 = ({ const Value t73[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t73, uint32_t(2)); }); f4(x_8579, Value(v_8581), t74, Value(y_8584), t75, get(G.C_30, NM(39), SITE(64)), undefined); });
(void)({ const Value t77 = ({ const Value t76[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t76, uint32_t(2)); }); set(x_8579, NM(26), t77, SITE(65)); t77; });
(void)({ const Value t78 = soft9_8587; set(x_8579, NM(27), t78, SITE(66)); t78; });
(void)({ const Value t79 = TX(13); set(x_8579, NM(31), t79, SITE(67)); t79; });
(void)({ const Value t80[] = {x_8579, unit5_8582, add(l_8583, Value(90.0)), Value(y_8584)}; call(G.ink_55, undefined, t80, uint32_t(4)); });
(void)({ const Value t81 = x_8579; invoke(t81, NM(40), SITE(68), nullptr, uint32_t(0)); });
return undefined;
}
// function 10810
Value w72(const Call& c) { (void)c;   const double N8_9174 = num(c.fn->held_()[0]);  Value __9181 = c[0]; Value i_9182 = c[1]; 
double a2_9183 = (((num(add(i_9182, Value(0.5))) / N8_9174) * 2.0) * M_PI);
return listed({Value(((std::cos(a2_9183) * 22.5) / 0.924)), Value(((std::sin(a2_9183) * 26.0) / 0.924))});
}
// function 11391
Value w94(const Call& c) { (void)c;     Value p_9324 = c[0]; 
return element(p_9324, 1.0);
}
// roofglass 16194
Value f146(Value P15_9594) { Globals& G = *now_; 
Value d_9595 = TX(171);
(void)({ const Value t1986 = P15_9594; ({ const Value t1987[] = {d_9595, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t1986, NM(116), SITE(892), t1987, uint32_t(2)); }); });
(void)({ const Value t1988 = P15_9594; ({ const Value t1989[] = {d_9595, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t1988, NM(127), SITE(893), t1989, uint32_t(4)); }); });
for (Walk t1990(listed({Value(0.0), Value(40.0), Value(80.0)})); t1990.next();) { Value x_9596 = t1990.now();
(void)({ const Value t1991 = P15_9594; ({ const Value t1992[] = {glue({TX(89), Value((num(x_9596) * 1.2)), TX(172), ({ const Value t1993[] = {Value((num(x_9596) * 0.95))}; call(G.N2_442, undefined, t1993, uint32_t(1)); }), TX(173)}), Value(2.4), TX(113), Value(1.0)}; invoke(t1991, NM(128), SITE(894), t1992, uint32_t(4)); }); });
}
return undefined;
}
// function 23860
Value w281(const Call& c) { (void)c;   const Value p_10675 = c.fn->held_()[0]; const double H7_10678 = num(c.fn->held_()[1]); const Value q2_10673 = c.fn->held_()[2];  const Value t3876 = listOf(c[0]); Value x_10691 = element(t3876, 0.0); Value y_10692 = element(t3876, 1.0); Value r4_10693 = element(t3876, 2.0); Value i_10694 = c[1]; 
return ({ const Value t3877 = p_10675; ({ const Value t3878[] = {add(x_10691, Value((num(r4_10693) * std::cos((f280(i_10694, q2_10673) + H7_10678))))), add(y_10692, Value((num(r4_10693) * std::sin((f280(i_10694, q2_10673) + H7_10678)))))}; invoke(t3877, NM(276), SITE(1979), t3878, uint32_t(2)); }); });
}
// rim4 24103
Value f313(Value q2_10855, Value P15_10774, Value lv_10770, double W9_10782, Value edge8_10790, Value ctx_10757, Value lit8_10792, double fin2_10772, double u_10783, Value base11_10785, Value topL_10788, Value footL_10789, Value lum2_10778, Value fill_10777, Value d_10764) { 
(void)f309(q2_10855, lit8_10792, ctx_10757, W9_10782, lv_10770, fin2_10772, u_10783, base11_10785, P15_10774, topL_10788, footL_10789, lum2_10778, fill_10777, d_10764);
(void)f303(Value((truthy(({ const Value t4377 = P15_10774; !truthy(t4377) ? t4377 : Value(less(lv_10770, Value(2.0), 0)); })) ? (W9_10782 * 0.9) : W9_10782)), Value(0.95), u_10783, ctx_10757, base11_10785);
(void)({ const Value t4378 = edge8_10790; set(ctx_10757, NM(289), t4378, SITE(2433)); t4378; });
(void)({ const Value t4379 = ctx_10757; ({ const Value t4380[] = {q2_10855}; invoke(t4379, NM(291), SITE(2434), t4380, uint32_t(1)); }); });
return undefined;
}
// coatOf3 24127
Value f316(Value q2_10865, Value whole3_10866, Value P15_10774, Value d_10764, Value ctx_10757, Value base11_10785, Value tone3_10775, Value p_10765, Value lv_10770, Value o_10762, double px3_10767, Value a2_10763, Value i_10758, Value lit8_10792, Value topL_10788, Value footL_10789, Value lum2_10778, Value rgb12_10795, Value sun_10779) { Globals& G = *now_; 
if (truthy(({ const Value t4418 = whole3_10866; !truthy(t4418) ? t4418 : ({ const Value t4417 = get(P15_10774, NM(110), SITE(2476)); truthy(t4417) ? t4417 : get(P15_10774, NM(13), SITE(2477)); }); }))) {
{
double l_10875 = (num(element(get(d_10764, NM(225), SITE(2478)), 0.0)) - 4.0); double w_10876 = ((num(element(get(d_10764, NM(225), SITE(2479)), 1.0)) - l_10875) + 4.0); Value h4_10877 = add(({ const Value t4419 = get(d_10764, NM(226), SITE(2480)); truthy(t4419) ? t4419 : get(d_10764, NM(227), SITE(2481)); }), Value(4.0));
(void)({ const Value t4420 = ctx_10757; invoke(t4420, NM(35), SITE(2482), nullptr, uint32_t(0)); });
(void)({ const Value t4421 = ctx_10757; ({ const Value t4422[] = {q2_10865}; invoke(t4421, NM(121), SITE(2483), t4422, uint32_t(1)); }); });
(void)({ const Value t4423 = base11_10785; set(ctx_10757, NM(30), t4423, SITE(2484)); t4423; });
if (truthy(get(P15_10774, NM(110), SITE(2485)))) {
{
(void)({ const Value t4424 = ctx_10757; invoke(t4424, NM(35), SITE(2486), nullptr, uint32_t(0)); });
(void)({ const Value t4425 = ctx_10757; ({ const Value t4426[] = {Value(l_10875), h4_10877}; invoke(t4425, NM(187), SITE(2487), t4426, uint32_t(2)); }); });
(void)({ const Value t4427 = ctx_10757; ({ const Value t4428[] = {Value(1.0), Value((-1.0))}; invoke(t4427, NM(188), SITE(2488), t4428, uint32_t(2)); }); });
(void)({ const Value t4429 = ctx_10757; ({ const Value t4430[] = {f62(P15_10774, w_10876, h4_10877), Value(0.0), Value(0.0), Value(w_10876), h4_10877}; invoke(t4429, NM(47), SITE(2489), t4430, uint32_t(5)); }); });
(void)({ const Value t4431 = ctx_10757; invoke(t4431, NM(40), SITE(2490), nullptr, uint32_t(0)); });
double f4_10878 = (num(({ const Value t4432[] = {({ const Value t4433[] = {TX(313)}; call(tone3_10775, undefined, t4433, uint32_t(1)); })}; call(G.lumOf_722, undefined, t4432, uint32_t(1)); })) / 0.502);
if ((f4_10878 < 0.99)) {
{
(void)({ const Value t4434 = glue({TX(366), Value((1.0 - f4_10878)), TX(22)}); set(ctx_10757, NM(27), t4434, SITE(2491)); t4434; });
(void)({ const Value t4435 = ctx_10757; ({ const Value t4436[] = {Value(l_10875), Value(0.0), Value(w_10876), h4_10877}; invoke(t4435, NM(46), SITE(2492), t4436, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t4438 = ({ const Value t4437[] = {get(P15_10774, NM(13), SITE(2493))}; call(tone3_10775, undefined, t4437, uint32_t(1)); }); set(ctx_10757, NM(27), t4438, SITE(2494)); t4438; });
Value Y2_10879 = ({ const Value t4439 = get(d_10764, NM(231), SITE(2495)); truthy(t4439) ? t4439 : Value((num(get(d_10764, NM(227), SITE(2496))) * 0.56)); });
(void)({ const Value t4440 = ctx_10757; invoke(t4440, NM(119), SITE(2497), nullptr, uint32_t(0)); });
if (truthy(get(p_10765, NM(20), SITE(2498)))) {
(void)({ const Value t4441 = ctx_10757; ({ const Value t4442[] = {get(p_10765, NM(20), SITE(2499))}; invoke(t4441, NM(204), SITE(2500), t4442, uint32_t(1)); }); });
} else {
if (truthy(get(P15_10774, NM(377), SITE(2501)))) {
{
(void)({ const Value t4443 = ctx_10757; ({ const Value t4444[] = {Value(l_10875), Value((num(Y2_10879) * 0.2))}; invoke(t4443, NM(326), SITE(2502), t4444, uint32_t(2)); }); });
(void)({ const Value t4445 = ctx_10757; ({ const Value t4446[] = {Value((l_10875 + (w_10876 * 0.42))), Value((num(Y2_10879) * 0.2))}; invoke(t4445, NM(276), SITE(2503), t4446, uint32_t(2)); }); });
(void)({ const Value t4447 = ctx_10757; ({ const Value t4448[] = {Value((l_10875 + (w_10876 * 0.62))), h4_10877}; invoke(t4447, NM(276), SITE(2504), t4448, uint32_t(2)); }); });
(void)({ const Value t4449 = ctx_10757; ({ const Value t4450[] = {Value(l_10875), h4_10877}; invoke(t4449, NM(276), SITE(2505), t4450, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t4451 = ctx_10757; ({ const Value t4452[] = {Value(l_10875), Y2_10879, Value(w_10876), h4_10877}; invoke(t4451, NM(120), SITE(2506), t4452, uint32_t(4)); }); });
for (Walk t4453(({ const Value t4455 = get(d_10764, NM(417), SITE(2507)); truthy(t4455) ? t4455 : Value(array()); })); t4453.next();) { const Value t4454 = listOf(t4453.now()); Value a3_10880 = element(t4454, 0.0); Value b2_10881 = element(t4454, 1.0); Value y2_10882 = element(t4454, 2.0);
(void)({ const Value t4456 = ctx_10757; ({ const Value t4457[] = {a3_10880, y2_10882, Value((num(b2_10881) - num(a3_10880))), Value((num(Y2_10879) - num(y2_10882)))}; invoke(t4456, NM(120), SITE(2508), t4457, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t4458 = ctx_10757; invoke(t4458, NM(204), SITE(2509), nullptr, uint32_t(0)); });
(void)({ Value t4460; t4460 = ({ const Value t4461 = get(P15_10774, NM(418), SITE(2510)); if (t4461.none()) goto L4459; ({ const Value t4462[] = {Value(function(w317, "", 2, {p_10765, tone3_10775, ctx_10757, d_10764}, 2))}; invoke(t4461, NM(21), SITE(2511), t4462, uint32_t(1)); }); }); L4459: t4460; });
}
}
(void)({ const Value t4463 = ctx_10757; invoke(t4463, NM(40), SITE(2512), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4465 = ({ const Value t4464 = whole3_10866; !truthy(t4464) ? t4464 : get(P15_10774, NM(419), SITE(2513)); }); !truthy(t4465) ? t4465 : get(p_10765, NM(419), SITE(2514)); }))) {
{
(void)({ const Value t4466 = ctx_10757; invoke(t4466, NM(35), SITE(2515), nullptr, uint32_t(0)); });
(void)({ const Value t4467 = ctx_10757; ({ const Value t4468[] = {q2_10865}; invoke(t4467, NM(121), SITE(2516), t4468, uint32_t(1)); }); });
(void)({ const Value t4469 = base11_10785; set(ctx_10757, NM(30), t4469, SITE(2517)); t4469; });
(void)({ const Value t4471 = ({ const Value t4470[] = {get(P15_10774, NM(419), SITE(2518))}; call(tone3_10775, undefined, t4470, uint32_t(1)); }); set(ctx_10757, NM(27), t4471, SITE(2519)); t4471; });
(void)({ const Value t4472 = ctx_10757; ({ const Value t4473[] = {get(p_10765, NM(419), SITE(2520))}; invoke(t4472, NM(204), SITE(2521), t4473, uint32_t(1)); }); });
(void)({ const Value t4474 = ctx_10757; invoke(t4474, NM(40), SITE(2522), nullptr, uint32_t(0)); });
}
}
Value m3_10867 = (truthy(({ const Value t4488 = ({ const bool t4487 = (!truthy(whole3_10866) || !truthy(lv_10770)); t4487 ? Value(t4487) : get(o_10762, NM(424), SITE(2540)); }); truthy(t4488) ? t4488 : Value((px3_10767 <= 56.0)); })) ? null : (truthy(({ const Value t4486 = get(o_10762, NM(233), SITE(2538)); !truthy(t4486) ? t4486 : get(d_10764, NM(189), SITE(2539)); })) ? ({ double t4476 = Jmin(3.0, (1500.0 / num(get(d_10764, NM(85), SITE(2523))))); Value t4477 = ({ const Value t4475 = get(d_10764, NM(420), SITE(2524)); truthy(t4475) ? t4475 : Value(((less(get(d_10764, NM(85), SITE(2525)), Value(800.0), 1) && !truthy(get(d_10764, NM(244), SITE(2526)))) ? 3.0 : 1.0)); }); f183(q2_10865, d_10764, t4476, t4477, (truthy(get(d_10764, NM(244), SITE(2528))) ? 0.8 : (truthy(get(d_10764, NM(420), SITE(2527))) ? 0.72 : 1.0))); }) : ({ const Value t4485 = ({ const Value t4478 = get(o_10762, NM(233), SITE(2529)); truthy(t4478) ? t4478 : Value((!truthy(get(d_10764, NM(189), SITE(2530))) && !truthy(get(a2_10763, NM(137), SITE(2531))))); }); !truthy(t4485) ? t4485 : ({ Value t4482 = ({ const Value t4479[] = {i_10758}; call(G.lowOf_718, undefined, t4479, uint32_t(1)); }); double t4483 = (truthy(get(o_10762, NM(233), SITE(2534))) ? 3.0 : (((px3_10767 * num(({ const Value t4480 = get(global(NM(421), SITE(2532)), NM(422), SITE(2533)); truthy(t4480) ? t4480 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t4484 = ({ const Value t4481 = get(o_10762, NM(233), SITE(2535)); truthy(t4481) ? t4481 : get(o_10762, NM(423), SITE(2536)); }); f171(i_10758, d_10764, p_10765, t4482, t4483, t4484, get(o_10762, NM(233), SITE(2537))); }); }))); double f3_10868 = (truthy(m3_10867) ? (Jmin(1.0, ((px3_10767 - 56.0) / 16.0)) * num(get(m3_10867, NM(220), SITE(2541)))) : 0.0);
if ((f3_10868 < 1.0)) {
(void)f314(q2_10865, (1.0 - f3_10868), ctx_10757, topL_10788, footL_10789, P15_10774, o_10762, rgb12_10795, lum2_10778, base11_10785);
}
if ((f3_10868 > 0.0)) {
(void)f315(m3_10867, f3_10868, ctx_10757, base11_10785, o_10762, P15_10774, sun_10779, lum2_10778);
}
if (truthy(({ const Value t4489 = whole3_10866; !truthy(t4489) ? t4489 : element(lit8_10792, 1.0); }))) {
{
const Value t4490 = listOf(element(lit8_10792, 1.0)); Value lx2_10885 = element(t4490, 0.0); Value ly2_10886 = element(t4490, 1.0); Value a__10887 = element(t4490, 2.0); Value c2_10888 = element(t4490, 4.0); Value X0_10889 = element(get(d_10764, NM(225), SITE(2542)), 0.0); Value X1_10890 = element(get(d_10764, NM(225), SITE(2543)), 1.0); double x__10891 = (num(add(X0_10889, X1_10890)) / 2.0); double y__10892 = (num(add(topL_10788, footL_10789)) / 2.0); double h__10893 = ({ double t4491 = ((std::fabs(num(lx2_10885)) * (num(X1_10890) - num(X0_10889))) / 2.0); (t4491 + ((std::fabs(num(ly2_10886)) * (num(topL_10788) - num(footL_10789))) / 2.0)); }); Value g2_10894 = ({ const Value t4492 = ctx_10757; ({ const Value t4493[] = {Value((x__10891 + (num(lx2_10885) * h__10893))), Value((y__10892 + (num(ly2_10886) * h__10893))), Value((x__10891 - (num(lx2_10885) * h__10893))), Value((y__10892 - (num(ly2_10886) * h__10893)))}; invoke(t4492, NM(301), SITE(2544), t4493, uint32_t(4)); }); }); Value n3_10895 = ({ const Value t4496 = ({ const Value t4494 = c2_10888; ({ const Value t4495[] = {regex(TX(310), "gi")}; invoke(t4494, NM(309), SITE(2545), t4495, uint32_t(1)); }); }); ({ const Value t4497[] = {Value(function(w318, "", 1, {}, 2))}; invoke(t4496, NM(16), SITE(2546), t4497, uint32_t(1)); }); });
for (Walk t4498(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t4498.next();) { const Value t4499 = listOf(t4498.now()); Value t_10897 = element(t4499, 0.0); Value v2_10898 = element(t4499, 1.0);
(void)({ const Value t4500 = g2_10894; ({ const Value t4501[] = {t_10897, glue({TX(218), n3_10895, TX(1), Value(({ double t4502 = (num(v2_10898) * num(a__10887)); (t4502 * (0.35 + (0.65 * num(lum2_10778)))); })), TX(22)})}; invoke(t4500, NM(45), SITE(2547), t4501, uint32_t(2)); }); });
}
(void)({ const Value t4503 = base11_10785; set(ctx_10757, NM(30), t4503, SITE(2548)); t4503; });
(void)({ const Value t4504 = g2_10894; set(ctx_10757, NM(27), t4504, SITE(2549)); t4504; });
(void)({ const Value t4505 = ctx_10757; ({ const Value t4506[] = {q2_10865}; invoke(t4505, NM(204), SITE(2550), t4506, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_10866) || !truthy(lv_10770)) || (f3_10868 >= 1.0))) {
return undefined;
}
(void)({ const Value t4507 = ctx_10757; invoke(t4507, NM(35), SITE(2551), nullptr, uint32_t(0)); });
(void)({ const Value t4508 = ctx_10757; ({ const Value t4509[] = {q2_10865}; invoke(t4508, NM(121), SITE(2552), t4509, uint32_t(1)); }); });
double N8_10869 = (equal(lv_10770, Value(2.0)) ? 12.0 : 3.0); Value g_10870 = ({ const Value t4510 = ctx_10757; ({ const Value t4511[] = {Value(0.0), topL_10788, Value(0.0), Value((truthy(get(d_10764, NM(189), SITE(2554))) ? (num(topL_10788) - ((num(topL_10788) - num(footL_10789)) * 0.5)) : (num(get(d_10764, NM(227), SITE(2553))) * 0.54)))}; invoke(t4510, NM(301), SITE(2555), t4511, uint32_t(4)); }); }); double v_10871 = (({ double t4513 = ({ double t4512 = (truthy(get(P15_10774, NM(415), SITE(2557))) ? 0.16 : (truthy(get(o_10762, NM(233), SITE(2556))) ? 0.46 : 0.26)); (t4512 * (less(lum2_10778, Value(0.2), 0) ? 0.7 : 1.0)); }); (t4513 * (truthy(get(d_10764, NM(189), SITE(2558))) ? 0.5 : 1.0)); }) / N8_10869);
(void)({ const Value t4514 = g_10870; ({ const Value t4515[] = {Value(0.0), glue({TX(218), rgb12_10795, TX(1), Value(v_10871), TX(22)})}; invoke(t4514, NM(45), SITE(2559), t4515, uint32_t(2)); }); });
(void)({ const Value t4516 = g_10870; ({ const Value t4517[] = {Value(0.6), glue({TX(218), rgb12_10795, TX(1), Value((v_10871 * 0.7)), TX(22)})}; invoke(t4516, NM(45), SITE(2560), t4517, uint32_t(2)); }); });
(void)({ const Value t4518 = g_10870; ({ const Value t4519[] = {Value(1.0), TX(367)}; invoke(t4518, NM(45), SITE(2561), t4519, uint32_t(2)); }); });
(void)({ const Value t4520 = g_10870; set(ctx_10757, NM(289), t4520, SITE(2562)); t4520; });
(void)({ const double t4521 = (num(base11_10785) * (1.0 - f3_10868)); set(ctx_10757, NM(30), Value(t4521), SITE(2563)); t4521; });
{ double e_10899 = 1.0;
for (; (e_10899 <= N8_10869); (e_10899 = (e_10899 + 1.0))) {
{
(void)({ const double t4524 = (({ double t4523 = (truthy(get(d_10764, NM(189), SITE(2564))) ? 7.0 : 18.0); (t4523 * e_10899); }) / N8_10869); set(ctx_10757, NM(290), Value(t4524), SITE(2565)); t4524; });
(void)({ const Value t4525 = ctx_10757; ({ const Value t4526[] = {q2_10865}; invoke(t4525, NM(291), SITE(2566), t4526, uint32_t(1)); }); });
}
} }
if (truthy(get(d_10764, NM(189), SITE(2567)))) {
{
(void)({ const Value t4527 = ctx_10757; invoke(t4527, NM(40), SITE(2568), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_10872 = ({ const Value t4528[] = {i_10758}; call(G.lowOf_718, undefined, t4528, uint32_t(1)); }); double M7_10873 = (equal(lv_10770, Value(2.0)) ? 8.0 : 3.0); Value b_10874 = ({ const Value t4529 = ctx_10757; ({ const Value t4530[] = {Value(0.0), add(Y_10872, Value(((num(get(d_10764, NM(227), SITE(2569))) - num(Y_10872)) * 0.5))), Value(0.0), Y_10872}; invoke(t4529, NM(301), SITE(2570), t4530, uint32_t(4)); }); });
(void)({ const Value t4531 = b_10874; ({ const Value t4532[] = {Value(0.0), TX(368)}; invoke(t4531, NM(45), SITE(2571), t4532, uint32_t(2)); }); });
(void)({ const Value t4533 = b_10874; ({ const Value t4534[] = {Value(0.6), glue({TX(363), Value((0.5 / M7_10873)), TX(22)})}; invoke(t4533, NM(45), SITE(2572), t4534, uint32_t(2)); }); });
(void)({ const Value t4535 = b_10874; ({ const Value t4536[] = {Value(1.0), glue({TX(363), Value((0.9 / M7_10873)), TX(22)})}; invoke(t4535, NM(45), SITE(2573), t4536, uint32_t(2)); }); });
(void)({ const Value t4537 = b_10874; set(ctx_10757, NM(289), t4537, SITE(2574)); t4537; });
{ double e_10900 = 1.0;
for (; (e_10900 <= M7_10873); (e_10900 = (e_10900 + 1.0))) {
{
(void)({ const double t4539 = ((15.0 * e_10900) / M7_10873); set(ctx_10757, NM(290), Value(t4539), SITE(2575)); t4539; });
(void)({ const Value t4540 = ctx_10757; ({ const Value t4541[] = {q2_10865}; invoke(t4540, NM(291), SITE(2576), t4541, uint32_t(1)); }); });
}
} }
(void)({ const Value t4542 = ctx_10757; invoke(t4542, NM(40), SITE(2577), nullptr, uint32_t(0)); });
return undefined;
}
// disc2 24913
Value f347(double R6_11085, Value S44_11086, Value ctx_10757, double turn8_11080, Value tone3_10775) { Globals& G = *now_; 
(void)({ const Value t5386 = ctx_10757; invoke(t5386, NM(35), SITE(3218), nullptr, uint32_t(0)); });
(void)({ const Value t5387 = ctx_10757; ({ const Value t5388[] = {Value(turn8_11080)}; invoke(t5387, NM(279), SITE(3219), t5388, uint32_t(1)); }); });
Value g_11087 = ({ const Value t5389 = ctx_10757; ({ const Value t5390[] = {Value(0.0), Value(R6_11085), Value(0.0), Value((-R6_11085))}; invoke(t5389, NM(301), SITE(3220), t5390, uint32_t(4)); }); });
(void)({ const Value t5391 = S44_11086; ({ const Value t5392[] = {Value(function(w348, "", 2, {g_11087, S44_11086, tone3_10775}, 2))}; invoke(t5391, NM(21), SITE(3221), t5392, uint32_t(1)); }); });
(void)({ const Value t5393 = ctx_10757; invoke(t5393, NM(119), SITE(3222), nullptr, uint32_t(0)); });
(void)({ const Value t5394 = ctx_10757; ({ const Value t5395[] = {Value(0.0), Value(0.0), Value(R6_11085), Value(0.0), Value(G.TAU6_678)}; invoke(t5394, NM(275), SITE(3223), t5395, uint32_t(5)); }); });
(void)({ const Value t5396 = g_11087; set(ctx_10757, NM(27), t5396, SITE(3224)); t5396; });
(void)({ const Value t5397 = ctx_10757; invoke(t5397, NM(204), SITE(3225), nullptr, uint32_t(0)); });
(void)({ const Value t5398 = ctx_10757; invoke(t5398, NM(291), SITE(3226), nullptr, uint32_t(0)); });
(void)({ const Value t5399 = ctx_10757; invoke(t5399, NM(40), SITE(3227), nullptr, uint32_t(0)); });
return undefined;
}
// inset 35846
Value f366(Value a2_11236, Value e_11237) { 
if (!truthy(e_11237)) {
return a2_11236;
}
Value n3_11238 = lengthOf(a2_11236, SITE(3468));
return ({ const Value t5757 = a2_11236; ({ const Value t5758[] = {Value(function(w367, "", 2, {a2_11236, n3_11238, e_11237}, 2))}; invoke(t5757, NM(16), SITE(3469), t5758, uint32_t(1)); }); });
}
// chop 39050
Value f465(Value here3_11865, Value t_11866) { Globals& G = *now_; 
double h4_11867 = Jmod((Jmod(num(t_11866), 24.0) + 24.0), 24.0); double day17_11868 = (0.16 + (0.84 * std::exp((-Jpow(((h4_11867 - 14.8) / 4.3), 2.0))))); Value v_11869 = ({ const Value t6793 = get(here3_11865, NM(541), SITE(4106)); !t6793.none() ? t6793 : Value(2.0); }); Value k_11870 = ({ const Value t6794[] = {Value(day17_11868), Value(1.0), ({ const Value t6795[] = {v_11869, Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t6795, uint32_t(3)); })}; call(G.mix3_265, undefined, t6794, uint32_t(3)); });
return ({ const Value t6796[] = {({ const Value t6797[] = {Value(({ double t6799 = (num(v_11869) * num(k_11870)); (t6799 + (0.5 * num(({ const Value t6798 = get(here3_11865, NM(542), SITE(4107)); truthy(t6798) ? t6798 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_267, undefined, t6797, uint32_t(3)); })}; call(G.clamp4_264, undefined, t6796, uint32_t(1)); });
}
// ink2 43550
Value f563(Value q2_12772, double up6_12773, Value K2_12748, Value L5_12757, double on14_12759) { if (missing(up6_12773)) up6_12773 = 0.7; 
return ({ const Value t8799 = K2_12748; ({ const Value t8800[] = {({ const Value t8801 = K2_12748; ({ const Value t8802[] = {({ const Value t8803 = L5_12757; ({ const Value t8804[] = {({ const Value t8805 = q2_12772; ({ const Value t8806[] = {Value(function(w564, "", 2, {}, 2))}; invoke(t8805, NM(16), SITE(5381), t8806, uint32_t(1)); }); })}; invoke(t8803, NM(193), SITE(5382), t8804, uint32_t(1)); }); }), ({ const Value t8807 = q2_12772; ({ const Value t8808[] = {Value(function(w565, "", 2, {Value(up6_12773)}, 2))}; invoke(t8807, NM(16), SITE(5383), t8808, uint32_t(1)); }); }), Value(on14_12759)}; invoke(t8801, NM(480), SITE(5384), t8802, uint32_t(3)); }); })}; invoke(t8799, NM(479), SITE(5385), t8800, uint32_t(1)); }); });
}
// h4 45360
Value f577(double q2_12878, Value sd_12861, Value o_12856) { Globals& G = *now_; 
return ({ const Value t8978[] = {sd_12861, Value((763.0 + q2_12878)), get(o_12856, NM(532), SITE(5489)), get(o_12856, NM(126), SITE(5490))}; call(G.hash_268, undefined, t8978, uint32_t(4)); });
}
// road 47576
Value f622(Value seed2_13132_p, Value opt_13133) { Globals& G = *now_; if (missing(seed2_13132_p)) seed2_13132_p = Value(1.0); Box* seed2_13132 = box(seed2_13132_p); if (missing(opt_13133)) opt_13133 = Value(object()); 
Box* land2_13134 = box();
Box* REG_13135 = box();
Box* JOURNEYS_13136 = box();
Box* NAMES14_13137 = box();
Box* day0_13140 = box();
Box* journeys9_13142 = box();
Box* levels_13143 = box();
Box* chapters_13144 = box();
Box* N8_13150 = box();
Box* wished_13156 = box();
Box* owners_13159 = box();
Box* here3_13172 = box();
Box* find2_13173 = box();
Box* EDGE8_13176 = box();
Box* blend4_13177 = box();
Box* of4_13187 = box();
Box* sky3_13188 = box();
Box* windAt_13191 = box();
Box* self2_13199 = box();
Box* build9_13168 = box();
build9_13168->v = Value(function(w623, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_13135), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), opt_13133, Value(reinterpret_cast<uint64_t>(land2_13134), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13137), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(levels_13143), 0), Value(reinterpret_cast<uint64_t>(wished_13156), 0), Value(reinterpret_cast<uint64_t>(owners_13159), 0)}, 0));
Value at19_13193 = Value(function(w692, "at19", 1, {Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(sky3_13188), 0), Value(reinterpret_cast<uint64_t>(windAt_13191), 0), Value(reinterpret_cast<uint64_t>(land2_13134), 0), Value(reinterpret_cast<uint64_t>(self2_13199), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(of4_13187), 0), Value(reinterpret_cast<uint64_t>(day0_13140), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0), Value(reinterpret_cast<uint64_t>(blend4_13177), 0), Value(reinterpret_cast<uint64_t>(REG_13135), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13176), 0)}, 0));
(void)(seed2_13132->v = Value(double(i32(std::floor(num(seed2_13132->v))) | i32(0.0))));
land2_13134->v = ({ const Value t9492 = get(opt_13133, NM(104), SITE(5802)); truthy(t9492) ? t9492 : G.europe_1401; }); REG_13135->v = get(land2_13134->v, NM(649), SITE(5803)); JOURNEYS_13136->v = get(land2_13134->v, NM(650), SITE(5804)); NAMES14_13137->v = get(land2_13134->v, NM(632), SITE(5805));
(void)({ const Value t9493[] = {land2_13134->v}; call(G.known_305, undefined, t9493, uint32_t(1)); });
double lat2_13139 = ({ Value t9496 = ({ const Value t9495 = ({ const Value t9494 = get(opt_13133, NM(651), SITE(5806)); !t9494.none() ? t9494 : get(land2_13134->v, NM(651), SITE(5807)); }); !t9495.none() ? t9495 : Value(47.0); }); (num(t9496) * G.RAD4_1409); }); day0_13140->v = ({ const Value t9497 = get(opt_13133, NM(502), SITE(5808)); !t9497.none() ? t9497 : Value(285.0); }); Value year_13141 = ({ const Value t9498 = get(opt_13133, NM(652), SITE(5809)); !t9498.none() ? t9498 : Value(2026.0); });
journeys9_13142->v = construct(global(NM(653), SITE(5810)), nullptr, uint32_t(0)); levels_13143->v = construct(global(NM(653), SITE(5811)), nullptr, uint32_t(0)); chapters_13144->v = construct(global(NM(653), SITE(5812)), nullptr, uint32_t(0));




N8_13150->v = Value(16.0);


wished_13156->v = Value(function(w709, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(REG_13135), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0)}, 2));


owners_13159->v = construct(global(NM(653), SITE(5813)), nullptr, uint32_t(0));






here3_13172->v = null;
find2_13173->v = Value(function(w736, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0)}, 2));

Value height_13175 = Value(function(w738, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0)}, 2));
EDGE8_13176->v = Value(2500.0);
blend4_13177->v = Value(function(w739, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13176), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0)}, 2));

Value across4_13180 = Value(function(w742, "across4", 1, {Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0), Value(reinterpret_cast<uint64_t>(land2_13134), 0), Value(reinterpret_cast<uint64_t>(REG_13135), 0)}, 2));
Value tops2_13181 = Value(function(w743, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0)}, 2));
Value laneEnds_13182 = Value(function(w744, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0), Value(reinterpret_cast<uint64_t>(land2_13134), 0), Value(reinterpret_cast<uint64_t>(REG_13135), 0)}, 2));
Value regionOf_13183 = Value(function(w747, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_13135), 0), Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0)}, 2));
Value made5_13184 = Value(function(w748, "made5", 1, {Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0)}, 2));
Value lanes2_13185 = Value(function(w749, "lanes2", 1, {across4_13180, Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0), Value(reinterpret_cast<uint64_t>(land2_13134), 0), Value(reinterpret_cast<uint64_t>(REG_13135), 0)}, 2));
Value blind_13186 = Value(function(w750, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0)}, 2));
of4_13187->v = Value(function(w751, "of4", 2, {Value(reinterpret_cast<uint64_t>(blend4_13177), 0), Value(reinterpret_cast<uint64_t>(REG_13135), 0), Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13176), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0)}, 2));
sky3_13188->v = Value(function(w752, "sky3", 2, {Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(of4_13187), 0), Value(reinterpret_cast<uint64_t>(day0_13140), 0), Value(reinterpret_cast<uint64_t>(blend4_13177), 0), Value(reinterpret_cast<uint64_t>(REG_13135), 0), Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13176), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0)}, 2));


windAt_13191->v = Value(function(w761, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of4_13187), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(blend4_13177), 0), Value(reinterpret_cast<uint64_t>(REG_13135), 0), Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13176), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0)}, 2));

Value step5_13194 = Value(function(w764, "step5", 1, {at19_13193, Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(sky3_13188), 0), Value(reinterpret_cast<uint64_t>(windAt_13191), 0), Value(reinterpret_cast<uint64_t>(land2_13134), 0), Value(reinterpret_cast<uint64_t>(self2_13199), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(of4_13187), 0), Value(reinterpret_cast<uint64_t>(day0_13140), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0), Value(reinterpret_cast<uint64_t>(blend4_13177), 0), Value(reinterpret_cast<uint64_t>(REG_13135), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13176), 0)}, 2));

Value list5_13196 = Value(function(w766, "list5", 3, {Value(reinterpret_cast<uint64_t>(land2_13134), 0), Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0)}, 2));
Value ahead3_13197 = Value(function(w769, "ahead3", 2, {list5_13196, Value(reinterpret_cast<uint64_t>(land2_13134), 0), Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0)}, 2));
Value profile2_13198 = Value(function(w771, "profile2", 3, {height_13175, Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0)}, 2));
self2_13199->v = made(SHAPE(89), {seed2_13132->v, land2_13134->v, ({ const Value t9499 = get(opt_13133, NM(654), SITE(5814)); truthy(t9499) ? t9499 : Value(0.0); }), Value(lat2_13139), day0_13140->v, year_13141, at19_13193, step5_13194, height_13175, list5_13196, ahead3_13197, profile2_13198, blend4_13177->v, lanes2_13185, of4_13187->v, find2_13173->v, Value(function(w772, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0)}, 2)), across4_13180, blind_13186, tops2_13181, made5_13184, laneEnds_13182, regionOf_13183, Value(function(w773, "z", 2, {across4_13180, Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0), Value(reinterpret_cast<uint64_t>(land2_13134), 0), Value(reinterpret_cast<uint64_t>(REG_13135), 0)}, 2)), Value(function(w774, "lanesEach", 1, {across4_13180, Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0), Value(reinterpret_cast<uint64_t>(land2_13134), 0), Value(reinterpret_cast<uint64_t>(REG_13135), 0)}, 2)), Value(function(w775, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0)}, 2)), windAt_13191->v, sky3_13188->v, Value(function(w777, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_13173), 0), Value(reinterpret_cast<uint64_t>(here3_13172), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(N8_13150), 0), Value(reinterpret_cast<uint64_t>(chapters_13144), 0), Value(reinterpret_cast<uint64_t>(build9_13168), 0)}, 2)), Value(function(w778, "sky", 1, {year_13141, Value(reinterpret_cast<uint64_t>(day0_13140), 0), Value(lat2_13139)}, 2))});
return self2_13199->v;
}
// trend 47668
Value w626(const Call& c) { (void)c;   Box* top3_13214 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_13206 = c.fn->held_()[1]; Box* peak3_13213 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_13271 = c.fn->held_()[3]; const Value Hb_13207 = c.fn->held_()[4];  Value x2_13276 = c[0]; 
return (less(x2_13276, top3_13214->v, 0) ? f624(x2_13276, Ha_13206, peak3_13213, top3_13214, run9_13271) : f625(x2_13276, Hb_13207, peak3_13213, top3_13214, run9_13271));
}
// trend 47671
Value w628(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_13277 = c.fn->held_()[0]; const Value Ha_13206 = c.fn->held_()[1]; const double a2_13279 = num(c.fn->held_()[2]); const Value Hb_13207 = c.fn->held_()[3]; const Value L5_13205 = c.fn->held_()[4]; const double b_13280 = num(c.fn->held_()[5]);  Value x2_13282 = c[0]; 
return ({ Value t9993 = add(V5_13277, Value(({ double t9990 = (num(Ha_13206) - num(V5_13277)); (t9990 * (1.0 - num(({ const Value t9989[] = {x2_13282, Value(0.0), Value(a2_13279)}; call(G.ease_267, undefined, t9989, uint32_t(3)); })))); }))); add(t9993, Value(({ double t9992 = (num(Hb_13207) - num(V5_13277)); (t9992 * (1.0 - num(({ const Value t9991[] = {Value((num(L5_13205) - num(x2_13282))), Value(0.0), Value(b_13280)}; call(G.ease_267, undefined, t9991, uint32_t(3)); })))); }))); });
}
// function 47988
Value w676(const Call& c) { (void)c;     Value z_13483 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_13483, 0.0)))), element(z_13483, 2.0)});
}
// frost 48576
Value f803(Value c2_13993, Value sc_13965) { 
return ({ const Value t10847 = sc_13965; ({ const Value t10848[] = {c2_13993, Value(0.9)}; invoke(t10847, NM(512), SITE(6744), t10848, uint32_t(2)); }); });
}
// function 48584
Value w808(const Call& c) { (void)c;   const Value ro_13981 = c.fn->held_()[0];  Value p2_14007 = c[0]; 
return add(f802(p2_14007), Value(0.4));
}
// ink2 50936
Value f894(Value p_14743, Value f3_14744, double W9_14745, double A3_14746, Value c2_14717, Value al_14734, double w_14732) { if (missing(W9_14745)) W9_14745 = 1.0; if (missing(A3_14746)) A3_14746 = 1.0; 
if (!truthy(p_14743)) {
return undefined;
}
if (truthy(f3_14744)) {
{
(void)({ const Value t12243 = f3_14744; set(c2_14717, NM(27), t12243, SITE(7869)); t12243; });
(void)({ const Value t12244 = c2_14717; ({ const Value t12245[] = {p_14743}; invoke(t12244, NM(204), SITE(7870), t12245, uint32_t(1)); }); });
}
}
if (truthy(W9_14745)) {
{
(void)({ const double t12246 = (num(al_14734) * A3_14746); set(c2_14717, NM(30), Value(t12246), SITE(7871)); t12246; });
(void)({ const double t12247 = (w_14732 * W9_14745); set(c2_14717, NM(290), Value(t12247), SITE(7872)); t12247; });
(void)({ const Value t12248 = c2_14717; ({ const Value t12249[] = {p_14743}; invoke(t12248, NM(291), SITE(7873), t12249, uint32_t(1)); }); });
(void)({ const Value t12250 = al_14734; set(c2_14717, NM(30), t12250, SITE(7874)); t12250; });
}
}
return undefined;
}
// under4 51218
Value f904(Value c2_14826, Value o_14827, Value x_14828, double y_14829, double m3_14830, double a2_14831, Value dark5_14832, Value time_14833, bool lit8_14834) { Globals& G = *now_; 
if ((!truthy(get(o_14827, NM(837), SITE(7945))) && !truthy(({ const Value t12319 = get(o_14827, NM(838), SITE(7946)); !truthy(t12319) ? t12319 : get(o_14827, NM(98), SITE(7947)); })))) {
return undefined;
}
(void)({ const Value t12320 = c2_14826; invoke(t12320, NM(35), SITE(7948), nullptr, uint32_t(0)); });
(void)({ const Value t12321 = c2_14826; ({ const Value t12322[] = {x_14828, Value(y_14829)}; invoke(t12321, NM(187), SITE(7949), t12322, uint32_t(2)); }); });
(void)({ const Value t12323 = c2_14826; ({ const Value t12324[] = {Value((-a2_14831))}; invoke(t12323, NM(279), SITE(7950), t12324, uint32_t(1)); }); });
(void)({ const Value t12325 = TX(750); set(c2_14826, NM(468), t12325, SITE(7951)); t12325; });

if (truthy(get(o_14827, NM(837), SITE(7952)))) {
{
(void)({ const Value t12326 = TX(493); set(c2_14826, NM(468), t12326, SITE(7953)); t12326; });
Value q2_14843 = ({ const Value t12327[] = {get(o_14827, NM(837), SITE(7954))}; call(G.hexOf_1695, undefined, t12327, uint32_t(1)); }); double A3_14844 = (0.1 + (0.62 * num(dark5_14832))); double L5_14845 = (num(get(o_14827, NM(85), SITE(7955))) * m3_14830);
(void)f905(0.0, (0.1 * m3_14830), (L5_14845 * 0.62), (0.85 * m3_14830), q2_14843, A3_14844, c2_14826);
(void)({ const Value t12329 = ({ const Value t12328[] = {q2_14843, Value((0.25 + (0.7 * num(dark5_14832))))}; call(G.rgba_1694, undefined, t12328, uint32_t(2)); }); set(c2_14826, NM(27), t12329, SITE(7956)); t12329; });
(void)({ const Value t12330 = c2_14826; ({ const Value t12331[] = {Value(((-L5_14845) * 0.27)), Value(((-0.17) * m3_14830)), Value((L5_14845 * 0.54)), Value(Jmax(1.2, (0.05 * m3_14830)))}; invoke(t12330, NM(46), SITE(7957), t12331, uint32_t(4)); }); });
(void)({ const Value t12332 = TX(750); set(c2_14826, NM(468), t12332, SITE(7958)); t12332; });
}
}
if (truthy(({ const Value t12333 = get(o_14827, NM(838), SITE(7959)); !truthy(t12333) ? t12333 : get(o_14827, NM(98), SITE(7960)); }))) {
{
Value C22_14846 = ({ Value t12334 = G.COLS2_1693; element(t12334, get(o_14827, NM(98), SITE(7961))); }); double t_14847 = ({ double t12335 = (num(time_14833) * 2.0); (t12335 * G.TAU14_1667); }); double s2_14848 = (0.5 + (0.5 * std::sin(num(add(Value(t_14847), ({ const Value t12336 = get(o_14827, NM(80), SITE(7962)); truthy(t12336) ? t12336 : Value(0.0); })))))); double A3_14849 = (0.05 + ((lit8_14834 ? 0.13 : (truthy(get(o_14827, NM(757), SITE(7963))) ? 0.2 : 0.32)) * num(dark5_14832)));
(void)({ double t12337 = (((-num(get(o_14827, NM(370), SITE(7964)))) * 1.2) * m3_14830); f905(t12337, ((-0.2) * m3_14830), (9.0 * m3_14830), (2.6 * m3_14830), element(C22_14846, 0.0), (A3_14849 * (0.35 + (0.65 * s2_14848))), c2_14826); });
(void)({ double t12338 = ((num(get(o_14827, NM(370), SITE(7965))) * 1.2) * m3_14830); f905(t12338, ((-0.2) * m3_14830), (9.0 * m3_14830), (2.6 * m3_14830), element(C22_14846, 1.0), (A3_14849 * (1.0 - (0.65 * s2_14848))), c2_14826); });
}
}
(void)({ const Value t12339 = c2_14826; invoke(t12339, NM(40), SITE(7966), nullptr, uint32_t(0)); });
return undefined;
}
// head6 58936
Value f1097(double X_15797, double Y_15798, Value N8_15644, Value ha_15645, double hs_15642) { Globals& G = *now_; 
return listed({({ Value t15293 = element(N8_15644, 0.0); add(t15293, Value((({ double t15292 = (X_15797 * num(({ const Value t15290[] = {ha_15645}; call(G.cos3_1910, undefined, t15290, uint32_t(1)); }))); (t15292 - (Y_15798 * num(({ const Value t15291[] = {ha_15645}; call(G.sin4_1909, undefined, t15291, uint32_t(1)); })))); }) * hs_15642))); }), ({ Value t15297 = element(N8_15644, 1.0); add(t15297, Value((({ double t15296 = (X_15797 * num(({ const Value t15294[] = {ha_15645}; call(G.sin4_1909, undefined, t15294, uint32_t(1)); }))); (t15296 + (Y_15798 * num(({ const Value t15295[] = {ha_15645}; call(G.cos3_1910, undefined, t15295, uint32_t(1)); })))); }) * hs_15642))); })});
}
// locks2 58937
Value f1098(Value l_15799, double len3_15800, double gap3_15801, Box* c2_15577) { Globals& G = *now_; 
double n3_15802 = 0.0;
{ double i_15803 = 0.0;
for (; ({ double t15299 = (i_15803 + 1.0); less(Value(t15299), lengthOf(l_15799, SITE(9737)), 0); }); (i_15803 = (i_15803 + 1.0))) {
{
const Value t15300 = listOf(listed({element(l_15799, i_15803), element(l_15799, (i_15803 + 1.0))})); Value a2_15804 = element(t15300, 0.0); Value b_15805 = element(t15300, 1.0); Value k2_15806 = ({ const Value t15301[] = {Value(1.0), Value(Jround((num(({ const Value t15302[] = {Value(({ Value t15303 = element(b_15805, 0.0); (num(t15303) - num(element(a2_15804, 0.0))); })), Value(({ Value t15304 = element(b_15805, 1.0); (num(t15304) - num(element(a2_15804, 1.0))); }))}; call(G.hypot3_1916, undefined, t15302, uint32_t(2)); })) / gap3_15801)))}; call(G.max4_1912, undefined, t15301, uint32_t(2)); });
{ double e_15807 = 0.0;
for (; less(Value(e_15807), k2_15806, 0); (e_15807 = (e_15807 + 1.0))) {
{
Value x02_15808 = ({ const Value t15306[] = {element(a2_15804, 0.0), element(b_15805, 0.0), Value((e_15807 / num(k2_15806)))}; call(G.mix3_265, undefined, t15306, uint32_t(3)); }); Value y02_15809 = ({ const Value t15307[] = {element(a2_15804, 1.0), element(b_15805, 1.0), Value((e_15807 / num(k2_15806)))}; call(G.mix3_265, undefined, t15307, uint32_t(3)); }); Value x12_15810 = ({ const Value t15308[] = {element(a2_15804, 0.0), element(b_15805, 0.0), Value(((e_15807 + 1.0) / num(k2_15806)))}; call(G.mix3_265, undefined, t15308, uint32_t(3)); }); Value y12_15811 = ({ const Value t15309[] = {element(a2_15804, 1.0), element(b_15805, 1.0), Value(((e_15807 + 1.0) / num(k2_15806)))}; call(G.mix3_265, undefined, t15309, uint32_t(3)); }); double h4_15812 = (len3_15800 * (0.65 + (0.7 * num(({ const Value t15310[] = {Value(({ const double t15311 = n3_15802; n3_15802 = (t15311 + 1.0); t15311; })), Value(95.0)}; call(G.hash_268, undefined, t15310, uint32_t(2)); }))))); double X_15813 = ((num(add(x02_15808, x12_15810)) / 2.0) - (h4_15812 * 0.25)); Value Y_15814 = ({ const Value t15312[] = {Value(0.015), Value(((num(add(y02_15809, y12_15811)) / 2.0) - h4_15812))}; call(G.max4_1912, undefined, t15312, uint32_t(2)); });
(void)({ const Value t15313 = c2_15577->v; ({ const Value t15314[] = {add(x02_15808, Value(((X_15813 - num(x02_15808)) * 0.2))), add(y02_15809, Value(((num(Y_15814) - num(y02_15809)) * 0.6))), Value(X_15813), Y_15814}; invoke(t15313, NM(327), SITE(9738), t15314, uint32_t(4)); }); });
(void)({ const Value t15315 = c2_15577->v; ({ const Value t15316[] = {add(x12_15810, Value(((X_15813 - num(x12_15810)) * 0.6))), add(y12_15811, Value(((num(Y_15814) - num(y12_15811)) * 0.4))), x12_15810, y12_15811}; invoke(t15315, NM(327), SITE(9739), t15316, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// limbs 59076
Value f1109(Box* c2_15577, Value nearLegs_15660, Value leg3_15636, Value lc_15667) { 
(void)({ const Value t15449 = c2_15577->v; invoke(t15449, NM(119), SITE(9825), nullptr, uint32_t(0)); });
(void)({ const Value t15450 = nearLegs_15660; ({ const Value t15451[] = {leg3_15636}; invoke(t15450, NM(21), SITE(9826), t15451, uint32_t(1)); }); });
(void)({ const Value t15452 = lc_15667; set(c2_15577->v, NM(27), t15452, SITE(9827)); t15452; });
(void)({ const Value t15453 = c2_15577->v; invoke(t15453, NM(204), SITE(9828), nullptr, uint32_t(0)); });
return undefined;
}
// restCard 63716
Value f1321(Value K2_17317, Value i_17318, Value level2_17319) { Globals& G = *now_; 
const Value t19961 = K2_17317; needObject(t19961); Value c2_17320 = get(t19961, NM(186), SITE(12691)); Value world_17321 = get(t19961, NM(515), SITE(12692)); Value css12_17322 = get(t19961, NM(479), SITE(12693)); Value mixc18_17323 = get(t19961, NM(480), SITE(12694)); Value L5_17324 = get(t19961, NM(207), SITE(12695)); Value line10_17325 = get(t19961, NM(49), SITE(12696)); Value ink2_17326 = ({ const Value t19962[] = {({ const Value t19963[] = {line10_17325, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17323, undefined, t19963, uint32_t(3)); }), Value(0.9)}; call(css12_17322, undefined, t19962, uint32_t(2)); }); Value look7_17327 = ({ Obj* t19964 = object(3); copyInto(t19964, ({ const Value t19965[] = {world_17321, i_17318}; call(G.lookOf3_2138, undefined, t19965, uint32_t(2)); })); t19964->put(NM(486), get(K2_17317, NM(559), SITE(12697))); t19964->put(NM(1111), ({ const Value t19966[] = {get(L5_17324, NM(104), SITE(12698)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19967 = (0.2 + (0.16 * num(get(L5_17324, NM(548), SITE(12699))))); (t19967 + (0.64 * num(get(L5_17324, NM(502), SITE(12700))))); }))}; call(mixc18_17323, undefined, t19966, uint32_t(3)); })); Value{t19964}; }); Value n3_17328 = get(L5_17324, NM(65), SITE(12701));
(void)({ const Value t19968 = c2_17320; invoke(t19968, NM(35), SITE(12702), nullptr, uint32_t(0)); });
(void)({ const Value t19970 = ({ const Value t19969 = get(look7_17327, NM(688), SITE(12703)); truthy(t19969) ? t19969 : G.house_7516; }); ({ const Value t19971[] = {K2_17317, ({ const Value t19972 = f1251(K2_17317, i_17318, ink2_17326, level2_17319); ({ const Value t19973[] = {get(G.WC_2129, NM(522), SITE(12704))}; call(t19972, undefined, t19973, uint32_t(1)); }); }), look7_17327, ({ const Value t19974[] = {K2_17317}; call(G.paintOf2_2140, undefined, t19974, uint32_t(1)); }), Value(function(w1322, "", 0, {css12_17322, n3_17328}, 2)), i_17318, G.WC_2129}; call(t19970, undefined, t19971, uint32_t(7)); }); });
(void)({ const Value t19975 = c2_17320; invoke(t19975, NM(40), SITE(12705), nullptr, uint32_t(0)); });
return undefined;
}
// when 64520
Value w1407(const Call& c) { (void)c;     Value N8_17608 = c[0]; 
return Value(less(get(N8_17608, NM(505), SITE(13451)), Value(8.0), 1));
}
// function 65790
Value w1608(const Call& c) { (void)c;   const Value n3_18026 = c.fn->held_()[0]; const Value l_18027 = c.fn->held_()[1];  Value a2_18043 = c[0]; 
(void)({ const double t24238 = 0.0; set(a2_18043, NM(698), Value(t24238), SITE(15455)); t24238; });
(void)({ const Value t24239 = ((equal(n3_18026, Value(1.0)) || !equal(a2_18043, element(l_18027, 0.0))) ? TX(1598) : TX(1594)); set(a2_18043, NM(84), t24239, SITE(15456)); t24239; });
return undefined;
}
// function 66523
Value w1685(const Call& c) { (void)c;     Value a2_18206 = c[0]; 
return ({ const Value t25643 = TX(286); set(a2_18206, NM(361), t25643, SITE(16448)); t25643; });
}
// function 66922
static Sleeper g1731(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18339 = c[0]; 
Value o_18340 = ({ const Value t26397 = S44_18339; ({ const Value t26398[] = {TX(1134), TX(13)}; invoke(t26397, NM(1138), SITE(16894), t26398, uint32_t(2)); }); }); Value d_18341 = ({ const Value t26399 = S44_18339; ({ const Value t26400[] = {({ const Value t26401[] = {S44_18339}; call(G.breed_2176, undefined, t26401, uint32_t(1)); }), o_18340, made(SHAPE(274), {Value(false)})}; invoke(t26399, NM(1139), SITE(16895), t26400, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26402 = o_18340; ({ const Value t26403[] = {Value((num(get(S44_18339, NM(7), SITE(16896))) - 2.0)), get(S44_18339, NM(522), SITE(16897))}; invoke(t26402, NM(1136), SITE(16898), t26403, uint32_t(2)); }); })});
(void)({ const bool t26404 = true; set(d_18341, NM(1141), Value(t26404), SITE(16899)); t26404; });
(void)({ const Value t26405 = TX(1212); set(o_18340, NM(361), t26405, SITE(16900)); t26405; });
{ double i_18342 = 0.0;
for (; (i_18342 < 4.0); (i_18342 = (i_18342 + 1.0))) {
{
(void)(co_await Each{({ const Value t26407 = d_18341; ({ const Value t26408[] = {({ Value t26411 = get(S44_18339, NM(7), SITE(16901)); add(t26411, ({ const Value t26409 = S44_18339; ({ const Value t26410[] = {Value((-3.0)), Value(4.0)}; invoke(t26409, NM(126), SITE(16902), t26410, uint32_t(2)); }); })); }), ({ Value t26414 = get(S44_18339, NM(522), SITE(16903)); add(t26414, ({ const Value t26412 = S44_18339; ({ const Value t26413[] = {Value((-0.3)), Value(0.3)}; invoke(t26412, NM(126), SITE(16904), t26413, uint32_t(2)); }); })); }), made(SHAPE(271), {({ const Value t26415 = S44_18339; ({ const Value t26416[] = {Value(2.5), Value(5.0)}; invoke(t26415, NM(126), SITE(16905), t26416, uint32_t(2)); }); })})}; invoke(t26407, NM(1136), SITE(16906), t26408, uint32_t(3)); }); })});
if (truthy(({ const Value t26417 = S44_18339; ({ const Value t26418[] = {Value(0.5)}; invoke(t26417, NM(124), SITE(16907), t26418, uint32_t(1)); }); }))) {
(void)({ const Value t26419[] = {S44_18339, d_18341, Value((-17.0))}; call(G.bark_2177, undefined, t26419, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t26420[] = {S44_18339, d_18341, Value(1.0)}; call(G.sniff_7536, undefined, t26420, uint32_t(3)); })});
(void)({ const bool t26421 = true; set(d_18341, NM(1141), Value(t26421), SITE(16908)); t26421; });
}
} }
(void)({ const Value t26422 = S44_18339; ({ const Value t26423[] = {TX(1675), Value((-20.0)), o_18340}; invoke(t26422, NM(1122), SITE(16909), t26423, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26424 = o_18340; ({ const Value t26425[] = {TX(1238), Value(1.4)}; invoke(t26424, NM(1140), SITE(16910), t26425, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26426 = d_18341; ({ const Value t26427[] = {add(get(o_18340, NM(7), SITE(16911)), Value(0.7)), Value((num(get(S44_18339, NM(522), SITE(16912))) - 0.1)), made(SHAPE(271), {Value(5.0)})}; invoke(t26426, NM(1136), SITE(16913), t26427, uint32_t(3)); }); })});
(void)({ const bool t26428 = false; set(d_18341, NM(1141), Value(t26428), SITE(16914)); t26428; });
(void)(co_await Each{({ const Value t26429 = o_18340; ({ const Value t26430[] = {TX(1572), Value(1.4)}; invoke(t26429, NM(1140), SITE(16915), t26430, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26431 = o_18340; ({ const Value t26432[] = {Value((-1.0))}; invoke(t26431, NM(143), SITE(16916), t26432, uint32_t(1)); }); })});
co_return undefined;
}
Value w1731(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1731(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67068
static Sleeper g1748(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18383 = c[0]; 
Value a2_18384 = ({ const Value t26702 = S44_18383; ({ const Value t26703[] = {({ const Value t26704 = S44_18383; ({ const Value t26705[] = {TX(53), TX(1121), TX(1122)}; invoke(t26704, NM(1137), SITE(17102), t26705, uint32_t(3)); }); }), ({ const Value t26706 = S44_18383; ({ const Value t26707[] = {TX(13), TX(9)}; invoke(t26706, NM(1137), SITE(17103), t26707, uint32_t(2)); }); })}; invoke(t26702, NM(1138), SITE(17104), t26703, uint32_t(2)); }); });
(void)({ const double t26708 = 2.0; set(a2_18384, NM(297), Value(t26708), SITE(17105)); t26708; });
(void)({ const Value t26709 = TX(1682); set(a2_18384, NM(597), t26709, SITE(17106)); t26709; });
(void)({ const Value t26710 = TX(1683); set(a2_18384, NM(588), t26710, SITE(17107)); t26710; });
(void)(co_await Each{({ const Value t26711 = a2_18384; ({ const Value t26712[] = {get(S44_18383, NM(7), SITE(17108)), get(S44_18383, NM(522), SITE(17109)), made(SHAPE(271), {Value(0.7)})}; invoke(t26711, NM(1136), SITE(17110), t26712, uint32_t(3)); }); })});
{ double i_18386 = 0.0;
for (; (i_18386 < 4.0); (i_18386 = (i_18386 + 1.0))) {
{
(void)(co_await Each{({ const Value t26714 = a2_18384; ({ const Value t26715[] = {TX(1417), ({ const Value t26716 = S44_18383; ({ const Value t26717[] = {Value(5.0), Value(10.0)}; invoke(t26716, NM(126), SITE(17111), t26717, uint32_t(2)); }); }), made(SHAPE(273), {Value((truthy(({ const Value t26718 = S44_18383; ({ const Value t26719[] = {Value(0.5)}; invoke(t26718, NM(124), SITE(17112), t26719, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t26714, NM(1140), SITE(17113), t26715, uint32_t(3)); }); })});
if (truthy(({ const Value t26720 = S44_18383; ({ const Value t26721[] = {Value(0.5)}; invoke(t26720, NM(124), SITE(17114), t26721, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26722 = a2_18384; ({ const Value t26723[] = {TX(1379), Value(4.0), made(SHAPE(182), {TX(1666)})}; invoke(t26722, NM(1140), SITE(17115), t26723, uint32_t(3)); }); })});
}
}
} }
Value b_18385 = ({ const Value t26724 = S44_18383; ({ const Value t26725[] = {TX(1402), TX(13)}; invoke(t26724, NM(1138), SITE(17116), t26725, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26726 = b_18385; ({ const Value t26727[] = {Value((num(get(S44_18383, NM(7), SITE(17117))) - 1.0)), get(S44_18383, NM(522), SITE(17118)), made(SHAPE(282), {Value(true)})}; invoke(t26726, NM(1136), SITE(17119), t26727, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26728 = S44_18383; ({ const Value t26729[] = {({ const Value t26730 = a2_18384; ({ const Value t26731[] = {TX(928), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26730, NM(1140), SITE(17120), t26731, uint32_t(3)); }); }), ({ const Value t26732 = b_18385; ({ const Value t26733[] = {TX(928), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26732, NM(1140), SITE(17121), t26733, uint32_t(3)); }); })}; invoke(t26728, NM(292), SITE(17122), t26729, uint32_t(2)); }); })});
(void)({ const Value t26734 = S44_18383; ({ const Value t26735[] = {({ const Value t26736 = b_18385; ({ const Value t26737[] = {Value((-1.0))}; invoke(t26736, NM(143), SITE(17123), t26737, uint32_t(1)); }); })}; invoke(t26734, NM(453), SITE(17124), t26735, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26738 = a2_18384; ({ const Value t26739[] = {Value(0.0), made(SHAPE(271), {Value(0.7)})}; invoke(t26738, NM(143), SITE(17125), t26739, uint32_t(2)); }); })});
co_return undefined;
}
Value w1748(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1748(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69193
static Sleeper g1856(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r4_18765 = c.fn->held_()[0]; Box* t_18766 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S44_18764 = c.fn->held_()[2];  
while (!truthy(get(r4_18765, NM(710), SITE(18620)))) {
{
(void)(t_18766->v = ({ Value t29050 = t_18766->v; add(t29050, (co_await Rest{undefined})); }));
(void)({ const Value t29052 = ({ Value t29051 = get(S44_18764, NM(7), SITE(18621)); add(t29051, Value((0.05 * std::sin((num(t_18766->v) * 7.0))))); }); set(r4_18765, NM(7), t29052, SITE(18622)); t29052; });
}
}
co_return undefined;
}
Value w1856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69221
Value w1862(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18774 = c[0]; 
return ({ const Value t29092 = a2_18774; ({ const Value t29093[] = {Value(0.0), G.slow3_2185}; invoke(t29092, NM(143), SITE(18643), t29093, uint32_t(2)); }); });
}
// function 69469
Value w1905(const Call& c) { (void)c;     Value a2_18873 = c[0]; 
return ({ const Value t29697 = a2_18873; ({ const Value t29698[] = {TX(1132), Value(4.0)}; invoke(t29697, NM(1140), SITE(19055), t29698, uint32_t(2)); }); });
}
// col 71413
Value f1941(Value o_19094, Value css12_19082, Value mixc18_19083, Value L5_19084, double air_19090) { 
return ({ const Value t30248[] = {({ const Value t30249[] = {({ const Value t30250[] = {({ const Value t30251 = L5_19084; ({ const Value t30252[] = {o_19094}; invoke(t30251, NM(193), SITE(19551), t30252, uint32_t(1)); }); }), get(L5_19084, NM(506), SITE(19552)), Value((air_19090 * 0.8))}; call(mixc18_19083, undefined, t30250, uint32_t(3)); }), get(L5_19084, NM(104), SITE(19553)), Value((0.35 * num(get(L5_19084, NM(65), SITE(19554)))))}; call(mixc18_19083, undefined, t30249, uint32_t(3)); })}; call(css12_19082, undefined, t30248, uint32_t(1)); });
}
Value w1941(const Call& c) { (void)c; const Value css12_19082 = c.fn->held_()[0]; const Value mixc18_19083 = c.fn->held_()[1]; const Value L5_19084 = c.fn->held_()[2]; const double air_19090 = num(c.fn->held_()[3]); return Value(f1941(c[0], css12_19082, mixc18_19083, L5_19084, air_19090)); }
// function 72996
Value w1975(const Call& c) { Globals& G = *now_; (void)c;     Value p_19365 = c[0]; 
return ({ const Value t30968[] = {p_19365, Value(72.0)}; call(G.cells_2281, undefined, t30968, uint32_t(2)); });
}
// function 75792
Value w2035(const Call& c) { (void)c;     Value q2_20403 = c[0]; 
return listed({get(q2_20403, NM(199), SITE(21186)), get(q2_20403, NM(114), SITE(21187))});
}
// function 78781
Value w2066(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20582 = c[0]; 
(void)({ const Value t33145 = p2_20582; ({ const Value t33146[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1866), G.INK5_2492, Value(0.01)}; invoke(t33145, NM(61), SITE(21394), t33146, uint32_t(7)); }); });
return undefined;
}
// function 79303
Value w2097(const Call& c) { (void)c;   const Value c2_20678 = c.fn->held_()[0]; Box* e_20753 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_20689 = c.fn->held_()[2]; const Value q2_20676 = c.fn->held_()[3]; const double mid6_20702 = num(c.fn->held_()[4]); const Value dip2_20701 = c.fn->held_()[5]; const Value sd_20699 = c.fn->held_()[6];  Value p_20756 = c[0]; Value i_20757 = c[1]; 
return ({ const Value t33689 = c2_20678; const Value t33690 = element(t33689, (truthy(i_20757) ? TX(257) : TX(258))); ({ const Value t33691[] = {element(p_20756, 0.0), Value(({ Value t33693 = element(p_20756, 1.0); (num(t33693) - (({ Value t33692 = e_20753->v; f2095(t33692, element(p_20756, 3.0), q2_20676, mid6_20702, dip2_20701, sd_20699); }) * num(m3_20689))); }))}; call(t33690, t33689, t33691, uint32_t(2)); }); });
}
// function 80152
Value w2152(const Call& c) { (void)c;   const Value z_21192 = c.fn->held_()[0]; const Value e_21191 = c.fn->held_()[1];  Value X_21193 = c[0]; 
return Value((num(add(({ const Value t34264[] = {X_21193}; call(z_21192, undefined, t34264, uint32_t(1)); }), e_21191)) - 0.3));
}
// function 84980
Value w2446(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23639 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W9_23789 = num(c.fn->held_()[2]); const double m3_23638 = num(c.fn->held_()[3]); Box* y_23640 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T7_23790 = num(c.fn->held_()[5]);  const Value t40630 = listOf(c[0]); Value a2_23792 = element(t40630, 0.0); Value b_23793 = element(t40630, 1.0); Value j_23794 = c[1]; 
return ({ const Value t40631 = c2_22158->v; const Value t40632 = element(t40631, (truthy(j_23794) ? TX(257) : TX(258))); ({ const Value t40633[] = {({ Value t40634 = X_23639->v; add(t40634, Value((((num(a2_23792) * W9_23789) * 0.5) * m3_23638))); }), Value(({ Value t40635 = y_23640->v; (num(t40635) - ((num(b_23793) * T7_23790) * m3_23638)); }))}; call(t40632, t40631, t40633, uint32_t(2)); }); });
}
// shade10 85110
Value f2459(Value x2_23861, Value y2_23862, Value W9_23863, Box* L5_22216, Box* SOFT11_22219, Box* c2_22158, double m3_23847) { Globals& G = *now_; 
if (less(get(L5_22216->v, NM(501), SITE(25999)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t41018 = c2_22158->v; ({ const Value t41017 = ({ const Value t41014[] = {G.BLACK8_2656, ({ const Value t41015[] = {Value(({ double t41016 = (0.3 * num(get(L5_22216->v, NM(501), SITE(26000)))); (t41016 * num(get(SOFT11_22219->v, NM(36), SITE(26001)))); })), Value(5.0)}; call(G.each_1586, undefined, t41015, uint32_t(2)); })}; call(G.css2_2576, undefined, t41014, uint32_t(2)); }); set(t41018, NM(27), t41017, SITE(26002)); t41017; }); });
{ double e_23864 = 0.0;
for (; (e_23864 < 5.0); (e_23864 = (e_23864 + 1.0))) {
{
double k2_23865 = (0.55 + (0.2 * e_23864));
(void)({ const Value t41020 = c2_22158->v; invoke(t41020, NM(119), SITE(26003), nullptr, uint32_t(0)); });
(void)({ const Value t41021 = c2_22158->v; ({ const Value t41022[] = {x2_23861, y2_23862, Value(((num(W9_23863) * m3_23847) * k2_23865)), Value((Jmax(1.0, ((num(W9_23863) * m3_23847) * 0.09)) * k2_23865)), Value(0.0), Value(0.0), Value(G.TAU35_2639)}; invoke(t41021, NM(324), SITE(26004), t41022, uint32_t(7)); }); });
(void)({ const Value t41023 = c2_22158->v; invoke(t41023, NM(204), SITE(26005), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2459(const Call& c) { (void)c; Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT11_22219 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23847 = num(c.fn->held_()[3]); return Value(f2459(c[0], c[1], c[2], L5_22216, SOFT11_22219, c2_22158, m3_23847)); }
// h5 85253
Value f2464(Value n3_23932, Value world_22160, Value i_23923) { Globals& G = *now_; 
return ({ const Value t41040[] = {get(world_22160, NM(516), SITE(26020)), add(Value(975.0), n3_23932), i_23923}; call(G.hash_268, undefined, t41040, uint32_t(3)); });
}
Value w2464(const Call& c) { (void)c; const Value world_22160 = c.fn->held_()[0]; const Value i_23923 = c.fn->held_()[1]; return Value(f2464(c[0], world_22160, i_23923)); }
// face7 85347
Value f2477(Value q2_24022, Box* f3_22179, Box* dz_22171, Box* X0_22294, Box* X1_22295, Box* along4_22390, Box* smear_22260, Box* L5_22216, Value world_22160, Box* RG_22172, Box* frost_22249, Box* PX_22194, Box* PY_22195, Box* c2_22158, Box* LEAFS2_22244, Box* ground8_22252, Value box11_22159, Value h4_22164, Box* line10_22255, Box* white2_22210, Box* snowy7_22248, Box* carX_22189, Box* s2_22181, Box* yh_22191, Box* H0_22188, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* inTunnel_22276, Box* right2_22193, Box* land2_22176, Box* v_22168, Box* vel_22167, Box* k_22178, Box* bot_22192, Box* pale2_22254, Box* here3_22186, Box* here__22214, Box* time_22173, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* tone3_22259, Box* across4_22342, Box* airy2_22257, Box* dry6_22250, Box* rock3_22253, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266) { Globals& G = *now_; 
Value z_24023 = add(f2634(Value((num(({ Value t41260 = get(q2_24022, NM(60), SITE(26145)); add(t41260, get(q2_24022, NM(129), SITE(26146))); })) / 2.0)), world_22160), Value(2.3)); double m3_24024 = (num(f3_22179->v) / num(add(z_24023, dz_22171->v))); double a2_24025 = ({ Value t41261 = get(q2_24022, NM(60), SITE(26147)); Jmax(num(t41261), (num(X0_22294->v) - 6.0)); }); double b_24026 = ({ Value t41262 = get(q2_24022, NM(129), SITE(26148)); Jmin(num(t41262), num(add(X1_22295->v, Value(6.0)))); }); Value XS_24027 = f2476(Value(a2_24025), Value(b_24026), Value(1.3)); double nn_24028 = (num(lengthOf(XS_24027, SITE(26149))) - 1.0); double blur3_24029 = (num(smear_22260->v) * m3_24024); double crisp_24030 = (1.0 - num(({ const Value t41263[] = {Value((blur3_24029 / 26.0))}; call(G.clamp4_264, undefined, t41263, uint32_t(1)); }))); Value r4_24031 = ({ const Value t41264 = L5_22216->v; ({ const Value t41265[] = {({ const Value t41267 = ({ const Value t41266[] = {get(get(world_22160, NM(104), SITE(26150)), NM(80), SITE(26151)), get(q2_24022, NM(83), SITE(26152))}; call(G.soilOf2_2540, undefined, t41266, uint32_t(2)); }); truthy(t41267) ? t41267 : get(element(RG_22172->v, get(q2_24022, NM(83), SITE(26153))), NM(566), SITE(26154)); })}; invoke(t41264, NM(193), SITE(26155), t41265, uint32_t(1)); }); }); Value col_24032 = f2607(r4_24031, Value(0.3), snowy7_22248, white2_22210); Value top3_24034 = Value(function(w2479, "top3", 1, {q2_24022, world_22160}, 2)); Value pts3_24035 = Value(array());
for (Walk t41268(XS_24027); t41268.next();) { Value X_24040 = t41268.now();
{
(void)({ const Value t41269 = pts3_24035; ({ const Value t41270[] = {listed({f2590(X_24040, z_24023, carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(({ const Value t41271 = world_22160; ({ const Value t41272[] = {X_24040}; invoke(t41271, NM(42), SITE(26156), t41272, uint32_t(1)); }); }), z_24023, yh_22191, H0_22188, f3_22179, dz_22171)), Value((f2479(X_24040, q2_24022, world_22160) * m3_24024)), X_24040})}; invoke(t41269, NM(2), SITE(26157), t41270, uint32_t(1)); }); });
}
}
(void)({ const Value t41273 = c2_22158->v; invoke(t41273, NM(119), SITE(26158), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_22172->v, get(q2_24022, NM(83), SITE(26159))), NM(1395), SITE(26160)))) {
{ double i_24041 = std::floor((a2_24025 / 3.1));
for (; (i_24041 < (b_24026 / 3.1)); (i_24041 = (i_24041 + 1.0))) {
{
Value R6_24042 = ({ const Value t41275[] = {get(world_22160, NM(516), SITE(26161)), Value(999.0), Value(i_24041)}; call(G.hash_268, undefined, t41275, uint32_t(3)); });
if (less(R6_24042, Value(0.5), 1)) {
continue;
}
double X_24043 = (({ double t41276 = i_24041; (t41276 + (2.0 * num(R6_24042))); }) * 3.1); Value x_24044 = f2590(Value(X_24043), z_24023, carX_22189, s2_22181, f3_22179, dz_22171); double y_24045 = ({ double t41281 = ({ double t41279 = f2591(({ const Value t41277 = world_22160; ({ const Value t41278[] = {Value(X_24043)}; invoke(t41277, NM(42), SITE(26162), t41278, uint32_t(1)); }); }), z_24023, yh_22191, H0_22188, f3_22179, dz_22171); (t41279 - (f2479(Value(X_24043), q2_24022, world_22160) * m3_24024)); }); (t41281 + (({ double t41280 = (0.1 + (0.22 * num(R6_24042))); (t41280 * (0.7 + (2.0 * num(R6_24042)))); }) * m3_24024)); });
(void)({ const Value t41282[] = {c2_22158->v, ({ Value t41284 = ({ Value t41283 = G.SHAPES2_2683; element(t41283, (truthy(get(element(RG_22172->v, get(q2_24022, NM(83), SITE(26164))), NM(719), SITE(26165))) ? (truthy(get(G.SHAPES2_2683, NM(1581), SITE(26163))) ? TX(26) : TX(2016)) : TX(24))); }); element(t41284, double(i32(i_24041) & i32(3.0))); }), x_24044, Value(y_24045), Value(((0.7 + (2.0 * num(R6_24042))) * m3_24024)), Value((1.0 + (blur3_24029 / 40.0)))}; call(G.poly_2694, undefined, t41282, uint32_t(6)); });
}
} }
}
(void)({ Value t41290 = c2_22158->v; ({ const Value t41289 = ({ const Value t41285[] = {f2607(({ const Value t41286 = L5_22216->v; ({ const Value t41287[] = {element(LEAFS2_22244->v, (truthy(({ const Value t41288 = get(element(RG_22172->v, get(q2_24022, NM(83), SITE(26166))), NM(719), SITE(26167)); !truthy(t41288) ? t41288 : get(LEAFS2_22244->v, NM(1581), SITE(26168)); })) ? TX(26) : TX(24)))}; invoke(t41286, NM(193), SITE(26169), t41287, uint32_t(1)); }); }), Value(0.92), snowy7_22248, white2_22210)}; call(G.css2_2576, undefined, t41285, uint32_t(1)); }); set(t41290, NM(27), t41289, SITE(26170)); t41289; }); });
(void)({ const Value t41291 = c2_22158->v; invoke(t41291, NM(204), SITE(26171), nullptr, uint32_t(0)); });
(void)({ const Value t41292 = c2_22158->v; invoke(t41292, NM(119), SITE(26172), nullptr, uint32_t(0)); });
(void)({ const Value t41293 = pts3_24035; ({ const Value t41294[] = {Value(function(w2480, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; invoke(t41293, NM(21), SITE(26173), t41294, uint32_t(1)); }); });
{ double i_24048 = nn_24028;
for (; (i_24048 >= 0.0); (i_24048 = (i_24048 - 1.0))) {
(void)({ const Value t41296 = c2_22158->v; ({ const Value t41297[] = {element(element(pts3_24035, i_24048), 0.0), add(element(element(pts3_24035, i_24048), 1.0), Value(2.0))}; invoke(t41296, NM(276), SITE(26174), t41297, uint32_t(2)); }); });
} }
(void)({ const Value t41298 = c2_22158->v; invoke(t41298, NM(277), SITE(26175), nullptr, uint32_t(0)); });
(void)({ Value t41301 = c2_22158->v; ({ const Value t41300 = ({ const Value t41299[] = {col_24032}; call(G.css2_2576, undefined, t41299, uint32_t(1)); }); set(t41301, NM(27), t41300, SITE(26176)); t41300; }); });
(void)({ const Value t41302[] = {Value(function(w2481, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; call(G.row_1074, undefined, t41302, uint32_t(1)); });
Value sno_24036 = ({ const Value t41303[] = {get(L5_22216->v, NM(104), SITE(26177)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41304 = (0.2 + (0.16 * num(get(L5_22216->v, NM(548), SITE(26178))))); (t41304 + (0.64 * num(get(L5_22216->v, NM(502), SITE(26179))))); }))}; call(G.mixc3_2577, undefined, t41303, uint32_t(3)); });
(void)({ const Value t41305 = c2_22158->v; invoke(t41305, NM(35), SITE(26180), nullptr, uint32_t(0)); });
(void)({ const Value t41306 = c2_22158->v; invoke(t41306, NM(121), SITE(26181), nullptr, uint32_t(0)); });
(void)({ Value t41307 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); f2082(t41307, q2_24022, made(SHAPE(484), {pts3_24035, z_24023, Value(m3_24024), Value(a2_24025), Value(b_24026), top3_24034, col_24032, ground8_22252->v, sno_24036, Value(crisp_24030), Value(blur3_24029)})); });
if (truthy(({ const Value t41308 = get(q2_24022, NM(1400), SITE(26182)); !truthy(t41308) ? t41308 : Value((crisp_24030 > 0.15)); }))) {
{
Value na_24049 = ({ const Value t41309[] = {get(q2_24022, NM(60), SITE(26183)), get(q2_24022, NM(129), SITE(26184)), Value(0.28)}; call(G.mix3_265, undefined, t41309, uint32_t(3)); }); Value nb_24050 = ({ const Value t41310[] = {get(q2_24022, NM(60), SITE(26185)), get(q2_24022, NM(129), SITE(26186)), Value((0.28 + (0.3 * num(({ const Value t41311[] = {get(q2_24022, NM(532), SITE(26187)), Value(5.0)}; call(G.hash_268, undefined, t41311, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t41310, uint32_t(3)); });
(void)({ const Value t41312 = c2_22158->v; invoke(t41312, NM(119), SITE(26188), nullptr, uint32_t(0)); });
(void)({ const Value t41313 = c2_22158->v; ({ const Value t41314[] = {f2590(na_24049, z_24023, carX_22189, s2_22181, f3_22179, dz_22171), Value(0.0)}; invoke(t41313, NM(326), SITE(26189), t41314, uint32_t(2)); }); });
{ double X_24053 = Jmax(num(na_24049), a2_24025);
for (; (X_24053 < Jmin(num(nb_24050), b_24026)); (void)(X_24053 = (X_24053 + 0.8))) {
for (Walk t41316(listed({Value((-1.0)), Value(1.0)})); t41316.next();) { Value d_24054 = t41316.now();
{
double y02_24055 = f2591(({ const Value t41317 = world_22160; ({ const Value t41318[] = {Value(X_24053)}; invoke(t41317, NM(42), SITE(26190), t41318, uint32_t(1)); }); }), z_24023, yh_22191, H0_22188, f3_22179, dz_22171);
(void)({ const Value t41319 = c2_22158->v; ({ const Value t41320[] = {f2590(Value(X_24053), z_24023, carX_22189, s2_22181, f3_22179, dz_22171), Value(y02_24055)}; invoke(t41319, NM(326), SITE(26191), t41320, uint32_t(2)); }); });
(void)({ const Value t41321 = c2_22158->v; ({ const Value t41322[] = {f2590(Value(({ double t41323 = X_24053; (t41323 + (num(d_24054) * 6.0)); })), z_24023, carX_22189, s2_22181, f3_22179, dz_22171), Value((y02_24055 - (9.0 * m3_24024)))}; invoke(t41321, NM(276), SITE(26192), t41322, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t41324 = c2_22158->v; invoke(t41324, NM(35), SITE(26193), nullptr, uint32_t(0)); });
Value xa_24051 = f2590(na_24049, z_24023, carX_22189, s2_22181, f3_22179, dz_22171); Value xb_24052 = f2590(nb_24050, z_24023, carX_22189, s2_22181, f3_22179, dz_22171);
(void)({ const Value t41325 = c2_22158->v; invoke(t41325, NM(119), SITE(26194), nullptr, uint32_t(0)); });
(void)({ const Value t41326 = c2_22158->v; ({ const Value t41327[] = {xa_24051, get(box11_22159, NM(8), SITE(26195)), Value((num(xb_24052) - num(xa_24051))), h4_22164}; invoke(t41326, NM(120), SITE(26196), t41327, uint32_t(4)); }); });
(void)({ const Value t41328 = c2_22158->v; invoke(t41328, NM(121), SITE(26197), nullptr, uint32_t(0)); });
(void)({ const Value t41329 = c2_22158->v; invoke(t41329, NM(119), SITE(26198), nullptr, uint32_t(0)); });
{ double X_24056 = std::floor((Jmax(num(na_24049), a2_24025) - 7.0));
for (; (X_24056 < (Jmin(num(nb_24050), b_24026) + 7.0)); (void)(X_24056 = (X_24056 + 0.9))) {
for (Walk t41331(listed({Value((-1.0)), Value(1.0)})); t41331.next();) { Value d_24057 = t41331.now();
{
double y02_24058 = (f2591(({ const Value t41332 = world_22160; ({ const Value t41333[] = {Value(X_24056)}; invoke(t41332, NM(42), SITE(26199), t41333, uint32_t(1)); }); }), z_24023, yh_22191, H0_22188, f3_22179, dz_22171) - (0.3 * m3_24024));
(void)({ const Value t41334 = c2_22158->v; ({ const Value t41335[] = {f2590(Value(X_24056), z_24023, carX_22189, s2_22181, f3_22179, dz_22171), Value(y02_24058)}; invoke(t41334, NM(326), SITE(26200), t41335, uint32_t(2)); }); });
(void)({ const Value t41336 = c2_22158->v; ({ const Value t41337[] = {f2590(Value(({ double t41338 = X_24056; (t41338 + (num(d_24057) * 7.0)); })), z_24023, carX_22189, s2_22181, f3_22179, dz_22171), Value((y02_24058 - (11.0 * m3_24024)))}; invoke(t41336, NM(276), SITE(26201), t41337, uint32_t(2)); }); });
}
}
} }
(void)({ Value t41342 = c2_22158->v; ({ const Value t41341 = ({ const Value t41339[] = {({ const Value t41340[] = {line10_22255->v, G.WHITE10_2653, Value(0.3)}; call(G.mixc3_2577, undefined, t41340, uint32_t(3)); }), Value((0.26 * crisp_24030))}; call(G.css2_2576, undefined, t41339, uint32_t(2)); }); set(t41342, NM(289), t41341, SITE(26202)); t41341; }); });
(void)({ const double t41343 = 0.7; set(c2_22158->v, NM(290), Value(t41343), SITE(26203)); t41343; });
(void)({ const Value t41344 = c2_22158->v; invoke(t41344, NM(291), SITE(26204), nullptr, uint32_t(0)); });
(void)({ const Value t41345 = c2_22158->v; invoke(t41345, NM(40), SITE(26205), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41346 = c2_22158->v; invoke(t41346, NM(40), SITE(26206), nullptr, uint32_t(0)); });
if (less(white2_22210->v, Value(0.4), 1)) {
{
(void)({ const Value t41347 = c2_22158->v; invoke(t41347, NM(119), SITE(26207), nullptr, uint32_t(0)); });
(void)({ const Value t41348 = pts3_24035; ({ const Value t41349[] = {Value(function(w2482, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; invoke(t41348, NM(21), SITE(26208), t41349, uint32_t(1)); }); });
(void)({ const Value t41350 = TX(225); set(c2_22158->v, NM(303), t41350, SITE(26209)); t41350; });
(void)({ Value t41355 = c2_22158->v; ({ const Value t41354 = ({ const Value t41351[] = {({ const Value t41352[] = {get(L5_22216->v, NM(104), SITE(26210)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41353 = (0.2 + (0.16 * num(get(L5_22216->v, NM(548), SITE(26211))))); (t41353 + (0.64 * num(get(L5_22216->v, NM(502), SITE(26212))))); }))}; call(G.mixc3_2577, undefined, t41352, uint32_t(3)); })}; call(G.css2_2576, undefined, t41351, uint32_t(1)); }); set(t41355, NM(289), t41354, SITE(26213)); t41354; }); });
(void)({ Value t41357 = c2_22158->v; ({ const double t41356 = ((0.95 * m3_24024) * num(white2_22210->v)); set(t41357, NM(290), Value(t41356), SITE(26214)); t41356; }); });
(void)({ const Value t41358 = c2_22158->v; invoke(t41358, NM(291), SITE(26215), nullptr, uint32_t(0)); });
(void)({ const Value t41359 = TX(1791); set(c2_22158->v, NM(303), t41359, SITE(26216)); t41359; });
}
}
if ((crisp_24030 > 0.02)) {
{
Value dry7_24061 = ({ const Value t41360 = get(element(RG_22172->v, get(q2_24022, NM(83), SITE(26217))), NM(719), SITE(26218)); truthy(t41360) ? t41360 : get(element(RG_22172->v, get(q2_24022, NM(83), SITE(26219))), NM(1395), SITE(26220)); });
for (Walk t41361(listed({listed({Value(0.0), ({ const Value t41363[] = {ground8_22252->v, G.BLACK8_2656, Value(0.16)}; call(G.mixc3_2577, undefined, t41363, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t41364[] = {ground8_22252->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L5_22216->v, NM(502), SITE(26221)))))}; call(G.mixc3_2577, undefined, t41364, uint32_t(3)); }), Value(1.0)})})); t41361.next();) { const Value t41362 = listOf(t41361.now()); Value k2_24062 = element(t41362, 0.0); Value tint4_24063 = element(t41362, 1.0); Value al_24064 = element(t41362, 2.0);
{
(void)({ const Value t41365 = c2_22158->v; invoke(t41365, NM(119), SITE(26222), nullptr, uint32_t(0)); });
{ double i_24065 = std::floor((a2_24025 / 0.7));
for (; (i_24065 < (b_24026 / 0.7)); (i_24065 = (i_24065 + 1.0))) {
{
Value R6_24066 = ({ const Value t41367[] = {get(world_22160, NM(516), SITE(26223)), Value(1003.0), Value(i_24065)}; call(G.hash_268, undefined, t41367, uint32_t(3)); });
if ((less(R6_24066, Value((truthy(dry7_24061) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_24065) & i32(1.0))), k2_24062))) {
continue;
}
double X_24067 = (num(({ double t41369 = i_24065; add(Value(t41369), ({ const Value t41368[] = {get(world_22160, NM(516), SITE(26224)), Value(1004.0), Value(i_24065)}; call(G.hash_268, undefined, t41368, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_24067), add(get(q2_24022, NM(60), SITE(26225)), Value(1.0)), 0) || (X_24067 > (num(get(q2_24022, NM(129), SITE(26226))) - 1.0)))) {
continue;
}
Value x_24068 = f2590(Value(X_24067), z_24023, carX_22189, s2_22181, f3_22179, dz_22171); double y_24069 = (({ double t41372 = f2591(({ const Value t41370 = world_22160; ({ const Value t41371[] = {Value(X_24067)}; invoke(t41370, NM(42), SITE(26227), t41371, uint32_t(1)); }); }), z_24023, yh_22191, H0_22188, f3_22179, dz_22171); (t41372 - (f2479(Value(X_24067), q2_24022, world_22160) * m3_24024)); }) + 1.6); double H_3_24070 = ((0.16 + ({ double t41373 = (0.5 * num(R6_24066)); (t41373 * (truthy(dry7_24061) ? 0.8 : 1.0)); })) * m3_24024); double W9_24071 = (((0.16 + (0.3 * num(({ const Value t41374[] = {get(world_22160, NM(516), SITE(26228)), Value(1005.0), Value(i_24065)}; call(G.hash_268, undefined, t41374, uint32_t(3)); })))) * m3_24024) + (blur3_24029 * 0.3));
(void)({ const Value t41375 = c2_22158->v; ({ const Value t41376[] = {Value((num(x_24068) - W9_24071)), Value(y_24069)}; invoke(t41375, NM(326), SITE(26229), t41376, uint32_t(2)); }); });
(void)({ const Value t41377 = c2_22158->v; ({ const Value t41378[] = {Value((num(x_24068) - (W9_24071 * 0.55))), Value((y_24069 - (H_3_24070 * 0.55)))}; invoke(t41377, NM(276), SITE(26230), t41378, uint32_t(2)); }); });
(void)({ const Value t41379 = c2_22158->v; ({ const Value t41380[] = {Value((num(x_24068) - (W9_24071 * 0.3))), Value((y_24069 - (H_3_24070 * 0.3)))}; invoke(t41379, NM(276), SITE(26231), t41380, uint32_t(2)); }); });
(void)({ const Value t41381 = c2_22158->v; ({ const Value t41382[] = {add(x_24068, Value((W9_24071 * 0.08))), Value((y_24069 - H_3_24070))}; invoke(t41381, NM(276), SITE(26232), t41382, uint32_t(2)); }); });
(void)({ const Value t41383 = c2_22158->v; ({ const Value t41384[] = {add(x_24068, Value((W9_24071 * 0.3))), Value((y_24069 - (H_3_24070 * 0.42)))}; invoke(t41383, NM(276), SITE(26233), t41384, uint32_t(2)); }); });
(void)({ const Value t41385 = c2_22158->v; ({ const Value t41386[] = {add(x_24068, Value((W9_24071 * 0.7))), Value((y_24069 - (H_3_24070 * 0.62)))}; invoke(t41385, NM(276), SITE(26234), t41386, uint32_t(2)); }); });
(void)({ const Value t41387 = c2_22158->v; ({ const Value t41388[] = {add(x_24068, Value(W9_24071)), Value(y_24069)}; invoke(t41387, NM(276), SITE(26235), t41388, uint32_t(2)); }); });
}
} }
(void)({ Value t41391 = c2_22158->v; ({ const Value t41390 = ({ const Value t41389[] = {tint4_24063, al_24064}; call(G.css2_2576, undefined, t41389, uint32_t(2)); }); set(t41391, NM(27), t41390, SITE(26236)); t41390; }); });
(void)({ const Value t41392 = c2_22158->v; invoke(t41392, NM(204), SITE(26237), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t41393 = c2_22158->v; invoke(t41393, NM(119), SITE(26238), nullptr, uint32_t(0)); });
{ double i_24072 = std::floor((a2_24025 / 1.7));
for (; (i_24072 < (b_24026 / 1.7)); (i_24072 = (i_24072 + 1.0))) {
{
Value R6_24073 = ({ const Value t41395[] = {get(world_22160, NM(516), SITE(26239)), Value(1001.0), Value(i_24072)}; call(G.hash_268, undefined, t41395, uint32_t(3)); });
if (less(R6_24073, Value(0.4), 1)) {
continue;
}
double X_24074 = (({ double t41396 = i_24072; (t41396 + (num(R6_24073) / 0.4)); }) * 1.7); Value x_24075 = f2590(Value(X_24074), Value((num(z_24023) - 0.8)), carX_22189, s2_22181, f3_22179, dz_22171); double y_24076 = ({ Value t41399 = ({ const Value t41397 = world_22160; ({ const Value t41398[] = {Value(X_24074)}; invoke(t41397, NM(42), SITE(26240), t41398, uint32_t(1)); }); }); f2591(t41399, Value((num(z_24023) - 0.8)), yh_22191, H0_22188, f3_22179, dz_22171); }); double u_24077 = ((0.2 + (0.9 * num(R6_24073))) * m3_24024);
(void)({ const Value t41400 = c2_22158->v; ({ const Value t41401[] = {Value((num(x_24075) - u_24077)), Value(y_24076)}; invoke(t41400, NM(326), SITE(26241), t41401, uint32_t(2)); }); });
(void)({ const Value t41402 = c2_22158->v; ({ const Value t41403[] = {Value((num(x_24075) - (u_24077 * 0.6))), Value((y_24076 - (u_24077 * 0.8)))}; invoke(t41402, NM(276), SITE(26242), t41403, uint32_t(2)); }); });
(void)({ const Value t41404 = c2_22158->v; ({ const Value t41405[] = {add(x_24075, Value((u_24077 * 0.4))), Value((y_24076 - (u_24077 * 0.9)))}; invoke(t41404, NM(276), SITE(26243), t41405, uint32_t(2)); }); });
(void)({ const Value t41406 = c2_22158->v; ({ const Value t41407[] = {add(add(x_24075, Value(u_24077)), Value((blur3_24029 * 0.2))), Value(y_24076)}; invoke(t41406, NM(276), SITE(26244), t41407, uint32_t(2)); }); });
}
} }
(void)({ Value t41411 = c2_22158->v; ({ const Value t41410 = ({ const Value t41408[] = {({ const Value t41409[] = {col_24032, G.BLACK8_2656, Value(0.24)}; call(G.mixc3_2577, undefined, t41409, uint32_t(3)); })}; call(G.css2_2576, undefined, t41408, uint32_t(1)); }); set(t41411, NM(27), t41410, SITE(26245)); t41410; }); });
(void)({ const Value t41412 = c2_22158->v; invoke(t41412, NM(204), SITE(26246), nullptr, uint32_t(0)); });
(void)({ const Value t41413 = c2_22158->v; invoke(t41413, NM(35), SITE(26247), nullptr, uint32_t(0)); });
(void)({ const Value t41414 = c2_22158->v; ({ const Value t41415[] = {Value(((-0.05) * m3_24024)), Value(((-0.07) * m3_24024))}; invoke(t41414, NM(187), SITE(26248), t41415, uint32_t(2)); }); });
(void)({ const Value t41416 = c2_22158->v; invoke(t41416, NM(121), SITE(26249), nullptr, uint32_t(0)); });
(void)({ Value t41420 = c2_22158->v; ({ const Value t41419 = ({ const Value t41417[] = {({ const Value t41418[] = {col_24032, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L5_22216->v, NM(502), SITE(26250)))))}; call(G.mixc3_2577, undefined, t41418, uint32_t(3)); })}; call(G.css2_2576, undefined, t41417, uint32_t(1)); }); set(t41420, NM(27), t41419, SITE(26251)); t41419; }); });
(void)({ const Value t41421 = c2_22158->v; invoke(t41421, NM(204), SITE(26252), nullptr, uint32_t(0)); });
(void)({ const Value t41422 = c2_22158->v; invoke(t41422, NM(40), SITE(26253), nullptr, uint32_t(0)); });
return undefined;
}
// wallY 85936
Value f2522(Value X_24263, Value world_22160) { 
return ({ const Value t41963 = world_22160; ({ const Value t41964[] = {X_24263}; invoke(t41963, NM(42), SITE(26552), t41964, uint32_t(1)); }); });
}
// board10 86067
Value f2530(Value X_24333, Value z_24334, Value up6_24335, Value W9_24336, Value H7_24337, Value fill_24338, Value rim4_24339, Value line_2_24340, Box* f3_22179, Box* dz_22171, Box* PX_22194, Box* PY_22195, Value world_22160, Box* smear_22260, Box* line10_22255, Box* c2_22158, Box* carX_22189, Box* s2_22181, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; if (missing(line_2_24340)) line_2_24340 = Value(1.0); 
double m3_24341 = (num(f3_22179->v) / num(add(z_24334, dz_22171->v))); Value x_24342 = f2590(X_24333, z_24334, carX_22189, s2_22181, f3_22179, dz_22171); double y_24343 = f2591(({ const Value t42069 = world_22160; ({ const Value t42070[] = {X_24333}; invoke(t42069, NM(42), SITE(26598), t42070, uint32_t(1)); }); }), z_24334, yh_22191, H0_22188, f3_22179, dz_22171); double blur3_24344 = ((num(smear_22260->v) * m3_24341) * 0.4);
(void)({ Value t42073 = c2_22158->v; ({ const Value t42072 = ({ const Value t42071[] = {line10_22255->v, Value(0.9)}; call(G.css2_2576, undefined, t42071, uint32_t(2)); }); set(t42073, NM(289), t42072, SITE(26599)); t42072; }); });
(void)({ const double t42074 = Jmax(1.4, (0.07 * m3_24341)); set(c2_22158->v, NM(290), Value(t42074), SITE(26600)); t42074; });
(void)({ const Value t42075 = c2_22158->v; invoke(t42075, NM(119), SITE(26601), nullptr, uint32_t(0)); });
(void)({ const Value t42076 = c2_22158->v; ({ const Value t42077[] = {x_24342, Value(y_24343)}; invoke(t42076, NM(326), SITE(26602), t42077, uint32_t(2)); }); });
(void)({ const Value t42078 = c2_22158->v; ({ const Value t42079[] = {x_24342, Value((y_24343 - (num(up6_24335) * m3_24341)))}; invoke(t42078, NM(276), SITE(26603), t42079, uint32_t(2)); }); });
(void)({ const Value t42080 = c2_22158->v; invoke(t42080, NM(291), SITE(26604), nullptr, uint32_t(0)); });
(void)({ Value t42083 = c2_22158->v; ({ const double t42082 = (1.0 - (0.55 * num(({ const Value t42081[] = {Value((blur3_24344 / 22.0))}; call(G.clamp4_264, undefined, t42081, uint32_t(1)); })))); set(t42083, NM(30), Value(t42082), SITE(26605)); t42082; }); });
(void)({ const Value t42084 = c2_22158->v; invoke(t42084, NM(119), SITE(26606), nullptr, uint32_t(0)); });
(void)({ const Value t42085 = c2_22158->v; ({ const Value t42086[] = {Value(((num(x_24342) - (num(W9_24336) / 2.0)) - (blur3_24344 / 2.0))), Value(((y_24343 - (num(up6_24335) * m3_24341)) - num(H7_24337))), add(W9_24336, Value(blur3_24344)), H7_24337}; invoke(t42085, NM(120), SITE(26607), t42086, uint32_t(4)); }); });
(void)({ const Value t42087 = fill_24338; set(c2_22158->v, NM(27), t42087, SITE(26608)); t42087; });
(void)({ const Value t42088 = c2_22158->v; invoke(t42088, NM(204), SITE(26609), nullptr, uint32_t(0)); });
(void)({ const Value t42089 = rim4_24339; set(c2_22158->v, NM(289), t42089, SITE(26610)); t42089; });
(void)({ const Value t42090 = line_2_24340; set(c2_22158->v, NM(290), t42090, SITE(26611)); t42090; });
(void)({ const Value t42091 = c2_22158->v; invoke(t42091, NM(291), SITE(26612), nullptr, uint32_t(0)); });
return listed({x_24342, Value(({ double t42092 = (y_24343 - (num(up6_24335) * m3_24341)); (t42092 - (num(H7_24337) / 2.0)); }))});
}
Value w2530(const Call& c) { (void)c; Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22160 = c.fn->held_()[4]; Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2530(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], f3_22179, dz_22171, PX_22194, PY_22195, world_22160, smear_22260, line10_22255, c2_22158, carX_22189, s2_22181, yh_22191, H0_22188)); }
// go4 82320
Value f2625(Value K2_24861, Value paint4_24858, Value mk_24859) { 
return ({ const Value t43329[] = {K2_24861, ({ Value t43331; t43331 = ({ const Value t43332 = mk_24859; if (t43332.none()) goto L43330; ({ const Value t43333[] = {K2_24861}; call(t43332, undefined, t43333, uint32_t(1)); }); }); L43330: t43331; })}; call(paint4_24858, undefined, t43329, uint32_t(2)); });
}
// little 82919
Value w2663(const Call& c) { (void)c;   Box* rests_22162 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22160 = c.fn->held_()[5]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT11_22219 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_22244 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st6_22161 = c.fn->held_()[29]; Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box11_22159 = c.fn->held_()[39]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_22217 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_22264 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22174 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22248 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22165 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22224 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22301 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22203 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22163 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value q2_25024 = c[0]; 
return f2455(q2_25024, rests_22162, f3_22179, dz_22171, PX_22194, PY_22195, world_22160, land2_22176, line10_22255, airy2_22257, tone3_22259, L5_22216, c2_22158, SOFT11_22219, herd_22387, time_22173, here3_22186, dust2_22388, veh_22431, turn8_22175, white2_22210, blinkOn_22389, folk4_22383, looks_22382, RG_22172, v_22168, s2_22181, frost_22249, LEAFS2_22244, stroll2_22384, st6_22161, carX_22189, yh_22191, H0_22188, keep4_22270, big4_22263, sunX_22200, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, lives_22379, animal_22385, headlamp_22433, near14_22310, clearOf_22317, kit__22266, WX_22217, note2_22264, gone__22174, snowy7_22248, mo_22165, need3_22224, LIT6_22301, facing_22203, w_22163);
}
// standing5 82924
Value f2666(double n3_25026, Value z_25027, Value x02_25028, double N8_25029, bool deep5_25030, Value front7_25031, Box* c2_22158, Box* Y_22326, Box* SP_22261, Box* bot_22192, Box* ROW8_22221, Value st6_22161, Value trees4_22368, Value world_22160, Box* RG_22172, Box* ra_22211, Box* rb_22212, Value fronts14_22362, Box* f3_22179, Box* dz_22171, Box* s2_22181, Box* carX_22189, Value box11_22159, Box* right2_22193, Box* smear_22260, Box* WX_22217, Box* land2_22176, Box* blocked_22316, Box* PX_22194, Box* PY_22195, Box* bare6_22207, Box* GOLDS_22245, Box* L5_22216, Box* SUN2_22218, Box* SOFT11_22219, Box* onGround_22222, Box* seaNow_22284, Box* CASTS_22220, Box* LEAFS2_22244, Box* doy_22205, Box* autumn2_22206, Box* tone3_22259, Box* frost_22249, Box* ground8_22252, Box* mo_22165, Box* airy2_22257, Box* sunD_22199, Box* white2_22210, Box* line10_22255, Box* yh_22191, Box* H0_22188, Box* tunnels_22312, Box* stations_22313, Box* here3_22186, Box* snowy7_22248, Box* behind6_22201, Box* sunX_22200, Box* w_22163, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* v_22168, Box* vel_22167, Box* k_22178, Box* X0_22294, Box* X1_22295, Box* pale2_22254, Box* here__22214, Box* time_22173, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* sunEl_22198, Box* snow2_22208, Box* rt_22213, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* FARS2_22289, Box* motor_22290, Box* across4_22342, Box* dry6_22250, Box* rock3_22253, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266) { Globals& G = *now_; 
(void)({ const Value t43607 = Value(function(w2667, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0), x02_25028, Value(reinterpret_cast<uint64_t>(Y_22326), 0), Value(N8_25029), Value(reinterpret_cast<uint64_t>(SP_22261), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0)}, 2)); set(ROW8_22221->v, NM(13), t43607, SITE(27552)); t43607; });
if (deep5_25030) {
} else {
if (truthy(element(G.SLOT_2686, n3_25026))) {
{
if (!less(z_25027, get(st6_22161, NM(459), SITE(27553)), 0)) {
(void)f2400(Value(n3_25026), z_25027, f3_22179, dz_22171, s2_22181, carX_22189, box11_22159, right2_22193, smear_22260, WX_22217, land2_22176, world_22160, RG_22172, blocked_22316, st6_22161, PX_22194, PY_22195, bot_22192, bare6_22207, GOLDS_22245, L5_22216, SUN2_22218, SOFT11_22219, onGround_22222, seaNow_22284, CASTS_22220, LEAFS2_22244, doy_22205, autumn2_22206, c2_22158, tone3_22259, frost_22249, ground8_22252, mo_22165, airy2_22257, sunD_22199, white2_22210, line10_22255, yh_22191, H0_22188, ROW8_22221, tunnels_22312, stations_22313, here3_22186, snowy7_22248, behind6_22201, sunX_22200, w_22163);
}
if (truthy(({ const Value t43608 = front7_25031; !truthy(t43608) ? t43608 : get(get(world_22160, NM(104), SITE(27554)), NM(1115), SITE(27555)); }))) {
(void)call(front7_25031, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)f2388(Value(n3_25026), z_25027, CASTS_22220, c2_22158, ROW8_22221, smear_22260, f3_22179, dz_22171, L5_22216, SUN2_22218, SOFT11_22219, carX_22189, s2_22181, yh_22191, H0_22188);
}
}
if (equal(z_25027, Value(150.0))) {
(void)f2427(150.0, false, world_22160, s2_22181, right2_22193, carX_22189, dz_22171, f3_22179, box11_22159, tone3_22259, L5_22216, airy2_22257, smear_22260, st6_22161, PX_22194, RG_22172, land2_22176, PY_22195, c2_22158, ground8_22252, here3_22186, yh_22191, H0_22188);
}
if (equal(z_25027, Value(68.0))) {
{
(void)f2427(59.0, true, world_22160, s2_22181, right2_22193, carX_22189, dz_22171, f3_22179, box11_22159, tone3_22259, L5_22216, airy2_22257, smear_22260, st6_22161, PX_22194, RG_22172, land2_22176, PY_22195, c2_22158, ground8_22252, here3_22186, yh_22191, H0_22188);
if (truthy(({ const Value t43609 = get(element(RG_22172->v, ra_22211->v), NM(462), SITE(27556)); truthy(t43609) ? t43609 : get(element(RG_22172->v, rb_22212->v), NM(462), SITE(27557)); }))) {
{
if (truthy(get(get(world_22160, NM(104), SITE(27558)), NM(1491), SITE(27559)))) { (void)({ const Value t43610 = get(world_22160, NM(104), SITE(27560)); ({ const Value t43611[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)}; invoke(t43610, NM(1491), SITE(27561), t43611, uint32_t(1)); }); });
 } else { (void)f2386(f3_22179, dz_22171, s2_22181, carX_22189, box11_22159, right2_22193, smear_22260, world_22160, near14_22310, clearOf_22317, PX_22194, PY_22195, line10_22255, c2_22158, L5_22216, hour_22234, win3_22238, yh_22191, H0_22188, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, land2_22176, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, kit__22266);
 }
}
}
}
}
return undefined;
}
// own10 83026
Value f2670(Value k2_25080, Value R6_25039, Box* land2_22176, Box* n3_25033, Box* f3_22179, double i0_25036) { 
return ({ Value t43632 = get(R6_25039, NM(699), SITE(27572)); element(t43632, ({ const Value t43630 = land2_22176->v; ({ const Value t43631[] = {n3_25033->v, f3_22179->v, add(Value(i0_25036), k2_25080)}; invoke(t43630, NM(1502), SITE(27573), t43631, uint32_t(3)); }); })); });
}
// function 90201
Value w2781(const Call& c) { Globals& G = *now_; (void)c;   const Value o_25661 = c.fn->held_()[0]; const Value q2_25664 = c.fn->held_()[1]; const Value K2_25660 = c.fn->held_()[2]; const Value z_25662 = c.fn->held_()[3];  Value c2_25665 = c[0]; Value dim15_25666 = c[1]; Value x02_25667 = c[2]; 
(void)({ const Value t44623 = c2_25665; ({ const Value t44624[] = {Value((-num(x02_25667))), Value(0.0)}; invoke(t44623, NM(187), SITE(28325), t44624, uint32_t(2)); }); });
(void)({ const Value t44630 = ({ const Value t44625[] = {({ const Value t44626[] = {(equal(({ Value t44628; t44628 = ({ const Value t44629 = get(o_25661, NM(193), SITE(28327)); if (t44629.none()) goto L44627; element(t44629, 0.0); }); L44627: t44628; }), TX(1790)) ? get(o_25661, NM(193), SITE(28326)) : TX(2082))}; call(G.hexed_2838, undefined, t44626, uint32_t(1)); })}; call(dim15_25666, undefined, t44625, uint32_t(1)); }); set(c2_25665, NM(27), t44630, SITE(28328)); t44630; });
(void)({ const Value t44631 = c2_25665; ({ const Value t44632[] = {element(q2_25664, 0.0)}; invoke(t44631, NM(204), SITE(28329), t44632, uint32_t(1)); }); });
(void)({ const Value t44633 = c2_25665; ({ const Value t44634[] = {element(q2_25664, 0.0)}; invoke(t44633, NM(291), SITE(28330), t44634, uint32_t(1)); }); });
if ((({ Value t44635 = get(K2_25660, NM(116), SITE(28331)); (num(t44635) / num(add(z_25662, get(K2_25660, NM(517), SITE(28332))))); }) > 5.0)) {
{
(void)({ const Value t44636 = c2_25665; const Value t44638 = get(t44636, NM(290), SITE(28333)); const double t44639 = (num(t44638) * 0.7); set(t44636, NM(290), Value(t44639), SITE(28334)); t44639; });
(void)({ const Value t44640 = c2_25665; const Value t44642 = get(t44640, NM(30), SITE(28335)); const double t44643 = (num(t44642) * 0.5); set(t44640, NM(30), Value(t44643), SITE(28336)); t44643; });
(void)({ const Value t44644 = c2_25665; ({ const Value t44645[] = {element(q2_25664, 1.0)}; invoke(t44644, NM(291), SITE(28337), t44645, uint32_t(1)); }); });
(void)({ const Value t44646 = c2_25665; const Value t44648 = get(t44646, NM(30), SITE(28338)); const double t44649 = (num(t44648) / 0.5); set(t44646, NM(30), Value(t44649), SITE(28339)); t44649; });
}
}
return undefined;
}
// function 90435
Value w2804(const Call& c) { (void)c;     Value q2_25852 = c[0]; 
return Value((truthy(get(q2_25852, NM(565), SITE(28602))) ? 1.0 : 0.0));
}
// r4 92391
Value f2895(Value n3_26497, Value sd_26465, Value zr_26463, Box* g_26489) { Globals& G = *now_; 
return ({ const Value t46256[] = {sd_26465, add(add(Value(1840.0), n3_26497), zr_26463), g_26489->v}; call(G.hash_268, undefined, t46256, uint32_t(3)); });
}
Value w2895(const Call& c) { (void)c; const Value sd_26465 = c.fn->held_()[0]; const Value zr_26463 = c.fn->held_()[1]; Box* g_26489 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2895(c[0], sd_26465, zr_26463, g_26489)); }
// function 92653
Value w2925(const Call& c) { (void)c;   const double X_26641 = num(c.fn->held_()[0]); const double G23_26635 = num(c.fn->held_()[1]);  Value t_26644 = c[0]; 
return Value(((equal(get(t_26644, NM(83), SITE(29552)), TX(486)) && less(Value(X_26641), add(get(t_26644, NM(103), SITE(29553)), Value(60.0)), 1)) && ((X_26641 + G23_26635) < (num(get(t_26644, NM(101), SITE(29554))) - 60.0))));
}
// function 97162
Value w2958(const Call& c) { (void)c;     Value a2_26935 = c[0]; Value b_26936 = c[1]; 
return Value(({ Value t47366 = lengthOf(b_26936, SITE(29902)); (num(t47366) - num(lengthOf(a2_26935, SITE(29903)))); }));
}
// skyrow 97288
Value f2966(Value K2_26990, Value zr_26991) { Globals& G = *now_; 
if (!truthy(({ const Value t47459 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t47460[] = {zr_26991}; invoke(t47459, NM(443), SITE(29979), t47460, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_26992 = ({ const Value t47462 = get(({ Value t47461 = get(K2_26990, NM(619), SITE(29980)); element(t47461, get(K2_26990, NM(620), SITE(29981))); }), NM(1665), SITE(29982)); truthy(t47462) ? t47462 : Value(0.0); }); Value B14_26993 = ({ const Value t47464 = get(({ Value t47463 = get(K2_26990, NM(619), SITE(29983)); element(t47463, get(K2_26990, NM(622), SITE(29984))); }), NM(1665), SITE(29985)); truthy(t47464) ? t47464 : Value(0.0); });
if ((!truthy(A3_26992) && !truthy(B14_26993))) {
return undefined;
}
Value sd_26994 = get(get(K2_26990, NM(515), SITE(29986)), NM(516), SITE(29987)); Value L5_26995 = get(K2_26990, NM(207), SITE(29988)); Value set8_26996 = element(made(SHAPE(517), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_26991); const Value t47465 = listOf(set8_26996); Value z_26997 = element(t47465, 0.0); Value G23_26998 = element(t47465, 1.0); Value lo_26999 = element(t47465, 2.0); Value hi_27000 = element(t47465, 3.0); double m3_27002 = ({ Value t47466 = get(K2_26990, NM(116), SITE(29989)); (num(t47466) / num(add(z_26997, get(K2_26990, NM(517), SITE(29990))))); }); Value xl_27003 = ({ const Value t47467 = K2_26990; ({ const Value t47468[] = {get(K2_26990, NM(103), SITE(29991)), z_26997}; invoke(t47467, NM(523), SITE(29992), t47468, uint32_t(2)); }); }); double a2_27004 = (std::floor((({ Value t47469 = get(K2_26990, NM(103), SITE(29993)); (num(t47469) - ((num(xl_27003) - num(get(get(K2_26990, NM(488), SITE(29994)), NM(7), SITE(29995)))) / m3_27002)); }) / num(G23_26998))) - 1.0); double b_27005 = (std::ceil((num(({ Value t47470 = get(K2_26990, NM(103), SITE(29996)); add(t47470, Value(((num(get(K2_26990, NM(526), SITE(29997))) - num(xl_27003)) / m3_27002))); })) / num(G23_26998))) + 1.0);
double mid6_27006 = 0.0;
{ Box* g_27013 = box(Value(a2_27004));
for (bool t47471 = false;; t47471 = true) { if (t47471) { g_27013 = box(g_27013->v); (g_27013->v = Value((num(g_27013->v) + 1.0)));
 } if (!less(g_27013->v, Value(b_27005), 2)) break;
{
Value r4_27014 = Value(function(w2968, "r4", 1, {sd_26994, zr_26991, Value(reinterpret_cast<uint64_t>(g_27013), 0)}, 2)); double X_27015 = (num(({ Value t47472 = g_27013->v; add(t47472, Value((0.3 * num(f2968(Value(1.0), sd_26994, zr_26991, g_27013))))); })) * num(G23_26998)); double W9_27016 = (num(G23_26998) * (0.42 + (0.4 * num(f2968(Value(2.0), sd_26994, zr_26991, g_27013))))); Value crowd6_27017 = (less(zr_26991, Value(1000.0), 0) ? Value(0.5) : ({ const Value t47473[] = {({ const Value t47474[] = {sd_26994, Value(1921.0), Value((X_27015 / (num(z_26997) * 1.6)))}; call(G.noise_269, undefined, t47474, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t47473, uint32_t(3)); }));
if (((f2967(X_27015, K2_26990, zr_26991) < 0.6) || ({ Value t47475 = f2968(Value(0.0), sd_26994, zr_26991, g_27013); less(t47475, Value((0.35 + (0.6 * num(crowd6_27017)))), 1); }))) {
continue;
}
double H7_27018 = ({ Value t47477 = ({ const Value t47476[] = {lo_26999, hi_27000, Value(Jpow(num(f2968(Value(3.0), sd_26994, zr_26991, g_27013)), 1.5))}; call(G.mix3_265, undefined, t47476, uint32_t(3)); }); (num(t47477) * (0.55 + (0.45 * num(crowd6_27017)))); }); Value x_27019 = ({ const Value t47478 = K2_26990; ({ const Value t47479[] = {Value(X_27015), z_26997}; invoke(t47478, NM(523), SITE(29998), t47479, uint32_t(2)); }); }); Value y_27020 = add(({ const Value t47480 = K2_26990; ({ const Value t47481[] = {({ const Value t47482 = get(K2_26990, NM(104), SITE(29999)); ({ const Value t47483[] = {Value((X_27015 + (W9_27016 / 2.0))), z_26997}; invoke(t47482, NM(81), SITE(30000), t47483, uint32_t(2)); }); }), z_26997}; invoke(t47480, NM(524), SITE(30001), t47481, uint32_t(2)); }); }), Value(2.0));
(mid6_27006 = (mid6_27006 + 1.0));
if ((less(x_27019, add(get(K2_26990, NM(526), SITE(30002)), Value(20.0)), 1) || ({ Value t47484 = add(x_27019, Value((W9_27016 * m3_27002))); less(t47484, Value((num(get(get(K2_26990, NM(488), SITE(30003)), NM(7), SITE(30004))) - 20.0)), 0); }))) {
continue;
}
Value mk_27021 = Value(function(w2969, "mk", 1, {x_27019, y_27020, Value(m3_27002), z_26997, L5_26995, zr_26991, r4_27014}, 2));
if (less(zr_26991, Value(480.0), 2)) {
{
(void)({ const Value t47485 = K2_26990; ({ const Value t47486[] = {glue({TX(628), zr_26991, TX(115), g_27013->v}), x_27019, y_27020, Value(m3_27002), listed({Value((-2.0)), Value((H7_27018 + 6.0)), Value((W9_27016 + 3.0)), Value(31.0)}), Value(function(w2970, "", 2, {Value(W9_27016), Value(H7_27018), r4_27014, Value(reinterpret_cast<uint64_t>(g_27013), 0), zr_26991, sd_26994}, 2)), mk_27021}; invoke(t47485, NM(400), SITE(30005), t47486, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t47487 = K2_26990; ({ const Value t47488[] = {glue({TX(628), zr_26991, TX(115), g_27013->v}), x_27019, y_27020, Value(m3_27002), listed({Value(((-3.0) / m3_27002)), Value((H7_27018 + (3.0 / m3_27002))), Value((W9_27016 + (3.0 / m3_27002))), Value(10.0)}), Value(function(w2971, "", 2, {r4_27014, Value(H7_27018), Value(W9_27016), L5_26995, Value(reinterpret_cast<uint64_t>(g_27013), 0), Value(m3_27002), sd_26994, zr_26991}, 2)), mk_27021}; invoke(t47487, NM(400), SITE(30006), t47488, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t47491 = ({ const Value t47490 = ({ const double t47489 = mid6_27006; !truthy(t47489) ? Value(t47489) : Value(less(get(L5_26995, NM(65), SITE(30007)), Value(0.05), 1)); }); !truthy(t47490) ? t47490 : Value(less(zr_26991, Value(900.0), 3)); }); !truthy(t47491) ? t47491 : Value(!truthy(get(K2_26990, NM(634), SITE(30008)))); }))) {
{
Value y_27040 = ({ const Value t47492 = K2_26990; ({ const Value t47493[] = {({ const Value t47494 = get(K2_26990, NM(104), SITE(30009)); ({ const Value t47495[] = {get(K2_26990, NM(103), SITE(30010)), z_26997}; invoke(t47494, NM(81), SITE(30011), t47495, uint32_t(2)); }); }), z_26997}; invoke(t47492, NM(524), SITE(30012), t47493, uint32_t(2)); }); }); double al_27041 = ({ double t47497 = ({ Value t47496 = get(L5_26995, NM(65), SITE(30013)); (num(t47496) * Jmin(1.0, (mid6_27006 / 6.0))); }); (t47497 * (less(zr_26991, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_27042 = get(K2_26990, NM(186), SITE(30014)); Value g_27043 = ({ const Value t47498 = c2_27042; ({ const Value t47499[] = {Value(0.0), Value((num(y_27040) - 90.0)), Value(0.0), add(y_27040, Value(6.0))}; invoke(t47498, NM(301), SITE(30015), t47499, uint32_t(4)); }); });
(void)({ const Value t47500 = g_27043; ({ const Value t47501[] = {Value(0.0), ({ const Value t47502 = K2_26990; ({ const Value t47503[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t47502, NM(479), SITE(30016), t47503, uint32_t(2)); }); })}; invoke(t47500, NM(45), SITE(30017), t47501, uint32_t(2)); }); });
(void)({ const Value t47504 = g_27043; ({ const Value t47505[] = {Value(1.0), ({ const Value t47506 = K2_26990; ({ const Value t47507[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_27041)}; invoke(t47506, NM(479), SITE(30018), t47507, uint32_t(2)); }); })}; invoke(t47504, NM(45), SITE(30019), t47505, uint32_t(2)); }); });
(void)({ const Value t47508 = g_27043; set(c2_27042, NM(27), t47508, SITE(30020)); t47508; });
(void)({ const Value t47509 = c2_27042; ({ const Value t47510[] = {get(get(K2_26990, NM(488), SITE(30021)), NM(7), SITE(30022)), Value((num(y_27040) - 90.0)), Value(({ Value t47511 = get(K2_26990, NM(526), SITE(30023)); (num(t47511) - num(get(get(K2_26990, NM(488), SITE(30024)), NM(7), SITE(30025)))); })), Value(96.0)}; invoke(t47509, NM(46), SITE(30026), t47510, uint32_t(4)); }); });
}
}
return undefined;
}
// leg3 98010
Value f2987(double e_27090, Value q2_27091, double roll6_27085, Value P15_27084, Value tint4_27087) { 
double a2_27092 = (((-roll6_27085) / 0.9) + e_27090); Value f3_27093 = listed({Value((0.05 + (0.17 * std::cos(a2_27092)))), Value((0.36 + (0.17 * std::sin(a2_27092))))}); Value h4_27094 = listed({Value((-0.2)), Value(0.98)}); double d_27095 = ({ double t47660 = ({ Value t47658 = element(f3_27093, 0.0); (num(t47658) - num(element(h4_27094, 0.0))); }); Jhypot(t47660, ({ Value t47659 = element(f3_27093, 1.0); (num(t47659) - num(element(h4_27094, 1.0))); })); }); double u_27096 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_27095 * d_27095) / 4.0)))) / d_27095); Value k_27097 = listed({Value(({ double t47663 = (num(({ Value t47661 = element(h4_27094, 0.0); add(t47661, element(f3_27093, 0.0)); })) / 2.0); (t47663 - (({ Value t47662 = element(f3_27093, 1.0); (num(t47662) - num(element(h4_27094, 1.0))); }) * u_27096)); })), Value(({ double t47666 = (num(({ Value t47664 = element(h4_27094, 1.0); add(t47664, element(f3_27093, 1.0)); })) / 2.0); (t47666 + (({ Value t47665 = element(f3_27093, 0.0); (num(t47665) - num(element(h4_27094, 0.0))); }) * u_27096)); }))});
(void)({ const Value t47667 = P15_27084; ({ const Value t47668[] = {listed({listed({h4_27094, k_27097, f3_27093})}), q2_27091, Value((0.13 * num(get(P15_27084, NM(302), SITE(30146)))))}; invoke(t47667, NM(210), SITE(30147), t47668, uint32_t(3)); }); });
(void)({ const Value t47669 = P15_27084; ({ const Value t47670[] = {listed({listed({listed({Value((num(element(f3_27093, 0.0)) - 0.06)), element(f3_27093, 1.0)}), listed({add(element(f3_27093, 0.0), Value(0.14)), element(f3_27093, 1.0)})})}), ({ const Value t47671[] = {TX(2164)}; call(tint4_27087, undefined, t47671, uint32_t(1)); }), Value((0.08 * num(get(P15_27084, NM(302), SITE(30148)))))}; invoke(t47669, NM(210), SITE(30149), t47670, uint32_t(3)); }); });
return undefined;
}
// weaver 98872
Value f3011(Value K2_27286, Value P15_27287, Value mat5_27288, double x_27289, double y_27290, double w_27291, double h4_27292, Value s2_27293) { Globals& G = *now_; 
Value l_27294 = Value(array());
{ double i_27295 = 0.0;
for (; (i_27295 <= 14.0); (i_27295 = (i_27295 + 1.0))) {
{
double a2_27296 = (M_PI * (1.0 - (i_27295 / 14.0)));
(void)({ const Value t48073 = l_27294; ({ const Value t48074[] = {listed({Value((x_27289 + ((std::cos(a2_27296) * w_27291) * (0.9 + (0.16 * num(({ const Value t48075[] = {s2_27293, Value(i_27295)}; call(G.hash_268, undefined, t48075, uint32_t(2)); }))))))), Value((y_27290 + ((std::sin(a2_27296) * h4_27292) * (0.88 + (0.2 * num(({ const Value t48076[] = {s2_27293, Value(i_27295), Value(2.0)}; call(G.hash_268, undefined, t48076, uint32_t(3)); })))))))})}; invoke(t48073, NM(2), SITE(30373), t48074, uint32_t(1)); }); });
}
} }
{ double i_27297 = 7.0;
for (; (i_27297 >= 0.0); (i_27297 = (i_27297 - 1.0))) {
(void)({ const Value t48078 = l_27294; ({ const Value t48079[] = {listed({Value(((x_27289 - (w_27291 * 0.9)) + (((1.8 * w_27291) * i_27297) / 7.0))), Value((y_27290 - ((truthy(double(i32(i_27297) & i32(1.0))) ? 0.3 : 0.06) * h4_27292)))})}; invoke(t48078, NM(2), SITE(30374), t48079, uint32_t(1)); }); });
} }
(void)({ const Value t48080 = P15_27287; ({ const Value t48081[] = {l_27294, ({ const Value t48082[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_27288, undefined, t48082, uint32_t(1)); })}; invoke(t48080, NM(487), SITE(30375), t48081, uint32_t(2)); }); });
if (less(get(P15_27287, NM(302), SITE(30376)), Value(4.0), 1)) {
{
(void)({ const Value t48083 = P15_27287; ({ const Value t48084[] = {({ const Value t48085 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t48086[] = {Value(function(w3012, "", 1, {Value(x_27289), Value(w_27291), Value(y_27290), Value(h4_27292)}, 2))}; invoke(t48085, NM(16), SITE(30377), t48086, uint32_t(1)); }); }), ({ const Value t48087 = K2_27286; ({ const Value t48088[] = {G.BLACK10_3109, Value(0.2)}; invoke(t48087, NM(479), SITE(30378), t48088, uint32_t(2)); }); }), Value(0.8)}; invoke(t48083, NM(210), SITE(30379), t48084, uint32_t(3)); }); });
{ double e_27299 = 0.0;
for (; (e_27299 < 5.0); (e_27299 = (e_27299 + 1.0))) {
(void)({ const Value t48090 = P15_27287; ({ const Value t48091[] = {Value(((x_27289 - (w_27291 * 0.66)) + ((e_27299 * w_27291) * 0.33))), Value((y_27290 - (0.06 * h4_27292))), Value(0.07), ({ const Value t48092 = K2_27286; ({ const Value t48093[] = {G.BLACK10_3109, Value(0.6)}; invoke(t48092, NM(479), SITE(30380), t48093, uint32_t(2)); }); })}; invoke(t48090, NM(349), SITE(30381), t48091, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K2_27286, NM(207), SITE(30382)), NM(502), SITE(30383)), Value(0.3), 1)) {
{ double j_27300 = 0.0;
for (; (j_27300 < 5.0); (j_27300 = (j_27300 + 1.0))) {
{
double t_27301 = ({ double t48097 = ({ Value t48096 = get(K2_27286, NM(507), SITE(30384)); (num(t48096) * (0.5 + (0.2 * num(({ const Value t48095[] = {s2_27293, Value(j_27300), Value(7.0)}; call(G.hash_268, undefined, t48095, uint32_t(3)); }))))); }); (t48097 + (j_27300 * 3.0)); });
(void)({ Value t48101 = get(K2_27286, NM(186), SITE(30386)); ({ const Value t48100 = ({ const Value t48098 = K2_27286; ({ const Value t48099[] = {G.BLACK10_3109, Value(0.7)}; invoke(t48098, NM(479), SITE(30385), t48099, uint32_t(2)); }); }); set(t48101, NM(27), t48100, SITE(30387)); t48100; }); });
(void)({ const Value t48102 = get(K2_27286, NM(186), SITE(30388)); invoke(t48102, NM(119), SITE(30389), nullptr, uint32_t(0)); });
(void)({ const Value t48103 = get(K2_27286, NM(186), SITE(30390)); ({ const Value t48104[] = {({ const Value t48105 = P15_27287; ({ const Value t48106[] = {Value((x_27289 + (std::cos(t_27301) * ((w_27291 + 0.8) + (j_27300 * 0.3)))))}; invoke(t48105, NM(481), SITE(30391), t48106, uint32_t(1)); }); }), ({ const Value t48107 = P15_27287; ({ const Value t48108[] = {Value(((y_27290 + (0.4 * h4_27292)) + ((std::sin((t_27301 * 1.7)) * h4_27292) * 0.8)))}; invoke(t48107, NM(485), SITE(30392), t48108, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P15_27287, NM(302), SITE(30393)))))), Value(0.0), Value(G.TAU39_3106)}; invoke(t48103, NM(275), SITE(30394), t48104, uint32_t(5)); }); });
(void)({ const Value t48109 = get(K2_27286, NM(186), SITE(30395)); invoke(t48109, NM(204), SITE(30396), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 98907
Value w3018(const Call& c) { (void)c;   const Value K2_27302 = c.fn->held_()[0]; const Value X_27303 = c.fn->held_()[1]; const Value z_27304 = c.fn->held_()[2]; const Value i_27305 = c.fn->held_()[3];   
(void)({ const Value t48153 = K2_27302; ({ const Value t48154[] = {Value((num(X_27303) - 2.9)), z_27304, ({ Obj* t48155 = object(3); copyInto(t48155, ({ const Value t48156 = K2_27302; ({ const Value t48157[] = {i_27305}; invoke(t48156, NM(578), SITE(30418), t48157, uint32_t(1)); }); })); t48155->put(NM(361), TX(1323)); t48155->put(NM(818), TX(1500)); Value{t48155}; })}; invoke(t48153, NM(579), SITE(30419), t48154, uint32_t(3)); }); });
(void)({ const Value t48158 = K2_27302; ({ const Value t48159[] = {add(X_27303, Value(3.8)), z_27304, ({ Obj* t48160 = object(4); copyInto(t48160, ({ const Value t48161 = K2_27302; ({ const Value t48162[] = {add(i_27305, Value(1.0))}; invoke(t48161, NM(578), SITE(30420), t48162, uint32_t(1)); }); })); t48160->put(NM(84), ((Jmod(num(get(K2_27302, NM(507), SITE(30421))), 20.0) < 9.0) ? TX(1078) : TX(1077))); t48160->put(NM(297), Value(2.0)); t48160->put(NM(597), TX(2173)); Value{t48160}; })}; invoke(t48158, NM(579), SITE(30422), t48159, uint32_t(3)); }); });
return undefined;
}
// function 99717
Value w3025(const Call& c) { (void)c;   const double W9_27329 = num(c.fn->held_()[0]);  Value __27350 = c[0]; Value e_27351 = c[1]; 
return listed({listed({Value(((W9_27329 * num(e_27351)) / 12.0)), Value(3.3)}), listed({Value(((W9_27329 * num(e_27351)) / 12.0)), Value(4.2)})});
}
// P15 99911
Value f3048(Value l_27546, Value c2_27517, Value x_27536, double m3_27537, Value PY_27529, Value base11_27538, double z_27532) { 
(void)({ const Value t48724 = l_27546; ({ const Value t48725[] = {Value(function(w3049, "", 2, {c2_27517, x_27536, Value(m3_27537), PY_27529, base11_27538, Value(z_27532)}, 2))}; invoke(t48724, NM(21), SITE(30763), t48725, uint32_t(1)); }); });
return undefined;
}
// function 100012
Value w3055(const Call& c) { (void)c;   const Value c2_27569 = c.fn->held_()[0]; const Value PX_27573 = c.fn->held_()[1]; const Value PY_27574 = c.fn->held_()[2]; const Value world_27575 = c.fn->held_()[3];  const Value t48832 = listOf(c[0]); Value X_27616 = element(t48832, 0.0); Value z_27617 = element(t48832, 1.0); Value i_27618 = c[1]; 
return ({ const Value t48833 = c2_27569; const Value t48834 = element(t48833, (truthy(i_27618) ? TX(257) : TX(258))); ({ const Value t48835[] = {({ const Value t48836[] = {X_27616, z_27617}; call(PX_27573, undefined, t48836, uint32_t(2)); }), f3053(X_27616, z_27617, PY_27574, world_27575)}; call(t48834, t48833, t48835, uint32_t(2)); }); });
}
// ranks 103771
Value f3186(Value K2_28686, Value z_28687, Value i0_28688, Value N8_28689, Value x02_28690, Value dx_28691, Value SP_28692, Value Y_28693) { Globals& G = *now_; 
const Value t51046 = K2_28686; needObject(t51046); Value c2_28694 = get(t51046, NM(186), SITE(32145)); Value L5_28695 = get(t51046, NM(207), SITE(32146)); Value css12_28696 = get(t51046, NM(479), SITE(32147)); Value mixc18_28697 = get(t51046, NM(480), SITE(32148)); Value tone3_28698 = get(t51046, NM(372), SITE(32149)); Value world_28699 = get(t51046, NM(515), SITE(32150)); Value PX_28700 = get(t51046, NM(523), SITE(32151)); Value PY_28701 = get(t51046, NM(524), SITE(32152)); Value sd_28702 = get(world_28699, NM(516), SITE(32153)); Value sets2_28703 = element(made(SHAPE(532), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_28687);

for (Walk t51047(sets2_28703); t51047.next();) { Value zz_28714 = t51047.now();
{
double m3_28715 = ({ Value t51048 = get(K2_28686, NM(116), SITE(32154)); (num(t51048) / num(add(zz_28714, get(K2_28686, NM(517), SITE(32155))))); }); double G23_28716 = 6.6; double a2_28717 = (std::floor((num(({ Value t51051 = get(K2_28686, NM(103), SITE(32156)); add(t51051, Value((({ Value t51050 = get(get(K2_28686, NM(488), SITE(32157)), NM(7), SITE(32158)); (num(t51050) - num(({ const Value t51049[] = {get(K2_28686, NM(103), SITE(32159)), zz_28714}; call(PX_28700, undefined, t51049, uint32_t(2)); }))); }) / m3_28715))); })) / G23_28716)) - 1.0); double b_28718 = (std::ceil((num(({ Value t51054 = get(K2_28686, NM(103), SITE(32160)); add(t51054, Value((({ Value t51053 = get(K2_28686, NM(526), SITE(32161)); (num(t51053) - num(({ const Value t51052[] = {get(K2_28686, NM(103), SITE(32162)), zz_28714}; call(PX_28700, undefined, t51052, uint32_t(2)); }))); }) / m3_28715))); })) / G23_28716)) + 1.0); Value crowns2_28719 = Value(array()); Value palms2_28720 = Value(array()); Value bark2_28721 = Value(array()); Value cups2_28722 = Value(array());
{ double i_28727 = a2_28717;
for (; (i_28727 <= b_28718); (i_28727 = (i_28727 + 1.0))) {
{
double X_28728 = ({ double t51056 = (i_28727 * G23_28716); (t51056 + Jmod((num(zz_28714) * 1.7), G23_28716)); });
if (!truthy(f3189(X_28728, world_28699, sd_28702, K2_28686, z_28687))) {
continue;
}
Value x_28729 = ({ const Value t51057[] = {Value(X_28728), zz_28714}; call(PX_28700, undefined, t51057, uint32_t(2)); }); Value y_28730 = (equal(zz_28714, z_28687) ? f3187(X_28728, dx_28691, i0_28688, N8_28689, Y_28693) : ({ Value t51065 = f3187(X_28728, dx_28691, i0_28688, N8_28689, Y_28693); add(t51065, Value(({ Value t51064 = ({ const Value t51058[] = {({ const Value t51059 = get(K2_28686, NM(515), SITE(32163)); ({ const Value t51060[] = {Value(X_28728)}; invoke(t51059, NM(42), SITE(32164), t51060, uint32_t(1)); }); }), zz_28714}; call(PY_28701, undefined, t51058, uint32_t(2)); }); (num(t51064) - num(({ const Value t51061[] = {({ const Value t51062 = get(K2_28686, NM(515), SITE(32165)); ({ const Value t51063[] = {Value(X_28728)}; invoke(t51062, NM(42), SITE(32166), t51063, uint32_t(1)); }); }), z_28687}; call(PY_28701, undefined, t51061, uint32_t(2)); }))); }))); })); double k_28731 = f3188(X_28728, sd_28702); double t_28732 = (0.92 + (0.16 * num(({ const Value t51066[] = {sd_28702, Value(2322.0), Value(i_28727), Value(double(i32(num(zz_28714)) | i32(0.0)))}; call(G.hash_268, undefined, t51066, uint32_t(4)); }))));
(void)({ const Value t51067 = ((k_28731 == 1.0) ? crowns2_28719 : palms2_28720); ({ const Value t51068[] = {listed({x_28729, y_28730, Value(t_28732), Value(i_28727)})}; invoke(t51067, NM(2), SITE(32167), t51068, uint32_t(1)); }); });
if ((k_28731 == 1.0)) {
{
(void)({ const Value t51069 = bark2_28721; ({ const Value t51070[] = {listed({x_28729, y_28730, Value(t_28732)})}; invoke(t51069, NM(2), SITE(32168), t51070, uint32_t(1)); }); });
if (less(({ const Value t51071[] = {sd_28702, Value(2323.0), Value(i_28727)}; call(G.hash_268, undefined, t51071, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51072 = cups2_28722; ({ const Value t51073[] = {listed({x_28729, y_28730})}; invoke(t51072, NM(2), SITE(32169), t51073, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_28723 = ({ double t51074 = (equal(z_28687, Value(150.0)) ? 0.5 : (equal(z_28687, Value(95.0)) ? 0.3 : 0.12)); (t51074 + (0.3 * (1.0 - num(get(L5_28695, NM(502), SITE(32170)))))); }); Value leaf4_28724 = ({ const Value t51075[] = {({ const Value t51076[] = {({ const Value t51077[] = {z_28687, ({ const Value t51078 = L5_28695; ({ const Value t51079[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t51078, NM(193), SITE(32171), t51079, uint32_t(1)); }); })}; call(tone3_28698, undefined, t51077, uint32_t(2)); }), get(L5_28695, NM(104), SITE(32172)), Value(deep4_28723)}; call(mixc18_28697, undefined, t51076, uint32_t(3)); })}; call(css12_28696, undefined, t51075, uint32_t(1)); }); Value stem2_28725 = ({ const Value t51080[] = {({ const Value t51081[] = {({ const Value t51082[] = {z_28687, ({ const Value t51083 = L5_28695; ({ const Value t51084[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t51083, NM(193), SITE(32173), t51084, uint32_t(1)); }); })}; call(tone3_28698, undefined, t51082, uint32_t(2)); }), get(L5_28695, NM(104), SITE(32174)), Value(deep4_28723)}; call(mixc18_28697, undefined, t51081, uint32_t(3)); })}; call(css12_28696, undefined, t51080, uint32_t(1)); }); Value frondy_28726 = ({ const Value t51085[] = {({ const Value t51086[] = {({ const Value t51087[] = {z_28687, ({ const Value t51088 = L5_28695; ({ const Value t51089[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t51088, NM(193), SITE(32175), t51089, uint32_t(1)); }); })}; call(tone3_28698, undefined, t51087, uint32_t(2)); }), get(L5_28695, NM(104), SITE(32176)), Value(deep4_28723)}; call(mixc18_28697, undefined, t51086, uint32_t(3)); })}; call(css12_28696, undefined, t51085, uint32_t(1)); });
if (truthy(lengthOf(crowns2_28719, SITE(32177)))) {
{
(void)({ const Value t51090 = c2_28694; invoke(t51090, NM(119), SITE(32178), nullptr, uint32_t(0)); });
for (Walk t51091(bark2_28721); t51091.next();) { const Value t51092 = listOf(t51091.now()); Value x_28733 = element(t51092, 0.0); Value y_28734 = element(t51092, 1.0); Value t_28735 = element(t51092, 2.0);
{
(void)({ const Value t51093 = c2_28694; ({ const Value t51094[] = {Value((num(x_28733) - (0.17 * m3_28715))), add(y_28734, Value(1.0))}; invoke(t51093, NM(326), SITE(32179), t51094, uint32_t(2)); }); });
(void)({ const Value t51095 = c2_28694; ({ const Value t51096[] = {Value((num(x_28733) - (0.1 * m3_28715))), Value((num(y_28734) - ((9.0 * m3_28715) * num(t_28735))))}; invoke(t51095, NM(276), SITE(32180), t51096, uint32_t(2)); }); });
(void)({ const Value t51097 = c2_28694; ({ const Value t51098[] = {add(x_28733, Value((0.1 * m3_28715))), Value((num(y_28734) - ((9.0 * m3_28715) * num(t_28735))))}; invoke(t51097, NM(276), SITE(32181), t51098, uint32_t(2)); }); });
(void)({ const Value t51099 = c2_28694; ({ const Value t51100[] = {add(x_28733, Value((0.19 * m3_28715))), add(y_28734, Value(1.0))}; invoke(t51099, NM(276), SITE(32182), t51100, uint32_t(2)); }); });
(void)({ const Value t51101 = c2_28694; ({ const Value t51102[] = {x_28733, Value((num(y_28734) - (6.4 * m3_28715)))}; invoke(t51101, NM(326), SITE(32183), t51102, uint32_t(2)); }); });
(void)({ const Value t51103 = c2_28694; ({ const Value t51104[] = {Value((num(x_28733) - (1.7 * m3_28715))), Value((num(y_28734) - (9.6 * m3_28715)))}; invoke(t51103, NM(276), SITE(32184), t51104, uint32_t(2)); }); });
(void)({ const Value t51105 = c2_28694; ({ const Value t51106[] = {Value((num(x_28733) - (1.5 * m3_28715))), Value((num(y_28734) - (9.7 * m3_28715)))}; invoke(t51105, NM(276), SITE(32185), t51106, uint32_t(2)); }); });
(void)({ const Value t51107 = c2_28694; ({ const Value t51108[] = {add(x_28733, Value((0.1 * m3_28715))), Value((num(y_28734) - (6.8 * m3_28715)))}; invoke(t51107, NM(276), SITE(32186), t51108, uint32_t(2)); }); });
(void)({ const Value t51109 = c2_28694; ({ const Value t51110[] = {x_28733, Value((num(y_28734) - (6.9 * m3_28715)))}; invoke(t51109, NM(326), SITE(32187), t51110, uint32_t(2)); }); });
(void)({ const Value t51111 = c2_28694; ({ const Value t51112[] = {add(x_28733, Value((1.6 * m3_28715))), Value((num(y_28734) - (10.0 * m3_28715)))}; invoke(t51111, NM(276), SITE(32188), t51112, uint32_t(2)); }); });
(void)({ const Value t51113 = c2_28694; ({ const Value t51114[] = {add(x_28733, Value((1.8 * m3_28715))), Value((num(y_28734) - (9.9 * m3_28715)))}; invoke(t51113, NM(276), SITE(32189), t51114, uint32_t(2)); }); });
(void)({ const Value t51115 = c2_28694; ({ const Value t51116[] = {add(x_28733, Value((0.1 * m3_28715))), Value((num(y_28734) - (6.3 * m3_28715)))}; invoke(t51115, NM(276), SITE(32190), t51116, uint32_t(2)); }); });
}
}
(void)({ const Value t51117 = stem2_28725; set(c2_28694, NM(27), t51117, SITE(32191)); t51117; });
(void)({ const Value t51118 = c2_28694; invoke(t51118, NM(204), SITE(32192), nullptr, uint32_t(0)); });
(void)({ const Value t51119 = c2_28694; invoke(t51119, NM(119), SITE(32193), nullptr, uint32_t(0)); });
for (Walk t51120(crowns2_28719); t51120.next();) { const Value t51121 = listOf(t51120.now()); Value x_28736 = element(t51121, 0.0); Value y_28737 = element(t51121, 1.0); Value t_28738 = element(t51121, 2.0); Value i_28739 = element(t51121, 3.0);
{ double e_28740 = 0.0;
for (; (e_28740 < 5.0); (e_28740 = (e_28740 + 1.0))) {
{
Value px3_28741 = ({ Value t51124 = add(x_28736, Value((((e_28740 - 2.0) * 1.7) * m3_28715))); add(t51124, Value(((0.8 * m3_28715) * (num(({ const Value t51123[] = {sd_28702, i_28739, Value(e_28740)}; call(G.hash_268, undefined, t51123, uint32_t(3)); })) - 0.5)))); }); double py2_28742 = (num(y_28737) - ((({ double t51126 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28740 - 2.0)) / 2.0)))); (t51126 + (0.8 * num(({ const Value t51125[] = {sd_28702, i_28739, Value(e_28740), Value(3.0)}; call(G.hash_268, undefined, t51125, uint32_t(4)); })))); }) * m3_28715) * num(t_28738))); double w_28743 = ((1.7 + (0.5 * num(({ const Value t51127[] = {sd_28702, i_28739, Value(e_28740), Value(5.0)}; call(G.hash_268, undefined, t51127, uint32_t(4)); })))) * m3_28715);
(void)({ const Value t51128 = c2_28694; ({ const Value t51129[] = {add(px3_28741, Value(w_28743)), Value(py2_28742)}; invoke(t51128, NM(326), SITE(32194), t51129, uint32_t(2)); }); });
(void)({ const Value t51130 = c2_28694; ({ const Value t51131[] = {px3_28741, Value(py2_28742), Value(w_28743), Value((1.45 * m3_28715)), Value(0.0), Value(0.0), Value(G.TAU42_3271)}; invoke(t51130, NM(324), SITE(32195), t51131, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t51132 = leaf4_28724; set(c2_28694, NM(27), t51132, SITE(32196)); t51132; });
(void)({ const Value t51133 = c2_28694; invoke(t51133, NM(204), SITE(32197), nullptr, uint32_t(0)); });
if (less(z_28687, Value(150.0), 0)) {
{
(void)({ const Value t51134 = c2_28694; invoke(t51134, NM(119), SITE(32198), nullptr, uint32_t(0)); });
for (Walk t51135(crowns2_28719); t51135.next();) { const Value t51136 = listOf(t51135.now()); Value x_28744 = element(t51136, 0.0); Value y_28745 = element(t51136, 1.0); Value t_28746 = element(t51136, 2.0); Value i_28747 = element(t51136, 3.0);
{ double e_28748 = 0.0;
for (; (e_28748 < 5.0); (e_28748 = (e_28748 + 1.0))) {
{
Value px3_28749 = ({ Value t51139 = add(x_28744, Value((((e_28748 - 2.0) * 1.7) * m3_28715))); add(t51139, Value(((0.8 * m3_28715) * (num(({ const Value t51138[] = {sd_28702, i_28747, Value(e_28748)}; call(G.hash_268, undefined, t51138, uint32_t(3)); })) - 0.5)))); }); double py2_28750 = (num(y_28745) - ((({ double t51141 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28748 - 2.0)) / 2.0)))); (t51141 + (0.8 * num(({ const Value t51140[] = {sd_28702, i_28747, Value(e_28748), Value(3.0)}; call(G.hash_268, undefined, t51140, uint32_t(4)); })))); }) * m3_28715) * num(t_28746))); double w_28751 = ((1.7 + (0.5 * num(({ const Value t51142[] = {sd_28702, i_28747, Value(e_28748), Value(5.0)}; call(G.hash_268, undefined, t51142, uint32_t(4)); })))) * m3_28715);
(void)({ const Value t51143 = c2_28694; ({ const Value t51144[] = {Value((num(px3_28749) - (w_28751 * 0.7))), Value((py2_28750 - (1.03 * m3_28715)))}; invoke(t51143, NM(326), SITE(32199), t51144, uint32_t(2)); }); });
(void)({ const Value t51145 = c2_28694; ({ const Value t51146[] = {px3_28749, Value(py2_28750), Value(w_28751), Value((1.45 * m3_28715)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t51145, NM(324), SITE(32200), t51146, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t51148 = ({ const Value t51147[] = {get(K2_28686, NM(49), SITE(32201)), Value(0.3)}; call(css12_28696, undefined, t51147, uint32_t(2)); }); set(c2_28694, NM(289), t51148, SITE(32202)); t51148; });
(void)({ const double t51149 = 0.7; set(c2_28694, NM(290), Value(t51149), SITE(32203)); t51149; });
(void)({ const Value t51150 = c2_28694; invoke(t51150, NM(291), SITE(32204), nullptr, uint32_t(0)); });
}
}
if (equal(z_28687, Value(68.0))) {
{
(void)({ const Value t51151 = c2_28694; invoke(t51151, NM(119), SITE(32205), nullptr, uint32_t(0)); });
for (Walk t51152(cups2_28722); t51152.next();) { const Value t51153 = listOf(t51152.now()); Value x_28752 = element(t51153, 0.0); Value y_28753 = element(t51153, 1.0);
(void)({ const Value t51154 = c2_28694; ({ const Value t51155[] = {add(x_28752, Value((0.1 * m3_28715))), Value((num(y_28753) - (1.35 * m3_28715))), Value((0.26 * m3_28715)), Value((0.2 * m3_28715))}; invoke(t51154, NM(120), SITE(32206), t51155, uint32_t(4)); }); });
}
(void)({ const Value t51159 = ({ const Value t51156[] = {({ const Value t51157 = L5_28695; ({ const Value t51158[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t51157, NM(193), SITE(32207), t51158, uint32_t(1)); }); }), Value(0.9)}; call(css12_28696, undefined, t51156, uint32_t(2)); }); set(c2_28694, NM(27), t51159, SITE(32208)); t51159; });
(void)({ const Value t51160 = c2_28694; invoke(t51160, NM(204), SITE(32209), nullptr, uint32_t(0)); });
(void)({ const Value t51161 = c2_28694; invoke(t51161, NM(119), SITE(32210), nullptr, uint32_t(0)); });
for (Walk t51162(cups2_28722); t51162.next();) { const Value t51163 = listOf(t51162.now()); Value x_28754 = element(t51163, 0.0); Value y_28755 = element(t51163, 1.0);
{
(void)({ const Value t51164 = c2_28694; ({ const Value t51165[] = {Value((num(x_28754) - (0.14 * m3_28715))), Value((num(y_28755) - (1.9 * m3_28715)))}; invoke(t51164, NM(326), SITE(32211), t51165, uint32_t(2)); }); });
(void)({ const Value t51166 = c2_28694; ({ const Value t51167[] = {add(x_28754, Value((0.14 * m3_28715))), Value((num(y_28755) - (1.4 * m3_28715)))}; invoke(t51166, NM(276), SITE(32212), t51167, uint32_t(2)); }); });
}
}
(void)({ const Value t51171 = ({ const Value t51168[] = {({ const Value t51169 = L5_28695; ({ const Value t51170[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t51169, NM(193), SITE(32213), t51170, uint32_t(1)); }); }), Value(0.8)}; call(css12_28696, undefined, t51168, uint32_t(2)); }); set(c2_28694, NM(289), t51171, SITE(32214)); t51171; });
(void)({ const double t51172 = 0.9; set(c2_28694, NM(290), Value(t51172), SITE(32215)); t51172; });
(void)({ const Value t51173 = c2_28694; invoke(t51173, NM(291), SITE(32216), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_28720, SITE(32217)))) {
{
Value SH3_28756 = get(get(K2_28686, NM(508), SITE(32218)), NM(1701), SITE(32219));
for (Walk t51174(palms2_28720); t51174.next();) { const Value t51175 = listOf(t51174.now()); Value x_28757 = element(t51175, 0.0); Value y_28758 = element(t51175, 1.0); Value t_28759 = element(t51175, 2.0); Value i_28760 = element(t51175, 3.0);
if (truthy(({ const double t51176 = Jmod(num(i_28760), 9.0); !truthy(t51176) ? Value(t51176) : Value((Jmod(num(add(i_28760, Value(double(i32(num(zz_28714)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_28761 = element(SH3_28756, Jmod((Jmod(num(i_28760), 6.0) + 6.0), 6.0)); Value q2_28762 = (truthy(({ const bool t51177 = less(z_28687, Value(68.0), 1); !t51177 ? Value(t51177) : get(g_28761, NM(58), SITE(32221)); })) ? get(g_28761, NM(58), SITE(32220)) : g_28761); double H7_28763 = ((10.4 * m3_28715) * num(t_28759));
(void)({ const Value t51178 = c2_28694; invoke(t51178, NM(119), SITE(32222), nullptr, uint32_t(0)); });
(void)({ const Value t51179 = K2_28686; ({ const Value t51180[] = {c2_28694, q2_28762, x_28757, add(y_28758, Value(1.0)), Value(H7_28763)}; invoke(t51179, NM(509), SITE(32223), t51180, uint32_t(5)); }); });
(void)({ const Value t51181 = frondy_28726; set(c2_28694, NM(27), t51181, SITE(32224)); t51181; });
(void)({ const Value t51182 = c2_28694; invoke(t51182, NM(204), SITE(32225), nullptr, uint32_t(0)); });
(void)({ const Value t51184 = ({ const Value t51183[] = {get(K2_28686, NM(49), SITE(32226)), Value((equal(z_28687, Value(68.0)) ? 0.34 : 0.16))}; call(css12_28696, undefined, t51183, uint32_t(2)); }); set(c2_28694, NM(289), t51184, SITE(32227)); t51184; });
(void)({ const double t51185 = 0.6; set(c2_28694, NM(290), Value(t51185), SITE(32228)); t51185; });
(void)({ const Value t51186 = c2_28694; invoke(t51186, NM(291), SITE(32229), nullptr, uint32_t(0)); });
if (truthy(get(g_28761, NM(52), SITE(32230)))) {
{
(void)({ const Value t51187 = c2_28694; invoke(t51187, NM(119), SITE(32231), nullptr, uint32_t(0)); });
(void)({ const Value t51188 = K2_28686; ({ const Value t51189[] = {c2_28694, get(g_28761, NM(52), SITE(32232)), x_28757, add(y_28758, Value(1.0)), Value(H7_28763)}; invoke(t51188, NM(509), SITE(32233), t51189, uint32_t(5)); }); });
(void)({ const Value t51195 = ({ const Value t51190[] = {({ const Value t51191[] = {({ const Value t51192[] = {z_28687, ({ const Value t51193 = L5_28695; ({ const Value t51194[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t51193, NM(193), SITE(32234), t51194, uint32_t(1)); }); })}; call(tone3_28698, undefined, t51192, uint32_t(2)); }), get(L5_28695, NM(104), SITE(32235)), Value((deep4_28723 * 0.6))}; call(mixc18_28697, undefined, t51191, uint32_t(3)); })}; call(css12_28696, undefined, t51190, uint32_t(1)); }); set(c2_28694, NM(27), t51195, SITE(32236)); t51195; });
if (equal(z_28687, Value(68.0))) {
(void)({ const Value t51196 = c2_28694; invoke(t51196, NM(204), SITE(32237), nullptr, uint32_t(0)); });
}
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
// tiled 103963
Value f3200(Value K2_28822, Value P15_28823, double a2_28824, double w_28825, double y_28826, double h4_28827, double over__28828, Value col_28829, bool big4_28830) { Globals& G = *now_; 
(void)({ const Value t51326 = P15_28823; ({ const Value t51327[] = {listed({listed({Value((a2_28824 - over__28828)), Value(y_28826)}), listed({Value((a2_28824 + 0.25)), Value((y_28826 + h4_28827))}), listed({Value(((a2_28824 + w_28825) - 0.25)), Value((y_28826 + h4_28827))}), listed({Value(((a2_28824 + w_28825) + over__28828)), Value(y_28826)})}), col_28829}; invoke(t51326, NM(487), SITE(32320), t51327, uint32_t(2)); }); });
if (!big4_28830) {
return undefined;
}
Value l_28831 = Value(array());
{ double e_28832 = 1.0;
for (; (e_28832 < 15.0); (e_28832 = (e_28832 + 1.0))) {
{
double u_28833 = (e_28832 / 15.0);
(void)({ const Value t51329 = l_28831; ({ const Value t51330[] = {listed({listed({({ const Value t51331[] = {Value((a2_28824 - over__28828)), Value(((a2_28824 + w_28825) + over__28828)), Value(u_28833)}; call(G.mix3_265, undefined, t51331, uint32_t(3)); }), Value(y_28826)}), listed({({ const Value t51332[] = {Value((a2_28824 + 0.25)), Value(((a2_28824 + w_28825) - 0.25)), Value(u_28833)}; call(G.mix3_265, undefined, t51332, uint32_t(3)); }), Value((y_28826 + h4_28827))})})}; invoke(t51329, NM(2), SITE(32321), t51330, uint32_t(1)); }); });
}
} }
(void)({ const Value t51333 = P15_28823; ({ const Value t51334[] = {l_28831, ({ const Value t51335[] = {K2_28822, Value(0.15)}; call(G.shade7_3277, undefined, t51335, uint32_t(2)); }), Value(0.6)}; invoke(t51333, NM(210), SITE(32322), t51334, uint32_t(3)); }); });
(void)({ const Value t51336 = P15_28823; ({ const Value t51337[] = {listed({listed({listed({Value((a2_28824 + 0.25)), Value((y_28826 + h4_28827))}), listed({Value(((a2_28824 + w_28825) - 0.25)), Value((y_28826 + h4_28827))})})}), ({ const Value t51338[] = {K2_28822, Value(0.35)}; call(G.shade7_3277, undefined, t51338, uint32_t(2)); }), Value(1.3)}; invoke(t51336, NM(210), SITE(32323), t51337, uint32_t(3)); }); });
return undefined;
}
// function 104132
Value w3213(const Call& c) { (void)c;   const double a2_28972 = num(c.fn->held_()[0]); const double w_28971 = num(c.fn->held_()[1]); const double top3_28970 = num(c.fn->held_()[2]);  Value __28975 = c[0]; Value e_28976 = c[1]; 
return listed({listed({Value((a2_28972 + ((w_28971 * num(add(e_28976, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_28972 + ((w_28971 * num(add(e_28976, Value(1.0)))) / 6.0))), Value(top3_28970)})});
}
// snowcaps 105503
Value f3234(Value K2_29137, Value n3_29138, Value z_29139, Value i0_29140, Value N8_29141, Value x02_29142, Value dx_29143, Value SP_29144, Value Y_29145) { Globals& G = *now_; 
const Value t52048 = K2_29137; needObject(t52048); Value c2_29146 = get(t52048, NM(186), SITE(32679)); Value css12_29147 = get(t52048, NM(479), SITE(32680)); Value mixc18_29148 = get(t52048, NM(480), SITE(32681)); Value L5_29149 = get(t52048, NM(207), SITE(32682)); Value world_29150 = get(t52048, NM(515), SITE(32683)); Value sd_29151 = get(world_29150, NM(516), SITE(32684)); double low9_29153 = ({ Value t52051 = f3235(({ Value t52049 = get(K2_29137, NM(619), SITE(32685)); element(t52049, get(K2_29137, NM(620), SITE(32686))); }), world_29150, K2_29137); Jmin(num(t52051), num(f3235(({ Value t52050 = get(K2_29137, NM(619), SITE(32687)); element(t52050, get(K2_29137, NM(622), SITE(32688))); }), world_29150, K2_29137))); });
if ((low9_29153 > 6000.0)) {
return undefined;
}
double m3_29154 = ({ Value t52052 = get(K2_29137, NM(116), SITE(32689)); (num(t52052) / num(add(z_29139, get(K2_29137, NM(517), SITE(32690))))); }); Value air_29155 = ({ const Value t52053 = K2_29137; ({ const Value t52054[] = {z_29139}; invoke(t52053, NM(519), SITE(32691), t52054, uint32_t(1)); }); }); Value D11_29156 = Value(array()); Value S44_29157 = Value(array());
bool any2_29158 = false;
{ double i_29162 = 0.0;
for (; less(Value(i_29162), N8_29141, 0); (i_29162 = (i_29162 + 1.0))) {
{
double X_29163 = (num(add(i0_29140, Value(i_29162))) * num(dx_29143)); Value on14_29164 = ({ const Value t52056 = world_29150; ({ const Value t52057[] = {Value(X_29163), Value(function(w3236, "", 1, {world_29150, K2_29137}, 2))}; invoke(t52056, NM(267), SITE(32692), t52057, uint32_t(2)); }); }); double h4_29165 = (less(on14_29164, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t52058 = get(K2_29137, NM(104), SITE(32693)); ({ const Value t52059[] = {Value(X_29163), z_29139}; invoke(t52058, NM(81), SITE(32694), t52059, uint32_t(2)); }); })) - low9_29153)));
(void)({ const Value t52060 = D11_29156; ({ const Value t52061[] = {Value(h4_29165)}; invoke(t52060, NM(2), SITE(32695), t52061, uint32_t(1)); }); });
(void)({ const Value t52062 = S44_29157; ({ const Value t52063[] = {Value(Jmax(0.0, ({ double t52066 = (0.62 + (0.8 * num(({ const Value t52064[] = {sd_29151, add(Value(2520.0), n3_29138), Value((X_29163 / (num(z_29139) * 0.055)))}; call(G.noise_269, undefined, t52064, uint32_t(3)); })))); (t52066 + (0.45 * num(({ const Value t52065[] = {sd_29151, add(Value(2540.0), n3_29138), Value((X_29163 / (num(z_29139) * 0.014)))}; call(G.noise_269, undefined, t52065, uint32_t(3)); })))); })))}; invoke(t52062, NM(2), SITE(32696), t52063, uint32_t(1)); }); });
if ((h4_29165 > 0.0)) {
(void)(any2_29158 = true);
}
}
} }
if (!any2_29158) {
return undefined;
}
Value col_29159 = ({ const Value t52067[] = {({ const Value t52068[] = {({ const Value t52069 = L5_29149; ({ const Value t52070[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t52069, NM(193), SITE(32697), t52070, uint32_t(1)); }); }), get(L5_29149, NM(506), SITE(32698)), Value((0.22 + (num(air_29155) * 0.4)))}; call(mixc18_29148, undefined, t52068, uint32_t(3)); }), ({ const Value t52071[] = {({ const Value t52072 = K2_29137; ({ const Value t52073[] = {z_29139}; invoke(t52072, NM(372), SITE(32699), t52073, uint32_t(1)); }); }), G.WHITE16_3307, Value(0.05)}; call(mixc18_29148, undefined, t52071, uint32_t(3)); }), Value((1.0 - num(get(L5_29149, NM(502), SITE(32700)))))}; call(mixc18_29148, undefined, t52067, uint32_t(3)); });
Value rock3_29160 = ({ const Value t52074[] = {({ const Value t52075[] = {({ const Value t52076 = K2_29137; ({ const Value t52077[] = {z_29139}; invoke(t52076, NM(372), SITE(32701), t52077, uint32_t(1)); }); }), ({ const Value t52078 = L5_29149; ({ const Value t52079[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t52078, NM(193), SITE(32702), t52079, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_29148, undefined, t52075, uint32_t(3)); }), get(L5_29149, NM(506), SITE(32703)), Value((0.3 * num(air_29155)))}; call(mixc18_29148, undefined, t52074, uint32_t(3)); });
{ Box* e_29167 = box(Value(0.0));
for (bool t52080 = false;; t52080 = true) { if (t52080) { e_29167 = box(e_29167->v); (e_29167->v = Value((num(e_29167->v) + 1.0)));
 } if (!less(e_29167->v, Value(8.0), 0)) break;
{
double H7_29168 = ((low9_29153 + 700.0) - (125.0 * num(e_29167->v))); double thick_29169 = (26.0 + (34.0 * num(({ const Value t52081[] = {sd_29151, Value(2571.0), e_29167->v}; call(G.hash_268, undefined, t52081, uint32_t(3)); }))));
(void)({ const Value t52082 = c2_29146; invoke(t52082, NM(119), SITE(32704), nullptr, uint32_t(0)); });
Value u_29171 = f3237(0.0, i0_29140, dx_29143, sd_29151, e_29167, z_29139, K2_29137, H7_29168, Y_29145, thick_29169, m3_29154); bool any3_29172 = false;
{ double i_29178 = 1.0;
for (; less(Value(i_29178), N8_29141, 0); (i_29178 = (i_29178 + 1.0))) {
{
Value v_29179 = f3237(i_29178, i0_29140, dx_29143, sd_29151, e_29167, z_29139, K2_29137, H7_29168, Y_29145, thick_29169, m3_29154);
if (((less(element(D11_29156, i_29178), Value(0.0), 1) && less(element(D11_29156, (i_29178 - 1.0)), Value(0.0), 1)) && ((({ Value t52084 = element(u_29171, 1.0); (num(t52084) - num(element(u_29171, 0.0))); }) > 0.3) || (({ Value t52085 = element(v_29179, 1.0); (num(t52085) - num(element(v_29179, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t52086 = c2_29146; ({ const Value t52087[] = {add(x02_29142, Value(((i_29178 - 1.0) * num(SP_29144)))), element(u_29171, 0.0)}; invoke(t52086, NM(326), SITE(32705), t52087, uint32_t(2)); }); });
(void)({ const Value t52088 = c2_29146; ({ const Value t52089[] = {add(add(x02_29142, Value((i_29178 * num(SP_29144)))), Value(0.3)), element(v_29179, 0.0)}; invoke(t52088, NM(276), SITE(32706), t52089, uint32_t(2)); }); });
(void)({ const Value t52090 = c2_29146; ({ const Value t52091[] = {add(add(x02_29142, Value((i_29178 * num(SP_29144)))), Value(0.3)), element(v_29179, 1.0)}; invoke(t52090, NM(276), SITE(32707), t52091, uint32_t(2)); }); });
(void)({ const Value t52092 = c2_29146; ({ const Value t52093[] = {add(x02_29142, Value(((i_29178 - 1.0) * num(SP_29144)))), element(u_29171, 1.0)}; invoke(t52092, NM(276), SITE(32708), t52093, uint32_t(2)); }); });
(void)({ const Value t52094 = c2_29146; invoke(t52094, NM(277), SITE(32709), nullptr, uint32_t(0)); });
(void)(any3_29172 = true);
}
}
(void)(u_29171 = v_29179);
}
} }
if (any3_29172) {
{
(void)({ const Value t52096 = ({ const Value t52095[] = {rock3_29160, Value(0.3)}; call(css12_29147, undefined, t52095, uint32_t(2)); }); set(c2_29146, NM(27), t52096, SITE(32710)); t52096; });
(void)({ const Value t52097[] = {Value(function(w3238, "", 0, {c2_29146}, 2))}; call(G.plain2_1077, undefined, t52097, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t52098 = c2_29146; invoke(t52098, NM(119), SITE(32711), nullptr, uint32_t(0)); });
{ double i_29180 = 1.0;
for (; less(Value(i_29180), N8_29141, 0); (i_29180 = (i_29180 + 1.0))) {
{
double a2_29182 = f3239((i_29180 - 1.0), D11_29156, sd_29151, n3_29138, i0_29140, dx_29143, z_29139, S44_29157); double b_29183 = f3239(i_29180, D11_29156, sd_29151, n3_29138, i0_29140, dx_29143, z_29139, S44_29157);
if (((a2_29182 + b_29183) < 3.0)) {
continue;
}
(void)({ const Value t52100 = c2_29146; ({ const Value t52101[] = {add(x02_29142, Value(((i_29180 - 1.0) * num(SP_29144)))), element(Y_29145, (i_29180 - 1.0))}; invoke(t52100, NM(326), SITE(32712), t52101, uint32_t(2)); }); });
(void)({ const Value t52102 = c2_29146; ({ const Value t52103[] = {add(add(x02_29142, Value((i_29180 * num(SP_29144)))), Value(0.3)), element(Y_29145, i_29180)}; invoke(t52102, NM(276), SITE(32713), t52103, uint32_t(2)); }); });
(void)({ const Value t52104 = c2_29146; ({ const Value t52105[] = {add(add(x02_29142, Value((i_29180 * num(SP_29144)))), Value(0.3)), add(element(Y_29145, i_29180), Value((b_29183 * m3_29154)))}; invoke(t52104, NM(276), SITE(32714), t52105, uint32_t(2)); }); });
(void)({ const Value t52106 = c2_29146; ({ const Value t52107[] = {add(x02_29142, Value(((i_29180 - 1.0) * num(SP_29144)))), add(element(Y_29145, (i_29180 - 1.0)), Value((a2_29182 * m3_29154)))}; invoke(t52106, NM(276), SITE(32715), t52107, uint32_t(2)); }); });
(void)({ const Value t52108 = c2_29146; invoke(t52108, NM(277), SITE(32716), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t52110 = ({ const Value t52109[] = {col_29159, Value(0.7)}; call(css12_29147, undefined, t52109, uint32_t(2)); }); set(c2_29146, NM(27), t52110, SITE(32717)); t52110; });
(void)({ const Value t52111[] = {Value(function(w3240, "", 0, {c2_29146}, 2))}; call(G.plain2_1077, undefined, t52111, uint32_t(1)); });
(void)({ const Value t52112 = c2_29146; invoke(t52112, NM(119), SITE(32718), nullptr, uint32_t(0)); });
{ double e_29185 = 0.0;
for (; (e_29185 < 6.0); (e_29185 = (e_29185 + 1.0))) {
{
double H7_29186 = ((low9_29153 + 640.0) - (130.0 * e_29185));
bool on14_29187 = false;
{ double i_29188 = 0.0;
for (; less(Value(i_29188), N8_29141, 0); (i_29188 = (i_29188 + 1.0))) {
{
double X_29189 = (num(add(i0_29140, Value(i_29188))) * num(dx_29143)); Value y_29190 = ({ const Value t52115 = K2_29137; ({ const Value t52116[] = {Value((H7_29186 + (34.0 * num(({ const Value t52117[] = {sd_29151, Value((2550.0 + e_29185)), Value((X_29189 / (num(z_29139) * 0.05)))}; call(G.noise_269, undefined, t52117, uint32_t(3)); }))))), z_29139}; invoke(t52115, NM(524), SITE(32719), t52116, uint32_t(2)); }); }); bool yes_29191 = ((less(element(D11_29156, i_29188), Value(0.0), 1) && less(y_29190, add(element(Y_29145, i_29188), Value(2.0)), 1)) && less(({ const Value t52118[] = {sd_29151, Value((2560.0 + e_29185)), Value((X_29189 / (num(z_29139) * 0.017)))}; call(G.noise_269, undefined, t52118, uint32_t(3)); }), Value(0.26), 1));
if (yes_29191) {
(void)({ const Value t52119 = c2_29146; const Value t52120 = element(t52119, (on14_29187 ? TX(257) : TX(258))); ({ const Value t52121[] = {add(x02_29142, Value((i_29188 * num(SP_29144)))), y_29190}; call(t52120, t52119, t52121, uint32_t(2)); }); });
}
(void)(on14_29187 = yes_29191);
}
} }
}
} }
(void)({ const Value t52123 = ({ const Value t52122[] = {col_29159, Value(0.5)}; call(css12_29147, undefined, t52122, uint32_t(2)); }); set(c2_29146, NM(289), t52123, SITE(32720)); t52123; });
(void)({ const double t52124 = Jmax(0.7, (11.0 * m3_29154)); set(c2_29146, NM(290), Value(t52124), SITE(32721)); t52124; });
(void)({ const Value t52125 = c2_29146; invoke(t52125, NM(291), SITE(32722), nullptr, uint32_t(0)); });
return undefined;
}
// function 105768
Value w3258(const Call& c) { (void)c;   const Value X_29380 = c.fn->held_()[0];  Value q2_29389 = c[0]; 
return Value(((equal(get(q2_29389, NM(83), SITE(32949)), TX(486)) && less(X_29380, get(q2_29389, NM(103), SITE(32950)), 1)) && less(X_29380, get(q2_29389, NM(101), SITE(32951)), 0)));
}
// shops 105778
Value f3261(double a2_29405, double ww_29406, double n3_29407, Value i_29378, Value P15_29375, Value K2_29374, Value L5_29381, Value mat5_29377) { Globals& G = *now_; 
{ double e_29408 = 0.0;
for (; (e_29408 < n3_29407); (e_29408 = (e_29408 + 1.0))) {
{
double x_29409 = (a2_29405 + ((ww_29406 * e_29408) / n3_29407)); Value q2_29410 = ({ Value t52667 = G.STRONG_3110; element(t52667, Jmod(double(i32(({ double t52666 = (num(i_29378) * 3.0); (t52666 + e_29408); })) & i32(255.0)), 9.0)); });
(void)({ const Value t52668 = P15_29375; ({ const Value t52669[] = {Value((x_29409 + 0.1)), Value(0.0), Value(((ww_29406 / n3_29407) - 0.2)), Value(3.3), ({ const Value t52670 = K2_29374; ({ const Value t52671[] = {({ const Value t52672 = K2_29374; ({ const Value t52673[] = {({ const Value t52674 = L5_29381; ({ const Value t52675[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t52674, NM(193), SITE(32969), t52675, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t52678 = (0.8 * num(get(L5_29381, NM(65), SITE(32970)))); (t52678 * num(({ const Value t52676 = L5_29381; ({ const Value t52677[] = {Value(0.3), Value(0.6)}; invoke(t52676, NM(154), SITE(32971), t52677, uint32_t(2)); }); }))); }))}; invoke(t52672, NM(480), SITE(32972), t52673, uint32_t(3)); }); })}; invoke(t52670, NM(479), SITE(32973), t52671, uint32_t(1)); }); })}; invoke(t52668, NM(488), SITE(32974), t52669, uint32_t(5)); }); });
(void)({ const Value t52679 = P15_29375; ({ const Value t52680[] = {Value((x_29409 + 0.1)), Value(2.6), Value(((ww_29406 / n3_29407) - 0.2)), Value(0.8), ({ const Value t52681[] = {q2_29410}; call(mat5_29377, undefined, t52681, uint32_t(1)); })}; invoke(t52679, NM(488), SITE(32975), t52680, uint32_t(5)); }); });
if (less(get(P15_29375, NM(302), SITE(32976)), Value(4.0), 1)) {
(void)({ const Value t52682 = P15_29375; ({ const Value t52683[] = {({ Value t52685 = G.FIRMS_3332; element(t52685, Jmod(double(i32(({ double t52684 = (num(i_29378) * 7.0); (t52684 + (e_29408 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_29409 + ((ww_29406 / n3_29407) / 2.0))), Value(2.78), Value(0.5), ({ const Value t52686 = K2_29374; ({ const Value t52687[] = {(less(({ Value t52689 = ({ Value t52688 = element(q2_29410, 0.0); add(t52688, element(q2_29410, 1.0)); }); add(t52689, element(q2_29410, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE16_3307), Value(0.95)}; invoke(t52686, NM(479), SITE(32977), t52687, uint32_t(2)); }); })}; invoke(t52682, NM(39), SITE(32978), t52683, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// visit3 115429
Value f3399(Value s2_30715, Value v_30716, Value len3_30717, bool own9_30718, Value o_30719, Box* A3_30672, Value n3_30681, Value q2_30678, Box* S44_30679, Value held6_30684, Value eager_30682, Value mine7_30683, Value under13_30686, Value asks_30685) { Globals& G = *now_; 
double h4_30720 = (num(len3_30717) / 2.0); double u2_30721 = std::fabs(num(v_30716)); Value far8_30722 = (own9_30718 ? ({ const Value t55737[] = {Value(u2_30721), Value(({ Value t55739 = get(A3_30672->v, NM(60), SITE(34740)); (num(t55739) * Jsign(num(({ const Value t55738 = v_30716; truthy(t55738) ? t55738 : Value(1.0); })))); }))}; call(G.reach5_3620, undefined, t55737, uint32_t(2)); }) : Value((((u2_30721 * 2.3) + ((u2_30721 * u2_30721) / 16.0)) + 17.0)));
{ double k_30723 = 0.0;
for (; less(Value(k_30723), n3_30681, 0); (k_30723 = (k_30723 + 1.0))) {
{
double d_30724 = (num(({ Value t55741 = get(q2_30678, NM(1718), SITE(34741)); element(t55741, k_30723); })) - num(s2_30715)); bool slow5_30725 = (u2_30721 < 0.7); Value dirs_30726 = (own9_30718 ? (slow5_30725 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_30716)))})) : listed({get(o_30719, NM(370), SITE(34742))}));
if ((std::fabs(d_30724) < (h4_30720 + ((own9_30718 || (((d_30724 * num(get(o_30719, NM(370), SITE(34743)))) < 0.0) && less(({ Value t55742 = get(S44_30679->v, NM(171), SITE(34744)); element(t55742, k_30723); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t55743 = 1.0; put(held6_30684, Value(k_30723), Value(t55743)); t55743; });
(void)({ const double t55744 = 0.0; put(eager_30682, Value(k_30723), Value(t55744)); t55744; });
if (own9_30718) {
(void)({ const double t55745 = 1.0; put(mine7_30683, Value(k_30723), Value(t55745)); t55745; });
} else {
(void)({ const Value t55746 = element(under13_30686, k_30723); ({ const Value t55747[] = {o_30719}; invoke(t55746, NM(307), SITE(34745), t55747, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t55748(dirs_30726); t55748.next();) { Value g_30728 = t55748.now();
{
double x_30729 = ((d_30724 * num(g_30728)) - h4_30720);
if (((x_30729 > 0.0) && less(Value(x_30729), (slow5_30725 ? Value((own9_30718 ? 9.0 : 22.0)) : far8_30722), 0))) {
{
double t_30730 = (own9_30718 ? (x_30729 / Jmax((u2_30721 + (Jmax(0.0, num(get(A3_30672->v, NM(60), SITE(34746)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_30721 * u2_30721) + (5.0 * x_30729))) - u2_30721) / 2.5));
if (own9_30718) {
{
(void)({ const double t55749 = 1.0; put(mine7_30683, Value(k_30723), Value(t55749)); t55749; });
(void)({ double t55751 = k_30723; ({ const double t55750 = Jmin(num(element(eager_30682, k_30723)), t_30730); put(eager_30682, Value(t55751), Value(t55750)); t55750; }); });
}
} else {
(void)({ const Value t55752 = asks_30685; ({ const Value t55753[] = {listed({Value(t_30730), Value(k_30723), o_30719})}; invoke(t55752, NM(2), SITE(34747), t55753, uint32_t(1)); }); });
}
}
}
}
}
double past_30727 = (std::fabs(d_30724) - h4_30720);
if (((own9_30718 && less(({ Value t55754 = get(S44_30679->v, NM(171), SITE(34748)); element(t55754, k_30723); }), Value(0.5), 1)) && ((past_30727 < 2.6) || ((u2_30721 < 2.0) && (past_30727 < 5.0))))) {
{
(void)({ const double t55755 = 1.0; put(mine7_30683, Value(k_30723), Value(t55755)); t55755; });
(void)({ double t55757 = k_30723; ({ const double t55756 = Jmin(num(element(eager_30682, k_30723)), 2.0); put(eager_30682, Value(t55757), Value(t55756)); t55756; }); });
}
}
}
} }
return undefined;
}
// function 115527
Value w3410(const Call& c) { (void)c;   const Value eager_30682 = c.fn->held_()[0]; Box* S44_30679 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_30769 = c[0]; Value k_30770 = c[1]; 
return ({ const Value t55781 = ({ const Value t55780 = m3_30769; !truthy(t55780) ? t55780 : Value(f3406(k_30770, S44_30679)); }); !truthy(t55781) ? t55781 : Value(less(element(eager_30682, k_30770), Value(5.0), 0)); });
}
// stamp 115895
Value f3417(Value key7_30827, Value w_30828, Value lo_30829, Value hi_30830, Value m3_30831, Value paint4_30832) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_30833 = ({ const Value t55815[] = {Value((num(m3_30831) * num(call(G.dpr_3660, undefined, nullptr, uint32_t(0)))))}; call(G.step2_3661, undefined, t55815, uint32_t(1)); }); Value id_30834 = ({ Value t55818 = add(key7_30827, TX(254)); add(t55818, ({ const Value t55816 = q2_30833; ({ const Value t55817[] = {Value(2.0)}; invoke(t55816, NM(437), SITE(34806), t55817, uint32_t(1)); }); })); });
Value S44_30835 = ({ const Value t55819 = G.kept9_3657; ({ const Value t55820[] = {id_30834}; invoke(t55819, NM(75), SITE(34807), t55820, uint32_t(1)); }); });
if (truthy(S44_30835)) {
{
(void)({ const Value t55821 = G.kept9_3657; ({ const Value t55822[] = {id_30834}; invoke(t55821, NM(115), SITE(34808), t55822, uint32_t(1)); }); });
(void)({ const Value t55823 = G.kept9_3657; ({ const Value t55824[] = {id_30834, S44_30835}; invoke(t55823, NM(76), SITE(34809), t55824, uint32_t(2)); }); });
return S44_30835;
}
}
double W9_30836 = Jmax(2.0, (std::ceil((num(w_30828) * num(q2_30833))) + 2.0)); double H7_30837 = Jmax(2.0, (std::ceil(((num(hi_30830) - num(lo_30829)) * num(q2_30833))) + 2.0));
(void)(S44_30835 = made(SHAPE(547), {f3418(0.0, W9_30836, H7_30837, q2_30833, lo_30829, paint4_30832), f3418(1.0, W9_30836, H7_30837, q2_30833, lo_30829, paint4_30832), Value((W9_30836 / num(q2_30833))), add(Value(((H7_30837 - 1.0) / num(q2_30833))), lo_30829), Value((H7_30837 / num(q2_30833))), Value(((2.0 * W9_30836) * H7_30837))}));
({ const Value t55825 = G.stats_3659; const Value t55827 = get(t55825, NM(93), SITE(34810)); const double t55828 = (num(t55827) + 1.0); set(t55825, NM(93), Value(t55828), SITE(34811)); t55828; });
(void)({ const Value t55829 = G.kept9_3657; ({ const Value t55830[] = {id_30834, S44_30835}; invoke(t55829, NM(76), SITE(34812), t55830, uint32_t(2)); }); });
(void)(G.sum_3658 = ({ Value t55831 = G.sum_3658; add(t55831, get(S44_30835, NM(111), SITE(34813))); }));
for (Walk t55832(G.kept9_3657); t55832.next();) { const Value t55833 = listOf(t55832.now()); Value k_30842 = element(t55833, 0.0); Value o_30843 = element(t55833, 1.0);
{
if (({ Value t55834 = G.sum_3658; less(t55834, Value(G.LIM_3643), 0); })) {
break;
}
if (equal(o_30843, S44_30835)) {
break;
}
(void)({ const Value t55835 = G.kept9_3657; ({ const Value t55836[] = {k_30842}; invoke(t55835, NM(115), SITE(34814), t55836, uint32_t(1)); }); });
(void)(G.sum_3658 = Value(({ Value t55837 = G.sum_3658; (num(t55837) - num(get(o_30843, NM(111), SITE(34815)))); })));
}
}
return S44_30835;
}
// function 116992
Value w3427(const Call& c) { Globals& G = *now_; (void)c;   const Value k_30892 = c.fn->held_()[0]; const Value w_30895 = c.fn->held_()[1]; const Value h4_30896 = c.fn->held_()[2]; const Value sd_30897 = c.fn->held_()[3];  Value B14_30898 = c[0]; 
return ({ const Value t55927 = G.S17_3687; const Value t55928 = element(t55927, k_30892); ({ const Value t55929[] = {B14_30898, w_30895, h4_30896, sd_30897}; call(t55928, t55927, t55929, uint32_t(4)); }); });
}
// r4 117135
Value f3439(double n3_30989, Value Q6_30974, Value z_30975, Box* i_30983) { Globals& G = *now_; 
return ({ const Value t56137[] = {get(Q6_30974, NM(516), SITE(35034)), Value((7120.0 + n3_30989)), Value(double(i32(num(z_30975)) | i32(0.0))), i_30983->v}; call(G.hash_268, undefined, t56137, uint32_t(4)); });
}
// r4 117163
Value f3444(double n3_31025, Value Q6_31013, double z_31014, Box* i_31020) { Globals& G = *now_; 
return ({ const Value t56189[] = {get(Q6_31013, NM(516), SITE(35072)), Value((7140.0 + n3_31025)), Value(double(i32(z_31014) | i32(0.0))), i_31020->v}; call(G.hash_268, undefined, t56189, uint32_t(4)); });
}
// function 117828
Value w3527(const Call& c) { (void)c;   const Value U2_31468 = c.fn->held_()[0]; const Value out10_31470 = c.fn->held_()[1]; const Value K2_31466 = c.fn->held_()[2]; const Value Q6_31467 = c.fn->held_()[3];  Value i_31474 = c[0]; Value r4_31475 = c[1]; 
double X_31476 = (num(add(i_31474, Value(0.5))) * 34.0);
if (truthy(({ const Value t57274 = U2_31468; ({ const Value t57275[] = {Value(X_31476), Value(58.0), Value(14.0)}; invoke(t57274, NM(446), SITE(35744), t57275, uint32_t(3)); }); }))) {
(void)({ const Value t57276 = out10_31470; ({ const Value t57277[] = {listed({Value(57.6), Value(function(w3528, "", 0, {K2_31466, Q6_31467, U2_31468, Value(X_31476), r4_31475}, 2))})}; invoke(t57276, NM(2), SITE(35745), t57277, uint32_t(1)); }); });
}
return undefined;
}
// heap4 117896
Value f3536(Value K2_31526, Value Q6_31527, Value U2_31528, Value X_31529, Value i_31530) { Globals& G = *now_; 
if (truthy(get(K2_31526, NM(1728), SITE(35797)))) {
return ({ const Value t57386[] = {K2_31526, Q6_31527, TX(1809), G.heap4_7843, X_31529, Value(55.0), i_31530, Value(22.0), Value(7.0)}; call(G.still6_3736, undefined, t57386, uint32_t(9)); });
}
double z_31531 = 55.0; const Value t57388 = listOf(({ const Value t57387[] = {K2_31526, Q6_31527, U2_31528, X_31529, Value(z_31531)}; call(G.spot3_3737, undefined, t57387, uint32_t(5)); })); Value P15_31532 = element(t57388, 0.0); Value m3_31533 = element(t57388, 1.0); Value t_31534 = element(t57388, 2.0); const Value t57389 = K2_31526; needObject(t57389); Value time_31535 = get(t57389, NM(507), SITE(35798)); double u_31536 = Jmod(num(({ double t57391 = (num(time_31535) * 0.09); add(Value(t57391), ({ const Value t57390[] = {i_31530, Value(4.0)}; call(G.hash_268, undefined, t57390, uint32_t(2)); })); })), 1.0); Value reach9_31537 = ((u_31536 < 0.5) ? ({ const Value t57392[] = {Value(u_31536), Value(0.04), Value(0.4)}; call(G.ease_267, undefined, t57392, uint32_t(3)); }) : Value((1.0 - num(({ const Value t57393[] = {Value(u_31536), Value(0.55), Value(0.92)}; call(G.ease_267, undefined, t57393, uint32_t(3)); }))))); bool full_31538 = ((u_31536 > 0.3) && (u_31536 < 0.88));
(void)({ const Value t57394 = P15_31532; ({ const Value t57395[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t57396[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_31534, undefined, t57396, uint32_t(1)); })}; invoke(t57394, NM(487), SITE(35799), t57395, uint32_t(2)); }); });
{ double e2_31542 = 0.0;
for (; (e2_31542 < 14.0); (e2_31542 = (e2_31542 + 1.0))) {
(void)({ const Value t57398 = P15_31532; ({ const Value t57399[] = {Value((1.8 + (6.4 * num(({ const Value t57400[] = {i_31530, Value(e2_31542)}; call(G.hash_268, undefined, t57400, uint32_t(2)); }))))), Value((0.2 + ({ double t57403 = (1.6 * num(({ const Value t57401[] = {i_31530, Value(e2_31542), Value(2.0)}; call(G.hash_268, undefined, t57401, uint32_t(3)); }))); (t57403 * (1.0 - (std::fabs((num(({ const Value t57402[] = {i_31530, Value(e2_31542)}; call(G.hash_268, undefined, t57402, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t57404[] = {i_31530, Value(e2_31542), Value(3.0)}; call(G.hash_268, undefined, t57404, uint32_t(3)); }))))), ({ const Value t57405[] = {(truthy(Jmod(e2_31542, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_31534, undefined, t57405, uint32_t(1)); }), Value(true)}; invoke(t57398, NM(349), SITE(35800), t57399, uint32_t(5)); }); });
} }
(void)({ const Value t57406 = P15_31532; ({ const Value t57407[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t57408[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31534, undefined, t57408, uint32_t(1)); }), Value(true)}; invoke(t57406, NM(488), SITE(35801), t57407, uint32_t(6)); }); });
(void)({ const Value t57409 = P15_31532; ({ const Value t57410[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t57411[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_31534, undefined, t57411, uint32_t(1)); }), Value(true)}; invoke(t57409, NM(488), SITE(35802), t57410, uint32_t(6)); }); });
(void)({ const Value t57412 = P15_31532; ({ const Value t57413[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t57414[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_31534, undefined, t57414, uint32_t(1)); }), Value(true)}; invoke(t57412, NM(488), SITE(35803), t57413, uint32_t(6)); }); });
(void)({ const Value t57415 = P15_31532; ({ const Value t57416[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t57417 = K2_31526; ({ const Value t57418[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57417, NM(479), SITE(35804), t57418, uint32_t(2)); }); }), Value(true)}; invoke(t57415, NM(488), SITE(35805), t57416, uint32_t(6)); }); });
Value a2_31539 = ({ const Value t57419[] = {Value(1.15), Value(0.5), reach9_31537}; call(G.mix3_265, undefined, t57419, uint32_t(3)); }); Value e_31540 = listed({Value(((-1.8) + (std::cos(num(a2_31539)) * 3.0))), Value((1.5 + (std::sin(num(a2_31539)) * 3.0)))}); Value q2_31541 = listed({({ Value t57421 = element(e_31540, 0.0); add(t57421, ({ const Value t57420[] = {Value(0.5), Value(2.0), reach9_31537}; call(G.mix3_265, undefined, t57420, uint32_t(3)); })); }), Value(({ Value t57423 = element(e_31540, 1.0); (num(t57423) - num(({ const Value t57422[] = {Value(1.2), Value(2.2), reach9_31537}; call(G.mix3_265, undefined, t57422, uint32_t(3)); }))); }))});
(void)({ const Value t57424 = P15_31532; ({ const Value t57425[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_31540, q2_31541})}), ({ const Value t57426[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_31534, undefined, t57426, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_31533))))}; invoke(t57424, NM(210), SITE(35806), t57425, uint32_t(3)); }); });
(void)({ const Value t57427 = P15_31532; ({ const Value t57428[] = {listed({listed({Value((num(element(q2_31541, 0.0)) - 0.5)), add(element(q2_31541, 1.0), Value(0.1))}), listed({Value((num(element(q2_31541, 0.0)) - 0.35)), Value((num(element(q2_31541, 1.0)) - 0.75))}), listed({add(element(q2_31541, 0.0), Value(0.5)), Value((num(element(q2_31541, 1.0)) - 0.8))}), listed({add(element(q2_31541, 0.0), Value(0.6)), element(q2_31541, 1.0)})}), ({ const Value t57429[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_31534, undefined, t57429, uint32_t(1)); })}; invoke(t57427, NM(487), SITE(35807), t57428, uint32_t(2)); }); });
if (full_31538) {
(void)({ const Value t57430 = P15_31532; ({ const Value t57431[] = {add(element(q2_31541, 0.0), Value(0.05)), add(element(q2_31541, 1.0), Value(0.05)), Value(0.4), ({ const Value t57432[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_31534, undefined, t57432, uint32_t(1)); }), Value(true)}; invoke(t57430, NM(349), SITE(35808), t57431, uint32_t(5)); }); });
}
(void)({ const Value t57433[] = {K2_31526, P15_31532, Value(2.6), Value(0.8), Value(1.6), m3_31533, add(i_31530, Value(7.0)), Value(4.0)}; call(G.dusty_3738, undefined, t57433, uint32_t(8)); });
if (less(({ const Value t57434[] = {i_31530, Value(6.0)}; call(G.hash_268, undefined, t57434, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t57438 = (num(X_31529) - 6.2); f3463(K2_31526, Value(t57438), Value((z_31531 - 0.1)), ({ Obj* t57435 = object(4); copyInto(t57435, ({ const Value t57436 = get(G.LOOKS3_3734, NM(1750), SITE(35809)); ({ const Value t57437[] = {Value(((num(i_31530) * 17.0) + 3.0))}; invoke(t57436, NM(256), SITE(35810), t57437, uint32_t(1)); }); })); t57435->put(NM(361), element(listed({TX(928), TX(1212), TX(2330)}), Jmod(std::fabs(num(i_31530)), 3.0))); t57435->put(NM(370), Value(1.0)); t57435->put(NM(80), Value(double(i32(num(i_31530)) & i32(31.0)))); Value{t57435}; }), MISSING); });
}
return undefined;
}
Value w3536(const Call& c) { (void)c;  return Value(f3536(c[0], c[1], c[2], c[3], c[4])); }
// G23 118412
Value f3579(Value X_31889, Value world_31875) { 
return ({ const Value t58389 = world_31875; ({ const Value t58390[] = {X_31889}; invoke(t58389, NM(42), SITE(36377), t58390, uint32_t(1)); }); });
}
// frame5 120698
Value f3706(double d_32821, double y_32822, double t_32823, Value x_32811, double r4_32815) { 
return listed({listed({Value((num(x_32811) - d_32821)), Value(y_32822)}), listed({Value((num(x_32811) - d_32821)), Value((t_32823 - r4_32815))}), listed({Value(((num(x_32811) - d_32821) + r4_32815)), Value(t_32823)}), listed({Value((num(add(add(x_32811, Value(1.0)), Value(d_32821))) - r4_32815)), Value(t_32823)}), listed({add(add(x_32811, Value(1.0)), Value(d_32821)), Value((t_32823 - r4_32815))}), listed({add(add(x_32811, Value(1.0)), Value(d_32821)), Value(y_32822)})});
}
// curio 120768
Value f3711(Value K2_32852, Value B14_32853, Value P15_32854, Value r4_32855) { 
double kind3_32856 = std::floor((num(({ const Value t60432[] = {Value(33.0)}; call(r4_32855, undefined, t60432, uint32_t(1)); })) * 4.0)); const Value t60433 = K2_32852; needObject(t60433); Value c2_32857 = get(t60433, NM(186), SITE(37639)); Value time_32858 = get(t60433, NM(507), SITE(37640)); Value m3_32859 = get(B14_32853, NM(302), SITE(37641)); Value steel_32860 = ({ const Value t60434[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32854, undefined, t60434, uint32_t(1)); });
if ((kind3_32856 == 0.0)) {
{
double a2_32861 = (0.42 * std::sin((num(time_32858) * 0.62)));
(void)({ const Value t60435 = B14_32853; ({ const Value t60436[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_32859)))), Value(1.0), steel_32860}; invoke(t60435, NM(210), SITE(37642), t60436, uint32_t(4)); }); });
for (Walk t60437(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t60437.next();) { const Value t60438 = listOf(t60437.now()); Value x_32862 = element(t60438, 0.0); Value k_32863 = element(t60438, 1.0); Value q2_32864 = element(t60438, 2.0);
{
Value X_32865 = add(x_32862, Value((4.5 * std::sin((a2_32861 * num(k_32863)))))); double Y_32866 = (5.2 - (4.5 * std::cos((a2_32861 * num(k_32863)))));
(void)({ const Value t60439 = B14_32853; ({ const Value t60440[] = {listed({listed({listed({Value((num(x_32862) - 0.2)), Value(5.2)}), listed({Value((num(X_32865) - 0.2)), Value(Y_32866)})}), listed({listed({add(x_32862, Value(0.2)), Value(5.2)}), listed({add(X_32865, Value(0.2)), Value(Y_32866)})})}), Value(1.0), Value(0.8)}; invoke(t60439, NM(210), SITE(37643), t60440, uint32_t(3)); }); });
(void)({ const Value t60441 = B14_32853; ({ const Value t60442[] = {listed({listed({Value((num(X_32865) - 0.3)), Value((Y_32866 + 0.34))}), listed({Value((num(X_32865) - 0.26)), Value((Y_32866 - 0.06))}), listed({add(X_32865, Value(0.26)), Value((Y_32866 - 0.06))}), listed({add(X_32865, Value(0.3)), Value((Y_32866 + 0.34))}), listed({add(X_32865, Value(0.2)), Value((Y_32866 + 0.06))}), listed({Value((num(X_32865) - 0.2)), Value((Y_32866 + 0.06))})}), ({ const Value t60443[] = {q2_32864}; call(P15_32854, undefined, t60443, uint32_t(1)); })}; invoke(t60441, NM(509), SITE(37644), t60442, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_32856 == 1.0)) {
{
(void)({ const Value t60444 = B14_32853; ({ const Value t60445[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t60446[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P15_32854, undefined, t60446, uint32_t(1)); })}; invoke(t60444, NM(509), SITE(37645), t60445, uint32_t(2)); }); });
(void)({ const Value t60447 = B14_32853; ({ const Value t60448[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_32859)))), Value(1.0), steel_32860}; invoke(t60447, NM(210), SITE(37646), t60448, uint32_t(4)); }); });
(void)({ const Value t60449 = B14_32853; ({ const Value t60450[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t60451[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P15_32854, undefined, t60451, uint32_t(1)); })}; invoke(t60449, NM(509), SITE(37647), t60450, uint32_t(2)); }); });
(void)({ const Value t60452 = B14_32853; ({ const Value t60453[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t60452, NM(210), SITE(37648), t60453, uint32_t(3)); }); });
(void)({ const Value t60454 = B14_32853; ({ const Value t60455[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t60456[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P15_32854, undefined, t60456, uint32_t(1)); })}; invoke(t60454, NM(509), SITE(37649), t60455, uint32_t(2)); }); });
(void)({ const Value t60457 = B14_32853; ({ const Value t60458[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_32859)))), Value(0.95), ({ const Value t60459[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P15_32854, undefined, t60459, uint32_t(1)); })}; invoke(t60457, NM(210), SITE(37650), t60458, uint32_t(4)); }); });
for (Walk t60460(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t60460.next();) { Value x_32867 = t60460.now();
(void)({ const Value t60461 = B14_32853; ({ const Value t60462[] = {Value((num(x_32867) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_32860}; invoke(t60461, NM(120), SITE(37651), t60462, uint32_t(5)); }); });
}
(void)({ const Value t60463 = B14_32853; ({ const Value t60464[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t60465[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P15_32854, undefined, t60465, uint32_t(1)); })}; invoke(t60463, NM(120), SITE(37652), t60464, uint32_t(5)); }); });
}
} else {
if ((kind3_32856 == 2.0)) {
{
Value l_32868 = Value(array());
{ Box* q2_32869 = box(Value(0.0));
for (bool t60466 = false;; t60466 = true) { if (t60466) { q2_32869 = box(q2_32869->v); (q2_32869->v = Value((num(q2_32869->v) + 1.0)));
 } if (!less(q2_32869->v, Value(7.0), 0)) break;
(void)({ const Value t60467 = l_32868; ({ const Value t60468[] = {({ const Value t60469 = global(NM(122), SITE(37653)); ({ const Value t60470[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3712, "", 2, {Value(reinterpret_cast<uint64_t>(q2_32869), 0)}, 2))}; invoke(t60469, NM(123), SITE(37654), t60470, uint32_t(2)); }); })}; invoke(t60467, NM(2), SITE(37655), t60468, uint32_t(1)); }); });
} }
(void)({ const Value t60471 = B14_32853; ({ const Value t60472[] = {l_32868, Value(0.8), Value(0.4)}; invoke(t60471, NM(210), SITE(37656), t60472, uint32_t(3)); }); });
for (Walk t60473(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t60473.next();) { const Value t60474 = listOf(t60473.now()); Value x_32872 = element(t60474, 0.0); Value w_32873 = element(t60474, 1.0); Value h4_32874 = element(t60474, 2.0);
{
(void)({ const Value t60475 = B14_32853; ({ const Value t60476[] = {listed({listed({Value((num(x_32872) - (num(w_32873) * 0.5))), Value(0.0)}), listed({Value((num(x_32872) - (num(w_32873) * 0.46))), Value((num(h4_32874) * 0.55))}), listed({Value((num(x_32872) - (num(w_32873) * 0.1))), h4_32874}), listed({add(x_32872, Value((num(w_32873) * 0.3))), Value((num(h4_32874) * 0.86))}), listed({add(x_32872, Value((num(w_32873) * 0.52))), Value((num(h4_32874) * 0.3))}), listed({add(x_32872, Value((num(w_32873) * 0.5))), Value(0.0)})}), ({ const Value t60477[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P15_32854, undefined, t60477, uint32_t(1)); })}; invoke(t60475, NM(509), SITE(37657), t60476, uint32_t(2)); }); });
(void)({ const Value t60478 = B14_32853; ({ const Value t60479[] = {listed({listed({listed({Value((num(x_32872) - (num(w_32873) * 0.1))), h4_32874}), listed({add(x_32872, Value((num(w_32873) * 0.04))), Value((num(h4_32874) * 0.5))}), listed({Value((num(x_32872) - (num(w_32873) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t60478, NM(210), SITE(37658), t60479, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t60480 = B14_32853; ({ const Value t60481[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t60482[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_32854, undefined, t60482, uint32_t(1)); })}; invoke(t60480, NM(509), SITE(37659), t60481, uint32_t(2)); }); });
(void)({ const Value t60483 = B14_32853; ({ const Value t60484[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t60485[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P15_32854, undefined, t60485, uint32_t(1)); })}; invoke(t60483, NM(509), SITE(37660), t60484, uint32_t(2)); }); });
(void)({ const Value t60486 = c2_32857; invoke(t60486, NM(119), SITE(37661), nullptr, uint32_t(0)); });
(void)({ const Value t60487 = c2_32857; ({ const Value t60488[] = {({ const Value t60489 = B14_32853; ({ const Value t60490[] = {Value((-18.9))}; invoke(t60489, NM(481), SITE(37662), t60490, uint32_t(1)); }); }), ({ const Value t60491 = B14_32853; ({ const Value t60492[] = {Value(3.8), Value((-18.9))}; invoke(t60491, NM(485), SITE(37663), t60492, uint32_t(2)); }); }), Value((0.62 * num(m3_32859))), Value(0.0), Value(7.0)}; invoke(t60487, NM(275), SITE(37664), t60488, uint32_t(5)); }); });
(void)({ const Value t60496 = ({ const Value t60493 = K2_32852; ({ const Value t60494[] = {({ const Value t60495[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P15_32854, undefined, t60495, uint32_t(1)); })}; invoke(t60493, NM(479), SITE(37665), t60494, uint32_t(1)); }); }); set(c2_32857, NM(27), t60496, SITE(37666)); t60496; });
(void)({ const Value t60497 = c2_32857; invoke(t60497, NM(204), SITE(37667), nullptr, uint32_t(0)); });
(void)({ const Value t60500 = ({ const Value t60498 = K2_32852; ({ const Value t60499[] = {get(K2_32852, NM(49), SITE(37668)), Value(0.6)}; invoke(t60498, NM(479), SITE(37669), t60499, uint32_t(2)); }); }); set(c2_32857, NM(289), t60500, SITE(37670)); t60500; });
(void)({ const Value t60501 = c2_32857; invoke(t60501, NM(291), SITE(37671), nullptr, uint32_t(0)); });
(void)({ const Value t60502 = B14_32853; ({ const Value t60503[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t60504[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32854, undefined, t60504, uint32_t(1)); }), Value(false)}; invoke(t60502, NM(509), SITE(37672), t60503, uint32_t(3)); }); });
(void)({ const Value t60505 = B14_32853; ({ const Value t60506[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t60507[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32854, undefined, t60507, uint32_t(1)); }), Value(false)}; invoke(t60505, NM(509), SITE(37673), t60506, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3711(const Call& c) { (void)c;  return Value(f3711(c[0], c[1], c[2], c[3])); }
// function 121511
Value w3751(const Call& c) { (void)c;   const Value c2_33169 = c.fn->held_()[0];  Value p_33186 = c[0]; Value e_33187 = c[1]; 
return ({ const Value t61106 = c2_33169; const Value t61107 = element(t61106, (truthy(e_33187) ? TX(257) : TX(258))); ({ const Value t61108[] = {element(p_33186, 0.0), element(p_33186, 1.0)}; call(t61107, t61106, t61108, uint32_t(2)); }); });
}
// hi 122660
Value f3776(double X_33357, Value dx_33334, Value i0_33331, Value N8_33332, Value Y_33336) { Globals& G = *now_; 
Value u_33358 = ({ const Value t61531[] = {Value(((X_33357 / num(dx_33334)) - num(i0_33331))), Value(0.0), Value((num(N8_33332) - 1.001))}; call(G.clamp4_264, undefined, t61531, uint32_t(3)); }); double j_33359 = double(i32(num(u_33358)) | i32(0.0));
return ({ const Value t61532[] = {element(Y_33336, j_33359), element(Y_33336, (j_33359 + 1.0)), Value((num(u_33358) - j_33359))}; call(G.mix3_265, undefined, t61532, uint32_t(3)); });
}
// wood5 122824
Value f3792(double e_33524, Value W_2_33501, Value world_33491) { 
Value v_33525 = ({ const Value t61892 = W_2_33501; ({ const Value t61893[] = {Value(e_33524)}; invoke(t61892, NM(75), SITE(38536), t61893, uint32_t(1)); }); });
if (({ Value t61894 = v_33525; equal(t61894, ({ 0.0; undefined; })); })) {
(void)({ const Value t61895 = W_2_33501; ({ const Value t61896[] = {Value(e_33524), (v_33525 = ({ const Value t61897 = world_33491; ({ const Value t61898[] = {Value((e_33524 * 160.0)), Value(function(w3793, "", 1, {}, 2))}; invoke(t61897, NM(267), SITE(38537), t61898, uint32_t(2)); }); }))}; invoke(t61895, NM(76), SITE(38538), t61896, uint32_t(2)); }); });
}
return v_33525;
}
// hides2 122845
Value f3801(double X_33547, Value PY_33493, Value R22_33517, Value land2_33492, Value n22_33516, Value K2_33478, double dx2_33515, Value z2_33514, Value z_33480, Value p0_33518) { 
return add(({ const Value t61917[] = {({ Value t61920 = get(R22_33517, NM(140), SITE(38560)); element(t61920, ({ const Value t61918 = land2_33492; ({ const Value t61919[] = {n22_33516, get(K2_33478, NM(116), SITE(38561)), Value(Jround((num(f3800(X_33547, K2_33478, z_33480, p0_33518, z2_33514)) / dx2_33515)))}; invoke(t61918, NM(1502), SITE(38562), t61919, uint32_t(3)); }); })); }), z2_33514}; call(PY_33493, undefined, t61917, uint32_t(2)); }), Value(2.0));
}
// plazaCell 123995
Value f3907(Value K2_34338, Value P15_34339, Value r4_34340, Value i_34341, Value G23_34342, Value X_34343, Value l_34344) { Globals& G = *now_; 
double n3_34345 = ((std::fabs(num(i_34341)) * 4.0) + 11.0); Value f3_34346 = ({ const Value t63822[] = {K2_34338}; call(G.near6_3193, undefined, t63822, uint32_t(1)); }); Value u_34347 = ({ const Value t63823[] = {Value(1.0)}; call(r4_34340, undefined, t63823, uint32_t(1)); });
if (less(u_34347, Value(0.56), 0)) {
{
(void)({ const Value t63824[] = {K2_34338, P15_34339, Value(0.4), Value(({ double t63826 = (num(G23_34342) - 3.0); (t63826 - (6.0 * num(({ const Value t63825[] = {Value(2.0)}; call(r4_34340, undefined, t63825, uint32_t(1)); })))); })), Value(n3_34345), X_34343, Value((6.0 + double(i32((num(({ const Value t63827[] = {Value(3.0)}; call(r4_34340, undefined, t63827, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_4006, undefined, t63824, uint32_t(7)); });
return undefined;
}
}
if (less(u_34347, Value(0.72), 0)) {
{
(void)({ const Value t63828[] = {K2_34338, X_34343, G23_34342, Value(function(w3908, "", 0, {K2_34338, P15_34339, G23_34342, Value(n3_34345), X_34343, r4_34340}, 2)), Value(function(w3909, "", 0, {K2_34338, P15_34339, G23_34342, Value(n3_34345), X_34343, r4_34340}, 2))}; call(G.pair2_4008, undefined, t63828, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t63829 = P15_34339; ({ const Value t63830[] = {Value(0.0), Value(0.0), G23_34342, Value(0.35), ({ const Value t63831[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_34346, undefined, t63831, uint32_t(1)); })}; invoke(t63829, NM(488), SITE(39478), t63830, uint32_t(5)); }); });
{ double e_34348 = 0.0;
for (; (e_34348 < 4.0); (e_34348 = (e_34348 + 1.0))) {
(void)({ const Value t63833[] = {K2_34338, P15_34339, Value((3.0 + ((e_34348 * num(G23_34342)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t63834[] = {Value(n3_34345), Value(e_34348)}; call(G.hash_268, undefined, t63834, uint32_t(2)); }))))), (truthy(double(i32(e_34348) & i32(1.0))) ? TX(2445) : TX(2446)), ({ const Value t63835[] = {Value((n3_34345 + e_34348)), Value(6.0)}; call(G.mod2_3980, undefined, t63835, uint32_t(2)); })}; call(G.grow2_3967, undefined, t63833, uint32_t(6)); });
} }
if (less(u_34347, Value(0.86), 0)) {
{
(void)({ const Value t63836 = P15_34339; ({ const Value t63837[] = {listed({listed({Value((num(G23_34342) * 0.4)), Value(0.35)}), listed({Value((num(G23_34342) * 0.44)), Value(4.8)}), listed({Value((num(G23_34342) * 0.5)), Value(5.4)}), listed({Value((num(G23_34342) * 0.53)), Value(3.0)}), listed({Value((num(G23_34342) * 0.6)), Value(4.0)}), listed({Value((num(G23_34342) * 0.56)), Value(0.35)})}), ({ const Value t63838[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_34346, undefined, t63838, uint32_t(1)); })}; invoke(t63836, NM(487), SITE(39479), t63837, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t63839 = P15_34339; ({ const Value t63840[] = {Value((num(G23_34342) * 0.3)), Value(0.35), Value((num(G23_34342) * 0.4)), Value(0.5), ({ const Value t63841[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_34346, undefined, t63841, uint32_t(1)); })}; invoke(t63839, NM(488), SITE(39480), t63840, uint32_t(5)); }); });
{ double e_34349 = 0.0;
for (; (e_34349 < 7.0); (e_34349 = (e_34349 + 1.0))) {
{
double x_34350 = (num(G23_34342) * (0.33 + (0.055 * e_34349))); double k_34351 = (1.4 + (1.1 * Jpow(std::sin(({ double t63843 = (num(get(K2_34338, NM(507), SITE(39481))) * 0.7); (t63843 + (e_34349 * 0.9)); })), 2.0)));
(void)({ const Value t63844 = P15_34339; ({ const Value t63845[] = {listed({listed({listed({Value(x_34350), Value(0.8)}), listed({Value(x_34350), Value((0.8 + k_34351))})})}), ({ const Value t63846 = K2_34338; ({ const Value t63847[] = {({ const Value t63848 = K2_34338; ({ const Value t63849[] = {get(get(K2_34338, NM(207), SITE(39482)), NM(506), SITE(39483)), G.WHITE25_3906, Value(0.6)}; invoke(t63848, NM(480), SITE(39484), t63849, uint32_t(3)); }); }), Value(0.7)}; invoke(t63846, NM(479), SITE(39485), t63847, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_34339, NM(302), SITE(39486))))))}; invoke(t63844, NM(210), SITE(39487), t63845, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3907(const Call& c) { (void)c;  return Value(f3907(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// landmark2 124175
Value f3933(Value K2_34493) { Globals& G = *now_; 
Value q2_34494 = ({ const Value t64149[] = {K2_34493, get(K2_34493, NM(103), SITE(39682))}; call(G.lookAt2_3983, undefined, t64149, uint32_t(2)); });
if ((((!truthy(q2_34494) || !equal(get(q2_34494, NM(256), SITE(39683)), TX(776))) || (std::fabs(({ Value t64150 = get(q2_34494, NM(58), SITE(39684)); (num(t64150) - num(get(K2_34493, NM(103), SITE(39685)))); })) > 70.0)) || !truthy(G.hall2_4020))) {
return undefined;
}
(void)({ const Value t64151[] = {K2_34493, get(q2_34494, NM(58), SITE(39686))}; call(G.hall2_4020, undefined, t64151, uint32_t(2)); });
return undefined;
}
// climbers 130762
Value f4288(Value sc_37156, Value out10_37157, Value P15_37158, Value S03_37159, double S110_37160, Value side8_37161, Value all6_37162, Value look7_37163, Value keep4_37164, Value free4_37165) { Globals& G = *now_; 
Value K2_37166 = get(P15_37158, NM(1204), SITE(42937)); Value F6_37167 = ({ Value t69531 = get(P15_37158, NM(83), SITE(42938)); f2079(t69531, get(sc_37156, NM(560), SITE(42939))); }); Value sd_37168 = get(get(sc_37156, NM(4), SITE(42940)), NM(516), SITE(42941)); bool vines3_37169 = equal(get(P15_37158, NM(83), SITE(42942)), TX(1947));
if (less(get(F6_37167, NM(280), SITE(42943)), Value((vines3_37169 ? 0.5 : 0.05)), 0)) {
return undefined;
}
double last4_37170 = (vines3_37169 ? G.T_VINES_4271 : G.BINES_4270); double far8_37171 = (vines3_37169 ? 3.1 : 1.25);
{ Box* i_37172 = box(Value(std::ceil(({ double t69533 = (num(S03_37159) - num(get(P15_37158, NM(117), SITE(42944)))); (t69533 / num(get(K2_37166, NM(1502), SITE(42945)))); }))));
for (bool t69532 = false;; t69532 = true) { if (t69532) { i_37172 = box(i_37172->v); (i_37172->v = Value((num(i_37172->v) + 1.0)));
 } if (!less(({ Value t69535 = get(P15_37158, NM(117), SITE(42946)); add(t69535, Value(({ Value t69534 = i_37172->v; (num(t69534) * num(get(K2_37166, NM(1502), SITE(42947)))); }))); }), Value(S110_37160), 0)) break;
{
Value X_37173 = ({ Value t69537 = get(P15_37158, NM(117), SITE(42948)); add(t69537, Value(({ Value t69536 = i_37172->v; (num(t69536) * num(get(K2_37166, NM(1502), SITE(42949)))); }))); }); Value r4_37174 = Value(function(w4289, "r4", 1, {sd_37168, P15_37158, Value(reinterpret_cast<uint64_t>(i_37172), 0)}, 2)); double H7_37175 = ({ double t69539 = ({ Value t69538 = get(K2_37166, NM(227), SITE(42950)); (num(t69538) * num(get(F6_37167, NM(145), SITE(42951)))); }); (t69539 * (0.94 + (0.12 * num(f4289(Value(0.0), sd_37168, P15_37158, i_37172))))); });
if ((!truthy(({ const Value t69540[] = {X_37173, Value(5.0)}; call(free4_37165, undefined, t69540, uint32_t(2)); })) || less(({ const Value t69541 = get(out10_37157, NM(1810), SITE(42952)); truthy(t69541) ? t69541 : Value(0.0); }), Value(2300.0), 1))) {
continue;
}
double d0_37176 = ({ Value t69544 = element(({ Value t69542 = G.STEPS5_4273; element(t69542, get(P15_37158, NM(83), SITE(42953))); }), 0.0); Jmax(num(t69544), num(({ Value t69543 = get(K2_37166, NM(123), SITE(42954)); add(t69543, Value((1.4 * num(f4289(Value(2.0), sd_37168, P15_37158, i_37172))))); }))); });
if (truthy(({ const Value t69545[] = {keep4_37164, X_37173, Value(d0_37176), side8_37161}; call(G.held3_4264, undefined, t69545, uint32_t(4)); }))) {
continue;
}
Value a2_37177 = ({ const Value t69546[] = {sc_37156, out10_37157, X_37173, Value(d0_37176), side8_37161}; call(G.spot4_4274, undefined, t69546, uint32_t(5)); }); Value b_37178 = ({ const Value t69547[] = {sc_37156, out10_37157, X_37173, Value(last4_37170), side8_37161}; call(G.spot4_4274, undefined, t69547, uint32_t(5)); }); Value z__37179 = (vines3_37169 ? null : ({ const Value t69548[] = {sc_37156, out10_37157, X_37173, get(K2_37166, NM(428), SITE(42955)), side8_37161}; call(G.spot4_4274, undefined, t69548, uint32_t(5)); }));
if (!truthy(({ const Value t69549[] = {sc_37156, a2_37177, b_37178, X_37173, side8_37161}; call(G.good_4275, undefined, t69549, uint32_t(5)); }))) {
continue;
}
Value A3_37180 = ({ const Value t69550 = a2_37177; ({ const Value t69551[] = {Value(0.0), Value(0.0)}; invoke(t69550, NM(81), SITE(42956), t69551, uint32_t(2)); }); }); Value B14_37181 = ({ const Value t69552 = b_37178; ({ const Value t69553[] = {Value(0.0), Value(0.0)}; invoke(t69552, NM(81), SITE(42957), t69553, uint32_t(2)); }); }); double L5_37182 = (last4_37170 - d0_37176); Value along4_37183 = listed({Value((({ Value t69554 = element(B14_37181, 0.0); (num(t69554) - num(element(A3_37180, 0.0))); }) / L5_37182)), Value((({ Value t69555 = element(B14_37181, 1.0); (num(t69555) - num(element(A3_37180, 1.0))); }) / L5_37182)), Value((({ Value t69556 = element(B14_37181, 2.0); (num(t69556) - num(element(A3_37180, 2.0))); }) / L5_37182))}); Value E2_37184 = ({ const Value t69557 = a2_37177; ({ const Value t69558[] = {Value(1.0), Value(0.0)}; invoke(t69557, NM(81), SITE(42958), t69558, uint32_t(2)); }); }); Value road7_37185 = listed({Value(({ Value t69559 = element(E2_37184, 0.0); (num(t69559) - num(element(A3_37180, 0.0))); })), Value(({ Value t69560 = element(E2_37184, 2.0); (num(t69560) - num(element(A3_37180, 2.0))); }))}); double n3_37186 = Jround((L5_37182 / far8_37171));

if (vines3_37169) {
{
{ double e_37194 = 0.0;
for (; (e_37194 < n3_37186); (e_37194 = (e_37194 + 1.0))) {
for (Walk t69562(listed({Value((-0.27)), Value(0.27)})); t69562.next();) { Value o_37195 = t69562.now();
(void)({ Value t69566 = get(sc_37156, NM(268), SITE(42959)); Value t69567 = ({ Value t69563 = add(Value((((e_37194 + 0.5) * L5_37182) / n3_37186)), o_37195); f4290(t69563, o_37195, listed({element(along4_37183, 0.0), element(along4_37183, 2.0)}), A3_37180, along4_37183, road7_37185, X_37173); }); Value t69568 = element(along4_37183, 1.0); double t69569 = ({ double t69564 = (200.0 + (4.0 * e_37194)); (t69564 + (less(o_37195, Value(0.0), 1) ? 2.0 : 0.0)); }); f4287(out10_37157, all6_37162, t69566, t69567, t69568, TX(2571), (H7_37175 * 1.16), r4_37174, t69569, num(({ Value t69565 = i_37172->v; add(t69565, Value(e_37194)); })), look7_37163, MISSING); });
}
} }
(void)({ Value t69570 = get(sc_37156, NM(268), SITE(42960)); Value t69571 = f4290(Value((-0.25)), Value(0.0), road7_37185, A3_37180, along4_37183, road7_37185, X_37173); f4287(out10_37157, all6_37162, t69570, t69571, Value(0.0), TX(2571), (H7_37175 * 1.12), r4_37174, 240.0, num(i_37172->v), look7_37163, 0.34); });
}
} else {
{ double e_37196 = 0.0;
for (; (e_37196 < n3_37186); (e_37196 = (e_37196 + 1.0))) {
(void)({ Value t69578 = get(sc_37156, NM(268), SITE(42961)); Value t69579 = ({ double t69576 = ((({ double t69573 = (e_37196 + 0.5); (t69573 + (0.3 * (num(f4289(Value((300.0 + e_37196)), sd_37168, P15_37158, i_37172)) - 0.5))); }) * L5_37182) / n3_37186); double t69577 = (0.3 * (truthy(double(i32(e_37196) & i32(1.0))) ? 1.0 : (-1.0))); f4290(Value(t69576), Value(t69577), listed({Value((num(({ double t69574 = ((num(element(along4_37183, 0.0)) * num(side8_37161)) * (-0.6)); add(Value(t69574), element(road7_37185, 0.0)); })) / 1.17)), Value((num(({ double t69575 = ((num(element(along4_37183, 2.0)) * num(side8_37161)) * (-0.6)); add(Value(t69575), element(road7_37185, 1.0)); })) / 1.17))}), A3_37180, along4_37183, road7_37185, X_37173); }); double t69580 = (H7_37175 * (0.93 + (0.14 * num(f4289(Value((320.0 + e_37196)), sd_37168, P15_37158, i_37172))))); double t69581 = (340.0 + (2.0 * e_37196)); f4287(out10_37157, all6_37162, t69578, t69579, Value(0.0), TX(2572), t69580, r4_37174, t69581, e_37196, look7_37163, MISSING); });
} }
}
if (truthy(({ const Value t69583 = z__37179; !truthy(t69583) ? t69583 : ({ const Value t69582[] = {sc_37156, b_37178, z__37179, X_37173, side8_37161}; call(G.good_4275, undefined, t69582, uint32_t(5)); }); }))) {
{
Value Z7_37197 = ({ const Value t69584 = z__37179; ({ const Value t69585[] = {Value(0.0), Value(0.0)}; invoke(t69584, NM(81), SITE(42962), t69585, uint32_t(2)); }); }); double l_37198 = (num(get(K2_37166, NM(428), SITE(42963))) - last4_37170); Value to2_37199 = listed({Value((({ Value t69586 = element(Z7_37197, 0.0); (num(t69586) - num(element(B14_37181, 0.0))); }) / l_37198)), Value((({ Value t69587 = element(Z7_37197, 1.0); (num(t69587) - num(element(B14_37181, 1.0))); }) / l_37198)), Value((({ Value t69588 = element(Z7_37197, 2.0); (num(t69588) - num(element(B14_37181, 2.0))); }) / l_37198))});
{ Box* e_37200 = box(Value(0.0));
for (bool t69589 = false;; t69589 = true) { if (t69589) { e_37200 = box(e_37200->v); (e_37200->v = Value((num(e_37200->v) + 1.0)));
 } if (!less(e_37200->v, Value(7.0), 0)) break;
{
Value q2_37201 = Value(function(w4292, "q2", 1, {Value(reinterpret_cast<uint64_t>(e_37200), 0), Value(l_37198), B14_37181, to2_37199}, 2));
(void)({ const Value t69590 = X_37173; set(q2_37201, NM(481), t69590, SITE(42964)); t69590; });
(void)({ Value t69592 = get(sc_37156, NM(268), SITE(42965)); Value t69593 = element(to2_37199, 1.0); double t69594 = (H7_37175 * (0.97 + (0.06 * num(f4289(add(Value(400.0), e_37200->v), sd_37168, P15_37158, i_37172))))); double t69595 = (410.0 + (2.0 * num(e_37200->v))); f4287(out10_37157, all6_37162, t69592, q2_37201, t69593, TX(2573), t69594, r4_37174, t69595, num(({ Value t69591 = i_37172->v; add(t69591, e_37200->v); })), look7_37163, MISSING); });
}
} }
}
}
}
} }
return undefined;
}
// fruit2 130835
Value w4303(const Call& c) { Globals& G = *now_; (void)c;     Value sc_37273 = c[0]; Value out10_37274 = c[1]; Value S03_37275 = c[2]; Value S110_37276 = c[3]; Value all6_37277 = c[4]; const Value t69707 = c[5]; needObject(t69707); Value tun_37278 = get(t69707, NM(1797), SITE(43026)); Value bri_37279 = get(t69707, NM(1813), SITE(43027)); Value town2_37280 = get(t69707, NM(462), SITE(43028)); Value stops2_37281 = get(t69707, NM(1814), SITE(43029)); 
Value w_37282 = get(sc_37273, NM(4), SITE(43030)); Value sd_37283 = get(w_37282, NM(516), SITE(43031)); Value look7_37284 = ({ Value t69709 = (less(get(sc_37273, NM(559), SITE(43032)), Value(0.25), 1) ? TX(2289) : TX(2)); add(t69709, ({ const Value t69708 = get(get(sc_37273, NM(268), SITE(43033)), NM(1468), SITE(43034)); truthy(t69708) ? t69708 : TX(2); })); }); Value keep4_37285 = f4243(sc_37273, S03_37275, S110_37276);
for (Walk t69710(listed({Value((-1.0)), Value(1.0)})); t69710.next();) { Value side8_37286 = t69710.now();
{ Value s2_37287 = S03_37275;
for (; less(s2_37287, S110_37276, 0); ) {
{
Value P15_37288 = f2075(w_37282, s2_37287, side8_37286);
if (!truthy(P15_37288)) {
{
(void)(s2_37287 = add(s2_37287, Value(4.0)));
continue;
}
}
double end2_37289 = Jmin(num(S110_37276), num(get(P15_37288, NM(61), SITE(43035)))); bool cane2_37290 = (equal(get(P15_37288, NM(83), SITE(43036)), TX(2562)) && !truthy(({ const Value t69712[] = {P15_37288, get(sc_37273, NM(560), SITE(43037))}; call(G.cutNow_2529, undefined, t69712, uint32_t(2)); })));
bool orange_37291 = equal(get(P15_37288, NM(83), SITE(43038)), TX(1950));
if ((equal(get(P15_37288, NM(83), SITE(43039)), TX(1949)) || equal(get(P15_37288, NM(83), SITE(43040)), TX(1947)))) {
(void)({ Value t69713 = s2_37287; f4288(sc_37273, out10_37274, P15_37288, t69713, end2_37289, side8_37286, all6_37277, look7_37284, keep4_37285, Value(function(w4304, "", 2, {tun_37278, bri_37279, town2_37280, stops2_37281}, 2))); });
}
if (((!equal(get(P15_37288, NM(83), SITE(43041)), TX(1948)) && !orange_37291) && !cane2_37290)) {
{
(void)(s2_37287 = add(get(P15_37288, NM(61), SITE(43042)), Value(0.1)));
continue;
}
}
Value G23_37292 = (cane2_37290 ? Value(2.4) : get(get(P15_37288, NM(1204), SITE(43043)), NM(1502), SITE(43044))); Value D11_37293 = (cane2_37290 ? listed({Value((num(get(get(P15_37288, NM(1204), SITE(43045)), NM(123), SITE(43046))) - 0.2))}) : ({ const Value t69716 = ({ const Value t69714 = row({0.0, 1.0, 2.0, 3.0, 4.0, 5.0, 6.0, 7.5, 9.2, 11.2, 13.5, 16.2, 19.4}); ({ const Value t69715[] = {Value(function(w4309, "", 1, {P15_37288}, 2))}; invoke(t69714, NM(16), SITE(43047), t69715, uint32_t(1)); }); }); ({ const Value t69717[] = {Value(function(w4310, "", 1, {P15_37288}, 2))}; invoke(t69716, NM(70), SITE(43048), t69717, uint32_t(1)); }); })); Value F6_37294 = ({ Value t69718 = get(P15_37288, NM(83), SITE(43049)); f2079(t69718, get(sc_37273, NM(560), SITE(43050))); });
{ Box* i_37303 = box(Value(std::ceil((({ Value t69720 = s2_37287; (num(t69720) - num(get(P15_37288, NM(117), SITE(43051)))); }) / num(G23_37292)))));
for (bool t69719 = false;; t69719 = true) { if (t69719) { i_37303 = box(i_37303->v); (i_37303->v = Value((num(i_37303->v) + 1.0)));
 } if (!less(({ Value t69721 = get(P15_37288, NM(117), SITE(43052)); add(t69721, Value((num(i_37303->v) * num(G23_37292)))); }), Value(end2_37289), 0)) break;
{ Box* j_37304 = box(Value(0.0));
for (bool t69722 = false;; t69722 = true) { if (t69722) { j_37304 = box(j_37304->v); (j_37304->v = Value((num(j_37304->v) + 1.0)));
 } if (!({ Value t69723 = j_37304->v; less(t69723, lengthOf(D11_37293, SITE(43053)), 0); })) break;
{
Value X_37306 = ({ Value t69724 = get(P15_37288, NM(117), SITE(43054)); add(t69724, Value((num(i_37303->v) * num(G23_37292)))); }); Value d_37307 = ({ Value t69725 = element(D11_37293, j_37304->v); add(t69725, Value((0.5 * (num(f4311(Value(0.0), sd_37283, P15_37288, i_37303, j_37304)) - 0.5)))); });
if (less(({ const Value t69726 = get(out10_37274, NM(1810), SITE(43055)); truthy(t69726) ? t69726 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
if (truthy(({ const Value t69741 = ({ const Value t69738 = ({ const Value t69734 = ({ const Value t69731 = ({ const bool t69728 = (!cane2_37290 && less(f4311(Value(1.0), sd_37283, P15_37288, i_37303, j_37304), Value(0.96), 1)); t69728 ? Value(t69728) : ({ const Value t69727[] = {keep4_37285, X_37306, d_37307, side8_37286}; call(G.held3_4264, undefined, t69727, uint32_t(4)); }); }); truthy(t69731) ? t69731 : ({ const Value t69729 = tun_37278; ({ const Value t69730[] = {Value(function(w4312, "", 1, {X_37306}, 2))}; invoke(t69729, NM(73), SITE(43056), t69730, uint32_t(1)); }); }); }); truthy(t69734) ? t69734 : ({ const Value t69732 = bri_37279; ({ const Value t69733[] = {Value(function(w4313, "", 1, {X_37306}, 2))}; invoke(t69732, NM(73), SITE(43057), t69733, uint32_t(1)); }); }); }); truthy(t69738) ? t69738 : ({ const bool t69737 = less(side8_37286, Value(0.0), 1); !t69737 ? Value(t69737) : ({ const Value t69735 = stops2_37281; ({ const Value t69736[] = {Value(function(w4314, "", 1, {X_37306}, 2))}; invoke(t69735, NM(73), SITE(43058), t69736, uint32_t(1)); }); }); }); }); truthy(t69741) ? t69741 : ({ const Value t69739 = town2_37280; ({ const Value t69740[] = {Value(function(w4315, "", 1, {X_37306}, 2))}; invoke(t69739, NM(73), SITE(43059), t69740, uint32_t(1)); }); }); }))) {
continue;
}
Value p_37308 = ({ const Value t69742 = sc_37273; ({ const Value t69743[] = {X_37306, out10_37274}; invoke(t69742, NM(178), SITE(43060), t69743, uint32_t(2)); }); }); Value o_37309 = add((less(side8_37286, Value(0.0), 0) ? get(p_37308, NM(768), SITE(43061)) : get(p_37308, NM(774), SITE(43062))), d_37307); Value z_37310 = ({ const Value t69744 = sc_37273; ({ const Value t69745[] = {p_37308, Value((num(side8_37286) * num(o_37309)))}; invoke(t69744, NM(776), SITE(43063), t69745, uint32_t(2)); }); }); Value h4_37311 = ({ const Value t69746 = sc_37273; ({ const Value t69747[] = {p_37308, side8_37286, o_37309, X_37306}; invoke(t69746, NM(775), SITE(43064), t69747, uint32_t(4)); }); });
if ((less(({ const Value t69748 = get(sc_37273, NM(104), SITE(43065)); ({ const Value t69749[] = {X_37306, z_37310, side8_37286}; invoke(t69748, NM(531), SITE(43066), t69749, uint32_t(3)); }); }), Value(1.0), 1) || !equal(({ const Value t69750 = sc_37273; ({ const Value t69751[] = {X_37306, z_37310, h4_37311}; invoke(t69750, NM(777), SITE(43067), t69751, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_37312 = (num(({ const Value t69752 = sc_37273; ({ const Value t69753[] = {({ const Value t69754 = sc_37273; ({ const Value t69755[] = {add(X_37306, Value(2.0)), out10_37274}; invoke(t69754, NM(178), SITE(43068), t69755, uint32_t(2)); }); }), side8_37286, o_37309, add(X_37306, Value(2.0))}; invoke(t69752, NM(775), SITE(43069), t69753, uint32_t(4)); }); })) - num(h4_37311)); double hd_37313 = (num(({ const Value t69756 = sc_37273; ({ const Value t69757[] = {p_37308, side8_37286, add(o_37309, Value(2.0)), X_37306}; invoke(t69756, NM(775), SITE(43070), t69757, uint32_t(4)); }); })) - num(h4_37311));
if ((Jhypot(hx7_37312, hd_37313) > 1.4)) {
continue;
}
(void)({ Value t69761 = get(sc_37273, NM(268), SITE(43071)); double t69762 = (cane2_37290 ? ({ double t69759 = ({ Value t69758 = get(get(P15_37288, NM(1204), SITE(43072)), NM(227), SITE(43073)); (num(t69758) * num(get(F6_37294, NM(145), SITE(43074)))); }); (t69759 * (1.02 + (0.22 * num(f4311(Value(2.0), sd_37283, P15_37288, i_37303, j_37304))))); }) : ({ Value t69760 = get(get(P15_37288, NM(1204), SITE(43075)), NM(227), SITE(43076)); (num(t69760) * (orange_37291 ? (0.84 + (0.2 * num(f4311(Value(2.0), sd_37283, P15_37288, i_37303, j_37304)))) : (1.02 + (0.24 * num(f4311(Value(2.0), sd_37283, P15_37288, i_37303, j_37304)))))); })); Value t69763 = Value(function(w4316, "", 1, {sd_37283, P15_37288, Value(reinterpret_cast<uint64_t>(i_37303), 0), Value(reinterpret_cast<uint64_t>(j_37304), 0)}, 2)); Value t69764 = i_37303->v; f4247(out10_37274, all6_37277, t69761, p_37308, side8_37286, o_37309, X_37306, h4_37311, hx7_37312, hd_37313, (cane2_37290 ? TX(2574) : (orange_37291 ? TX(1961) : TX(2575))), Value(t69762), Value(0.01), t69763, num(t69764), look7_37284, Value(0.0), Value(!cane2_37290), Value((!cane2_37290 && less(d_37307, Value(30.0), 0)))); });
if (truthy(({ const Value t69766 = ({ const bool t69765 = orange_37291; !t69765 ? Value(t69765) : get(F6_37294, NM(1404), SITE(43077)); }); !truthy(t69766) ? t69766 : Value(less(d_37307, Value(22.0), 0)); }))) {
(void)({ Value t69767 = get(get(P15_37288, NM(1204), SITE(43078)), NM(227), SITE(43079)); Value t69768 = Value(function(w4317, "", 1, {sd_37283, P15_37288, Value(reinterpret_cast<uint64_t>(i_37303), 0), Value(reinterpret_cast<uint64_t>(j_37304), 0)}, 2)); f4300(sc_37273, out10_37274, p_37308, side8_37286, o_37309, X_37306, h4_37311, t69767, t69768, get(F6_37294, NM(1404), SITE(43080)), MISSING); });
}
if (((((!orange_37291 && !cane2_37290) && less(d_37307, Value(20.0), 0)) && less(get(sc_37273, NM(560), SITE(43081)), Value(232.0), 1)) && less(get(sc_37273, NM(560), SITE(43082)), Value(284.0), 0))) {
(void)({ Value t69769 = get(get(P15_37288, NM(1204), SITE(43083)), NM(227), SITE(43084)); f4300(sc_37273, out10_37274, p_37308, side8_37286, o_37309, X_37306, h4_37311, t69769, Value(function(w4318, "", 1, {sd_37283, P15_37288, Value(reinterpret_cast<uint64_t>(i_37303), 0), Value(reinterpret_cast<uint64_t>(j_37304), 0)}, 2)), Value(0.9), 1.0); });
}
}
} }
} }
(void)(s2_37287 = add(get(P15_37288, NM(61), SITE(43085)), Value(0.1)));
}
} }
}
return undefined;
}
// function 130958
Value w4330(const Call& c) { (void)c;   const bool fresh5_37425 = truthy(c.fn->held_()[0]);  Value v_37445 = c[0]; 
return Value((num(v_37445) * (fresh5_37425 ? 1.3 : 1.14)));
}
// function 134827
Value w4455(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38544 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_38542 = num(c.fn->held_()[1]);  Value k_38545 = restArgs(c, 0); 
return ({ Arr* t71839 = array(3); t71839->push(i_38544->v); t71839->push(Value((640.0 + e_38542))); spread(t71839, k_38545); const Value t71839r = call(G.hash_268, undefined, t71839->a, uint32_t(t71839->n)); keep(t71839); t71839r; });
}
// hid 138127
Value f4680(double b_40048, double h4_40049, Value f3_39722, Value x_40035) { 
return ({ Value t74360; t74360 = ({ const Value t74361 = get(f3_39722, NM(225), SITE(46000)); if (t74361.none()) goto L74359; ({ const Value t74362[] = {Value(function(w4681, "", 1, {x_40035, Value(b_40048), Value(h4_40049)}, 2))}; invoke(t74361, NM(73), SITE(46001), t74362, uint32_t(1)); }); }); L74359: t74360; });
}
// at 138669
Value w4762(const Call& c) { (void)c;   const Value at19_40503 = c.fn->held_()[0]; const double y02_40531 = num(c.fn->held_()[1]); const Value off3_40496 = c.fn->held_()[2]; const Value cols3_40501 = c.fn->held_()[3]; const Value sc_40492 = c.fn->held_()[4]; const Value mid6_40495 = c.fn->held_()[5]; const double sg_40497 = num(c.fn->held_()[6]); const Value out10_40494 = c.fn->held_()[7];  Value x_40532 = c[0]; Value y_40533 = c[1]; Value b_40534 = c[2]; 
Value q2_40535 = f4758(x_40532, b_40534, off3_40496, cols3_40501, sc_40492, mid6_40495, sg_40497, out10_40494);
return listed({element(q2_40535, 0.0), add(Value(y02_40531), y_40533), element(q2_40535, 1.0)});
}
// e 138760
Value f4779(Value x_40642, Value g_40625, Value P15_40599, Value mid6_40622) { 
return listed({({ Value t75184 = element(g_40625, 0.0); add(t75184, Value(({ Value t75183 = element(get(P15_40599, NM(1881), SITE(46761)), 0.0); (num(t75183) * (num(x_40642) - num(mid6_40622))); }))); }), ({ Value t75186 = element(g_40625, 2.0); add(t75186, Value(({ Value t75185 = element(get(P15_40599, NM(1881), SITE(46762)), 1.0); (num(t75185) * (num(x_40642) - num(mid6_40622))); }))); })});
}
// own9 139845
bool f4855(Value X_41071, double a2_40948, Value b_40949) { 
return (less(X_41071, Value(a2_40948), 3) && less(X_41071, b_40949, 0));
}
// lev 140932
Value f4990(Value p_42028, Value sc_41964) { Globals& G = *now_; 
return add(({ const Value t77693[] = {sc_41964, get(p_42028, NM(103), SITE(48316))}; call(G.levelOf_4689, undefined, t77693, uint32_t(2)); }), Value(0.02));
}
// function 141000
Value w5001(const Call& c) { (void)c;     Value v_42110 = c[0]; 
return Value((num(v_42110) * 0.95));
}
// function 144182
Value w5034(const Call& c) { Globals& G = *now_; (void)c;   const Value l_42257 = c.fn->held_()[0]; const Value have3_42259 = c.fn->held_()[1]; const double r4_42258 = num(c.fn->held_()[2]);  Value e_42263 = c[0]; 
Box* h4_42264 = box(Value(0.0));
return ({ const Value t78050[] = {({ const Value t78051 = l_42257; ({ const Value t78052[] = {Value(function(w5035, "", 2, {Value(reinterpret_cast<uint64_t>(h4_42264), 0), have3_42259, l_42257, e_42263}, 2))}; invoke(t78051, NM(16), SITE(48486), t78052, uint32_t(1)); }); }), Value(r4_42258)}; call(G.blur2_4758, undefined, t78050, uint32_t(2)); });
}
// s2 145573
Value f5275(Value q2_43620) { 
return glue({({ const Value t80039 = element(q2_43620, 0.0); ({ const Value t80040[] = {Value(2.0)}; invoke(t80039, NM(437), SITE(49589), t80040, uint32_t(1)); }); }), TX(1), ({ const Value t80041 = element(q2_43620, 1.0); ({ const Value t80042[] = {Value(2.0)}; invoke(t80041, NM(437), SITE(49590), t80042, uint32_t(1)); }); })});
}
// up6 148640
Value f5331(double d_44055, double h4_44056, Value Y_44045, double F6_44046) { 
return add(({ const Value t80836[] = {Value(d_44055)}; call(Y_44045, undefined, t80836, uint32_t(1)); }), Value(((h4_44056 * F6_44046) / d_44055)));
}
// band7 148640
Value f5332(Value c2_44057, double h0_44058, double h1_44059, Value x_44042, Value T6_44048, double far8_44050, Value X_44044, Value Y_44045, double F6_44046) { Globals& G = *now_; 
(void)({ const Value t80838 = ({ const Value t80837[] = {c2_44057}; call(G.css6_4947, undefined, t80837, uint32_t(1)); }); set(x_44042, NM(27), t80838, SITE(50203)); t80838; });
for (Walk t80839(listed({get(T6_44048, NM(117), SITE(50204)), get(T6_44048, NM(61), SITE(50205))})); t80839.next();) { Value e_44060 = t80839.now();
{
(void)({ const Value t80840 = x_44042; invoke(t80840, NM(119), SITE(50206), nullptr, uint32_t(0)); });
{ double i_44061 = 0.0;
for (; ({ double t80842 = i_44061; less(Value(t80842), lengthOf(G.AT3_4927, SITE(50207)), 0); }); (i_44061 = (i_44061 + 1.0))) {
{
double d_44062 = Jmin(far8_44050, num(({ Value t80843 = G.AT3_4927; element(t80843, i_44061); })));
(void)({ const Value t80844 = x_44042; const Value t80845 = element(t80844, (truthy(i_44061) ? TX(257) : TX(258))); ({ const Value t80846[] = {({ const Value t80847[] = {e_44060, Value(d_44062)}; call(X_44044, undefined, t80847, uint32_t(2)); }), f5331(d_44062, h0_44058, Y_44045, F6_44046)}; call(t80845, t80844, t80846, uint32_t(2)); }); });
}
} }
{ Value i_44063 = lengthOf(G.AT3_4927, SITE(50208));
for (; truthy(({ const double t80849 = num(i_44063); i_44063 = Value((t80849 - 1.0)); t80849; })); ) {
{
double d_44064 = Jmin(far8_44050, num(({ Value t80850 = G.AT3_4927; element(t80850, i_44063); })));
(void)({ const Value t80851 = x_44042; ({ const Value t80852[] = {({ const Value t80853[] = {e_44060, Value(d_44064)}; call(X_44044, undefined, t80853, uint32_t(2)); }), f5331(d_44064, h1_44059, Y_44045, F6_44046)}; invoke(t80851, NM(276), SITE(50209), t80852, uint32_t(2)); }); });
}
} }
(void)({ const Value t80854 = x_44042; invoke(t80854, NM(277), SITE(50210), nullptr, uint32_t(0)); });
(void)({ const Value t80855 = x_44042; invoke(t80855, NM(204), SITE(50211), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P15 151114
Value w5348(const Call& c) { (void)c;   const Value B14_44186 = c.fn->held_()[0]; const double turn8_44190 = num(c.fn->held_()[1]); const Value cx_44189 = c.fn->held_()[2]; const Value f3_44187 = c.fn->held_()[3]; const Value box11_44184 = c.fn->held_()[4]; const Value hy2_44188 = c.fn->held_()[5];  Value X_44199 = c[0]; Value h4_44200 = c[1]; Value z_44201 = c[2]; 
double Z7_44202 = Jmax(0.12, num(z_44201)); Value a2_44203 = add(X_44199, Value(((num(z_44201) - (num(get(B14_44186, NM(81), SITE(50587))) * 0.55)) * turn8_44190)));
return listed({add(cx_44189, Value(((num(a2_44203) / Z7_44202) * num(f3_44187)))), ({ Value t81342 = add(get(box11_44184, NM(8), SITE(50588)), hy2_44188); add(t81342, Value((((num(get(B14_44186, NM(145), SITE(50589))) - num(h4_44200)) / Z7_44202) * num(f3_44187)))); })});
}
// function 154766
Value w5383(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_44520 = c.fn->held_()[0]; const Value g_44522 = c.fn->held_()[1]; const Value s2_44521 = c.fn->held_()[2]; const Value pale2_44524 = c.fn->held_()[3]; const Value x_44512 = c.fn->held_()[4]; const Value k_44514 = c.fn->held_()[5]; const Value cx_44515 = c.fn->held_()[6]; const Value cy_44516 = c.fn->held_()[7];  const Value t81891 = listOf(c[0]); Value X_44528 = element(t81891, 0.0); Value Y_44529 = element(t81891, 1.0); Value big4_44530 = element(t81891, 2.0); Value n3_44531 = c[1]; 
double N8_44532 = 11.0; double L5_44533 = (((22.0 + (46.0 * Jmin(1.0, num(h4_44520)))) * num(big4_44530)) * num(g_44522)); Value ray_44534 = Value(array());
{ double i_44535 = 0.0;
for (; (i_44535 < N8_44532); (i_44535 = (i_44535 + 1.0))) {
{
double a2_44536 = ({ double t81897 = (({ double t81896 = i_44535; (t81896 + (0.7 * num(({ const Value t81893[] = {Value(({ double t81895 = ({ double t81894 = i_44535; (t81894 + (num(n3_44531) * 31.0)); }); (t81895 + (num(element(s2_44521, 5.0)) * 9.0)); }))}; call(G.rand_5106, undefined, t81893, uint32_t(1)); })))); }) / N8_44532); (t81897 * G.TAU64_5103); }); double l_44537 = (L5_44533 * (0.45 + (0.75 * num(({ const Value t81898[] = {Value(({ double t81900 = ({ double t81899 = (i_44535 * 3.0); (t81899 + (num(n3_44531) * 17.0)); }); (t81900 + (num(element(s2_44521, 4.0)) * 9.0)); }))}; call(G.rand_5106, undefined, t81898, uint32_t(1)); }))))); Value pts3_44538 = listed({listed({X_44528, Y_44529})});
{ double q2_44539 = 1.0;
for (; (q2_44539 < 5.0); (q2_44539 = (q2_44539 + 1.0))) {
(void)({ const Value t81902 = pts3_44538; ({ const Value t81903[] = {listed({add(X_44528, Value((({ double t81906 = (std::cos((a2_44536 + ((num(({ const Value t81904[] = {add(Value(({ double t81905 = (i_44535 * 7.0); (t81905 + q2_44539); })), n3_44531)}; call(G.rand_5106, undefined, t81904, uint32_t(1)); })) - 0.5) * 0.28))) * l_44537); (t81906 * q2_44539); }) / 4.0))), add(Y_44529, Value((({ double t81909 = (std::sin((a2_44536 + ((num(({ const Value t81907[] = {add(Value(({ double t81908 = (i_44535 * 9.0); (t81908 + q2_44539); })), n3_44531)}; call(G.rand_5106, undefined, t81907, uint32_t(1)); })) - 0.5) * 0.28))) * l_44537); (t81909 * q2_44539); }) / 4.0)))})}; invoke(t81902, NM(2), SITE(50893), t81903, uint32_t(1)); }); });
} }
(void)({ const Value t81910 = ray_44534; ({ const Value t81911[] = {pts3_44538}; invoke(t81910, NM(2), SITE(50894), t81911, uint32_t(1)); }); });
}
} }
for (Walk t81912(listed({listed({Value(0.12), TX(2790), Value(0.2)}), listed({Value(0.0), glue({TX(218), pale2_44524, TX(1), add(pale2_44524, Value(6.0)), TX(1), add(pale2_44524, Value(10.0)), TX(2791)}), Value(0.13)})})); t81912.next();) { const Value t81913 = listOf(t81912.now()); Value o_44540 = element(t81913, 0.0); Value c2_44541 = element(t81913, 1.0); Value W9_44542 = element(t81913, 2.0);
{
(void)({ const Value t81914 = c2_44541; set(x_44512, NM(289), t81914, SITE(50895)); t81914; });
(void)({ const double t81915 = Jmax(0.6, (num(W9_44542) * num(k_44514))); set(x_44512, NM(290), Value(t81915), SITE(50896)); t81915; });
(void)({ const Value t81916 = x_44512; invoke(t81916, NM(119), SITE(50897), nullptr, uint32_t(0)); });
for (Walk t81917(ray_44534); t81917.next();) { Value r4_44543 = t81917.now();
(void)({ const Value t81918 = r4_44543; ({ const Value t81919[] = {Value(function(w5384, "", 2, {x_44512, o_44540, cx_44515, k_44514, cy_44516}, 2))}; invoke(t81918, NM(21), SITE(50898), t81919, uint32_t(1)); }); });
}
{ double q2_44547 = 1.0;
for (; (q2_44547 < 4.0); (q2_44547 = (q2_44547 + 1.0))) {
{ double i_44548 = 0.0;
for (; (i_44548 < N8_44532); (i_44548 = (i_44548 + 1.0))) {
if (less(({ const Value t81922[] = {add(Value(({ double t81923 = (i_44548 * 13.0); (t81923 + (q2_44547 * 5.0)); })), n3_44531)}; call(G.rand_5106, undefined, t81922, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_44549 = ({ Value t81924 = element(ray_44534, i_44548); element(t81924, q2_44547); }); Value b_44550 = ({ Value t81925 = element(ray_44534, Jmod((i_44548 + 1.0), N8_44532)); element(t81925, q2_44547); });
(void)({ const Value t81926 = x_44512; ({ Arr* t81927 = array(1); spread(t81927, ({ Value t81928 = add(element(a2_44549, 0.0), o_44540); f5382(t81928, Value((num(element(a2_44549, 1.0)) - num(o_44540))), cx_44515, k_44514, cy_44516); })); const Value t81927r = invoke(t81926, NM(326), SITE(50899), t81927->a, uint32_t(t81927->n)); keep(t81927); t81927r; }); });
(void)({ const Value t81929 = x_44512; ({ Arr* t81930 = array(1); spread(t81930, ({ Value t81931 = add(element(b_44550, 0.0), o_44540); f5382(t81931, Value((num(element(b_44550, 1.0)) - num(o_44540))), cx_44515, k_44514, cy_44516); })); const Value t81930r = invoke(t81929, NM(276), SITE(50900), t81930->a, uint32_t(t81930->n)); keep(t81930); t81930r; }); });
}
}
} }
} }
(void)({ const Value t81932 = x_44512; invoke(t81932, NM(291), SITE(50901), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81933 = glue({TX(218), pale2_44524, TX(1), add(pale2_44524, Value(6.0)), TX(1), add(pale2_44524, Value(10.0)), TX(219)}); set(x_44512, NM(27), t81933, SITE(50902)); t81933; });
(void)({ const Value t81934 = x_44512; invoke(t81934, NM(119), SITE(50903), nullptr, uint32_t(0)); });
{ double i_44551 = 0.0;
for (; (i_44551 < N8_44532); (i_44551 = (i_44551 + 1.0))) {
{
Value r4_44552 = element(element(ray_44534, i_44551), 1.0);
(void)({ const Value t81936 = x_44512; const Value t81937 = element(t81936, (truthy(i_44551) ? TX(257) : TX(258))); ({ Arr* t81938 = array(1); spread(t81938, ({ Value t81939 = add(X_44528, Value(((num(element(r4_44552, 0.0)) - num(X_44528)) * 0.5))); f5382(t81939, add(Y_44529, Value(((num(element(r4_44552, 1.0)) - num(Y_44529)) * 0.5))), cx_44515, k_44514, cy_44516); })); const Value t81938r = call(t81937, t81936, t81938->a, uint32_t(t81938->n)); keep(t81938); t81938r; }); });
}
} }
(void)({ const Value t81940 = x_44512; invoke(t81940, NM(204), SITE(50904), nullptr, uint32_t(0)); });
return undefined;
}
// function 155992
Value w5400(const Call& c) { (void)c;     Value a2_44626 = c[0]; Value b_44627 = c[1]; 
return Value(({ Value t82130 = get(b_44627, NM(2003), SITE(51068)); (num(t82130) - num(get(a2_44626, NM(2003), SITE(51069)))); }));
}
// pay 156786
bool f5439(Value o_44812, Value foe_44813, Value u_44814, Value damage_44815) { Globals& G = *now_; 
if ((({ Value t82461 = get(o_44812, NM(2034), SITE(51264)); equal(t82461, ({ 0.0; undefined; })); }) || less(get(o_44812, NM(507), SITE(51265)), Value(0.0), 1))) {
return false;
}
if (!truthy(get(o_44812, NM(2035), SITE(51266)))) {
{
(void)({ const Value t82462 = listed({null, null, null}); set(o_44812, NM(2035), t82462, SITE(51267)); t82462; });
(void)({ const Value t82463 = listed({Value((-9.0)), Value((-9.0)), Value((-9.0))}); set(o_44812, NM(2036), t82463, SITE(51268)); t82463; });
(void)({ const Value t82464 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(o_44812, NM(2037), t82464, SITE(51269)); t82464; });
}
}
double k_44816 = (-1.0); double old3_44817 = 0.0;
{ double i_44820 = 0.0;
for (; (i_44820 < 3.0); (i_44820 = (i_44820 + 1.0))) {
{
if ((equal(({ Value t82466 = get(o_44812, NM(2035), SITE(51270)); element(t82466, i_44820); }), foe_44813) && ({ double t82469 = ({ Value t82468 = G.T4_5211; (num(t82468) - num(({ Value t82467 = get(o_44812, NM(2036), SITE(51271)); element(t82467, i_44820); }))); }); (t82469 < G.ONCE2_5205); }))) {
(void)(k_44816 = i_44820);
}
if (({ Value t82472 = ({ Value t82470 = get(o_44812, NM(2036), SITE(51272)); element(t82470, i_44820); }); less(t82472, ({ Value t82471 = get(o_44812, NM(2036), SITE(51273)); element(t82471, old3_44817); }), 0); })) {
(void)(old3_44817 = i_44820);
}
}
} }
if ((k_44816 < 0.0)) {
{
(void)(k_44816 = old3_44817);
(void)({ Value t82474 = get(o_44812, NM(2035), SITE(51274)); ({ const Value t82473 = foe_44813; put(t82474, Value(k_44816), t82473); t82473; }); });
(void)({ Value t82476 = get(o_44812, NM(2036), SITE(51275)); double t82477 = k_44816; ({ const Value t82475 = G.T4_5211; put(t82476, Value(t82477), t82475); t82475; }); });
(void)({ Value t82479 = get(o_44812, NM(2037), SITE(51276)); ({ const double t82478 = 0.0; put(t82479, Value(k_44816), Value(t82478)); t82478; }); });
}
}
double x_44818 = ({ double t82488 = ({ Value t82486 = (equal(foe_44813, G.WALL6_5210) ? Value(({ double t82481 = G.CRASH_5204; Jmin(t82481, num(({ const Value t82480 = get(o_44812, NM(3), SITE(51277)); truthy(t82480) ? t82480 : Value(G.CRASH_5204); }))); })) : ({ const Value t82482 = get(o_44812, NM(3), SITE(51278)); truthy(t82482) ? t82482 : Value(G.MOST18_5203); })); Jmin(num(t82486), ({ double t82485 = (num(damage_44815) * num(({ const Value t82483[] = {u_44814}; call(G.lossOf_5206, undefined, t82483, uint32_t(1)); }))); (t82485 * num(({ const Value t82484 = get(o_44812, NM(211), SITE(51279)); truthy(t82484) ? t82484 : Value(1.0); }))); })); }); (t82488 * (truthy(({ const Value t82487[] = {o_44812, foe_44813}; call(G.tail3_5209, undefined, t82487, uint32_t(2)); })) ? G.STRUCK_5208 : 1.0)); }); Value had_44819 = ({ Value t82489 = get(o_44812, NM(2037), SITE(51280)); element(t82489, k_44816); });
if (less(Value(x_44818), had_44819, 2)) {
return false;
}
(void)({ Value t82491 = get(o_44812, NM(2037), SITE(51281)); ({ const double t82490 = x_44818; put(t82491, Value(k_44816), Value(t82490)); t82490; }); });
(void)({ const double t82492 = Jmax(0.0, num(add(Value((num(get(o_44812, NM(2034), SITE(51282))) - x_44818)), had_44819))); set(o_44812, NM(2034), Value(t82492), SITE(51283)); t82492; });
(void)({ const double t82494 = (num(add(({ const Value t82493 = get(o_44812, NM(2038), SITE(51284)); truthy(t82493) ? t82493 : Value(0.0); }), Value(x_44818))) - num(had_44819)); set(o_44812, NM(2038), Value(t82494), SITE(51285)); t82494; });
return equal(had_44819, Value(0.0));
}
// function 165255
Value w5501(const Call& c) { (void)c;     Value a2_45352 = c[0]; Value q2_45353 = c[1]; 
return add(({ Value t83464 = ({ Value t83463 = ({ Value t83462 = add(a2_45352, element(q2_45353, 0.0)); add(t83462, element(q2_45353, 1.0)); }); add(t83463, element(q2_45353, 2.0)); }); add(t83464, element(q2_45353, 3.0)); }), Value(5.0));
}
// turned2 168940
double f5533(Value beta_45533, Value gamma_45534, Value angle_45535) { Globals& G = *now_; 
double b_45536 = (num(beta_45533) * G.RAD11_5588); double g_45537 = (num(gamma_45534) * G.RAD11_5588); double x_45538 = (std::cos(b_45536) * std::sin(g_45537)); double y_45539 = (-std::sin(b_45536)); double a2_45540 = (num(angle_45535) * G.RAD11_5588);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_45538 * std::cos(a2_45540)) - (y_45539 * std::sin(a2_45540)))))) / G.RAD11_5588);
}
// function 171523
Value w5559(const Call& c) { (void)c;   Box* bodily_45697 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_45738 = c.fn->held_()[1]; Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_45753 = c[0]; 
return ({ const bool t84166 = f5619(x2_45753, FAULTS2_45639); t84166 ? Value(t84166) : ({ const Value t84165 = ({ const Value t84164 = get(b_45738, NM(400), SITE(52760)); !truthy(t84164) ? t84164 : Value(!truthy(f5608(b_45738))); }); !truthy(t84165) ? t84165 : Value(equal(get(element(FAULTS2_45639->v, get(x2_45753, NM(116), SITE(52761))), NM(1946), SITE(52762)), TX(178))); }); });
}
// ok 171752
Value w5654(const Call& c) { (void)c;   Box* own9_45650 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45649 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_46015 = c[0]; 
return f5657(s2_46015, own9_45650, stamp3_45649);
}
// function 171845
Value w5664(const Call& c) { (void)c;   Box* GEAR2_45640 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_46034 = c[0]; 
return ({ const Value t84993 = get(element(GEAR2_45640->v, k_46034), NM(91), SITE(53584)); invoke(t84993, NM(2208), SITE(53585), nullptr, uint32_t(0)); });
}
// begin4 172909
Value f5678(Value s2_46090, Box* CATCH_46060, Value D11_46055, Box* SPARE2_46062, Box* TELL_46061, Box* FIXED_46063) { 
if (truthy(get(s2_46090, NM(2212), SITE(53659)))) {
return undefined;
}
bool early3_46091 = less(get(s2_46090, NM(2136), SITE(53660)), CATCH_46060->v, 2);
(void)({ const Value t85071 = made(SHAPE(880), {Value((({ Value t85070 = (early3_46091 ? Value((num(get(s2_46090, NM(652), SITE(53661))) - 1.0)) : get(s2_46090, NM(652), SITE(53662))); (num(t85070) * num(get(D11_46055, NM(2224), SITE(53663)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_46090, NM(2212), t85071, SITE(53664)); t85071; });
if ((early3_46091 && less(get(s2_46090, NM(2136), SITE(53665)), Value(1.0), 1))) {
{
const Value t85072 = f5676(get(s2_46090, NM(2136), SITE(53666)), SPARE2_46062, TELL_46061, FIXED_46063); needObject(t85072); Value plan9_46092 = get(t85072, NM(142), SITE(53667)); Value gone2_46093 = get(t85072, NM(1144), SITE(53668));
(void)({ const Value t85073 = plan9_46092; set(get(s2_46090, NM(2212), SITE(53669)), NM(142), t85073, SITE(53670)); t85073; });
for (Walk t85074(gone2_46093); t85074.next();) { Value id_46094 = t85074.now();
(void)({ const Value t85075 = TX(2); put(get(get(s2_46090, NM(2212), SITE(53671)), NM(2138), SITE(53672)), id_46094, t85075); t85075; });
}
if (truthy(({ const Value t85076 = gone2_46093; ({ const Value t85077[] = {TX(3247)}; invoke(t85076, NM(443), SITE(53673), t85077, uint32_t(1)); }); }))) {
(void)({ const double t85078 = 0.0; set(get(get(s2_46090, NM(2212), SITE(53674)), NM(116), SITE(53675)), NM(154), Value(t85078), SITE(53676)); t85078; });
}
}
}
if (!early3_46091) {
{
(void)({ const Value t85079 = D11_46055; ({ const Value t85080[] = {s2_46090, TX(3252)}; invoke(t85079, NM(717), SITE(53677), t85080, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5678(const Call& c) { (void)c; Box* CATCH_46060 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46055 = c.fn->held_()[1]; Box* SPARE2_46062 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_46061 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_46063 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f5678(c[0], CATCH_46060, D11_46055, SPARE2_46062, TELL_46061, FIXED_46063)); }
// u 173108
Value f5714(Value s2_46231, double k_46232, Value stamp3_46200) { Globals& G = *now_; 
return ({ const Value t85308[] = {({ const Value t85309 = get(s2_46231, NM(516), SITE(53929)); truthy(t85309) ? t85309 : Value(1.0); }), ({ const Value t85310[] = {s2_46231}; call(stamp3_46200, undefined, t85310, uint32_t(1)); }), Value((4100.0 + k_46232)), Value(7.0)}; call(G.hash_268, undefined, t85308, uint32_t(4)); });
}
// function 173943
Value w5816(const Call& c) { (void)c;   const Value trip4_46560 = c.fn->held_()[0];  Value x_46591 = c[0]; 
return Value(({ Value t86536 = get(x_46591, NM(80), SITE(55010)); equal(t86536, Value(num(get(trip4_46560, NM(2148), SITE(55011))))); }));
}
// function 174139
Value w5842(const Call& c) { (void)c;     Value h4_46658 = c[0]; 
return Value(less(get(h4_46658, NM(502), SITE(55152)), Value(90.0), 2));
}
// function 175345
Value w5881(const Call& c) { (void)c;     Value l_46815 = c[0]; 
return get(l_46815, NM(2105), SITE(55585));
}
// function 176150
Value w5956(const Call& c) { Globals& G = *now_; (void)c;     Value c3_47109 = c[0]; 
return ({ const Value t88631[] = {c3_47109}; call(G.winterCar_5977, undefined, t88631, uint32_t(1)); });
}
// function 177405
Value w6044(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47389 = c.fn->held_()[0];  Value p2_47430 = c[0]; 
return ({ const Value t89521[] = {p2_47430, made(SHAPE(996), {Value(equal(get(s2_47389, NM(2410), SITE(57808)), TX(1111)))})}; call(G.pegboard_2462, undefined, t89521, uint32_t(2)); });
}
// function 180065
Value w6275(const Call& c) { (void)c;   const double c2_48203 = num(c.fn->held_()[0]); const Value W9_48207 = c.fn->held_()[1];  Value n3_48218 = c[0]; Value k_48219 = c[1]; 
return ({ Value t91515 = add(TX(4498), k_48219); double t91516 = ((c2_48203 - 0.3) + (num(k_48219) * 0.38)); f6274(t91515, t91516, 1.93, TX(567), made(SHAPE(287), {listed({Value(0.34), Value(0.2)})}), W9_48207); });
}
// hang3 180404
Value f6288(Value id_48275, Value f3_48276, Value p_48233, Value X_48228, Value B14_48232, Value k_48227, Value P15_48224) { 
Value q2_48277 = f6287(id_48275, P15_48224);
if (truthy(q2_48277)) {
(void)({ const Value t91751 = p_48233; ({ const Value t91752[] = {({ const Value t91753[] = {get(q2_48277, NM(7), SITE(59054))}; call(X_48228, undefined, t91753, uint32_t(1)); }), Value((num(B14_48232) - (num(get(q2_48277, NM(8), SITE(59055))) * num(k_48227)))), f3_48276}; invoke(t91751, NM(81), SITE(59056), t91752, uint32_t(3)); }); });
}
return undefined;
}
// function 180558
Value w6328(const Call& c) { (void)c;     Value p3_48338 = c[0]; 
(void)({ const Value t91982 = p3_48338; ({ const Value t91983[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t91982, NM(239), SITE(59169), t91983, uint32_t(3)); }); });
for (Walk t91984(listed({Value(0.03), Value(0.37)})); t91984.next();) { Value a2_48339 = t91984.now();
(void)({ const Value t91985 = p3_48338; ({ const Value t91986[] = {listed({listed({a2_48339, Value(0.0)}), listed({a2_48339, Value(2.28)})}), TX(4613), Value(0.03)}; invoke(t91985, NM(496), SITE(59170), t91986, uint32_t(3)); }); });
}
{ double n3_48340 = 0.0;
for (; (n3_48340 < 8.0); (n3_48340 = (n3_48340 + 1.0))) {
(void)({ const Value t91988 = p3_48338; ({ const Value t91989[] = {Value(0.04), Value((0.2 + (n3_48340 * 0.27))), Value(0.32), Value(0.025), TX(1902)}; invoke(t91988, NM(61), SITE(59171), t91989, uint32_t(5)); }); });
} }
(void)({ const Value t91990 = p3_48338; ({ const Value t91991[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4569), Value(0.0)}; invoke(t91990, NM(61), SITE(59172), t91991, uint32_t(6)); }); });
(void)({ const Value t91992 = p3_48338; ({ const Value t91993[] = {TX(4614), Value(0.2), Value(1.045), Value(0.055), TX(4551)}; invoke(t91992, NM(174), SITE(59173), t91993, uint32_t(5)); }); });
return undefined;
}
// function 181567
Value w6364(const Call& c) { (void)c;     Value p2_48466 = c[0]; 
return f6347(p2_48466, undefined);
}
// function 181589
Value w6374(const Call& c) { (void)c;     Value p2_48481 = c[0]; 
(void)({ const Value t92380 = p2_48481; ({ const Value t92381[] = {TX(4675), TX(4666)}; invoke(t92380, NM(473), SITE(59371), t92381, uint32_t(2)); }); });
return undefined;
}
// function 181792
Value w6417(const Call& c) { (void)c;   const double j_48605 = num(c.fn->held_()[0]);  Value p2_48609 = c[0]; 
{ double n3_48610 = 0.0;
for (; (n3_48610 < 3.0); (n3_48610 = (n3_48610 + 1.0))) {
(void)({ const Value t92676 = p2_48609; ({ const Value t92677[] = {Value(0.0), Value(((0.1 + (n3_48610 * 0.08)) + j_48605)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4712), Value((0.3 - (n3_48610 * 0.08))), TX(22)}), Value(0.012)}; invoke(t92676, NM(275), SITE(59552), t92677, uint32_t(7)); }); });
} }
return undefined;
}
// at 181865
Value w6443(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48679 = c.fn->held_()[0]; const Value X_48683 = c.fn->held_()[1]; const Value P15_48678 = c.fn->held_()[2]; const Value d_48677 = c.fn->held_()[3]; const double dies_48681 = num(c.fn->held_()[4]); const Value pitch_48684 = c.fn->held_()[5]; const double len3_48682 = num(c.fn->held_()[6]);  Value t_48687 = c[0]; 
double dx_48688 = f6441(t_48687); Value m3_48689 = ({ Value t92767 = listed({listed({Value(0.0), get(G23_48679, NM(186), SITE(59622)), TX(509), made(SHAPE(1061), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G23_48679, NM(186), SITE(59623))) - 0.1)), TX(509), made(SHAPE(561), {Value(1.0)})}), listed({Value(6.4), X_48683, TX(1445), made(SHAPE(273), {Value((-1.0))})}), listed({Value(9.4), X_48683, TX(1240), made(SHAPE(273), {Value((-1.0))})})}); f6115(t_48687, TX(3155), t92767, Value(object())); }); Value h4_48690 = ({ Value t92768 = listed({listed({Value(0.0), add(get(P15_48678, NM(526), SITE(59624)), Value(0.5)), TX(509)}), listed({Value(5.0), add(get(P15_48678, NM(526), SITE(59625)), Value(0.5)), TX(509)}), listed({Value(8.0), add(X_48683, Value(0.8)), TX(1378), made(SHAPE(182), {TX(4716)})})}); f6115(t_48687, TX(4645), t92768, made(SHAPE(273), {Value((-1.0))})); });
if (equal(get(h4_48690, NM(361), SITE(59626)), TX(1378))) {
{
(void)eraseName(h4_48690, NM(84));
}
}
return made(SHAPE(1062), {({ Obj* t92769 = object(8); t92769->put(NM(482), Value(dx_48688)); t92769->put(NM(362), Value(less(t_48687, Value(4.5), 0))); t92769->put(NM(374), Value((dx_48688 / num(get(get(G23_48679, NM(149), SITE(59627)), NM(61), SITE(59628)))))); t92769->put(NM(710), Value((dx_48688 / num(get(get(G23_48679, NM(149), SITE(59629)), NM(61), SITE(59630)))))); t92769->put(NM(698), Value(0.0)); copyInto(t92769, ({ const Value t92770[] = {d_48677}; call(G.low7_6246, undefined, t92770, uint32_t(1)); })); t92769->put(NM(98), Value(true)); t92769->put(NM(2450), Value((less(t_48687, Value(dies_48681), 0) ? (0.014 * std::sin((num(t_48687) * 60.0))) : 0.0))); Value{t92769}; }), ({ const Value t92771 = listed({(truthy(get(m3_48689, NM(1144), SITE(59631))) ? null : m3_48689), h4_48690}); ({ const Value t92772[] = {global(NM(332), SITE(59632))}; invoke(t92771, NM(70), SITE(59633), t92772, uint32_t(1)); }); }), listed({({ const Value t92773[] = {d_48677, G23_48679, pitch_48684, Value(dx_48688), Value(0.0), made(SHAPE(1068), {Value((0.9 * (1.0 - num(({ const Value t92774[] = {t_48687, Value(4.0), Value(10.0)}; call(G.S37_6224, undefined, t92774, uint32_t(3)); })))))})}; call(G.ghost_6249, undefined, t92773, uint32_t(6)); })}), Value(function(w6444, "fx", 2, {G23_48679, t_48687, Value(len3_48682), Value(dx_48688)}, 2)), listed({Value(function(w6445, "", 1, {h4_48690}, 2))})});
}
// function 181990
Value w6494(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48816 = c.fn->held_()[0]; const Value t_48826 = c.fn->held_()[1]; const double dx_48827 = num(c.fn->held_()[2]); const Value G23_48817 = c.fn->held_()[3]; const double hit3_48818 = num(c.fn->held_()[4]); const double q2_48831 = num(c.fn->held_()[5]);  Value p_48835 = c[0]; 
(void)({ const Value t93019[] = {p_48835, get(P15_48816, NM(568), SITE(59823)), f6489(t_48826, hit3_48818), Value(1.0)}; call(G.mesh2_2512, undefined, t93019, uint32_t(4)); });
(void)({ const Value t93020 = p_48835; ({ const Value t93021[] = {add(add(Value(dx_48827), get(G23_48817, NM(394), SITE(59824))), Value(0.16)), Value(0.86), Value(function(w6495, "", 1, {}, 2))}; invoke(t93020, NM(638), SITE(59825), t93021, uint32_t(3)); }); });
if (less(t_48826, Value(hit3_48818), 1)) {
(void)({ const Value t93022 = p_48835; ({ const Value t93023[] = {add(add(get(P15_48816, NM(568), SITE(59826)), Value(0.55)), Value((1.1 * q2_48831))), Value(0.1), Value(function(w6496, "", 1, {}, 2)), Value(((-q2_48831) * 11.0))}; invoke(t93022, NM(638), SITE(59827), t93023, uint32_t(4)); }); });
}
return undefined;
}
// function 181992
Value w6495(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48836 = c[0]; 
return ({ const Value t93024[] = {p2_48836, Value(0.36)}; call(G.packed_2513, undefined, t93024, uint32_t(2)); });
}
// function 182367
Value w6562(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49090 = c.fn->held_()[0]; const Value n3_49091 = c.fn->held_()[1]; const Value nx_49116 = c.fn->held_()[2]; const double wait_49099 = num(c.fn->held_()[3]); const Value r4_49096 = c.fn->held_()[4]; const Value c2_49089 = c.fn->held_()[5];  Value p2_49129 = c[0]; 
return ({ const Value t93585[] = {p2_49129, get(G23_49090, NM(532), SITE(60181)), n3_49091, Value(((-(num(nx_49116) - wait_49099)) / num(r4_49096))), get(c2_49089, NM(1232), SITE(60182))}; call(G.wheel4_2435, undefined, t93585, uint32_t(5)); });
}
// function 184998
Value w6678(const Call& c) { (void)c;     Value m4_49602 = c[0]; 
return listed({Value((num(element(m4_49602, 1.0)) / 100.0)), Value((num(element(m4_49602, 2.0)) / 100.0))});
}
// at19 185000
Value f6681(Value l_49611, Value y_49612) { Globals& G = *now_; 
Value s2_49613 = ({ const Value t94426 = ({ Arr* t94425 = array(1); spread(t94425, l_49611); Value{t94425}; }); ({ const Value t94427[] = {Value(function(w6682, "", 2, {}, 2))}; invoke(t94426, NM(78), SITE(60703), t94427, uint32_t(1)); }); });
{ double n3_49616 = 1.0;
for (; ({ double t94429 = n3_49616; less(Value(t94429), lengthOf(s2_49613, SITE(60704)), 0); }); (n3_49616 = (n3_49616 + 1.0))) {
if (less(element(element(s2_49613, n3_49616), 1.0), y_49612, 3)) {
return ({ const Value t94430[] = {element(element(s2_49613, (n3_49616 - 1.0)), 0.0), element(element(s2_49613, n3_49616), 0.0), Value(({ double t94433 = (num(y_49612) - num(element(element(s2_49613, (n3_49616 - 1.0)), 1.0))); (t94433 / ({ const double t94432 = ({ Value t94431 = element(element(s2_49613, n3_49616), 1.0); (num(t94431) - num(element(element(s2_49613, (n3_49616 - 1.0)), 1.0))); }); truthy(t94432) ? t94432 : 1.0; })); }))}; call(G.mix29_6365, undefined, t94430, uint32_t(3)); });
}
} }
return element(({ const Value t94434 = s2_49613; ({ const Value t94435[] = {Value((-1.0))}; invoke(t94434, NM(81), SITE(60705), t94435, uint32_t(1)); }); }), 0.0);
}
// buy 185193
Value f6696(Value c2_49688, Value d_49689) { Globals& G = *now_; 
const Value t94568 = c2_49688; needObject(t94568); Value P15_49690 = get(t94568, NM(887), SITE(60812)); Value G23_49691 = get(t94568, NM(678), SITE(60813)); Value q2_49692 = ({ Value t94569 = G.SELLERS_6376; element(t94569, get(d_49689, NM(123), SITE(60814))); }); Value a2_49693 = ({ const Value t94570[] = {P15_49690}; call(G.spot5_6378, undefined, t94570, uint32_t(1)); }); double bank7_49694 = (truthy(get(d_49689, NM(567), SITE(60815))) ? 1.0 : 0.0); double t1_49695 = (1.0 + (bank7_49694 * 3.0)); double t2_49696 = (t1_49695 + 3.8); double walk6_49697 = (t2_49696 + 3.1); Value w_49698 = ({ const Value t94571[] = {TX(3155), add(a2_49693, Value(0.1)), made(SHAPE(336), {Value(walk6_49697)})}; construct(G.Way2_6065, t94571, uint32_t(3)); });
(void)({ const Value t94577 = ({ const Value t94575 = ({ const Value t94572 = w_49698; ({ const Value t94573[] = {(truthy(({ const Value t94574[] = {G23_49691}; call(G.pushed2_6383, undefined, t94574, uint32_t(1)); })) ? Value((num(get(get(G23_49691, NM(149), SITE(60816)), NM(7), SITE(60817))) - 0.25)) : get(G23_49691, NM(186), SITE(60818))), Value(1.7)}; invoke(t94572, NM(1136), SITE(60819), t94573, uint32_t(2)); }); }); ({ const Value t94576[] = {Value((-1.0))}; invoke(t94575, NM(169), SITE(60820), t94576, uint32_t(1)); }); }); ({ const Value t94578[] = {Value(1.0)}; invoke(t94577, NM(101), SITE(60821), t94578, uint32_t(1)); }); });
Value go4_49699 = add(get(w_49698, NM(174), SITE(60822)), Value(0.5)); Value len3_49700 = add(go4_49699, Value(3.6)); Value foot8_49701 = ({ const Value t94579[] = {G23_49691}; call(G.pushed2_6383, undefined, t94579, uint32_t(1)); });

return made(SHAPE(1166), {len3_49700, ({ const Value t94580[] = {P15_49690, G23_49691}; call(G.look5_6379, undefined, t94580, uint32_t(2)); }), (truthy(foot8_49701) ? null : listed({add(go4_49699, Value(0.1))})), Value((truthy(foot8_49701) ? 0.0 : (num(len3_49700) - 0.1))), ({ Arr* t94581 = array(2); spread(t94581, (truthy(bank7_49694) ? listed({listed({Value(0.6), TX(4875), TX(4876)})}) : Value(array()))); t94581->push(listed({Value((t2_49696 + 0.5)), get(q2_49692, NM(425), SITE(60823)), (truthy(({ const double t94584 = Jmod(num(get(d_49689, NM(80), SITE(60824))), 2.0); truthy(t94584) ? Value(t94584) : ({ const Value t94582 = listed({TX(775), TX(3356)}); ({ const Value t94583[] = {get(G23_49691, NM(83), SITE(60825))}; invoke(t94582, NM(443), SITE(60826), t94583, uint32_t(1)); }); }); })) ? TX(4877) : TX(4878))})); Value{t94581}; }), ({ Arr* t94585 = array(3); t94585->push(listed({Value(t1_49695), TX(1142), Value(2.0), Value(0.7)})); t94585->push(listed({Value(t2_49696), TX(1408), Value(0.0), Value(0.7)})); spread(t94585, (truthy(foot8_49701) ? Value(array()) : listed({listed({get(w_49698, NM(174), SITE(60827)), TX(1522), Value(0.0), Value(0.4)})}))); Value{t94585}; }), Value(function(w6698, "at", 1, {Value(walk6_49697), a2_49693, w_49698, q2_49692, c2_49688, G23_49691, d_49689, Value(t1_49695), Value(t2_49696), go4_49699, Value(bank7_49694), P15_49690, foot8_49701}, 0))});
}
// function 192433
Value w6806(const Call& c) { (void)c;   const Value prices_50132 = c.fn->held_()[0]; const Value P15_50136 = c.fn->held_()[1]; const Value k_50145 = c.fn->held_()[2];  Value i_50146 = c[0]; 
return Value((({ Value t95510 = element(prices_50132, i_50146); less(t95510, Value((num(P15_50136) * num(k_50145))), 2); }) && ({ Value t95511 = element(prices_50132, i_50146); less(t95511, Value((num(P15_50136) / (num(k_50145) * 2.0))), 3); })));
}
// createElement 11
Value w6936(const Call& c) { (void)c;   const Value el2_50560 = c.fn->held_()[0]; const Value no_50559 = c.fn->held_()[1];  Value k_50561 = c[0]; 
return (equal(k_50561, TX(19)) ? ({ const Value t97966[] = {Value(1.0), Value(1.0)}; construct(global(NM(2095), SITE(64249)), t97966, uint32_t(2)); }) : f6933(no_50559));
}
// getElementById 11
Value w6938(const Call& c) { (void)c;      
return null;
}
// PANELS 23
Value w6944(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_224;
}
// max 3686
Value w7347(const Call& c) { (void)c;      
return Value(20000.0);
}
// gone 4408
Value w7368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52797 = c[0]; Value Y_52798 = c[1]; Value t103289 = c[2]; if (t103289.undef()) t103289 = Value(0.96); Value f3_52799 = t103289; Value t103290 = c[3]; if (t103290.undef()) t103290 = Value(0.0); Value more8_52800 = t103290; 
Value o_52801 = get(self, NM(382), SITE(68025));
return Value((!!truthy(o_52801) && ({ double t103292 = ({ double t103291 = (num(X_52797) - num(element(o_52801, 0.0))); Jhypot(t103291, (num(Y_52798) - num(element(o_52801, 1.0)))); }); less(Value(t103292), add(Value((num(element(o_52801, 2.0)) * num(f3_52799))), more8_52800), 1); })));
}
// live 5644
Value w7495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53516 = c[0]; Value S44_53517 = c[1]; Value D11_53518 = c[2]; Value v_53519 = c[3]; 
Value f3_53520 = ({ const Value t105098[] = {Value(({ Value t105099 = get(v_53519, NM(0), SITE(69205)); (num(t105099) / num(get(S44_53517, NM(130), SITE(69206)))); }))}; call(G.clamp2_136, undefined, t105098, uint32_t(1)); }); double R6_53521 = ({ Value t105100 = get(S44_53517, NM(24), SITE(69207)); (num(t105100) / num(get(S44_53517, NM(130), SITE(69208)))); }); Value t_53522 = get(v_53519, NM(174), SITE(69209));
(void)({ const Value t105101 = self; ({ const Value t105102[] = {p_53516, Value(0.0), Value(Jmin(num(f3_53520), R6_53521)), (truthy(get(v_53519, NM(585), SITE(69210))) ? TX(6366) : TX(309))}; invoke(t105101, NM(417), SITE(69211), t105102, uint32_t(4)); }); });
if (less(f3_53520, Value(R6_53521), 1)) {
(void)({ const Value t105103 = self; ({ const Value t105104[] = {p_53516, Value(R6_53521), f3_53520, TX(6367)}; invoke(t105103, NM(417), SITE(69212), t105104, uint32_t(4)); }); });
}
(void)({ const Value t105105[] = {p_53516, get(v_53519, NM(1119), SITE(69213)), Value(17.0), Value(14.0), Value(50.0), TX(309), Value(74.0), made(SHAPE(1360), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_173, undefined, t105105, uint32_t(8)); });
(void)({ const Value t105106 = p_53516; ({ const Value t105107[] = {get(v_53519, NM(2755), SITE(69214)), Value(27.0), Value(28.0), Value(9.5), TX(6363), made(SHAPE(1361), {TX(13), Value(1.0), Value(27.0)})}; invoke(t105106, NM(39), SITE(69215), t105107, uint32_t(6)); }); });
if (!truthy(get(p_53516, NM(1891), SITE(69216)))) {
(void)({ const Value t105108 = p_53516; ({ const Value t105109[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t105110 = v_53519; ({ const Value t105111[] = {TX(6368), TX(6369)}; invoke(t105110, NM(190), SITE(69217), t105111, uint32_t(2)); }); })}; invoke(t105108, NM(488), SITE(69218), t105109, uint32_t(6)); }); });
}
(void)({ const Value t105112 = p_53516; ({ const Value t105113[] = {get(v_53519, NM(38), SITE(69219)), Value(80.0), Value(13.5), Value(42.0), TX(309), made(SHAPE(1362), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t105112, NM(39), SITE(69220), t105113, uint32_t(6)); }); });
Value s2_53523 = ({ const Value t105114[] = {Value((std::fabs(num(({ const Value t105115 = get(t_53522, NM(2222), SITE(69221)); truthy(t105115) ? t105115 : Value(0.0); }))) / 0.3))}; call(G.clamp2_136, undefined, t105114, uint32_t(1)); });
(void)({ const Value t105116 = p_53516; ({ const Value t105117[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_53523)))), Value(7.0), (less(s2_53523, Value(0.66), 1) ? TX(6367) : (less(s2_53523, Value(0.4), 1) ? TX(6370) : TX(6371)))}; invoke(t105116, NM(120), SITE(69222), t105117, uint32_t(5)); }); });
(void)({ const Value t105118 = p_53516; ({ const Value t105119[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t105120[] = {({ const Value t105121 = get(t_53522, NM(820), SITE(69223)); truthy(t105121) ? t105121 : Value(0.0); })}; call(G.clamp2_136, undefined, t105120, uint32_t(1)); })))), Value(7.0), TX(6372)}; invoke(t105118, NM(120), SITE(69224), t105119, uint32_t(5)); }); });
(void)({ const Value t105122 = p_53516; ({ const Value t105123[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(309), get(v_53519, NM(224), SITE(69225)), TX(6221)}; invoke(t105122, NM(133), SITE(69226), t105123, uint32_t(6)); }); });
for (Walk t105124(listed({listed({Value((-129.0)), Value((-34.0)), TX(6131), Value(equal(get(v_53519, NM(38), SITE(69227)), TX(18)))}), listed({Value((-129.0)), Value((-8.0)), TX(6370), get(t_53522, NM(2051), SITE(69228))}), listed({Value((-129.0)), Value(18.0), TX(6370), get(t_53522, NM(1803), SITE(69229))}), listed({Value(129.0), Value((-34.0)), TX(6130), Value(less(get(t_53522, NM(2711), SITE(69230)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(6130), Value(less(get(t_53522, NM(2710), SITE(69231)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(6370), Value(less(get(t_53522, NM(2596), SITE(69232)), Value(1.5), 0))})})); t105124.next();) { const Value t105125 = listOf(t105124.now()); Value px3_53524 = element(t105125, 0.0); Value py2_53525 = element(t105125, 1.0); Value c2_53526 = element(t105125, 2.0); Value on14_53527 = element(t105125, 3.0);
(void)({ const Value t105126 = p_53516; ({ const Value t105127[] = {px3_53524, py2_53525, Value(5.0), (truthy(({ const Value t105129 = get(v_53519, NM(220), SITE(69233)); !truthy(t105129) ? t105129 : ({ const Value t105128 = on14_53527; truthy(t105128) ? t105128 : get(v_53519, NM(72), SITE(69234)); }); })) ? c2_53526 : TX(6373))}; invoke(t105126, NM(349), SITE(69235), t105127, uint32_t(4)); }); });
}
return undefined;
}
// v 7500
Value w7678(const Call& c) { (void)c;     Value t_54446 = c[0]; 
return ({ const Value t107740 = get(t_54446, NM(2710), SITE(71303)); !t107740.none() ? t107740 : Value(20.0); });
}
// mark 8116
Value w7759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54747 = c[0]; Value glow4_54748 = c[1]; 
return ({ Value t108268 = ({ Value t108267 = get(G.U_21, NM(126), SITE(71796)); add(t108267, (truthy(get(self, NM(66), SITE(71797))) ? Value(num(({ const Value t108266[] = {t_54747}; call(G.lit_238, undefined, t108266, uint32_t(1)); }))) : TX(2))); }); add(t108268, Value(Jround((num(glow4_54748) * 8.0)))); });
}
// clear 8598
Value w7809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109052 = Value(array()); set(self, NM(1429), t109052, SITE(72557)); t109052; });
(void)({ const Value t109053 = Value(array()); set(self, NM(459), t109053, SITE(72558)); t109053; });
(void)({ const Value t109054 = Value(object()); set(self, NM(815), t109054, SITE(72559)); t109054; });
(void)({ const Value t109055 = Value(array()); set(self, NM(1163), t109055, SITE(72560)); t109055; });
(void)({ const Value t109056 = Value(array()); set(self, NM(2809), t109056, SITE(72561)); t109056; });
(void)({ const double t109057 = 0.0; set(self, NM(1507), Value(t109057), SITE(72562)); t109057; });
(void)({ const double t109058 = 0.0; set(self, NM(1576), Value(t109058), SITE(72563)); t109058; });
(void)({ const double t109059 = 0.0; set(self, NM(145), Value(t109059), SITE(72564)); t109059; });
(void)({ const double t109060 = 0.0; set(self, NM(2810), Value(t109060), SITE(72565)); t109060; });
(void)({ const Value t109061 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(123), t109061, SITE(72566)); t109061; });
(void)({ const Value t109062 = null; set(self, NM(2811), t109062, SITE(72567)); t109062; });
return undefined;
}
// mixc 8963
Value w7866(const Call& c) { (void)c;     Value a2_55192 = c[0]; Value b_55193 = c[1]; Value k_55194 = c[2]; 
return ({ const Value t109560 = a2_55192; ({ const Value t109561[] = {Value(function(w7867, "", 2, {b_55193, k_55194}, 2))}; invoke(t109560, NM(16), SITE(73040), t109561, uint32_t(1)); }); });
}
// nearOf 9538
Value w7897(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55337 = c[0]; 
return Value(({ double t109795 = ({ double t109794 = G.OURS_289; (t109794 - G.HALF_290); }); (t109795 - num(get(q2_55337, NM(203), SITE(73144)))); }));
}
// function 10668
Value w8002(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_55971 = c.fn->held_()[0]; const Value brand_55972 = c.fn->held_()[1];  Value P15_55973 = c[0]; Value w_55974 = c[1]; Value h4_55975 = c[2]; 
(void)({ const Value t110996 = P15_55973; ({ const Value t110997[] = {({ const Value t110998[] = {Value((-4.0)), Value((-4.0)), add(w_55974, Value(4.0)), add(h4_55975, Value(4.0))}; call(G.bx_400, undefined, t110998, uint32_t(4)); }), q2_55971}; invoke(t110996, NM(116), SITE(74022), t110997, uint32_t(2)); }); });
(void)({ const Value t110999 = P15_55973; ({ const Value t111000[] = {({ const Value t111001[] = {Value((-4.0)), Value((-4.0)), add(w_55974, Value(4.0)), add(h4_55975, Value(4.0))}; call(G.bx_400, undefined, t111001, uint32_t(4)); }), Value(0.0), h4_55975, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.3), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t110999, NM(127), SITE(74023), t111000, uint32_t(4)); }); });
(void)({ const Value t111002 = P15_55973; ({ const Value t111003[] = {({ const Value t111004[] = {Value(0.0), Value((num(h4_55975) * 0.47)), w_55974, Value((num(h4_55975) * 0.56))}; call(G.bx_400, undefined, t111004, uint32_t(4)); }), listed({Value(206.0), Value(186.0), Value(144.0)}), Value(0.8)}; invoke(t111002, NM(116), SITE(74024), t111003, uint32_t(3)); }); });
(void)({ const Value t111005 = P15_55973; ({ const Value t111006[] = {({ const Value t111007[] = {Value(0.6), Value(0.6), Value((num(w_55974) - 0.6)), Value((num(h4_55975) - 0.6))}; call(G.bx_400, undefined, t111007, uint32_t(4)); }), Value(1.2), TX(70), Value(0.5)}; invoke(t111005, NM(117), SITE(74025), t111006, uint32_t(4)); }); });
if (truthy(brand_55972)) {
{
(void)({ const Value t111008 = P15_55973; ({ const Value t111009[] = {({ const Value t111010[] = {Value((num(w_55974) * 0.1)), Value((num(h4_55975) * 0.64)), Value((num(w_55974) * 0.44)), Value((num(h4_55975) * 0.84))}; call(G.bx_400, undefined, t111010, uint32_t(4)); }), brand_55972}; invoke(t111008, NM(116), SITE(74026), t111009, uint32_t(2)); }); });
(void)({ const Value t111011 = P15_55973; ({ const Value t111012[] = {({ const Value t111013[] = {Value((num(w_55974) * 0.56)), Value((num(h4_55975) * 0.14)), Value((num(w_55974) * 0.9)), Value((num(h4_55975) * 0.2))}; call(G.bx_400, undefined, t111013, uint32_t(4)); }), brand_55972, Value(0.8)}; invoke(t111011, NM(116), SITE(74027), t111012, uint32_t(3)); }); });
(void)({ const Value t111014 = P15_55973; ({ const Value t111015[] = {({ const Value t111016[] = {Value((num(w_55974) * 0.56)), Value((num(h4_55975) * 0.26)), Value((num(w_55974) * 0.8)), Value((num(h4_55975) * 0.32))}; call(G.bx_400, undefined, t111016, uint32_t(4)); }), brand_55972, Value(0.8)}; invoke(t111014, NM(116), SITE(74028), t111015, uint32_t(3)); }); });
}
}
for (Walk t111017(listed({Value(0.27), Value(0.73)})); t111017.next();) { Value x_55976 = t111017.now();
(void)({ const Value t111018 = P15_55973; ({ const Value t111019[] = {glue({TX(89), Value((num(w_55974) * num(x_55976))), TX(6903), Value((num(w_55974) * num(x_55976))), TX(1), add(h4_55975, Value(4.0))}), Value(1.8), listed({Value(152.0), Value(44.0), Value(52.0)}), Value(0.9)}; invoke(t111018, NM(117), SITE(74029), t111019, uint32_t(4)); }); });
}
return undefined;
}
// eye 11074
Value w8047(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56195 = c[0]; Value y_56196 = c[1]; Value r4_56197 = c[2]; 
(void)({ const Value t111263 = P15_56195; ({ const Value t111264[] = {({ const Value t111265[] = {Value(0.0), y_56196, add(r4_56197, Value(1.6))}; call(G.ov2_416, undefined, t111265, uint32_t(3)); }), TX(116)}; invoke(t111263, NM(116), SITE(74109), t111264, uint32_t(2)); }); });
(void)({ const Value t111266 = P15_56195; ({ const Value t111267[] = {TX(117), glue({TX(122), Value((num(y_56196) - num(r4_56197))), TX(6902), r4_56197, TX(1), r4_56197, TX(6918), add(y_56196, r4_56197), TX(91)})}; invoke(t111266, NM(133), SITE(74110), t111267, uint32_t(2)); }); });
(void)({ const Value t111268 = P15_56195; ({ const Value t111269[] = {({ const Value t111270[] = {Value(0.0), y_56196, add(r4_56197, Value(1.6))}; call(G.ov2_416, undefined, t111270, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t111268, NM(117), SITE(74111), t111269, uint32_t(4)); }); });
return undefined;
}
// nose 13641
Value w8261(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56735 = c[0]; 
(void)({ const Value t113949 = P15_56735; ({ const Value t113950[] = {({ const Value t113951[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113951, uint32_t(4)); }), TX(119)}; invoke(t113949, NM(129), SITE(74872), t113950, uint32_t(2)); }); });
{ double x_56736 = 8.0;
for (; (x_56736 < 112.0); (void)(x_56736 = (x_56736 + 15.0))) {
(void)({ const Value t113953 = P15_56735; ({ const Value t113954[] = {({ const Value t113955[] = {Value(x_56736), Value(146.0), Value((x_56736 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx3_445, undefined, t113955, uint32_t(5)); }), TX(70), Value(0.18)}; invoke(t113953, NM(129), SITE(74873), t113954, uint32_t(3)); }); });
} }
(void)({ const Value t113956 = P15_56735; ({ const Value t113957[] = {({ const Value t113958[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113958, uint32_t(4)); }), TX(70)}; invoke(t113956, NM(129), SITE(74874), t113957, uint32_t(2)); }); });
(void)({ const Value t113959 = P15_56735; ({ const Value t113960[] = {({ const Value t113961[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113961, uint32_t(4)); }), TX(70)}; invoke(t113959, NM(129), SITE(74875), t113960, uint32_t(2)); }); });
return undefined;
}
// function 14217
Value w8299(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56829 = c.fn->held_()[0];   
(void)({ const Value t114466 = P15_56829; ({ const Value t114467[] = {({ const Value t114468[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx3_445, undefined, t114468, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t114466, NM(127), SITE(75039), t114467, uint32_t(4)); }); });
(void)({ const Value t114469 = P15_56829; ({ const Value t114470[] = {({ const Value t114471[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov3_446, undefined, t114471, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114469, NM(116), SITE(75040), t114470, uint32_t(2)); }); });
(void)({ const Value t114472 = P15_56829; ({ const Value t114473[] = {TX(7119), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t114472, NM(116), SITE(75041), t114473, uint32_t(2)); }); });
(void)({ const Value t114474 = P15_56829; ({ const Value t114475[] = {TX(7120), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t114474, NM(116), SITE(75042), t114475, uint32_t(2)); }); });
for (Walk t114476(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t114476.next();) { const Value t114477 = listOf(t114476.now()); Value y_56832 = element(t114477, 0.0); Value o_56833 = element(t114477, 1.0); Value c2_56834 = element(t114477, 2.0);
{ double i_56835 = (-4.0);
for (; (i_56835 < 5.0); (i_56835 = (i_56835 + 1.0))) {
{
Value x_56836 = add(Value((i_56835 * 34.0)), o_56833);
(void)({ const Value t114479 = P15_56829; ({ const Value t114480[] = {glue({TX(89), Value((num(x_56836) - 24.0)), TX(1), Value((num(y_56832) - 22.0)), TX(124), Value((num(x_56836) - 22.0)), TX(1), add(y_56832, Value(10.0)), TX(67), add(x_56836, Value(4.0)), TX(1), add(y_56832, Value(20.0)), TX(67), add(x_56836, Value(14.0)), TX(1), add(y_56832, Value(4.0)), TX(124), add(x_56836, Value(6.0)), TX(1), add(y_56832, Value(8.0)), TX(67), add(x_56836, Value(2.0)), TX(1), Value((num(y_56832) - 2.0)), TX(67), add(x_56836, Value(22.0)), TX(1), Value((num(y_56832) - 22.0)), TX(91)}), c2_56834}; invoke(t114479, NM(116), SITE(75043), t114480, uint32_t(2)); }); });
(void)({ const Value t114481 = P15_56829; ({ const Value t114482[] = {glue({TX(89), Value((num(x_56836) - 23.0)), TX(1), Value((num(y_56832) - 8.0)), TX(124), Value((num(x_56836) - 18.0)), TX(1), add(y_56832, Value(12.0)), TX(67), add(x_56836, Value(4.0)), TX(1), add(y_56832, Value(18.0)), TX(67), add(x_56836, Value(13.0)), TX(1), add(y_56832, Value(4.0))}), Value(1.8), TX(92), Value(0.85)}; invoke(t114481, NM(117), SITE(75044), t114482, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// nose 14645
Value w8338(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56929 = c[0]; 
(void)({ const Value t114903 = P15_56929; ({ const Value t114904[] = {({ const Value t114905[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t114905, uint32_t(5)); }), TX(118)}; invoke(t114903, NM(129), SITE(75170), t114904, uint32_t(2)); }); });
(void)({ const Value t114906[] = {P15_56929, Value(60.0), Value(60.0)}; call(G.drawbar_541, undefined, t114906, uint32_t(3)); });
return undefined;
}
// function 14919
Value w8354(const Call& c) { (void)c;   const Value draw5_56966 = c.fn->held_()[0];  Value P15_56967 = c[0]; 
Value o_56968 = get(P15_56967, NM(171), SITE(75275));
(void)({ const Value t115221 = ({ Obj* t115220 = object(2); copyInto(t115220, o_56968); t115220->put(NM(172), Value(true)); Value{t115220}; }); set(P15_56967, NM(171), t115221, SITE(75276)); t115221; });
(void)({ const Value t115222[] = {P15_56967}; call(draw5_56966, undefined, t115222, uint32_t(1)); });
(void)({ const Value t115223 = o_56968; set(P15_56967, NM(171), t115223, SITE(75277)); t115223; });
return undefined;
}
// first 15309
Value w8377(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57065 = c[0]; Value back6_57066 = c[1]; 
Value r4_57067 = ({ const Value t115797[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t115797, uint32_t(7)); });
if (truthy(back6_57066)) {
{
if (!truthy(get(get(P15_57065, NM(171), SITE(75527)), NM(1194), SITE(75528)))) {
{
(void)({ const Value t115798 = P15_57065; ({ const Value t115799[] = {({ const Value t115800[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115800, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t115798, NM(116), SITE(75529), t115799, uint32_t(2)); }); });
(void)({ const Value t115801 = P15_57065; ({ const Value t115802[] = {({ const Value t115803[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan_447, undefined, t115803, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t115801, NM(116), SITE(75530), t115802, uint32_t(3)); }); });
}
}
(void)({ const Value t115804[] = {P15_57065, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd_560, undefined, t115804, uint32_t(3)); });
(void)({ const Value t115805 = P15_57065; ({ const Value t115806[] = {({ const Value t115807[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115807, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t115805, NM(129), SITE(75531), t115806, uint32_t(2)); }); });
(void)({ const Value t115808[] = {P15_57065, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd_560, undefined, t115808, uint32_t(3)); });
(void)({ const Value t115809[] = {P15_57065, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd_560, undefined, t115809, uint32_t(3)); });
for (Walk t115810(listed({Value(142.0), Value(168.0)})); t115810.next();) { Value y_57068 = t115810.now();
(void)({ const Value t115811 = P15_57065; ({ const Value t115812[] = {glue({TX(7204), y_57068, TX(7205), y_57068}), Value(2.0), TX(152), Value(0.9)}; invoke(t115811, NM(128), SITE(75532), t115812, uint32_t(4)); }); });
}
}
}
(void)({ const Value t115813 = P15_57065; ({ const Value t115814[] = {({ const Value t115815[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx3_445, undefined, t115815, uint32_t(5)); }), TX(120)}; invoke(t115813, NM(129), SITE(75533), t115814, uint32_t(2)); }); });
(void)({ const Value t115816 = P15_57065; ({ const Value t115817[] = {TX(7206), Value(1.0), TX(70), Value(0.4)}; invoke(t115816, NM(128), SITE(75534), t115817, uint32_t(4)); }); });
(void)({ const Value t115818 = P15_57065; ({ const Value t115819[] = {r4_57067, TX(120)}; invoke(t115818, NM(116), SITE(75535), t115819, uint32_t(2)); }); });
(void)({ const Value t115820 = P15_57065; ({ const Value t115821[] = {r4_57067, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115820, NM(127), SITE(75536), t115821, uint32_t(4)); }); });
(void)({ const Value t115822 = P15_57065; ({ const Value t115823[] = {r4_57067, Value(0.6), TX(123), Value(0.7)}; invoke(t115822, NM(117), SITE(75537), t115823, uint32_t(4)); }); });
(void)({ const Value t115824 = P15_57065; ({ const Value t115825[] = {({ const Value t115826[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx3_445, undefined, t115826, uint32_t(5)); }), TX(165)}; invoke(t115824, NM(116), SITE(75538), t115825, uint32_t(2)); }); });
{ double x_57069 = 10.0;
for (; (x_57069 < 80.0); (void)(x_57069 = (x_57069 + 14.0))) {
(void)({ const Value t115828 = P15_57065; ({ const Value t115829[] = {({ const Value t115830[] = {Value(x_57069), Value(209.0), Value(2.4)}; call(G.ov3_446, undefined, t115830, uint32_t(3)); }), ((Jmod(x_57069, 28.0) == 10.0) ? TX(149) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t115828, NM(129), SITE(75539), t115829, uint32_t(2)); }); });
} }
return undefined;
}
// dash 18059
Value w8524(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57699 = c[0]; 
Value TW_57700 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t120487 = P15_57699; ({ const Value t120488[] = {({ const Value t120489[] = {TX(8024)}; call(G.s_576, undefined, t120489, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t120487, NM(116), SITE(77121), t120488, uint32_t(2)); }); });
(void)({ const Value t120490 = P15_57699; ({ const Value t120491[] = {({ const Value t120492[] = {TX(8024)}; call(G.s_576, undefined, t120492, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t120490, NM(127), SITE(77122), t120491, uint32_t(4)); }); });
(void)({ const Value t120493 = P15_57699; ({ const Value t120494[] = {({ const Value t120495[] = {TX(8025)}; call(G.s_576, undefined, t120495, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t120493, NM(116), SITE(77123), t120494, uint32_t(2)); }); });
(void)({ const Value t120496 = P15_57699; ({ const Value t120497[] = {({ const Value t120498[] = {TX(8025)}; call(G.s_576, undefined, t120498, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t120496, NM(127), SITE(77124), t120497, uint32_t(4)); }); });
for (Walk t120499(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t120499.next();) { Value x_57707 = t120499.now();
(void)({ const Value t120500 = P15_57699; ({ const Value t120501[] = {glue({TX(89), x_57707, TX(8026), add(x_57707, Value(12.0)), TX(8027)}), Value(0.7), TX(70), Value(0.9)}; invoke(t120500, NM(117), SITE(77125), t120501, uint32_t(4)); }); });
}
Value K2_57702 = ({ const Value t120502[] = {TX(8028)}; call(G.s_576, undefined, t120502, uint32_t(1)); });
(void)({ const Value t120503 = P15_57699; ({ const Value t120504[] = {K2_57702, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120503, NM(116), SITE(77126), t120504, uint32_t(2)); }); });
(void)({ const Value t120505 = P15_57699; ({ const Value t120506[] = {K2_57702, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t120505, NM(127), SITE(77127), t120506, uint32_t(4)); }); });
(void)({ const Value t120507 = P15_57699; ({ const Value t120508[] = {K2_57702, Value(0.4), TX(70), Value(0.8)}; invoke(t120507, NM(117), SITE(77128), t120508, uint32_t(4)); }); });
(void)({ const Value t120509 = P15_57699; ({ const Value t120510[] = {TX(8029), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t120509, NM(117), SITE(77129), t120510, uint32_t(4)); }); });
(void)({ const Value t120511 = P15_57699; ({ const Value t120512[] = {({ const Value t120513[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring_579, undefined, t120513, uint32_t(3)); }), TX(149), Value(0.85)}; invoke(t120511, NM(116), SITE(77130), t120512, uint32_t(3)); }); });
(void)({ const Value t120514 = P15_57699; ({ const Value t120515[] = {({ const Value t120516[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring_579, undefined, t120516, uint32_t(3)); }), TX(70)}; invoke(t120514, NM(116), SITE(77131), t120515, uint32_t(2)); }); });
(void)({ const Value t120517 = P15_57699; ({ const Value t120518[] = {({ const Value t120519[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring_579, undefined, t120519, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t120517, NM(116), SITE(77132), t120518, uint32_t(2)); }); });
(void)({ const Value t120520 = P15_57699; ({ const Value t120521[] = {({ const Value t120522[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring_579, undefined, t120522, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t120520, NM(116), SITE(77133), t120521, uint32_t(3)); }); });
for (Walk t120523(listed({Value((-27.6)), Value((-30.4))})); t120523.next();) { Value y_57708 = t120523.now();
{
(void)({ const Value t120524 = P15_57699; ({ const Value t120525[] = {({ const Value t120526[] = {Value(28.6), y_57708, Value(1.0)}; call(G.ring_579, undefined, t120526, uint32_t(3)); }), TX(152)}; invoke(t120524, NM(116), SITE(77134), t120525, uint32_t(2)); }); });
(void)({ const Value t120527 = P15_57699; ({ const Value t120528[] = {glue({TX(8030), y_57708, TX(8031), add(y_57708, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t120527, NM(117), SITE(77135), t120528, uint32_t(4)); }); });
}
}
(void)({ const Value t120529 = P15_57699; ({ const Value t120530[] = {({ const Value t120531[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box3_580, undefined, t120531, uint32_t(5)); }), TX(70)}; invoke(t120529, NM(116), SITE(77136), t120530, uint32_t(2)); }); });
{ double y_57709 = (-38.2);
for (; (y_57709 < (-34.0)); (void)(y_57709 = (y_57709 + 1.2))) {
(void)({ const Value t120533 = P15_57699; ({ const Value t120534[] = {glue({TX(8032), Value(y_57709), TX(8033), Value(y_57709)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120533, NM(117), SITE(77137), t120534, uint32_t(4)); }); });
} }
Value Q6_57703 = ({ const Value t120535[] = {TX(8034)}; call(G.s_576, undefined, t120535, uint32_t(1)); });
(void)({ const Value t120536 = P15_57699; ({ const Value t120537[] = {Q6_57703, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t120536, NM(116), SITE(77138), t120537, uint32_t(2)); }); });
(void)({ const Value t120538 = P15_57699; ({ const Value t120539[] = {Q6_57703, Value(0.35), TX(70), Value(0.8)}; invoke(t120538, NM(117), SITE(77139), t120539, uint32_t(4)); }); });
for (Walk t120540(listed({Value((-20.8)), Value((-24.4))})); t120540.next();) { Value y_57710 = t120540.now();
{ double x_57711 = 41.0;
for (; (x_57711 < 57.0); (void)(x_57711 = (x_57711 + 3.0))) {
{
(void)({ const Value t120542 = P15_57699; ({ const Value t120543[] = {({ const Value t120544[] = {Value(x_57711), y_57710, Value(1.0)}; call(G.ring_579, undefined, t120544, uint32_t(3)); }), TX(70)}; invoke(t120542, NM(116), SITE(77140), t120543, uint32_t(2)); }); });
(void)({ const Value t120545 = P15_57699; ({ const Value t120546[] = {({ const Value t120547[] = {Value(x_57711), y_57710, Value(0.5)}; call(G.ring_579, undefined, t120547, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120545, NM(116), SITE(77141), t120546, uint32_t(2)); }); });
}
} }
}
for (Walk t120548(listed({Value((-29.4)), Value((-34.2))})); t120548.next();) { Value y_57712 = t120548.now();
{ double x_57713 = 41.6;
for (; (x_57713 < 56.0); (void)(x_57713 = (x_57713 + 4.4))) {
{
(void)({ const Value t120550 = P15_57699; ({ const Value t120551[] = {({ const Value t120552[] = {Value(x_57713), y_57712, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120552, uint32_t(5)); }), TX(70)}; invoke(t120550, NM(116), SITE(77142), t120551, uint32_t(2)); }); });
(void)({ const Value t120553 = P15_57699; ({ const Value t120554[] = {({ const Value t120555[] = {Value(x_57713), y_57712, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120555, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t120553, NM(117), SITE(77143), t120554, uint32_t(4)); }); });
}
} }
}
{ double x_57714 = 41.0;
for (; (x_57714 < 57.0); (void)(x_57714 = (x_57714 + 3.0))) {
{
(void)({ const Value t120557 = P15_57699; ({ const Value t120558[] = {({ const Value t120559[] = {Value(x_57714), Value((-39.4)), Value(1.0)}; call(G.ring_579, undefined, t120559, uint32_t(3)); }), TX(70)}; invoke(t120557, NM(116), SITE(77144), t120558, uint32_t(2)); }); });
(void)({ const Value t120560 = P15_57699; ({ const Value t120561[] = {({ const Value t120562[] = {Value(x_57714), Value((-39.4)), Value(0.5)}; call(G.ring_579, undefined, t120562, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120560, NM(116), SITE(77145), t120561, uint32_t(2)); }); });
}
} }
for (Walk t120563(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t120563.next();) { const Value t120564 = listOf(t120563.now()); Value x_57715 = element(t120564, 0.0); Value c2_57716 = element(t120564, 1.0);
{
(void)({ const Value t120565 = P15_57699; ({ const Value t120566[] = {({ const Value t120567[] = {x_57715, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t120567, uint32_t(5)); }), TX(70)}; invoke(t120565, NM(116), SITE(77146), t120566, uint32_t(2)); }); });
(void)({ const Value t120568 = P15_57699; ({ const Value t120569[] = {({ const Value t120570[] = {x_57715, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box3_580, undefined, t120570, uint32_t(5)); }), c2_57716}; invoke(t120568, NM(116), SITE(77147), t120569, uint32_t(2)); }); });
}
}
Value Z7_57704 = ({ const Value t120571[] = {TX(8035)}; call(G.s_576, undefined, t120571, uint32_t(1)); });
(void)({ const Value t120572 = P15_57699; ({ const Value t120573[] = {Z7_57704, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t120572, NM(116), SITE(77148), t120573, uint32_t(2)); }); });
(void)({ const Value t120574 = P15_57699; ({ const Value t120575[] = {Z7_57704, Value(0.35), TX(70), Value(0.8)}; invoke(t120574, NM(117), SITE(77149), t120575, uint32_t(4)); }); });
(void)({ const Value t120576 = P15_57699; ({ const Value t120577[] = {({ const Value t120578[] = {TX(8036)}; call(G.s_576, undefined, t120578, uint32_t(1)); }), TX(70)}; invoke(t120576, NM(116), SITE(77150), t120577, uint32_t(2)); }); });
{ double y_57717 = (-36.0);
for (; (y_57717 < (-31.6)); (void)(y_57717 = (y_57717 + 1.1))) {
(void)({ const Value t120580 = P15_57699; ({ const Value t120581[] = {glue({TX(8037), Value(y_57717), TX(8038), Value(y_57717)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120580, NM(117), SITE(77151), t120581, uint32_t(4)); }); });
} }
(void)f8525(TX(8039), 3.2, P15_57699);
(void)({ const Value t120582 = P15_57699; ({ const Value t120583[] = {({ const Value t120584[] = {TX(8040)}; call(G.s_576, undefined, t120584, uint32_t(1)); }), TW_57700}; invoke(t120582, NM(116), SITE(77152), t120583, uint32_t(2)); }); });
(void)({ const Value t120585 = P15_57699; ({ const Value t120586[] = {({ const Value t120587[] = {TX(8040)}; call(G.s_576, undefined, t120587, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t120585, NM(127), SITE(77153), t120586, uint32_t(4)); }); });
(void)({ const Value t120588 = P15_57699; ({ const Value t120589[] = {({ const Value t120590[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring_579, undefined, t120590, uint32_t(3)); }), TX(70)}; invoke(t120588, NM(116), SITE(77154), t120589, uint32_t(2)); }); });
(void)({ const Value t120591 = P15_57699; ({ const Value t120592[] = {({ const Value t120593[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring_579, undefined, t120593, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120591, NM(117), SITE(77155), t120592, uint32_t(4)); }); });
(void)({ const Value t120594 = P15_57699; ({ const Value t120595[] = {({ const Value t120596[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring_579, undefined, t120596, uint32_t(3)); }), TX(92), Value(0.25)}; invoke(t120594, NM(116), SITE(77156), t120595, uint32_t(3)); }); });
(void)({ const Value t120597 = P15_57699; ({ const Value t120598[] = {({ const Value t120599[] = {TX(7430)}; call(G.s_576, undefined, t120599, uint32_t(1)); }), TX(70)}; invoke(t120597, NM(116), SITE(77157), t120598, uint32_t(2)); }); });
(void)({ const Value t120600 = P15_57699; ({ const Value t120601[] = {({ const Value t120602[] = {TX(8041)}; call(G.s_576, undefined, t120602, uint32_t(1)); }), TX(70)}; invoke(t120600, NM(116), SITE(77158), t120601, uint32_t(2)); }); });
(void)({ const Value t120603 = P15_57699; ({ const Value t120604[] = {({ const Value t120605[] = {TX(8042)}; call(G.s_576, undefined, t120605, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t120603, NM(116), SITE(77159), t120604, uint32_t(2)); }); });
return undefined;
}
// skull 19994
Value w8599(const Call& c) { Globals& G = *now_; (void)c;     Value x_57996 = c[0]; Value y_57997 = c[1]; 
return listed({({ const Value t121561[] = {x_57996, Value((num(y_57997) - 6.5)), Value(5.0)}; call(G.st2_657, undefined, t121561, uint32_t(3)); }), ({ const Value t121562[] = {x_57996, Value((num(y_57997) - 1.0)), Value(7.5)}; call(G.st2_657, undefined, t121562, uint32_t(3)); }), ({ const Value t121563[] = {x_57996, add(y_57997, Value(3.0)), Value(7.8)}; call(G.st2_657, undefined, t121563, uint32_t(3)); }), ({ const Value t121564[] = {x_57996, add(y_57997, Value(5.1)), Value(6.4)}; call(G.st2_657, undefined, t121564, uint32_t(3)); })});
}
// ventsOf 20086
Value w8626(const Call& c) { Globals& G = *now_; (void)c;     Value i_58058 = c[0]; Value d_58059 = c[1]; 
Value l_58060 = Value(array()); Value out10_58061 = Value(object());
for (Walk t121682(({ const Value t121683 = element(G.VENTS_668, i_58058); truthy(t121683) ? t121683 : Value(array()); })); t121682.next();) { Value row9_58062 = t121682.now();
{
if (truthy(({ const Value t121684 = row9_58062; ({ const Value t121685[] = {TX(8161)}; invoke(t121684, NM(201), SITE(77652), t121685, uint32_t(1)); }); }))) {
{
const Value t121690 = listOf(({ const Value t121688 = ({ const Value t121686 = row9_58062; ({ const Value t121687[] = {Value(5.0)}; invoke(t121686, NM(74), SITE(77653), t121687, uint32_t(1)); }); }); ({ const Value t121689[] = {TX(115)}; invoke(t121688, NM(20), SITE(77654), t121689, uint32_t(1)); }); })); Value k_58066 = element(t121690, 0.0); Value r4_58067 = element(t121690, 1.0); const Value t121695 = listOf(({ const Value t121693 = ({ const Value t121691 = r4_58067; ({ const Value t121692[] = {TX(114)}; invoke(t121691, NM(20), SITE(77655), t121692, uint32_t(1)); }); }); ({ const Value t121694[] = {global(NM(305), SITE(77656))}; invoke(t121693, NM(16), SITE(77657), t121694, uint32_t(1)); }); })); Value a2_58068 = element(t121695, 0.0); Value t121696 = element(t121695, 1.0); if (t121696.undef()) t121696 = a2_58068; Value b_58069 = t121696;
{ Value n3_58070 = a2_58068;
for (; less(n3_58070, b_58069, 2); (n3_58070 = Value((num(n3_58070) + 1.0)))) {
(void)({ const Value t121701 = ({ const Value t121699 = out10_58061; const Value t121700 = k_58066; Value t121698 = element(t121699, t121700); if (!truthy(t121698)) { t121698 = construct(global(NM(306), SITE(77658)), nullptr, uint32_t(0)); put(t121699, t121700, t121698); } t121698; }); ({ const Value t121702[] = {n3_58070}; invoke(t121701, NM(307), SITE(77659), t121702, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_58063 = ({ const Value t121703 = row9_58062; ({ const Value t121704[] = {regex(TX(8162), "")}; invoke(t121703, NM(309), SITE(77660), t121704, uint32_t(1)); }); });
if (!truthy(m3_58063)) {
throw Thrown{({ const Value t121705[] = {add(add(add(TX(8163), i_58058), TX(2954)), row9_58062)}; call(global(NM(1619), SITE(77661)), undefined, t121705, uint32_t(1)); })};
}
Value v_58064 = ({ const Value t121709 = ({ const Value t121707 = ({ const Value t121706 = element(m3_58063, 2.0); invoke(t121706, NM(328), SITE(77662), nullptr, uint32_t(0)); }); ({ const Value t121708[] = {TX(67)}; invoke(t121707, NM(20), SITE(77663), t121708, uint32_t(1)); }); }); ({ const Value t121710[] = {global(NM(305), SITE(77664))}; invoke(t121709, NM(16), SITE(77665), t121710, uint32_t(1)); }); }); Value q2_58065 = ((equal(element(m3_58063, 1.0), TX(213)) || equal(element(m3_58063, 1.0), TX(212))) ? made(SHAPE(1451), {element(v_58064, 0.0), element(v_58064, 1.0), ({ const Value t121711 = element(v_58064, 2.0); truthy(t121711) ? t121711 : Value(0.0); }), ({ const Value t121712 = element(v_58064, 3.0); truthy(t121712) ? t121712 : Value(1.0); })}) : (equal(element(m3_58063, 1.0), TX(214)) ? made(SHAPE(1398), {element(v_58064, 0.0), element(v_58064, 1.0)}) : made(SHAPE(929), {element(v_58064, 0.0)})));
if (!truthy(({ const Value t121713 = regex(TX(8164), ""); ({ const Value t121714[] = {element(m3_58063, 3.0)}; invoke(t121713, NM(72), SITE(77666), t121714, uint32_t(1)); }); }))) {
{
(void)({ const Value t121715 = l_58060; ({ const Value t121716[] = {({ Obj* t121717 = object(3); t121717->put(NM(83), element(m3_58063, 1.0)); copyInto(t121717, q2_58065); t121717->put(NM(314), element(m3_58063, 3.0)); Value{t121717}; })}; invoke(t121715, NM(2), SITE(77667), t121716, uint32_t(1)); }); });
continue;
}
}
for (Walk t121718(({ const Value t121719 = element(m3_58063, 3.0); ({ const Value t121720[] = {TX(67)}; invoke(t121719, NM(20), SITE(77668), t121720, uint32_t(1)); }); })); t121718.next();) { Value ref_58071 = t121718.now();
{
const Value t121723 = listOf(({ const Value t121721 = ref_58071; ({ const Value t121722[] = {TX(115)}; invoke(t121721, NM(20), SITE(77669), t121722, uint32_t(1)); }); })); Value k_58072 = element(t121723, 0.0); Value r4_58073 = element(t121723, 1.0); const Value t121728 = listOf(({ const Value t121726 = ({ const Value t121724 = r4_58073; ({ const Value t121725[] = {TX(114)}; invoke(t121724, NM(20), SITE(77670), t121725, uint32_t(1)); }); }); ({ const Value t121727[] = {global(NM(305), SITE(77671))}; invoke(t121726, NM(16), SITE(77672), t121727, uint32_t(1)); }); })); Value a2_58074 = element(t121728, 0.0); Value t121729 = element(t121728, 1.0); if (t121729.undef()) t121729 = a2_58074; Value b_58075 = t121729; Value S44_58076 = ({ const Value t121730[] = {element(d_58059, k_58072)}; call(G.split_669, undefined, t121730, uint32_t(1)); });
{ Value n3_58077 = a2_58074;
for (; less(n3_58077, b_58075, 2); (n3_58077 = Value((num(n3_58077) + 1.0)))) {
{
if (!truthy(element(S44_58076, n3_58077))) {
throw Thrown{({ const Value t121732[] = {add(add(add(TX(8163), i_58058), TX(2954)), ref_58071)}; call(global(NM(1619), SITE(77673)), undefined, t121732, uint32_t(1)); })};
}
(void)({ const Value t121736 = ({ const Value t121734 = out10_58061; const Value t121735 = k_58072; Value t121733 = element(t121734, t121735); if (!truthy(t121733)) { t121733 = construct(global(NM(306), SITE(77674)), nullptr, uint32_t(0)); put(t121734, t121735, t121733); } t121733; }); ({ const Value t121737[] = {n3_58077}; invoke(t121736, NM(307), SITE(77675), t121737, uint32_t(1)); }); });
(void)({ const Value t121738 = l_58060; ({ const Value t121739[] = {({ Obj* t121740 = object(3); t121740->put(NM(83), element(m3_58063, 1.0)); copyInto(t121740, q2_58065); t121740->put(NM(314), element(S44_58076, n3_58077)); Value{t121740}; })}; invoke(t121738, NM(2), SITE(77676), t121739, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1452), {l_58060, out10_58061});
}
// function 24018
Value w8681(const Call& c) { (void)c;     Value a2_58237 = c[0]; Value b2_58238 = c[1]; 
return add(a2_58237, element(b2_58238, 1.0));
}
// function 25460
Value w8726(const Call& c) { (void)c;   const Value b_58375 = c.fn->held_()[0]; const double t_58376 = num(c.fn->held_()[1]);  Value q2_58377 = c[0]; Value i_58378 = c[1]; 
return add(q2_58377, Value(((num(element(b_58375, i_58378)) - num(q2_58377)) * t_58376)));
}
// function 28240
Value w8854(const Call& c) { (void)c;   const Value p_58946 = c.fn->held_()[0]; const Value j_58953 = c.fn->held_()[1];  Value a2_58954 = c[0]; Value v_58955 = c[1]; Value m3_58956 = c[2]; 
return add(a2_58954, Value((num(v_58955) * num(element(p_58946, add(Value((num(m3_58956) * 2.0)), j_58953))))));
}
// dash 29360
Value w8902(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59223 = c[0]; 
(void)({ const Value t128749 = P15_59223; ({ const Value t128750[] = {TX(9386), Value(1.6), TX(70), Value(1.0)}; invoke(t128749, NM(117), SITE(80265), t128750, uint32_t(4)); }); });
(void)({ const Value t128751 = P15_59223; ({ const Value t128752[] = {TX(9387), Value(0.7), TX(152), Value(0.95)}; invoke(t128751, NM(117), SITE(80266), t128752, uint32_t(4)); }); });
(void)({ const Value t128753 = P15_59223; ({ const Value t128754[] = {TX(9388), Value(0.7), TX(152), Value(0.95)}; invoke(t128753, NM(117), SITE(80267), t128754, uint32_t(4)); }); });
(void)({ const Value t128755 = P15_59223; ({ const Value t128756[] = {TX(9389), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t128755, NM(116), SITE(80268), t128756, uint32_t(2)); }); });
(void)({ const Value t128757 = P15_59223; ({ const Value t128758[] = {TX(9390), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t128757, NM(127), SITE(80269), t128758, uint32_t(4)); }); });
(void)({ const Value t128759 = P15_59223; ({ const Value t128760[] = {({ const Value t128761[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128761, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t128759, NM(116), SITE(80270), t128760, uint32_t(2)); }); });
(void)({ const Value t128762 = P15_59223; ({ const Value t128763[] = {({ const Value t128764[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128764, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t128762, NM(117), SITE(80271), t128763, uint32_t(4)); }); });
(void)({ const Value t128765[] = {P15_59223, Value((-36.0)), Value((-31.0)), Value(5.4), TX(129)}; call(G.vent3_831, undefined, t128765, uint32_t(5)); });
(void)({ const Value t128766 = P15_59223; ({ const Value t128767[] = {({ const Value t128768[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box5_806, undefined, t128768, uint32_t(5)); }), TX(70)}; invoke(t128766, NM(116), SITE(80272), t128767, uint32_t(2)); }); });
(void)({ const Value t128769 = listed({listed({TX(59), Value(27.6)}), listed({TX(59), Value(29.2)}), listed({TX(92), Value(30.8)}), listed({TX(92), Value(32.4)})}); ({ const Value t128770[] = {Value(function(w8903, "", 2, {P15_59223}, 2))}; invoke(t128769, NM(21), SITE(80273), t128770, uint32_t(1)); }); });
(void)({ const Value t128771 = P15_59223; ({ const Value t128772[] = {({ const Value t128773[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t128773, uint32_t(5)); }), TX(70)}; invoke(t128771, NM(116), SITE(80274), t128772, uint32_t(2)); }); });
(void)({ const Value t128774 = P15_59223; ({ const Value t128775[] = {({ const Value t128776[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box5_806, undefined, t128776, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t128774, NM(116), SITE(80275), t128775, uint32_t(2)); }); });
for (Walk t128777(listed({Value(37.8), Value(56.2)})); t128777.next();) { Value x_59228 = t128777.now();
(void)({ const Value t128778 = P15_59223; ({ const Value t128779[] = {({ const Value t128780[] = {x_59228, Value((-26.0)), Value(1.7)}; call(G.ell_805, undefined, t128780, uint32_t(3)); }), TX(152)}; invoke(t128778, NM(116), SITE(80276), t128779, uint32_t(2)); }); });
}
Value H7_59224 = TX(9391);
(void)({ const Value t128781 = P15_59223; ({ const Value t128782[] = {H7_59224, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t128781, NM(116), SITE(80277), t128782, uint32_t(2)); }); });
(void)({ const Value t128783 = P15_59223; ({ const Value t128784[] = {H7_59224, Value(0.5), TX(70), Value(0.8)}; invoke(t128783, NM(117), SITE(80278), t128784, uint32_t(4)); }); });
(void)({ const Value t128785 = P15_59223; ({ const Value t128786[] = {TX(9392), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t128785, NM(116), SITE(80279), t128786, uint32_t(2)); }); });
(void)({ const Value t128787 = P15_59223; ({ const Value t128788[] = {TX(9393)}; invoke(t128787, NM(116), SITE(80280), t128788, uint32_t(1)); }); });
(void)({ const Value t128789 = P15_59223; ({ const Value t128790[] = {TX(9393), TX(281), Value(0.6)}; invoke(t128789, NM(116), SITE(80281), t128790, uint32_t(3)); }); });
(void)({ const Value t128791 = P15_59223; ({ const Value t128792[] = {TX(9394), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t128791, NM(117), SITE(80282), t128792, uint32_t(4)); }); });
(void)({ const Value t128793[] = {P15_59223, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror_811, undefined, t128793, uint32_t(5)); });
return undefined;
}
// draw 35512
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61087 = c[0]; Value L5_61088 = c[1]; Value X_61089 = c[2]; 
Value q2_61090 = ({ const Value t139686[] = {Value((num(L5_61088) * 0.5))}; call(X_61089, undefined, t139686, uint32_t(1)); }); Value T6_61091 = get(get(P15_61087, NM(171), SITE(84227)), NM(328), SITE(84228));
(void)({ const Value t139687[] = {P15_61087, Value((num(q2_61090) * 0.62)), Value((num(q2_61090) * 0.5)), Value(4.0), Value((num(L5_61088) - 4.0)), Value((-14.0)), Value(22.0), made(SHAPE(1488), {Value((num(L5_61088) * 0.35)), Value((num(L5_61088) * 0.45))})}; call(G.swell_923, undefined, t139687, uint32_t(8)); });
(void)({ const Value t139688 = P15_61087; ({ const Value t139689[] = {glue({TX(89), ({ const Value t139690[] = {Value(((-num(q2_61090)) * 0.62))}; call(G.N3_922, undefined, t139690, uint32_t(1)); }), TX(1), ({ const Value t139691[] = {Value((num(L5_61088) * 0.1))}; call(G.N3_922, undefined, t139691, uint32_t(1)); }), TX(90), ({ const Value t139692[] = {Value(((-num(q2_61090)) * 0.58))}; call(G.N3_922, undefined, t139692, uint32_t(1)); }), TX(1), ({ const Value t139693[] = {Value((num(L5_61088) * 0.62))}; call(G.N3_922, undefined, t139693, uint32_t(1)); }), TX(67), ({ const Value t139694[] = {Value(((-num(q2_61090)) * 0.52))}; call(G.N3_922, undefined, t139694, uint32_t(1)); }), TX(1), ({ const Value t139695[] = {Value((num(L5_61088) * 0.9))}; call(G.N3_922, undefined, t139695, uint32_t(1)); }), TX(11335), ({ const Value t139696[] = {Value((num(q2_61090) * 0.62))}; call(G.N3_922, undefined, t139696, uint32_t(1)); }), TX(1), ({ const Value t139697[] = {Value((num(L5_61088) * 0.1))}; call(G.N3_922, undefined, t139697, uint32_t(1)); }), TX(90), ({ const Value t139698[] = {Value((num(q2_61090) * 0.58))}; call(G.N3_922, undefined, t139698, uint32_t(1)); }), TX(1), ({ const Value t139699[] = {Value((num(L5_61088) * 0.62))}; call(G.N3_922, undefined, t139699, uint32_t(1)); }), TX(67), ({ const Value t139700[] = {Value((num(q2_61090) * 0.52))}; call(G.N3_922, undefined, t139700, uint32_t(1)); }), TX(1), ({ const Value t139701[] = {Value((num(L5_61088) * 0.9))}; call(G.N3_922, undefined, t139701, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139688, NM(117), SITE(84229), t139689, uint32_t(4)); }); });
for (Walk t139702(listed({Value((-1.0)), Value(1.0)})); t139702.next();) { Value s2_61092 = t139702.now();
(void)({ const Value t139703 = P15_61087; ({ const Value t139704[] = {({ const Value t139705[] = {Value((less(s2_61092, Value(0.0), 1) ? (num(q2_61090) * 0.62) : ((-num(q2_61090)) * 0.98))), Value(0.0), Value((less(s2_61092, Value(0.0), 1) ? (num(q2_61090) * 0.98) : ((-num(q2_61090)) * 0.62))), Value((num(L5_61088) * 0.84)), Value(8.0)}; call(G.box6_932, undefined, t139705, uint32_t(5)); }), Value(0.0), Value((num(L5_61088) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139703, NM(127), SITE(84230), t139704, uint32_t(4)); }); });
}
if (truthy(T6_61091)) {
for (Walk t139706(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t139706.next();) { const Value t139707 = listOf(t139706.now()); Value a2_61093 = element(t139707, 0.0); Value c2_61094 = element(t139707, 1.0);
(void)({ const Value t139708 = P15_61087; ({ const Value t139709[] = {glue({TX(89), ({ const Value t139710[] = {Value((num(q2_61090) * num(a2_61093)))}; call(G.N3_922, undefined, t139710, uint32_t(1)); }), TX(6916), ({ const Value t139711[] = {Value(((num(q2_61090) * num(a2_61093)) * 0.95))}; call(G.N3_922, undefined, t139711, uint32_t(1)); }), TX(1), ({ const Value t139712[] = {Value((num(L5_61088) * 0.9))}; call(G.N3_922, undefined, t139712, uint32_t(1)); })}), Value(1.4), c2_61094, Value(1.0)}; invoke(t139708, NM(128), SITE(84231), t139709, uint32_t(4)); }); });
}
}
(void)({ const Value t139713 = P15_61087; ({ const Value t139714[] = {glue({TX(89), ({ const Value t139715[] = {Value((num(q2_61090) * 0.66))}; call(G.N3_922, undefined, t139715, uint32_t(1)); }), TX(1), ({ const Value t139716[] = {Value((num(L5_61088) * 0.86))}; call(G.N3_922, undefined, t139716, uint32_t(1)); }), TX(69), ({ const Value t139717[] = {Value((num(q2_61090) * 0.94))}; call(G.N3_922, undefined, t139717, uint32_t(1)); }), TX(1), ({ const Value t139718[] = {Value((num(L5_61088) * 0.84))}; call(G.N3_922, undefined, t139718, uint32_t(1)); })}), Value((truthy(get(get(P15_61087, NM(171), SITE(84232)), NM(628), SITE(84233))) ? 2.4 : 0.8)), TX(70), Value(0.8)}; invoke(t139713, NM(128), SITE(84234), t139714, uint32_t(4)); }); });
for (Walk t139719(listed({Value(0.26), Value(0.56)})); t139719.next();) { Value x_61095 = t139719.now();
(void)({ const Value t139720 = P15_61087; ({ const Value t139721[] = {({ const Value t139722[] = {Value(((num(q2_61090) * num(x_61095)) - 1.4)), Value(((num(L5_61088) * 0.8) - 1.4)), Value(((num(q2_61090) * num(x_61095)) + 1.4)), Value(((num(L5_61088) * 0.8) + 1.4)), Value(1.3)}; call(G.box6_932, undefined, t139722, uint32_t(5)); }), TX(116)}; invoke(t139720, NM(129), SITE(84235), t139721, uint32_t(2)); }); });
}
return undefined;
}
// speaker2 36106
Value w9284(const Call& c) { (void)c;     Value D11_61473 = c[0]; Value b_61474 = c[1]; Value h4_61475 = c[2]; Value r4_61476 = c[3]; Value t140650 = c[4]; if (t140650.undef()) t140650 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61477 = t140650; 
(void)({ const Value t140651 = D11_61473; ({ const Value t140652[] = {({ const Value t140653 = D11_61473; ({ const Value t140654[] = {b_61474, h4_61475, r4_61476}; invoke(t140653, NM(15), SITE(84675), t140654, uint32_t(3)); }); }), col_61477}; invoke(t140651, NM(116), SITE(84676), t140652, uint32_t(2)); }); });
(void)({ const Value t140655 = D11_61473; ({ const Value t140656[] = {({ const Value t140657 = D11_61473; ({ const Value t140658[] = {b_61474, h4_61475, r4_61476}; invoke(t140657, NM(15), SITE(84677), t140658, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t140655, NM(48), SITE(84678), t140656, uint32_t(4)); }); });
(void)({ const Value t140659 = D11_61473; ({ const Value t140660[] = {({ const Value t140661 = D11_61473; ({ const Value t140662[] = {b_61474, h4_61475, Value((num(r4_61476) * 0.72))}; invoke(t140661, NM(15), SITE(84679), t140662, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140659, NM(48), SITE(84680), t140660, uint32_t(4)); }); });
return undefined;
}
// crank4 36860
Value w9333(const Call& c) { (void)c;     Value D11_61624 = c[0]; Value b_61625 = c[1]; Value h4_61626 = c[2]; Value x_61627 = c[3]; Value y_61628 = c[4]; Value t141587 = c[5]; if (t141587.undef()) t141587 = TX(152); Value col_61629 = t141587; Value t141588 = c[6]; if (t141588.undef()) t141588 = TX(70); Value tip2_61630 = t141588; 
(void)({ const Value t141589 = D11_61624; ({ const Value t141590[] = {({ const Value t141591 = D11_61624; ({ const Value t141592[] = {b_61625, h4_61626, Value(2.4)}; invoke(t141591, NM(15), SITE(85116), t141592, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141589, NM(116), SITE(85117), t141590, uint32_t(4)); }); });
(void)({ const Value t141593 = D11_61624; ({ const Value t141594[] = {({ const Value t141595 = D11_61624; ({ const Value t141596[] = {b_61625, h4_61626, Value(2.4)}; invoke(t141595, NM(15), SITE(85118), t141596, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141593, NM(48), SITE(85119), t141594, uint32_t(5)); }); });
(void)({ const Value t141597 = D11_61624; ({ const Value t141598[] = {listed({listed({b_61625, h4_61626}), listed({add(b_61625, x_61627), add(h4_61626, y_61628)})}), Value(1.7), col_61629, Value(1.0), Value(3.0)}; invoke(t141597, NM(117), SITE(85120), t141598, uint32_t(5)); }); });
(void)({ const Value t141599 = D11_61624; ({ const Value t141600[] = {listed({listed({Value((num(b_61625) - 0.3)), h4_61626}), listed({Value((num(add(b_61625, x_61627)) - 0.3)), add(h4_61626, y_61628)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t141599, NM(117), SITE(85121), t141600, uint32_t(5)); }); });
(void)({ const Value t141601 = D11_61624; ({ const Value t141602[] = {({ const Value t141603 = D11_61624; ({ const Value t141604[] = {add(b_61625, x_61627), add(h4_61626, y_61628), Value(2.0)}; invoke(t141603, NM(15), SITE(85122), t141604, uint32_t(3)); }); }), tip2_61630, Value(1.0), Value(6.0)}; invoke(t141601, NM(116), SITE(85123), t141602, uint32_t(4)); }); });
(void)({ const Value t141605 = D11_61624; ({ const Value t141606[] = {({ const Value t141607 = D11_61624; ({ const Value t141608[] = {add(b_61625, x_61627), add(h4_61626, y_61628), Value(2.0)}; invoke(t141607, NM(15), SITE(85124), t141608, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141605, NM(48), SITE(85125), t141606, uint32_t(5)); }); });
return undefined;
}
// door 37142
Value w9346(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61673 = c[0]; 
Value I2_61674 = TX(11569);
(void)({ const Value t141918 = D11_61673; ({ const Value t141919[] = {I2_61674, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t141918, NM(116), SITE(85271), t141919, uint32_t(2)); }); });
(void)({ const Value t141920 = D11_61673; ({ const Value t141921[] = {I2_61674, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t141920, NM(48), SITE(85272), t141921, uint32_t(4)); }); });
for (Walk t141922(listed({Value(20.0), Value(36.0), Value(52.0)})); t141922.next();) { Value b_61675 = t141922.now();
(void)({ const Value t141923 = D11_61673; ({ const Value t141924[] = {listed({listed({b_61675, Value(8.6)}), listed({Value((num(b_61675) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t141923, NM(117), SITE(85273), t141924, uint32_t(4)); }); });
}
(void)({ const Value t141925 = D11_61673; ({ const Value t141926[] = {TX(11570), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t141925, NM(116), SITE(85274), t141926, uint32_t(4)); }); });
(void)({ const Value t141927 = D11_61673; ({ const Value t141928[] = {TX(11571), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t141927, NM(117), SITE(85275), t141928, uint32_t(5)); }); });
(void)({ const Value t141929 = D11_61673; ({ const Value t141930[] = {({ const Value t141931 = D11_61673; ({ const Value t141932[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t141931, NM(488), SITE(85276), t141932, uint32_t(5)); }); }), TX(70)}; invoke(t141929, NM(116), SITE(85277), t141930, uint32_t(2)); }); });
(void)({ const Value t141933 = D11_61673; ({ const Value t141934[] = {({ const Value t141935 = D11_61673; ({ const Value t141936[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t141935, NM(488), SITE(85278), t141936, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141933, NM(116), SITE(85279), t141934, uint32_t(4)); }); });
(void)({ const Value t141937 = D11_61673; ({ const Value t141938[] = {TX(11572), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t141937, NM(117), SITE(85280), t141938, uint32_t(4)); }); });
(void)({ const Value t141939 = D11_61673; ({ const Value t141940[] = {TX(11573), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t141939, NM(116), SITE(85281), t141940, uint32_t(2)); }); });
(void)({ const Value t141941[] = {D11_61673, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_968, undefined, t141941, uint32_t(4)); });
return undefined;
}
// translate 38699
Value w9431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62017 = c[0]; Value y_62018 = c[1]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142638 = get(G.P2_1043, NM(187), SITE(85753)); ({ const Value t142639[] = {self, x_62017, y_62018}; invoke(t142638, NM(467), SITE(85754), t142639, uint32_t(3)); }); });
return undefined;
}
// at 39032
Value w9462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62161 = c[0]; Value z_62162 = c[1]; 
if (((({ Value t142898 = get(self, NM(60), SITE(86006)); equal(t142898, ({ 0.0; undefined; })); }) || less(X_62161, get(self, NM(60), SITE(86007)), 0)) || less(X_62161, get(self, NM(129), SITE(86008)), 1))) {
(void)({ const Value t142899 = self; ({ const Value t142900[] = {X_62161, X_62161}; invoke(t142899, NM(100), SITE(86009), t142900, uint32_t(2)); }); });
}
for (Walk t142901(get(self, NM(117), SITE(86010))); t142901.next();) { Value b_62163 = t142901.now();
{
Value S44_62164 = ({ const Value t142902 = self; ({ const Value t142903[] = {b_62163, X_62161}; invoke(t142902, NM(572), SITE(86011), t142903, uint32_t(2)); }); });
if (truthy(({ const Value t142905 = ({ const Value t142904 = S44_62164; !truthy(t142904) ? t142904 : Value(less(z_62162, element(S44_62164, 0.0), 3)); }); !truthy(t142905) ? t142905 : Value(less(z_62162, element(S44_62164, 1.0), 2)); }))) {
return get(b_62163, NM(207), SITE(86012));
}
}
}
return null;
}
// function 39387
Value w9483(const Call& c) { (void)c;     Value p_62241 = c[0]; Value q2_62242 = c[1]; 
return Value(({ Value t143053 = element(q2_62242, 1.0); (num(t143053) - num(element(p_62241, 1.0))); }));
}
// h 40895
Value w9612(const Call& c) { (void)c;     Value o_63070 = c[0]; 
return Value((4.0 + ((16.8 - num(o_63070)) * 0.05)));
}
// gr 40953
Value w9635(const Call& c) { (void)c;     Value p_63105 = c[0]; 
return ({ const Value t145287 = Value((num(p_63105) * 1.1)); ({ const Value t145288[] = {Value(2.0)}; invoke(t145287, NM(437), SITE(87531), t145288, uint32_t(1)); }); });
}
// function 41174
Value w9674(const Call& c) { (void)c;      
return Value(5.75);
}
// shop 41484
Value w9727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63427 = c[0]; Value i_63428 = c[1]; Value B14_63429 = c[2]; Value T6_63430 = c[3]; 
Value P15_63431 = get(T6_63430, NM(887), SITE(88031)); const Value t146122 = K2_63427; needObject(t146122); Value L5_63432 = get(t146122, NM(207), SITE(88032)); Value north_63434 = ({ const Value t146123 = G.NORTH2_1275; ({ const Value t146124[] = {get(i_63428, NM(623), SITE(88033))}; invoke(t146123, NM(84), SITE(88034), t146124, uint32_t(1)); }); }); Value foot8_63435 = ({ const Value t146125[] = {(truthy(north_63434) ? listed({Value(112.0), Value(60.0), Value(48.0)}) : listed({Value(154.0), Value(148.0), Value(138.0)}))}; call(P15_63431, undefined, t146125, uint32_t(1)); }); Value wall6_63436 = ({ const Value t146126[] = {(truthy(north_63434) ? listed({Value(160.0), Value(88.0), Value(68.0)}) : listed({Value(222.0), Value(212.0), Value(188.0)}))}; call(P15_63431, undefined, t146126, uint32_t(1)); }); Value tile2_63437 = ({ const Value t146127[] = {(truthy(north_63434) ? listed({Value(140.0), Value(122.0), Value(94.0)}) : listed({Value(146.0), Value(78.0), Value(58.0)}))}; call(P15_63431, undefined, t146127, uint32_t(1)); }); Value dark5_63438 = ({ const Value t146128[] = {(truthy(north_63434) ? listed({Value(118.0), Value(102.0), Value(78.0)}) : listed({Value(128.0), Value(68.0), Value(52.0)}))}; call(P15_63431, undefined, t146128, uint32_t(1)); });
(void)({ const Value t146129 = B14_63429; ({ const Value t146130[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.1), wall6_63436}; invoke(t146129, NM(120), SITE(88035), t146130, uint32_t(5)); }); });
(void)({ const Value t146131 = B14_63429; ({ const Value t146132[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(0.75), foot8_63435, Value(false)}; invoke(t146131, NM(120), SITE(88036), t146132, uint32_t(6)); }); });
for (Walk t146133(listed({Value((-9.0)), Value(13.1)})); t146133.next();) { Value x_63440 = t146133.now();
(void)({ const Value t146134 = B14_63429; ({ const Value t146135[] = {x_63440, Value(0.0), Value(0.9), Value(4.1), foot8_63435, Value(false)}; invoke(t146134, NM(120), SITE(88037), t146135, uint32_t(6)); }); });
}
{ double e_63441 = 0.0;
for (; (e_63441 < 18.0); (e_63441 = (e_63441 + 1.0))) {
(void)({ const Value t146137 = B14_63429; ({ const Value t146138[] = {Value(({ double t146139 = ((-8.7) + (e_63441 * 1.28)); (t146139 + (0.3 * Jmod(e_63441, 3.0))); })), Value((truthy(double(i32(e_63441) & i32(1.0))) ? 0.06 : 0.42)), Value((0.55 + (0.1 * Jmod(e_63441, 4.0)))), Value(0.28), ({ const Value t146140[] = {(truthy(north_63434) ? listed({Value(128.0), Value(70.0), Value(56.0)}) : (truthy(Jmod(e_63441, 3.0)) ? listed({Value(172.0), Value(165.0), Value(152.0)}) : listed({Value(132.0), Value(124.0), Value(112.0)})))}; call(P15_63431, undefined, t146140, uint32_t(1)); }), Value(false)}; invoke(t146137, NM(120), SITE(88038), t146138, uint32_t(6)); }); });
} }
if (less(get(B14_63429, NM(302), SITE(88039)), Value(6.0), 1)) {
(void)({ const Value t146141 = B14_63429; ({ const Value t146142[] = {({ Arr* t146143 = array(3); t146143->push(listed({listed({Value((-9.0)), Value(0.38)}), listed({Value(14.0), Value(0.4)})})); spread(t146143, ({ const Value t146144 = global(NM(122), SITE(88040)); ({ const Value t146145[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w9729, "", 2, {}, 2))}; invoke(t146144, NM(123), SITE(88041), t146145, uint32_t(2)); }); })); spread(t146143, ({ const Value t146146 = listed({Value((-9.0)), Value(13.1)}); ({ const Value t146147[] = {Value(function(w9730, "", 1, {}, 2))}; invoke(t146146, NM(206), SITE(88042), t146147, uint32_t(1)); }); })); Value{t146143}; }), Value(0.6), Value(0.55)}; invoke(t146141, NM(210), SITE(88043), t146142, uint32_t(3)); }); });
}
(void)({ const Value t146148 = B14_63429; ({ const Value t146149[] = {listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-5.2)), Value(8.6)}), listed({Value(10.2), Value(8.6)}), listed({Value(15.0), Value(3.9)})}), tile2_63437}; invoke(t146148, NM(509), SITE(88044), t146149, uint32_t(2)); }); });
if (less(get(B14_63429, NM(302), SITE(88045)), Value(6.0), 1)) {
(void)({ const Value t146150 = B14_63429; ({ const Value t146151[] = {({ const Value t146152 = listed({Value(5.0), Value(6.1), Value(7.2)}); ({ const Value t146153[] = {Value(function(w9732, "", 1, {}, 2))}; invoke(t146152, NM(16), SITE(88046), t146153, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t146150, NM(210), SITE(88047), t146151, uint32_t(3)); }); });
}
(void)({ const Value t146154 = B14_63429; ({ const Value t146155[] = {Value(6.2), Value(8.0), Value(1.1), Value(1.9), ({ const Value t146156[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63431, undefined, t146156, uint32_t(1)); })}; invoke(t146154, NM(120), SITE(88048), t146155, uint32_t(5)); }); });
(void)({ const Value t146157 = listed({Value((-3.4)), Value(2.5), Value(8.4)}); ({ const Value t146158[] = {Value(function(w9733, "", 2, {B14_63429, dark5_63438, wall6_63436, K2_63427, P15_63431, L5_63432}, 2))}; invoke(t146157, NM(21), SITE(88049), t146158, uint32_t(1)); }); });
(void)({ const Value t146159 = T6_63430; ({ const Value t146160[] = {B14_63429}; invoke(t146159, NM(647), SITE(88050), t146160, uint32_t(1)); }); });
if (truthy(north_63434)) {
{
(void)({ const Value t146161 = B14_63429; ({ const Value t146162[] = {Value((-5.2)), Value(8.45), Value((10.4 + 5.0)), Value(0.45), dark5_63438}; invoke(t146161, NM(120), SITE(88051), t146162, uint32_t(5)); }); });
(void)({ const Value t146163 = B14_63429; ({ const Value t146164[] = {Value((-3.1)), Value(3.17), Value(3.4), Value(0.78), ({ const Value t146165[] = {listed({Value(238.0), Value(230.0), Value(208.0)})}; call(P15_63431, undefined, t146165, uint32_t(1)); })}; invoke(t146163, NM(120), SITE(88052), t146164, uint32_t(5)); }); });
}
}
(void)({ const Value t146166[] = {K2_63427, B14_63429, T6_63430, TX(520), Value((-1.4)), Value(3.3), Value(0.62), listed({Value(84.0), Value(58.0), Value(40.0)})}; call(G.word_1268, undefined, t146166, uint32_t(8)); });
return undefined;
}
// function 41550
Value w9741(const Call& c) { (void)c;   const double a2_63484 = num(c.fn->held_()[0]); const Value b_63485 = c.fn->held_()[1];  Value __63488 = c[0]; Value e_63489 = c[1]; 
return Value((a2_63484 + (((num(b_63485) - a2_63484) * num(e_63489)) / 16.0)));
}
// fountain 42717
Value w9838(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64003 = c[0]; Value q2_64004 = c[1]; Value T6_64005 = c[2]; 
const Value t147595 = K2_64003; needObject(t147595); Value c2_64006 = get(t147595, NM(186), SITE(89041)); Value css12_64007 = get(t147595, NM(479), SITE(89042)); Value L5_64008 = get(t147595, NM(207), SITE(89043)); const Value t147596 = T6_64005; needObject(t147596); Value x_64009 = get(t147596, NM(7), SITE(89044)); Value y_64010 = get(t147596, NM(8), SITE(89045)); Value m3_64011 = get(t147596, NM(302), SITE(89046)); Value fill_64012 = get(t147596, NM(204), SITE(89047)); Value ink2_64013 = get(t147596, NM(190), SITE(89048));
(void)({ const Value t147597 = T6_64005; ({ const Value t147598[] = {x_64009, y_64010, Value(1.6)}; invoke(t147597, NM(239), SITE(89049), t147598, uint32_t(3)); }); });
(void)({ const Value t147599 = ink2_64013; set(c2_64006, NM(289), t147599, SITE(89050)); t147599; });
(void)({ const double t147600 = 1.0; set(c2_64006, NM(290), Value(t147600), SITE(89051)); t147600; });
(void)({ const Value t147602 = ({ const Value t147601[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_64012, undefined, t147601, uint32_t(1)); }); set(c2_64006, NM(27), t147602, SITE(89052)); t147602; });
(void)({ const Value t147603 = c2_64006; invoke(t147603, NM(119), SITE(89053), nullptr, uint32_t(0)); });
(void)({ const Value t147604 = c2_64006; ({ const Value t147605[] = {Value((num(x_64009) - (1.5 * num(m3_64011)))), Value((num(y_64010) - (0.75 * num(m3_64011))))}; invoke(t147604, NM(326), SITE(89054), t147605, uint32_t(2)); }); });
(void)({ const Value t147606 = c2_64006; ({ const Value t147607[] = {add(x_64009, Value((1.5 * num(m3_64011)))), Value((num(y_64010) - (0.75 * num(m3_64011))))}; invoke(t147606, NM(276), SITE(89055), t147607, uint32_t(2)); }); });
(void)({ const Value t147608 = c2_64006; ({ const Value t147609[] = {add(x_64009, Value((1.35 * num(m3_64011)))), y_64010}; invoke(t147608, NM(276), SITE(89056), t147609, uint32_t(2)); }); });
(void)({ const Value t147610 = c2_64006; ({ const Value t147611[] = {Value((num(x_64009) - (1.35 * num(m3_64011)))), y_64010}; invoke(t147610, NM(276), SITE(89057), t147611, uint32_t(2)); }); });
(void)({ const Value t147612 = c2_64006; invoke(t147612, NM(277), SITE(89058), nullptr, uint32_t(0)); });
(void)({ const Value t147613 = c2_64006; invoke(t147613, NM(204), SITE(89059), nullptr, uint32_t(0)); });
(void)({ const Value t147614 = c2_64006; invoke(t147614, NM(291), SITE(89060), nullptr, uint32_t(0)); });
(void)({ const Value t147615 = c2_64006; invoke(t147615, NM(119), SITE(89061), nullptr, uint32_t(0)); });
(void)({ const Value t147616 = c2_64006; ({ const Value t147617[] = {add(x_64009, Value((1.05 * num(m3_64011)))), Value((num(y_64010) - (1.9 * num(m3_64011)))), Value((0.26 * num(m3_64011))), Value((1.9 * num(m3_64011)))}; invoke(t147616, NM(120), SITE(89062), t147617, uint32_t(4)); }); });
(void)({ const Value t147618 = c2_64006; invoke(t147618, NM(204), SITE(89063), nullptr, uint32_t(0)); });
(void)({ const Value t147619 = c2_64006; invoke(t147619, NM(291), SITE(89064), nullptr, uint32_t(0)); });
if (less(get(K2_64003, NM(559), SITE(89065)), Value(0.8), 0)) {
{
(void)({ const Value t147623 = ({ const Value t147620[] = {({ const Value t147621 = K2_64003; ({ const Value t147622[] = {get(L5_64008, NM(506), SITE(89066)), G.WHITE6_1282, Value(0.5)}; invoke(t147621, NM(480), SITE(89067), t147622, uint32_t(3)); }); }), Value(0.9)}; call(css12_64007, undefined, t147620, uint32_t(2)); }); set(c2_64006, NM(289), t147623, SITE(89068)); t147623; });
(void)({ const double t147624 = Jmax(1.0, (0.07 * num(m3_64011))); set(c2_64006, NM(290), Value(t147624), SITE(89069)); t147624; });
(void)({ const Value t147625 = c2_64006; invoke(t147625, NM(119), SITE(89070), nullptr, uint32_t(0)); });
(void)({ const Value t147626 = c2_64006; ({ const Value t147627[] = {add(x_64009, Value((1.05 * num(m3_64011)))), Value((num(y_64010) - (1.5 * num(m3_64011))))}; invoke(t147626, NM(326), SITE(89071), t147627, uint32_t(2)); }); });
(void)({ const Value t147628 = c2_64006; ({ const Value t147629[] = {add(x_64009, Value((0.55 * num(m3_64011)))), Value((num(y_64010) - (1.55 * num(m3_64011)))), add(x_64009, Value((0.5 * num(m3_64011)))), Value((num(y_64010) - (0.75 * num(m3_64011))))}; invoke(t147628, NM(327), SITE(89072), t147629, uint32_t(4)); }); });
(void)({ const Value t147630 = c2_64006; invoke(t147630, NM(291), SITE(89073), nullptr, uint32_t(0)); });
}
}
if (less(get(K2_64003, NM(559), SITE(89074)), Value(0.4), 0)) {
{
(void)({ const Value t147632 = ({ const Value t147631[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_64012, undefined, t147631, uint32_t(1)); }); set(c2_64006, NM(27), t147632, SITE(89075)); t147632; });
{ double e_64014 = 0.0;
for (; (e_64014 < 5.0); (e_64014 = (e_64014 + 1.0))) {
{
(void)({ const Value t147634 = c2_64006; invoke(t147634, NM(119), SITE(89076), nullptr, uint32_t(0)); });
(void)({ const Value t147635 = c2_64006; ({ const Value t147636[] = {add(x_64009, Value(((0.95 + (Jmod(e_64014, 3.0) * 0.16)) * num(m3_64011)))), Value((num(y_64010) - ((1.95 + (double(i32(e_64014) & i32(1.0)) * 0.1)) * num(m3_64011)))), Value((0.1 * num(m3_64011))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147635, NM(275), SITE(89077), t147636, uint32_t(5)); }); });
(void)({ const Value t147637 = c2_64006; invoke(t147637, NM(204), SITE(89078), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// sandstone 44963
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     Value X_65137 = c[0]; Value z_65138 = c[1]; Value base11_65139 = c[2]; Value k_65140 = c[3]; Value sd_65141 = c[4]; Value w_65142 = c[5]; 
Value V5_65143 = get(G.LEVEL2_1328, NM(2925), SITE(91452)); Value B14_65144 = ({ const Value t151285[] = {w_65142, X_65137}; call(G.far3_1114, undefined, t151285, uint32_t(2)); }); Value R6_65145 = ({ const Value t151286[] = {sd_65141, add(Value(1430.0), k_65140), Value((num(X_65137) / ((num(z_65138) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151286, uint32_t(3)); }); Value q2_65146 = ({ const Value t151287[] = {sd_65141, add(Value(1440.0), k_65140), Value((num(X_65137) / ((num(z_65138) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t151287, uint32_t(3)); });
if (less(z_65138, Value(62.0), 0)) {
return Value(({ double t151289 = ({ Value t151288 = add(V5_65143, Value(2.0)); Jmax(num(t151288), (num(base11_65139) - 5.0)); }); (t151289 + (0.4 * num(q2_65146))); }));
}
if (less(z_65138, Value(80.0), 0)) {
return Value(({ double t151291 = ({ Value t151290 = add(V5_65143, Value(1.6)); Jmax(num(t151290), (num(base11_65139) - 7.0)); }); (t151291 + (0.4 * num(q2_65146))); }));
}
if ((less(z_65138, Value(262.0), 0) && less(z_65138, B14_65144, 0))) {
return Value((num(V5_65143) - 4.0));
}
if (less(z_65138, Value(400.0), 0)) {
return ({ Value t151292 = add(V5_65143, Value(4.0)); add(t151292, Value((2.0 * num(q2_65146)))); });
}
if (less(z_65138, Value(700.0), 0)) {
return ({ Value t151294 = ({ Value t151293 = add(V5_65143, Value(15.0)); add(t151293, Value((9.0 * num(add(R6_65145, Value(0.5)))))); }); add(t151294, Value((3.0 * num(q2_65146)))); });
}
Value M7_65147 = ({ const Value t151295[] = {sd_65141, X_65137, z_65138}; call(G.mesa_1331, undefined, t151295, uint32_t(3)); });
if (less(z_65138, Value(1200.0), 0)) {
return ({ Value t151298 = ({ Value t151297 = ({ Value t151296 = add(V5_65143, Value(44.0)); add(t151296, Value((18.0 * num(R6_65145)))); }); add(t151297, Value((116.0 * num(M7_65147)))); }); add(t151298, Value((7.0 * num(q2_65146)))); });
}
if (less(z_65138, Value(2400.0), 0)) {
return ({ Value t151301 = ({ Value t151300 = ({ Value t151299 = add(V5_65143, Value(105.0)); add(t151299, Value((26.0 * num(R6_65145)))); }); add(t151300, Value((100.0 * num(M7_65147)))); }); add(t151301, Value((6.0 * num(q2_65146)))); });
}
return ({ Value t151304 = ({ Value t151303 = ({ Value t151302 = add(V5_65143, Value(190.0)); add(t151302, Value((30.0 * num(R6_65145)))); }); add(t151303, Value((((less(z_65138, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_65147)) * num(M7_65147)))); }); add(t151304, Value((7.0 * num(q2_65146)))); });
}
// shrubsAt 48719
Value w10209(const Call& c) { Globals& G = *now_; (void)c;     Value w_66240 = c[0]; Value X_66241 = c[1]; 
Value T6_66242 = ({ Value t153741 = G.SHRUBS_1498; element(t153741, get(get(w_66240, NM(104), SITE(93014)), NM(80), SITE(93015))); });
if (truthy(({ const bool t153742 = !truthy(T6_66242); t153742 ? Value(t153742) : get(w_66240, NM(457), SITE(93016)); }))) {
return null;
}
const Value t153745 = listOf(({ const Value t153743 = w_66240; ({ const Value t153744[] = {X_66241}; invoke(t153743, NM(658), SITE(93017), t153744, uint32_t(1)); }); })); Value a2_66243 = element(t153745, 0.0); Value b_66244 = element(t153745, 1.0); Value t_66245 = element(t153745, 2.0);
return ({ const Value t153746 = element(T6_66242, (less(t_66245, Value(0.5), 0) ? a2_66243 : b_66244)); truthy(t153746) ? t153746 : null; });
}
// paved 48738
Value w10210(const Call& c) { (void)c;     Value q2_66246 = c[0]; Value side8_66247 = c[1]; 
return (less(side8_66247, Value(0.0), 0) ? get(q2_66246, NM(57), SITE(93018)) : get(q2_66246, NM(203), SITE(93019)));
}
// high4 49712
Value w10325(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66832 = c[0]; 
return ({ const Value t154939 = self; ({ const Value t154940[] = {X_66832}; invoke(t154939, NM(227), SITE(93821), t154940, uint32_t(1)); }); });
}
// company 50593
Value w10395(const Call& c) { Globals& G = *now_; (void)c;     Value k_67155 = c[0]; Value rear2_67156 = c[1]; 
return (truthy(({ Value t155344 = G.BENCH_1649; element(t155344, ({ const Value t155343[] = {k_67155, rear2_67156}; call(G.sort_1652, undefined, t155343, uint32_t(2)); })); })) ? ({ Arr* t155330 = array(2); t155330->push(listed({get(({ const Value t155331[] = {({ const Value t155332[] = {k_67155, rear2_67156}; call(G.sort_1652, undefined, t155332, uint32_t(2)); })}; call(G.posed_1661, undefined, t155331, uint32_t(1)); }), NM(817), SITE(94089)), Value(0.0), Value(1.0), ({ 0.0; undefined; }), get(({ Value t155334 = G.RIDER_1658; element(t155334, ({ const Value t155333[] = {k_67155, rear2_67156}; call(G.sort_1652, undefined, t155333, uint32_t(2)); })); }), NM(281), SITE(94090))})); spread(t155330, ({ const Value t155337 = ({ const Value t155335[] = {({ const Value t155336[] = {k_67155, rear2_67156}; call(G.sort_1652, undefined, t155336, uint32_t(2)); })}; call(G.rows2_1651, undefined, t155335, uint32_t(1)); }); ({ const Value t155338[] = {Value(function(w10396, "", 2, {}, 2))}; invoke(t155337, NM(16), SITE(94091), t155338, uint32_t(1)); }); })); Value{t155330}; }) : ({ Value t155340; t155340 = ({ const Value t155341 = made(SHAPE(1617), {Value(function(w10397, "tuk", 0, {}, 2)), Value(function(w10398, "trike", 0, {}, 2)), Value(function(w10399, "safari", 0, {}, 2)), Value(function(w10400, "songthaew", 0, {}, 2)), Value(function(w10402, "buggy", 0, {}, 2))}); const Value t155342 = element(t155341, k_67155); if (t155342.none()) goto L155339; call(t155342, t155341, nullptr, uint32_t(0)); }); L155339: t155340; }));
}
// function 50729
Value w10416(const Call& c) { (void)c;   const Value n3_67200 = c.fn->held_()[0];  Value i_67201 = c[0]; 
return Value(equal(Value(Jmod(num(i_67201), 3.0)), n3_67200));
}
// tuk 50805
Value w10425(const Call& c) { Globals& G = *now_; (void)c;     Value r4_67222 = c[0]; 
return listed({({ Value t155474 = G.CARS_1680; element(t155474, add(TX(175), (equal(r4_67222, TX(178)) ? TX(2) : r4_67222))); })});
}
// wait 51898
Value w10486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67403 = c[0]; 
return Value((3600.0 * num(({ Value t155970 = get(q2_67403, NM(1674), SITE(94630)); add(t155970, Value(({ double t155969 = ({ Value t155967 = get(q2_67403, NM(529), SITE(94631)); (num(t155967) - num(get(q2_67403, NM(1674), SITE(94632)))); }); (t155969 * (-std::log((1.0 - (0.985 * num(({ const Value t155968 = self; invoke(t155968, NM(1391), SITE(94633), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// list 53190
Value w10613(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68083 = c[0]; Value t_68084 = c[1]; Value me_68085 = c[2]; Value W9_68086 = c[3]; 
Value l_68087 = ({ const Value t157706 = self; ({ const Value t157707[] = {o_68083, W9_68086}; invoke(t157706, NM(1195), SITE(96444), t157707, uint32_t(2)); }); }); Value us_68088 = made(SHAPE(1653), {get(self, NM(807), SITE(96445)), get(me_68085, NM(60), SITE(96446)), get(me_68085, NM(129), SITE(96447)), Value(Jmax(0.0, num(t_68084))), W9_68086, get(me_68085, NM(101), SITE(96448))});
(void)({ const Value t157708 = l_68087; ({ const Value t157709[] = {us_68088}; invoke(t157708, NM(2), SITE(96449), t157709, uint32_t(1)); }); });
return l_68087;
}
// sees 54310
Value w10699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68648 = c[0]; Value dir_68649 = c[1]; Value far8_68650 = c[2]; 
Value m3_68651 = far8_68650;
{ double x_68652 = 0.0;
for (; ({ double t159330 = x_68652; (t159330 < Jmin(num(m3_68651), 260.0)); }); (void)(x_68652 = (x_68652 + 20.0))) {
{
Value p_68653 = ({ const Value t159331 = get(get(self, NM(807), SITE(98084)), NM(762), SITE(98085)); ({ const Value t159332[] = {add(s2_68648, Value((num(dir_68649) * x_68652)))}; invoke(t159331, NM(81), SITE(98086), t159332, uint32_t(1)); }); });
if (truthy(get(p_68653, NM(695), SITE(98087)))) {
return Value(x_68652);
}
if (less(get(p_68653, NM(722), SITE(98088)), Value((1.0 / 760.0)), 1)) {
(void)(m3_68651 = Value(({ Value t159334 = m3_68651; Jmin(num(t159334), ({ double t159333 = x_68652; (t159333 + (6.3 / std::sqrt(num(get(p_68653, NM(722), SITE(98089)))))); })); })));
} else {
if (truthy(get(p_68653, NM(662), SITE(98090)))) {
(void)(m3_68651 = Value(({ Value t159335 = m3_68651; Jmin(num(t159335), (x_68652 + 150.0)); })));
}
}
}
} }
return m3_68651;
}
// step 54539
Value w10717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68774 = c[0]; Value dt_68775 = c[1]; Value A3_68776 = c[2]; Value gap3_68777 = c[3]; Value want_68778 = c[4]; Value N8_68779 = c[5]; 
Value T6_68780 = get(self, NM(807), SITE(98486)); Value v_68781 = get(T6_68780, NM(296), SITE(98487));
Value small11_68782 = ({ const Value t159720 = ({ const bool t159714 = less(N8_68779, Value(2.0), 0); t159714 ? Value(t159714) : ({ const Value t159713 = get(o_68774, NM(225), SITE(98488)); !truthy(t159713) ? t159713 : Value(less(get(o_68774, NM(1294), SITE(98489)), Value(1.0), 0)); }); }); truthy(t159720) ? t159720 : Value(less(({ double t159719 = ({ Value t159717 = ({ const Value t159715 = self; ({ const Value t159716[] = {o_68774}; invoke(t159715, NM(1328), SITE(98490), t159716, uint32_t(1)); }); }); (num(t159717) * G.LANE4_1780); }); add(Value(t159719), ({ const Value t159718[] = {o_68774}; call(G.halfOf_1757, undefined, t159718, uint32_t(1)); })); }), Value(1.75), 0)); });
if (truthy(({ const Value t159726 = get(o_68774, NM(3007), SITE(98491)); !truthy(t159726) ? t159726 : ({ const Value t159725 = ({ const bool t159723 = ((!truthy(small11_68782) || ({ Value t159721 = get(self, NM(12), SITE(98492)); less(t159721, Value((G.GONE_1784 + 1.0)), 2); })) || ({ Value t159722 = get(o_68774, NM(3008), SITE(98493)); !equal(t159722, ({ 0.0; undefined; })); })); t159723 ? Value(t159723) : get(o_68774, NM(1144), SITE(98494)); }); truthy(t159725) ? t159725 : Value(({ Value t159724 = get(o_68774, NM(2707), SITE(98495)); !equal(t159724, ({ 0.0; undefined; })); })); }); }))) {
{
(void)({ const Value t159727 = self; ({ const Value t159728[] = {o_68774}; invoke(t159727, NM(1131), SITE(98496), t159728, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(({ const Value t159739 = ({ const Value t159738 = ({ const Value t159737 = ({ const Value t159736 = ({ const Value t159734 = ({ const Value t159733 = ({ const Value t159731 = ({ const bool t159730 = ((!truthy(small11_68782) || less(get(o_68774, NM(370), SITE(98497)), Value(0.0), 0)) || ({ Value t159729 = get(self, NM(12), SITE(98498)); less(t159729, Value((G.GONE_1784 + 1.0)), 2); })); t159730 ? Value(t159730) : get(o_68774, NM(838), SITE(98499)); }); truthy(t159731) ? t159731 : get(o_68774, NM(2979), SITE(98500)); }); truthy(t159733) ? t159733 : Value(({ Value t159732 = get(o_68774, NM(3008), SITE(98501)); !equal(t159732, ({ 0.0; undefined; })); })); }); truthy(t159734) ? t159734 : get(o_68774, NM(1144), SITE(98502)); }); truthy(t159736) ? t159736 : Value(({ Value t159735 = get(o_68774, NM(2707), SITE(98503)); !equal(t159735, ({ 0.0; undefined; })); })); }); truthy(t159737) ? t159737 : Value(less(get(o_68774, NM(3081), SITE(98504)), Value(0.0), 1)); }); truthy(t159738) ? t159738 : get(o_68774, NM(753), SITE(98505)); }); truthy(t159739) ? t159739 : get(o_68774, NM(15), SITE(98506)); }))) {
return undefined;
}
Value need3_68783 = ({ const Value t159740 = self; ({ const Value t159741[] = {o_68774}; invoke(t159740, NM(1328), SITE(98507), t159741, uint32_t(1)); }); }); Value L22_68784 = ({ Value t159742 = get(o_68774, NM(85), SITE(98508)); add(t159742, get(T6_68780, NM(85), SITE(98509))); });
if (equal(get(o_68774, NM(3007), SITE(98510)), Value(2.0))) {
{
if (less(gap3_68777, Value((((-num(L22_68784)) - 3.0) - (0.2 * Jmax(0.0, num(v_68781))))), 0)) {
{
({ const Value t159743 = get(self, NM(1973), SITE(98511)); const Value t159745 = get(t159743, NM(1633), SITE(98512)); const double t159746 = (num(t159745) + 1.0); set(t159743, NM(1633), Value(t159746), SITE(98513)); t159746; });
(void)({ const Value t159747 = self; ({ const Value t159748[] = {o_68774}; invoke(t159747, NM(1131), SITE(98514), t159748, uint32_t(1)); }); });
(void)({ const double t159749 = 0.0; set(o_68774, NM(2055), Value(t159749), SITE(98515)); t159749; });
return undefined;
}
}
if (((({ Value t159750 = get(o_68774, NM(103), SITE(98516)); less(t159750, get(T6_68780, NM(103), SITE(98517)), 0); }) && less(v_68781, Value(0.5), 1)) && ((less(v_68781, Value((num(want_68778) - 1.0)), 1) || (less(gap3_68777, Value(((-num(L22_68784)) * 0.7)), 1) && ({ Value t159754 = ({ const Value t159751 = self; ({ const Value t159752[] = {o_68774}; invoke(t159751, NM(166), SITE(98518), t159752, uint32_t(1)); }); }); less(t159754, Value((1.0 + (({ Value t159753 = get(o_68774, NM(296), SITE(98519)); (num(t159753) * num(get(o_68774, NM(296), SITE(98520)))); }) / 6.0))), 0); }))) || ((less(v_68781, add(get(o_68774, NM(296), SITE(98521)), Value(1.0)), 1) && less(get(T6_68780, NM(1163), SITE(98522)), Value(0.4), 1)) && less(gap3_68777, Value(((-num(L22_68784)) / 2.0)), 1))))) {
{
(void)({ const double t159755 = 3.0; set(o_68774, NM(3007), Value(t159755), SITE(98523)); t159755; });
({ const Value t159756 = get(self, NM(1973), SITE(98524)); const Value t159758 = get(t159756, NM(1266), SITE(98525)); const double t159759 = (num(t159758) + 1.0); set(t159756, NM(1266), Value(t159759), SITE(98526)); t159759; });
}
} else {
{
if (({ Value t159760 = add(need3_68783, Value(0.04)); less(t159760, get(o_68774, NM(1145), SITE(98527)), 1); })) {
(void)({ const double t159761 = Jmin(1.0, num(add(need3_68783, Value(0.06)))); set(o_68774, NM(1145), Value(t159761), SITE(98528)); t159761; });
}
if ((((less(gap3_68777, Value(1.0), 1) && !truthy(({ const Value t159762 = self; ({ const Value t159763[] = {o_68774}; invoke(t159762, NM(159), SITE(98529), t159763, uint32_t(1)); }); }))) && ({ double t159764 = (Jpow((num(get(o_68774, NM(296), SITE(98530))) - num(v_68781)), 2.0) / 8.0); (t159764 < (num(gap3_68777) - 0.5)); })) && (({ const Value t159765 = o_68774; const Value t159767 = get(t159765, NM(3082), SITE(98531)); const double t159768 = (num(t159767) - num(dt_68775)); set(t159765, NM(3082), Value(t159768), SITE(98532)); t159768; }) < 0.0))) {
{
(void)({ const double t159769 = 0.25; set(o_68774, NM(3082), Value(t159769), SITE(98533)); t159769; });
if (!truthy(({ const Value t159770 = self; ({ const Value t159771[] = {o_68774, gap3_68777, need3_68783, want_68778, Value(true)}; invoke(t159770, NM(1314), SITE(98534), t159771, uint32_t(5)); }); }))) {
{
(void)({ const Value t159772 = self; ({ const Value t159773[] = {o_68774}; invoke(t159772, NM(1131), SITE(98535), t159773, uint32_t(1)); }); });
(void)({ const double t159774 = 1.0; set(o_68774, NM(3007), Value(t159774), SITE(98536)); t159774; });
return undefined;
}
}
}
}
(void)({ const Value t159775 = self; ({ const Value t159776[] = {o_68774, gap3_68777, need3_68783}; invoke(t159775, NM(737), SITE(98537), t159776, uint32_t(3)); }); });
return undefined;
}
}
}
}
if (equal(get(o_68774, NM(3007), SITE(98538)), Value(3.0))) {
{
if ((less(gap3_68777, Value(1.2), 1) || ({ Value t159777 = get(o_68774, NM(103), SITE(98539)); less(t159777, get(T6_68780, NM(103), SITE(98540)), 1); }))) {
{
(void)({ const Value t159778 = self; ({ const Value t159779[] = {o_68774}; invoke(t159778, NM(1131), SITE(98541), t159779, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t159780 = self; ({ const Value t159781[] = {o_68774, gap3_68777, need3_68783}; invoke(t159780, NM(737), SITE(98542), t159781, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(({ const Value t159785 = ({ const bool t159784 = less(need3_68783, add(get(o_68774, NM(81), SITE(98543)), Value(0.02)), 0); t159784 ? Value(t159784) : ({ const Value t159782 = self; ({ const Value t159783[] = {o_68774}; invoke(t159782, NM(159), SITE(98544), t159783, uint32_t(1)); }); }); }); truthy(t159785) ? t159785 : Value(less(gap3_68777, Value((((-num(get(o_68774, NM(85), SITE(98545)))) / 2.0) - 1.0)), 0)); }))) {
{
if (truthy(get(o_68774, NM(3007), SITE(98546)))) {
(void)({ const Value t159786 = self; ({ const Value t159787[] = {o_68774}; invoke(t159786, NM(1131), SITE(98547), t159787, uint32_t(1)); }); });
}
return undefined;
}
}
if (((((!equal(get(A3_68776, NM(425), SITE(98548)), T6_68780) && !truthy(({ const Value t159790 = ({ const Value t159788 = get(T6_68780, NM(1163), SITE(98549)); !truthy(t159788) ? t159788 : Value(less(gap3_68777, Value((40.0 + (num(get(o_68774, NM(296), SITE(98550))) * 4.0))), 0)); }); !truthy(t159790) ? t159790 : Value((equal(get(A3_68776, NM(425), SITE(98551)), null) || (equal(get(get(A3_68776, NM(425), SITE(98552)), NM(3007), SITE(98553)), Value(2.0)) && ({ Value t159789 = get(get(A3_68776, NM(425), SITE(98554)), NM(103), SITE(98555)); less(t159789, get(o_68774, NM(103), SITE(98556)), 1); })))); }))) || less(want_68778, add(v_68781, Value(1.6)), 0)) || less(gap3_68777, Value((25.0 + (num(get(o_68774, NM(296), SITE(98557))) * 7.0))), 1)) || (std::fabs(num(v_68781)) > 23.0))) {
{
if (truthy(get(o_68774, NM(3007), SITE(98558)))) {
(void)({ const Value t159791 = self; ({ const Value t159792[] = {o_68774}; invoke(t159791, NM(1131), SITE(98559), t159792, uint32_t(1)); }); });
}
return undefined;
}
}
if ((less(get(self, NM(1851), SITE(98560)), Value(2.0), 1) && ({ Value t159794 = ({ const Value t159793 = get(o_68774, NM(3083), SITE(98561)); truthy(t159793) ? t159793 : Value(0.0); }); less(t159794, Value((G.BACK_1785 - 2.5)), 1); }))) {
(void)({ const double t159795 = (G.BACK_1785 - 2.5); set(o_68774, NM(3083), Value(t159795), SITE(98562)); t159795; });
}
if (!truthy(get(o_68774, NM(3007), SITE(98563)))) {
{
(void)({ const double t159796 = 1.0; set(o_68774, NM(3007), Value(t159796), SITE(98564)); t159796; });
(void)({ const double t159797 = 0.0; set(o_68774, NM(3077), Value(t159797), SITE(98565)); t159797; });
({ const Value t159798 = get(self, NM(1973), SITE(98566)); const Value t159800 = get(t159798, NM(1721), SITE(98567)); const double t159801 = (num(t159800) + 1.0); set(t159798, NM(1721), Value(t159801), SITE(98568)); t159801; });
(void)({ const double t159803 = (less(v_68781, Value((num(want_68778) * 0.75)), 1) ? (1.5 + (3.0 * num(({ const Value t159802 = T6_68780; invoke(t159802, NM(1391), SITE(98569), nullptr, uint32_t(0)); })))) : 0.0); set(o_68774, NM(3082), Value(t159803), SITE(98570)); t159803; });
}
}
(void)({ const Value t159804 = o_68774; const Value t159806 = get(t159804, NM(3077), SITE(98571)); const Value t159807 = add(t159806, dt_68775); set(t159804, NM(3077), t159807, SITE(98572)); t159807; });
if ((({ const Value t159808 = o_68774; const Value t159810 = get(t159808, NM(3082), SITE(98573)); const double t159811 = (num(t159810) - num(dt_68775)); set(t159808, NM(3082), Value(t159811), SITE(98574)); t159811; }) > 0.0)) {
return undefined;
}
(void)({ const double t159812 = 0.2; set(o_68774, NM(3082), Value(t159812), SITE(98575)); t159812; });
if (truthy(({ const Value t159813 = self; ({ const Value t159814[] = {o_68774, gap3_68777, need3_68783, want_68778}; invoke(t159813, NM(1314), SITE(98576), t159814, uint32_t(4)); }); }))) {
{
(void)({ const double t159815 = 2.0; set(o_68774, NM(3007), Value(t159815), SITE(98577)); t159815; });
(void)({ const Value t159816 = self; ({ const Value t159817[] = {o_68774, gap3_68777, need3_68783}; invoke(t159816, NM(737), SITE(98578), t159817, uint32_t(3)); }); });
}
} else {
if ((equal(get(o_68774, NM(1291), SITE(98579)), Value(4.0)) && (std::fabs(num(v_68781)) < 3.0))) {
(void)({ const Value t159818 = self; ({ const Value t159819[] = {o_68774}; invoke(t159818, NM(751), SITE(98580), t159819, uint32_t(1)); }); });
}
}
return undefined;
}
// merge 54633
Value w10722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68799 = c[0]; 
Value T6_68800 = get(self, NM(807), SITE(98638));
if (truthy(({ const Value t159860 = ({ const Value t159859 = ({ const bool t159858 = ((!(less(get(T6_68800, NM(224), SITE(98639)), Value(0.05), 1) && less(get(self, NM(125), SITE(98640)), Value((-0.15)), 0)) || less(get(o_68799, NM(370), SITE(98641)), Value(0.0), 0)) || ({ Value t159857 = get(o_68799, NM(3008), SITE(98642)); !equal(t159857, ({ 0.0; undefined; })); })); t159858 ? Value(t159858) : get(o_68799, NM(3007), SITE(98643)); }); truthy(t159859) ? t159859 : get(o_68799, NM(753), SITE(98644)); }); truthy(t159860) ? t159860 : get(o_68799, NM(838), SITE(98645)); }))) {
return undefined;
}
double g_68801 = ({ double t159863 = std::fabs(({ Value t159861 = get(T6_68800, NM(103), SITE(98646)); (num(t159861) - num(get(o_68799, NM(103), SITE(98647)))); })); (t159863 - (num(({ Value t159862 = get(T6_68800, NM(85), SITE(98648)); add(t159862, get(o_68799, NM(85), SITE(98649))); })) / 2.0)); });
if (truthy(({ const bool t159866 = (g_68801 > 4.0); t159866 ? Value(t159866) : ({ const Value t159864 = self; ({ const Value t159865[] = {o_68799}; invoke(t159864, NM(159), SITE(98650), t159865, uint32_t(1)); }); }); }))) {
return undefined;
}
double place9_68802 = Jmin(0.62, num(add(({ const Value t159867 = self; ({ const Value t159868[] = {o_68799}; invoke(t159867, NM(1328), SITE(98651), t159868, uint32_t(1)); }); }), Value(0.05))));
for (Walk t159869(get(T6_68800, NM(117), SITE(98652))); t159869.next();) { Value x_68803 = t159869.now();
if (((((less(get(x_68803, NM(370), SITE(98653)), Value(0.0), 0) && !truthy(get(x_68803, NM(757), SITE(98654)))) && ({ Value t159870 = get(x_68803, NM(103), SITE(98655)); less(t159870, Value((num(get(o_68799, NM(103), SITE(98656))) - 8.0)), 1); })) && ({ double t159873 = ({ Value t159871 = get(x_68803, NM(103), SITE(98657)); (num(t159871) - num(get(o_68799, NM(103), SITE(98658)))); }); (t159873 < (30.0 + (num(({ Value t159872 = get(x_68803, NM(296), SITE(98659)); add(t159872, get(o_68799, NM(296), SITE(98660))); })) * 3.5))); })) && !truthy(({ const Value t159874 = self; ({ const Value t159875[] = {o_68799, Value(place9_68802), x_68803}; invoke(t159874, NM(1850), SITE(98661), t159875, uint32_t(3)); }); })))) {
return undefined;
}
}
if ((less(get(get(o_68799, NM(780), SITE(98662)), NM(126), SITE(98663)), Value(1.5), 1) && !truthy(({ const Value t159876 = T6_68800; ({ const Value t159877[] = {o_68799}; invoke(t159876, NM(710), SITE(98664), t159877, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t159878 = place9_68802; set(o_68799, NM(2222), Value(t159878), SITE(98665)); t159878; });
(void)({ const double t159879 = 0.3; set(o_68799, NM(3005), Value(t159879), SITE(98666)); t159879; });
(void)({ const bool t159880 = true; set(o_68799, NM(1233), Value(t159880), SITE(98667)); t159880; });
return undefined;
}
// sane 54991
Value w10760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68941 = c[0]; Value s2_68942 = c[1]; 
Value v_68943 = ({ const Value t160304 = self; ({ const Value t160305[] = {o_68941, ({ const Value t160306 = get(self, NM(762), SITE(99074)); ({ const Value t160307[] = {s2_68942}; invoke(t160306, NM(81), SITE(99075), t160307, uint32_t(1)); }); })}; invoke(t160304, NM(1521), SITE(99076), t160305, uint32_t(2)); }); });
{ double q2_68944 = 1.0;
for (; ({ double t160311 = q2_68944; (t160311 < (6.0 + ({ double t160310 = (({ Value t160309 = v_68943; (num(t160309) * num(v_68943)); }) / 1.6); (t160310 / G.STEP3_1726); }))); }); (q2_68944 = (q2_68944 + 1.0))) {
{
Value x_68945 = ({ const Value t160312 = self; ({ const Value t160313[] = {o_68941, ({ const Value t160314 = get(self, NM(762), SITE(99077)); ({ const Value t160315[] = {add(s2_68942, Value(({ double t160317 = ({ Value t160316 = get(o_68941, NM(370), SITE(99078)); (num(t160316) * q2_68944); }); (t160317 * G.STEP3_1726); })))}; invoke(t160314, NM(81), SITE(99079), t160315, uint32_t(1)); }); })}; invoke(t160312, NM(1521), SITE(99080), t160313, uint32_t(2)); }); });
if (less(x_68945, v_68943, 0)) {
(void)(v_68943 = Value(({ Value t160320 = v_68943; Jmin(num(t160320), std::sqrt(({ double t160319 = (num(x_68945) * num(x_68945)); (t160319 + ({ double t160318 = (1.6 * (q2_68944 - 1.0)); (t160318 * G.STEP3_1726); })); }))); })));
}
}
} }
return v_68943;
}
// looks 56741
Value w10857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69532 = c[0]; Value b_69533 = c[1]; Value t162266 = c[2]; if (t162266.undef()) t162266 = Value(1.0); Value side8_69534 = t162266; 
Value out10_69535 = Value(array());
{ Value n3_69536 = ({ const Value t162268[] = {Value((num(a2_69532) / G.STEP5_1859))}; call(G.floor_1865, undefined, t162268, uint32_t(1)); });
for (; less(Value(({ Value t162269 = n3_69536; (num(t162269) * G.STEP5_1859); })), b_69533, 0); (n3_69536 = Value((num(n3_69536) + 1.0)))) {
{
Value k_69537 = ({ const Value t162270 = self; ({ const Value t162271[] = {Value((({ Value t162272 = n3_69536; (num(t162272) * G.STEP5_1859); }) + 1.0)), side8_69534}; invoke(t162270, NM(256), SITE(101517), t162271, uint32_t(2)); }); }); Value q2_69538 = ({ const Value t162273 = out10_69535; ({ const Value t162274[] = {Value((-1.0))}; invoke(t162273, NM(81), SITE(101518), t162274, uint32_t(1)); }); });
if (truthy(({ const Value t162276 = q2_69538; !truthy(t162276) ? t162276 : Value(({ Value t162275 = get(get(q2_69538, NM(152), SITE(101519)), NM(221), SITE(101520)); equal(t162275, get(k_69537, NM(221), SITE(101521))); })); }))) {
(void)({ const Value t162280 = ({ const Value t162277[] = {b_69533, Value(({ double t162279 = ({ Value t162278 = n3_69536; (num(t162278) * G.STEP5_1859); }); (t162279 + G.STEP5_1859); }))}; call(G.min2_1867, undefined, t162277, uint32_t(2)); }); set(q2_69538, NM(129), t162280, SITE(101522)); t162280; });
} else {
(void)({ const Value t162281 = out10_69535; ({ const Value t162282[] = {made(SHAPE(1685), {({ const Value t162283[] = {a2_69532, Value(({ Value t162284 = n3_69536; (num(t162284) * G.STEP5_1859); }))}; call(G.max2_1868, undefined, t162283, uint32_t(2)); }), ({ const Value t162285[] = {b_69533, Value(({ double t162287 = ({ Value t162286 = n3_69536; (num(t162286) * G.STEP5_1859); }); (t162287 + G.STEP5_1859); }))}; call(G.min2_1867, undefined, t162285, uint32_t(2)); }), k_69537})}; invoke(t162281, NM(2), SITE(101523), t162282, uint32_t(1)); }); });
}
}
} }
return out10_69535;
}
// drip2 56966
Value w10908(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double S03_69599 = num(c.fn->held_()[0]); const Value pit3_69614 = c.fn->held_()[1]; const bool slabs2_69618 = truthy(c.fn->held_()[2]);  Value X_69800 = c[0]; Value o_69801 = c[1]; Value u_69802 = c[2]; Value i_69803 = c[3]; 
if (((less(X_69800, Value(S03_69599), 0) || less(X_69800, Value((S03_69599 + G.CELL8_1858)), 3)) || !truthy(get(({ const Value t162802 = self; ({ const Value t162803[] = {X_69800}; invoke(t162802, NM(256), SITE(101728), t162803, uint32_t(1)); }); }), NM(1723), SITE(101729))))) {
return undefined;
}
Value h4_69804 = Value(function(w10909, "h4", 1, {X_69800, i_69803, self}, 2)); double r4_69805 = (0.16 + (0.15 * num(({ const Value t162804[] = {Value(1.0)}; call(h4_69804, undefined, t162804, uint32_t(1)); }))));
if (less(({ const Value t162805[] = {Value(0.0)}; call(h4_69804, undefined, t162805, uint32_t(1)); }), u_69802, 0)) {
(void)({ const Value t162806[] = {Value(2.0), add(X_69800, Value((1.2 * (num(({ const Value t162807[] = {Value(2.0)}; call(h4_69804, undefined, t162807, uint32_t(1)); })) - 0.5)))), add(o_69801, Value(((num(({ const Value t162808[] = {Value(3.0)}; call(h4_69804, undefined, t162808, uint32_t(1)); })) - 0.5) * 0.34))), f10890(h4_69804, r4_69805, (1.5 + (1.4 * num(({ const Value t162809[] = {Value(4.0)}; call(h4_69804, undefined, t162809, uint32_t(1)); }))))), made(SHAPE(1491), {Value(((slabs2_69618 ? 1.15 : 0.95) * (0.7 + (0.3 * num(({ const Value t162810[] = {Value(5.0)}; call(h4_69804, undefined, t162810, uint32_t(1)); }))))))})}; call(pit3_69614, undefined, t162806, uint32_t(5)); });
}
return undefined;
}
// cry 57299
Value w11011(const Call& c) { Globals& G = *now_; (void)c;     Value t_70117 = c[0]; 
return made(SHAPE(1716), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t163329[] = {Value((num(t_70117) * 8.0))}; call(G.sin3_1887, undefined, t163329, uint32_t(1)); }))))), Value(0.35)});
}
// over 57383
Value w11067(const Call& c) { Globals& G = *now_; (void)c;     Value t_70177 = c[0]; 
return made(SHAPE(1702), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t163422[] = {Value((num(t_70177) * 6.0))}; call(G.sin3_1887, undefined, t163422, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// sitAt 58488
Value w11091(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70261 = c[0]; 
return ({ const Value t163569 = q2_70261; Value t163568 = get(t163569, NM(81), SITE(101922)); if (t163568.none()) { t163568 = ({ Value t163578 = ({ const Value t163570[] = {Value(({ Value t163571 = element(get(q2_70261, NM(246), SITE(101924)), 1.0); (num(t163571) - num(element(get(q2_70261, NM(249), SITE(101925)), 1.0))); })), Value(({ Value t163572 = element(get(q2_70261, NM(249), SITE(101926)), 0.0); (num(t163572) - num(element(get(q2_70261, NM(246), SITE(101927)), 0.0))); }))}; call(G.atan2_1915, undefined, t163570, uint32_t(2)); }); add(t163578, Value(std::asin(num(({ const Value t163573[] = {Value(({ double t163577 = (num(element(get(q2_70261, NM(249), SITE(101928)), 1.0)) - 0.17); (t163577 / num(({ const Value t163574[] = {Value(({ Value t163575 = element(get(q2_70261, NM(249), SITE(101929)), 0.0); (num(t163575) - num(element(get(q2_70261, NM(246), SITE(101930)), 0.0))); })), Value(({ Value t163576 = element(get(q2_70261, NM(246), SITE(101931)), 1.0); (num(t163576) - num(element(get(q2_70261, NM(249), SITE(101932)), 1.0))); }))}; call(G.hypot3_1916, undefined, t163574, uint32_t(2)); }))); }))}; call(G.clamp4_264, undefined, t163573, uint32_t(1)); }))))); }); set(t163569, NM(81), t163568, SITE(101923)); } t163568; });
}
// nozzle 61410
Value w11146(const Call& c) { (void)c;     Value off3_70484 = c[0]; 
return Value((less(off3_70484, Value(11.8), 0) ? 18.95 : 17.35));
}
// row 63219
Value w11292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_71084 = get(self, NM(1072), SITE(103346));
if (((!truthy(m3_71084) || (less(get(m3_71084, NM(442), SITE(103347)), Value(4.0), 0) && ({ double t165856 = std::fabs(({ Value t165855 = get(m3_71084, NM(103), SITE(103348)); (num(t165855) - num(get(get(self, NM(532), SITE(103349)), NM(103), SITE(103350)))); })); less(Value(t165856), get(G.STOP_1423, NM(428), SITE(103351)), 0); }))) || less(get(m3_71084, NM(442), SITE(103352)), Value(0.8), 0))) {
return TX(2);
}
Value u_71085 = (({ Value t165860 = get(m3_71084, NM(442), SITE(103358)); less(t165860, get(G.STOP_1423, NM(442), SITE(103359)), 1); }) ? get(m3_71084, NM(442), SITE(103353)) : Value(({ Value t165859 = get(m3_71084, NM(442), SITE(103354)); (num(t165859) / Jmax(0.05, num(({ const Value t165857[] = {Value(({ Value t165858 = get(m3_71084, NM(103), SITE(103355)); (num(t165858) - num(get(get(self, NM(532), SITE(103356)), NM(103), SITE(103357)))); }))}; call(G.slip_1428, undefined, t165857, uint32_t(1)); })))); })));
return (equal(get(get(self, NM(532), SITE(103360)), NM(83), SITE(103361)), TX(55)) ? (less(u_71085, Value(11.55), 0) ? TX(1564) : TX(11873)) : (less(u_71085, Value(8.6), 0) ? TX(1390) : (less(u_71085, Value(11.8), 0) ? TX(1564) : (less(u_71085, Value(15.6), 0) ? TX(11873) : TX(392)))));
}
// function 63493
Value w11325(const Call& c) { (void)c;   const Value b_71248 = c.fn->held_()[0];  Value t_71249 = c[0]; 
return Value(f1181(b_71248, get(t_71249, NM(488), SITE(104019)), Value(0.05), Value(0.05)));
}
// function 64040
Value w11360(const Call& c) { (void)c;     Value q2_71367 = c[0]; 
return Value(!truthy(get(q2_71367, NM(1082), SITE(104400))));
}
// function 68960
static Sleeper g11487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71717 = c[0]; 
Value a2_71718 = ({ const Value t169152 = S44_71717; ({ const Value t169153[] = {TX(1168)}; invoke(t169152, NM(1138), SITE(105980), t169153, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169154 = a2_71718; ({ const Value t169155[] = {get(S44_71717, NM(7), SITE(105981)), get(S44_71717, NM(522), SITE(105982))}; invoke(t169154, NM(1136), SITE(105983), t169155, uint32_t(2)); }); })});
(void)({ const Value t169156 = TX(1082); set(a2_71718, NM(698), t169156, SITE(105984)); t169156; });
(void)(co_await Each{({ const Value t169157 = a2_71718; ({ const Value t169158[] = {TX(1082), ({ const Value t169159 = S44_71717; ({ const Value t169160[] = {Value(20.0), Value(50.0)}; invoke(t169159, NM(126), SITE(105985), t169160, uint32_t(2)); }); }), made(SHAPE(182), {TX(635)})}; invoke(t169157, NM(1140), SITE(105986), t169158, uint32_t(3)); }); })});
(void)({ const double t169161 = 0.0; set(a2_71718, NM(698), Value(t169161), SITE(105987)); t169161; });
(void)(co_await Each{({ const Value t169162 = a2_71718; ({ const Value t169163[] = {TX(1136), Value(1.4)}; invoke(t169162, NM(1140), SITE(105988), t169163, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169164 = a2_71718; invoke(t169164, NM(143), SITE(105989), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moved 69872
Value w11518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71830 = c[0]; Value v_71831 = c[1]; 
(void)({ const Value t169581 = add(({ const Value t169580 = get(self, NM(762), SITE(106313)); truthy(t169580) ? t169580 : Value(0.0); }), q2_71830); set(self, NM(762), t169581, SITE(106314)); t169581; });
(void)({ const bool t169582 = less(v_71831, Value(2.4), 1); set(self, NM(563), Value(t169582), SITE(106315)); t169582; });
(void)({ const Value t169589 = (truthy(get(self, NM(1161), SITE(106323))) ? get(self, NM(762), SITE(106316)) : Value(({ double t169588 = ({ double t169586 = ({ Value t169585 = get(self, NM(762), SITE(106317)); (num(t169585) / ({ double t169584 = (truthy(get(self, NM(563), SITE(106318))) ? 1.05 : 0.72); (t169584 * (truthy(({ const Value t169583 = get(get(self, NM(1093), SITE(106319)), NM(1135), SITE(106320)); !truthy(t169583) ? t169583 : Value(!truthy(get(self, NM(638), SITE(106321)))); })) ? 1.5 : 1.0)); })); }); (t169586 * num(G.PI8_2214)); }); (t169588 / num(({ const Value t169587 = get(self, NM(152), SITE(106322)); truthy(t169587) ? t169587 : Value(1.0); }))); }))); set(self, NM(784), t169589, SITE(106324)); t169589; });
return undefined;
}
// function 70355
Value w11582(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_72027 = c.fn->held_()[0];  Value a2_72031 = c[0]; Value z_72032 = c[1]; Value dt_72033 = c[2]; Value now4_72034 = c[3]; Value t170277 = c[4]; if (t170277.undef()) t170277 = z_72032; Value car3_72035 = t170277; 
if (truthy(({ const Value t170278 = get(a2_72031, NM(1172), SITE(106905)); !truthy(t170278) ? t170278 : Value(!truthy(get(a2_72031, NM(710), SITE(106906)))); }))) {
(void)({ const Value t170279 = guests2_72027; ({ const Value t170280[] = {get(a2_72031, NM(1172), SITE(106907)), z_72032, dt_72033, now4_72034, car3_72035}; invoke(t170279, NM(2467), SITE(106908), t170280, uint32_t(5)); }); });
}
double sg_72036 = ({ const double t170282 = Jsign((less(({ const Value t170281[] = {Value((num(car3_72035) - num(z_72032)))}; call(G.abs8_2212, undefined, t170281, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_72031, NM(522), SITE(106909))) - num(car3_72035)) : (num(get(a2_72031, NM(522), SITE(106910))) - num(z_72032)))); truthy(t170282) ? t170282 : 1.0; }); Value to2_72037 = ({ Value t170283 = get(a2_72031, NM(522), SITE(106911)); add(t170283, Value(((sg_72036 * 0.8) * num(dt_72033)))); });
if (truthy(({ const bool t170287 = (less(to2_72037, Value(24.6), 1) || less(to2_72037, Value(7.6), 0)); t170287 ? Value(t170287) : ({ const bool t170286 = !truthy(now4_72034); !t170286 ? Value(t170286) : ({ const Value t170284 = self; ({ const Value t170285[] = {get(a2_72031, NM(7), SITE(106912)), to2_72037}; invoke(t170284, NM(1197), SITE(106913), t170285, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t170288 = to2_72037; set(a2_72031, NM(522), t170288, SITE(106914)); t170288; });
(void)({ const double t170289 = 0.7; set(a2_72031, NM(2980), Value(t170289), SITE(106915)); t170289; });
(void)({ Value t170291; t170291 = ({ const Value t170292 = a2_72031; const Value t170293 = get(t170292, NM(1878), SITE(106916)); if (t170293.none()) goto L170290; ({ const Value t170294[] = {Value((0.8 * num(dt_72033))), Value(0.8)}; call(t170293, t170292, t170294, uint32_t(2)); }); }); L170290: t170291; });
return undefined;
}
// hit3 70682
Value f11640(Value g_72221, Value u_72222, Value w_72223, Value P15_72219) { Globals& G = *now_; 
return ({ const Value t170872[] = {g_72221, add(u_72222, P15_72219), w_72223, Value(((num(({ const Value t170873[] = {g_72221}; call(G.width_2037, undefined, t170873, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_72221, NM(1078), SITE(107542)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near4_2228, undefined, t170872, uint32_t(5)); });
}
// dark2 70847
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value q2_72326 = c[0]; 
return add(TX(1790), ({ const Value t171128 = ({ const Value t171126 = ({ const Value t171125[] = {q2_72326}; call(G.hx4_2217, undefined, t171125, uint32_t(1)); }); ({ const Value t171127[] = {Value(function(w11673, "", 1, {}, 2))}; invoke(t171126, NM(16), SITE(107741), t171127, uint32_t(1)); }); }); ({ const Value t171129[] = {TX(2)}; invoke(t171128, NM(17), SITE(107742), t171129, uint32_t(1)); }); }));
}
// gasflask 70958
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72411 = c[0]; Value a2_72412 = c[1]; Value x_72413 = c[2]; Value y_72414 = c[3]; Value m3_72415 = c[4]; Value t_72416 = c[5]; Value line10_72417 = c[6]; 
Value P15_72418 = ({ const Value t171254[] = {K2_72411, a2_72412, x_72413, y_72414, m3_72415, line10_72417}; call(G.pen2_2234, undefined, t171254, uint32_t(6)); });
(void)({ const Value t171255 = P15_72418; ({ const Value t171256[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t171257[] = {({ const Value t171258 = get(a2_72412, NM(792), SITE(107809)); truthy(t171258) ? t171258 : TX(11974); })}; call(t_72416, undefined, t171257, uint32_t(1)); })}; invoke(t171255, NM(509), SITE(107810), t171256, uint32_t(2)); }); });
(void)({ const Value t171259 = P15_72418; ({ const Value t171260[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t171261[] = {TX(11975)}; call(t_72416, undefined, t171261, uint32_t(1)); })}; invoke(t171259, NM(488), SITE(107811), t171260, uint32_t(5)); }); });
(void)({ const Value t171262 = P15_72418; ({ const Value t171263[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t171264[] = {TX(11976)}; call(t_72416, undefined, t171264, uint32_t(1)); }), Value(0.07)}; invoke(t171262, NM(49), SITE(107812), t171263, uint32_t(3)); }); });
return undefined;
}
// crate 71096
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72671 = c[0]; Value a2_72672 = c[1]; Value x_72673 = c[2]; Value y_72674 = c[3]; Value m3_72675 = c[4]; Value t_72676 = c[5]; Value line10_72677 = c[6]; 
Value P15_72678 = ({ const Value t171518[] = {K2_72671, a2_72672, x_72673, y_72674, m3_72675, line10_72677}; call(G.pen2_2234, undefined, t171518, uint32_t(6)); });
(void)({ const Value t171519 = P15_72678; ({ const Value t171520[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t171521[] = {TX(889)}; call(t_72676, undefined, t171521, uint32_t(1)); })}; invoke(t171519, NM(488), SITE(107910), t171520, uint32_t(5)); }); });
{ double i_72679 = 0.0;
for (; (i_72679 < 5.0); (i_72679 = (i_72679 + 1.0))) {
(void)({ const Value t171523 = P15_72678; ({ const Value t171524[] = {Value(((-0.26) + (i_72679 * 0.13))), Value(0.36), Value(0.07), ({ const Value t171525[] = {({ const Value t171527 = get(a2_72672, NM(792), SITE(107911)); truthy(t171527) ? t171527 : ({ Value t171526 = listed({TX(866), TX(890), TX(868)}); element(t171526, Jmod(i_72679, 3.0)); }); })}; call(t_72676, undefined, t171525, uint32_t(1)); }), Value(false)}; invoke(t171523, NM(349), SITE(107912), t171524, uint32_t(5)); }); });
} }
return undefined;
}
// function 72604
Value w11793(const Call& c) { (void)c;   const Value q2_73136 = c.fn->held_()[0]; const Value a2_73141 = c.fn->held_()[1]; const Value b_73142 = c.fn->held_()[2]; const Value K2_73120 = c.fn->held_()[3]; const double T6_73147 = num(c.fn->held_()[4]);  Value x_73150 = c[0]; Value y_73151 = c[1]; 
return Value(({ double t172821 = f11792(x_73150, q2_73136, a2_73141, b_73142, K2_73120, T6_73147); (t172821 - f11792(y_73151, q2_73136, a2_73141, b_73142, K2_73120, T6_73147)); }));
}
// boxjack 72904
Value w11828(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_2455;
}
// hub 72926
Value w11850(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_2439;
}
// len 73410
Value w11909(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73465 = c[0]; Value seed2_73466 = c[1]; Value ph_73467 = c[2]; 
Value r4_73468 = ({ const Value t173322[] = {seed2_73466, Value(16.0)}; call(G.dice3_2292, undefined, t173322, uint32_t(2)); }); Value s2_73469 = ({ const Value t173323[] = {seed2_73466, Value(3.0)}; call(G.hash_268, undefined, t173323, uint32_t(2)); }); Value tilt2_73470 = ({ const Value t173324[] = {Value((-0.07)), Value(0.07)}; call(r4_73468, undefined, t173324, uint32_t(2)); }); Value lay5_73471 = ({ const Value t173325[] = {Value(5.0), Value(8.0)}; call(r4_73468, undefined, t173325, uint32_t(2)); }); bool cap5_73472 = less(call(r4_73468, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_73473 = (num(W9_73465) * num(({ const Value t173326[] = {Value(0.46), Value(0.54)}; call(r4_73468, undefined, t173326, uint32_t(2)); }))); double rx_73474 = (num(W9_73465) * num(({ const Value t173327[] = {Value(0.38), Value(0.43)}; call(r4_73468, undefined, t173327, uint32_t(2)); }))); Value hi_73475 = ({ const Value t173328[] = {Value(0.24), Value(0.32)}; call(r4_73468, undefined, t173328, uint32_t(2)); }); Value lo_73476 = ({ const Value t173329[] = {Value(0.13), Value(0.2)}; call(r4_73468, undefined, t173329, uint32_t(2)); }); double off3_73477 = (num(({ const Value t173330[] = {Value((-0.1)), Value(0.1)}; call(r4_73468, undefined, t173330, uint32_t(2)); })) * num(W9_73465));
return Value(function(w11910, "", 2, {s2_73469, ph_73467, Value(cx_73473), Value(rx_73474), tilt2_73470, hi_73475, lo_73476, lay5_73471, Value(cap5_73472), Value(off3_73477)}, 2));
}
// constructor 74214
Value w11961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_73887 = c[0]; 
(void)({ const Value t173795 = world_73887; set(self, NM(4), t173795, SITE(109069)); t173795; });
(void)({ const double t173801 = double(i32(num(({ Value t173800 = ({ Value t173799 = get(world_73887, NM(516), SITE(109070)); add(t173799, Value(Jmod((7919.0 * num(({ const Value t173797 = ({ Arr* t173796 = array(1); spread(t173796, get(get(world_73887, NM(104), SITE(109071)), NM(80), SITE(109072))); Value{t173796}; }); ({ const Value t173798[] = {Value(function(w11962, "", 2, {}, 2)), Value(7.0)}; invoke(t173797, NM(132), SITE(109073), t173798, uint32_t(2)); }); }))), 1000000.0))); }); add(t173800, Value((104729.0 * double(i32(num(get(world_73887, NM(576), SITE(109074)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(516), Value(t173801), SITE(109075)); t173801; });
(void)({ const Value t173802 = construct(global(NM(653), SITE(109076)), nullptr, uint32_t(0)); set(self, NM(637), t173802, SITE(109077)); t173802; });
(void)({ const Value t173803 = Value(array()); set(self, NM(446), t173803, SITE(109078)); t173803; });
(void)({ const Value t173804 = Value(array()); set(self, NM(1295), t173804, SITE(109079)); t173804; });
(void)({ const Value t173805 = Value(array()); set(self, NM(1312), t173805, SITE(109080)); t173805; });
(void)({ const Value t173806 = Value(array()); set(self, NM(1298), t173806, SITE(109081)); t173806; });
(void)({ const Value t173807 = Value(array()); set(self, NM(1299), t173807, SITE(109082)); t173807; });
(void)({ const double t173808 = 0.0; set(self, NM(126), Value(t173808), SITE(109083)); t173808; });
(void)({ const double t173809 = 0.0; set(self, NM(1576), Value(t173809), SITE(109084)); t173809; });
(void)({ const Value t173810 = null; set(self, NM(2148), t173810, SITE(109085)); t173810; });
(void)({ const Value t173811 = null; set(self, NM(3176), t173811, SITE(109086)); t173811; });
(void)({ const Value t173812 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1308), t173812, SITE(109087)); t173812; });
(void)({ const Value t173813 = null; set(self, NM(507), t173813, SITE(109088)); t173813; });
(void)({ const Value t173814 = null; set(self, NM(329), t173814, SITE(109089)); t173814; });
(void)({ const Value t173815 = null; set(self, NM(3177), t173815, SITE(109090)); t173815; });
(void)({ const double t173816 = 0.0; set(self, NM(2537), Value(t173816), SITE(109091)); t173816; });
(void)({ const Value t173817 = null; set(self, NM(584), t173817, SITE(109092)); t173817; });
(void)({ const double t173818 = 0.0; set(self, NM(1245), Value(t173818), SITE(109093)); t173818; });
(void)({ const bool t173819 = false; set(self, NM(1141), Value(t173819), SITE(109094)); t173819; });
(void)({ const double t173820 = G.ROWS__2282; set(self, NM(3178), Value(t173820), SITE(109095)); t173820; });
(void)({ const Value t173821 = construct(global(NM(653), SITE(109096)), nullptr, uint32_t(0)); set(self, NM(769), t173821, SITE(109097)); t173821; });
(void)({ const Value t173822 = construct(global(NM(653), SITE(109098)), nullptr, uint32_t(0)); set(self, NM(1327), t173822, SITE(109099)); t173822; });
(void)({ const Value t173823 = construct(global(NM(653), SITE(109100)), nullptr, uint32_t(0)); set(self, NM(1317), t173823, SITE(109101)); t173823; });
(void)({ const Value t173824 = Value(array()); set(self, NM(779), t173824, SITE(109102)); t173824; });
(void)({ const Value t173825 = Value(array()); set(self, NM(563), t173825, SITE(109103)); t173825; });
(void)({ const Value t173826 = Value(array()); set(self, NM(643), t173826, SITE(109104)); t173826; });
(void)({ const double t173827 = 0.0; set(self, NM(610), Value(t173827), SITE(109105)); t173827; });
(void)({ const double t173828 = 0.0; set(self, NM(1315), Value(t173828), SITE(109106)); t173828; });
(void)({ const bool t173829 = true; set(self, NM(460), Value(t173829), SITE(109107)); t173829; });
(void)({ const double t173830 = (-1000000000.0); set(self, NM(1538), Value(t173830), SITE(109108)); t173830; });
(void)({ const double t173831 = 0.0; set(self, NM(1091), Value(t173831), SITE(109109)); t173831; });
(void)({ const double t173832 = 0.0; set(self, NM(1322), Value(t173832), SITE(109110)); t173832; });
(void)({ const Value t173833 = null; set(self, NM(1294), t173833, SITE(109111)); t173833; });
(void)({ const Value t173835 = ({ const Value t173834[] = {Value(768.0)}; construct(global(NM(77), SITE(109112)), t173834, uint32_t(1)); }); set(self, NM(3179), t173835, SITE(109113)); t173835; });
return self;
}
// soak 75610
Value w12025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74236 = c[0]; Value o_74237 = c[1]; Value rate_74238 = c[2]; 
Value g_74239 = get(self, NM(611), SITE(110537)); Value T6_74240 = get(o_74237, NM(608), SITE(110538)); double m3_74241 = ({ double t175225 = (num(dt_74236) / 60.0); (t175225 * num(({ const Value t175224[] = {rate_74238, Value(12.0), Value(90.0)}; call(G.clamp4_264, undefined, t175224, uint32_t(3)); }))); }); bool dry6_74242 = !!truthy(get(o_74237, NM(695), SITE(110539))); Value r4_74243 = (dry6_74242 ? Value(0.0) : get(o_74237, NM(542), SITE(110540))); double liquid_74244 = ({ Value t175227 = ({ const Value t175226[] = {r4_74243}; call(G.mmh_2376, undefined, t175226, uint32_t(1)); }); (num(t175227) * (1.0 - num(get(o_74237, NM(1111), SITE(110541))))); }); double I2_74245 = (liquid_74244 + Jmin(2.6, (({ Value t175228 = get(g_74239, NM(2953), SITE(110542)); (num(t175228) * Jmax(0.0, (num(T6_74240) - 0.5))); }) * 0.3))); Value was_74246 = ({ const Value t175230 = ({ const bool t175229 = equal(get(self, NM(219), SITE(110543)), TX(3549)); !t175229 ? Value(t175229) : get(o_74237, NM(734), SITE(110544)); }); truthy(t175230) ? t175230 : Value(0.0); });
double aim3_74247 = ({ Value t175232 = ({ const Value t175231[] = {Value(I2_74245)}; call(G.film_2382, undefined, t175231, uint32_t(1)); }); double t175233 = (num(was_74246) * 0.2); double t175234 = ((less(get(o_74237, NM(1255), SITE(110546)), Value(0.5), 1) && less(T6_74240, Value(0.0), 1)) ? (0.02 * num(get(o_74237, NM(1255), SITE(110545)))) : 0.0); Jmax(Jmax(Jmax(num(t175232), t175233), t175234), ((less(get(g_74239, NM(486), SITE(110548)), Value(0.1), 1) && less(T6_74240, Value((-4.0)), 1)) ? (0.1 * num(get(g_74239, NM(486), SITE(110547)))) : 0.0)); });
if (less(Value(aim3_74247), get(g_74239, NM(744), SITE(110549)), 1)) {
(void)({ const Value t175235 = g_74239; const Value t175237 = get(t175235, NM(744), SITE(110550)); const Value t175238 = add(t175237, Value(({ double t175239 = (aim3_74247 - num(get(g_74239, NM(744), SITE(110551)))); (t175239 * (1.0 - std::exp(((-num(dt_74236)) / 11.0)))); }))); set(t175235, NM(744), t175238, SITE(110552)); t175238; });
} else {
{
if (less(get(g_74239, NM(744), SITE(110553)), Value(0.25), 1)) {
(void)({ const Value t175240 = g_74239; const Value t175242 = get(t175240, NM(744), SITE(110554)); const double t175243 = (num(t175242) - ({ double t175244 = ((num(get(g_74239, NM(744), SITE(110555))) - Jmax(0.25, aim3_74247)) + 0.01); (t175244 * (1.0 - std::exp(((-num(dt_74236)) / 22.0)))); })); set(t175240, NM(744), Value(t175243), SITE(110556)); t175243; });
}
(void)({ const double t175248 = Jmax(aim3_74247, ({ Value t175247 = get(g_74239, NM(744), SITE(110557)); (num(t175247) - ({ double t175246 = (({ double t175245 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T6_74240))))) * (1.0 + (0.1 * num(get(o_74237, NM(541), SITE(110558)))))); (t175245 * (1.0 - (0.5 * num(get(o_74237, NM(551), SITE(110559)))))); }) * m3_74241); (t175246 * (less(get(self, NM(1164), SITE(110560)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_74239, NM(744), Value(t175248), SITE(110561)); t175248; });
}
}
(void)({ const Value t175252 = ({ const Value t175249[] = {Value(({ Value t175251 = ({ Value t175250 = get(g_74239, NM(769), SITE(110562)); add(t175250, Value(((((I2_74245 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_74239, NM(769), SITE(110563))) - 1.2)))) * m3_74241))); }); (num(t175251) - (((0.004 + (0.0004 * Jmax(0.0, num(T6_74240)))) * (less(get(g_74239, NM(769), SITE(110564)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_74241)); })), Value(0.0), Value(12.0)}; call(G.clamp4_264, undefined, t175249, uint32_t(3)); }); set(g_74239, NM(769), t175252, SITE(110565)); t175252; });
(void)({ const Value t175254 = ({ const Value t175253[] = {add(get(g_74239, NM(493), SITE(110566)), Value((((Jmax(0.0, (I2_74245 - 24.0)) / 60.0) - 0.12) * m3_74241))), Value(0.0), Value(26.0)}; call(G.clamp4_264, undefined, t175253, uint32_t(3)); }); set(g_74239, NM(493), t175254, SITE(110567)); t175254; });
double fall3_74248 = ((5.0 * Jpow(num(r4_74243), 1.4)) * num(get(o_74237, NM(1111), SITE(110568))));
(void)({ const Value t175260 = ({ const Value t175255[] = {Value((({ double t175259 = ({ Value t175256 = add(get(g_74239, NM(2953), SITE(110569)), Value(((fall3_74248 / 60.0) * m3_74241))); (num(t175256) - ((Jmax(0.0, (num(T6_74240) - 0.5)) * 0.06) * m3_74241)); }); (t175259 - ((({ Value t175258 = get(g_74239, NM(2953), SITE(110570)); (num(t175258) * num(({ const Value t175257[] = {T6_74240, Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t175257, uint32_t(3)); }))); }) * num(dt_74236)) / 22.0)); }) - (truthy(liquid_74244) ? ((liquid_74244 * 0.004) * m3_74241) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t175255, uint32_t(3)); }); set(g_74239, NM(2953), t175260, SITE(110571)); t175260; });
(void)({ const Value t175264 = ({ const Value t175261[] = {({ Value t175263 = get(g_74239, NM(486), SITE(110572)); add(t175263, Value((((((fall3_74248 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t175262[] = {Value((num(T6_74240) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t175262, uint32_t(3)); })) / 25.0)) * num(dt_74236)))); })}; call(G.clamp4_264, undefined, t175261, uint32_t(1)); }); set(g_74239, NM(486), t175264, SITE(110573)); t175264; });
(void)({ const Value t175268 = ({ const Value t175265[] = {({ Value t175267 = get(g_74239, NM(3190), SITE(110574)); add(t175267, Value(((equal(get(self, NM(219), SITE(110575)), TX(12035)) && less(T6_74240, Value(0.0), 0)) ? (num(dt_74236) / 40.0) : ({ double t175266 = ((-num(dt_74236)) / 90.0); (t175266 - ((Jmax(0.0, num(T6_74240)) * num(dt_74236)) / 60.0)); })))); })}; call(G.clamp4_264, undefined, t175265, uint32_t(1)); }); set(g_74239, NM(3190), t175268, SITE(110576)); t175268; });
double most2_74249 = (less(get(g_74239, NM(3190), SITE(110578)), Value(0.3), 1) ? 0.34 : (less(get(g_74239, NM(486), SITE(110577)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t175275 = ({ const Value t175269[] = {Value(((less(T6_74240, Value((-0.5)), 0) && less(get(g_74239, NM(3188), SITE(110586)), Value(most2_74249), 1)) ? Jmax(most2_74249, ({ Value t175270 = get(g_74239, NM(3188), SITE(110579)); (num(t175270) - (num(dt_74236) / 40.0)); })) : ({ double t175274 = Jmax(most2_74249, num(get(g_74239, NM(3188), SITE(110580)))); Jmin(t175274, num(({ Value t175273 = get(g_74239, NM(3188), SITE(110581)); add(t175273, Value((less(T6_74240, Value((-0.5)), 0) ? (((less(get(g_74239, NM(744), SITE(110583)), Value(0.04), 1) || less(get(g_74239, NM(3190), SITE(110584)), Value(0.3), 1)) || less(get(g_74239, NM(486), SITE(110585)), Value(0.5), 1)) ? ({ double t175271 = (num(dt_74236) / 80.0); (t175271 * (less(get(g_74239, NM(3190), SITE(110582)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_74236)) / 300.0)) : (((-num(({ const Value t175272[] = {T6_74240, Value(0.3), Value(0.9)}; call(G.clamp4_264, undefined, t175272, uint32_t(3)); }))) * num(dt_74236)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t175269, uint32_t(3)); }); set(g_74239, NM(3188), t175275, SITE(110587)); t175275; });
if ((less(T6_74240, Value((-1.0)), 0) && !truthy(liquid_74244))) {
(void)({ const double t175277 = Jmax(0.0, ({ Value t175276 = get(g_74239, NM(744), SITE(110588)); (num(t175276) - (num(dt_74236) / 200.0)); })); set(g_74239, NM(744), Value(t175277), SITE(110589)); t175277; });
}
{
double u_74250 = ({ double t175282 = (0.96 * num(({ const Value t175278[] = {Value(({ Value t175279 = get(g_74239, NM(486), SITE(110590)); Jmax(num(t175279), (num(get(g_74239, NM(2953), SITE(110591))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_267, undefined, t175278, uint32_t(3)); }))); double t175283 = (0.92 * num(({ const Value t175280[] = {get(o_74237, NM(1286), SITE(110592)), Value(0.34), Value(0.8)}; call(G.ease_267, undefined, t175280, uint32_t(3)); }))); Jmax(Jmax(t175282, t175283), (0.42 * num(({ const Value t175281[] = {get(o_74237, NM(1466), SITE(110593)), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t175281, uint32_t(3)); })))); });
(void)({ const double t175286 = (less(Value(u_74250), get(g_74239, NM(1274), SITE(110597)), 1) ? Jmin(u_74250, num(({ Value t175284 = get(g_74239, NM(1274), SITE(110594)); add(t175284, Value((num(dt_74236) / (less(get(self, NM(1164), SITE(110595)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_74250, ({ Value t175285 = get(g_74239, NM(1274), SITE(110596)); (num(t175285) - (num(dt_74236) / 80.0)); }))); set(g_74239, NM(1274), Value(t175286), SITE(110598)); t175286; });
}
(void)({ const Value t175290 = ({ const Value t175287[] = {Value(({ Value t175289 = ({ Value t175288 = get(g_74239, NM(564), SITE(110599)); add(t175288, Value((dry6_74242 ? 0.0 : (less(get(o_74237, NM(564), SITE(110601)), Value(0.15), 1) ? ((num(get(o_74237, NM(564), SITE(110600))) * num(dt_74236)) / 45.0) : ((-num(dt_74236)) / 220.0))))); }); (num(t175289) - ((num(r4_74243) * num(dt_74236)) / 30.0)); }))}; call(G.clamp4_264, undefined, t175287, uint32_t(1)); }); set(g_74239, NM(564), t175290, SITE(110602)); t175290; });
return undefined;
}
// function 79797
Value w12406(const Call& c) { (void)c;   const Value raw_76433 = c.fn->held_()[0]; Box* w_76435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* r4_76436 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_76451 = c[0]; Value i_76452 = c[1]; 
return Value(Jmin(255.0, num(({ Value t180263 = add(v_76451, Value(({ double t180260 = ({ Value t180259 = element(raw_76433, i_76452); (num(t180259) * num(w_76435->v)); }); (t180260 * num(element(listed({Value(1.0), Value(0.95), Value(0.84)}), i_76452))); }))); add(t180263, Value(({ double t180262 = ({ double t180261 = (60.0 + (0.7 * num(element(raw_76433, i_76452)))); (t180261 * num(r4_76436->v)); }); (t180262 * num(element(listed({Value(1.0), Value(0.12), Value(0.07)}), i_76452))); }))); }))));
}
// cloud 79898
Value w12410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76527 = c[0]; 
const Value t180540 = K2_76527; needObject(t180540); Value L5_76528 = get(t180540, NM(207), SITE(114417)); Value mixc18_76529 = get(t180540, NM(480), SITE(114418)); Value world_76530 = get(t180540, NM(515), SITE(114419)); Value S44_76531 = get(world_76530, NM(1903), SITE(114420)); Value t_76532 = get(S44_76531, NM(168), SITE(114421)); bool salt_76533 = equal(get(S44_76531, NM(724), SITE(114422)), TX(2606)); Value c2_76534 = ({ const Value t180541[] = {({ const Value t180542 = L5_76528; ({ const Value t180543[] = {(salt_76533 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t180544 = t_76532; ({ const Value t180545[] = {Value(function(w12411, "", 2, {}, 2))}; invoke(t180544, NM(16), SITE(114423), t180545, uint32_t(1)); }); }))}; invoke(t180542, NM(193), SITE(114424), t180543, uint32_t(1)); }); }), get(L5_76528, NM(506), SITE(114425)), Value((salt_76533 ? 0.06 : 0.08))}; call(mixc18_76529, undefined, t180541, uint32_t(3)); });
return ({ const Value t180546[] = {c2_76534, ({ const Value t180547 = t_76532; ({ const Value t180548[] = {Value(function(w12412, "", 1, {}, 2))}; invoke(t180547, NM(16), SITE(114426), t180548, uint32_t(1)); }); }), Value((0.8 * num(get(L5_76528, NM(65), SITE(114427)))))}; call(mixc18_76529, undefined, t180546, uint32_t(3)); });
}
// tintOf 80645
Value w12443(const Call& c) { (void)c;     Value a2_76707 = c[0]; Value b_76708 = c[1]; Value k_76709 = c[2]; 
double l_76710 = Jpow(({ double t180763 = (0.75 + (0.3963377774 * num(a2_76707))); (t180763 + (0.2158037573 * num(b_76708))); }), 3.0); double m3_76711 = Jpow(({ double t180764 = (0.75 - (0.1055613458 * num(a2_76707))); (t180764 - (0.0638541728 * num(b_76708))); }), 3.0); double s2_76712 = Jpow(({ double t180765 = (0.75 - (0.0894841775 * num(a2_76707))); (t180765 - (1.291485548 * num(b_76708))); }), 3.0); double r4_76713 = Jmax(0.02, (((4.0767416621 * l_76710) - (3.3077115913 * m3_76711)) + (0.2309699292 * s2_76712))); double g_76714 = Jmax(0.02, ((((-1.2684380046) * l_76710) + (2.6097574011 * m3_76711)) - (0.3413193965 * s2_76712))); double c2_76715 = Jmax(0.02, ((((-0.0041960863) * l_76710) - (0.7034186147 * m3_76711)) + (1.707614701 * s2_76712))); double y_76716 = (((0.2126 * r4_76713) + (0.7152 * g_76714)) + (0.0722 * c2_76715));
return listed({Value(Jpow((r4_76713 / y_76716), num(k_76709))), Value(Jpow((g_76714 / y_76716), num(k_76709))), Value(Jpow((c2_76715 / y_76716), num(k_76709)))});
}
// window_ 81059
Value w12462(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76784 = c[0]; Value h4_76785 = c[1]; Value r4_76786 = c[2]; Value p_76787 = c[3]; 
(void)(h4_76785 = Value(Jmod((Jmod(num(h4_76785), 24.0) + 24.0), 24.0)));
Value d_76788 = ({ const Value t180899[] = {get(L5_76784, NM(577), SITE(114629)), p_76787, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_2612, undefined, t180899, uint32_t(5)); });
if (less(d_76788, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r4_76786, Value(0.968), 1)) {
return d_76788;
}
if (less(r4_76786, Value(0.8), 1)) {
return Value(0.0);
}
double w_76789 = (1.0 / 50.0); double on14_76790 = (16.4 + (3.6 * num(({ const Value t180900[] = {Value(({ double t180901 = (num(r4_76786) * 7.31); (t180901 + (num(p_76787) * 0.37)); }))}; call(G.frac3_2618, undefined, t180900, uint32_t(1)); })))); double off3_76791 = (21.0 + (3.1 * num(({ const Value t180902[] = {({ const Value t180903[] = {Value(({ double t180904 = (num(p_76787) * 5.17); (t180904 + (num(r4_76786) * 2.3)); }))}; call(G.frac3_2618, undefined, t180903, uint32_t(1)); })}; call(G.S12_2613, undefined, t180902, uint32_t(1)); })))); double e_76792 = ({ double t180911 = ({ Value t180907 = ({ const Value t180905[] = {Value(((num(h4_76785) - on14_76790) / w_76789))}; call(G.clamp4_264, undefined, t180905, uint32_t(1)); }); (num(t180907) * num(({ const Value t180906[] = {Value(((off3_76791 - num(h4_76785)) / w_76789))}; call(G.clamp4_264, undefined, t180906, uint32_t(1)); }))); }); (t180911 + ({ Value t180910 = ({ const Value t180908[] = {Value(((num(add(h4_76785, Value(24.0))) - on14_76790) / w_76789))}; call(G.clamp4_264, undefined, t180908, uint32_t(1)); }); (num(t180910) * num(({ const Value t180909[] = {Value((((off3_76791 - num(h4_76785)) - 24.0) / w_76789))}; call(G.clamp4_264, undefined, t180909, uint32_t(1)); }))); })); }); double m0_76793 = (4.9 + (2.2 * num(({ const Value t180912[] = {Value((num(r4_76786) * 13.7))}; call(G.frac3_2618, undefined, t180912, uint32_t(1)); })))); double m3_76794 = ((Jmod((num(r4_76786) * 10.0), 1.0) < 0.62) ? ({ Value t180916 = ({ const Value t180913[] = {Value(((num(h4_76785) - m0_76793) / w_76789))}; call(G.clamp4_264, undefined, t180913, uint32_t(1)); }); (num(t180916) * num(({ const Value t180914[] = {Value((({ double t180915 = ((m0_76793 + 0.5) + (1.4 * num(p_76787))); (t180915 - num(h4_76785)); }) / w_76789))}; call(G.clamp4_264, undefined, t180914, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_76788) * Jmax(e_76792, m3_76794)));
}
// solid 81695
Value w12498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76984 = c[0]; 
Value w_76985 = get(self, NM(4), SITE(114956)); Value c2_76986 = ({ const Value t181397 = w_76985; ({ const Value t181398[] = {X_76984}; invoke(t181397, NM(455), SITE(114957), t181398, uint32_t(1)); }); }); double mid6_76987 = (num(({ Value t181399 = get(c2_76986, NM(461), SITE(114958)); add(t181399, get(c2_76986, NM(101), SITE(114959))); })) / 2.0); Value a2_76988 = get(({ const Value t181400 = w_76985; ({ const Value t181401[] = {Value((num(get(c2_76986, NM(461), SITE(114960))) - 1.0))}; invoke(t181400, NM(455), SITE(114961), t181401, uint32_t(1)); }); }), NM(199), SITE(114962)); Value b_76989 = get(({ const Value t181402 = w_76985; ({ const Value t181403[] = {add(get(c2_76986, NM(101), SITE(114963)), Value(1.0))}; invoke(t181402, NM(455), SITE(114964), t181403, uint32_t(1)); }); }), NM(199), SITE(114965));
return listed({a2_76988, b_76989, ({ const Value t181404[] = {X_76984, Value((mid6_76987 - 3000.0)), Value((mid6_76987 + 3000.0))}; call(G.ease_267, undefined, t181404, uint32_t(3)); })});
}
// bighotel 87877
Value w12621(const Call& c) { (void)c;     Value K2_77876 = c[0]; Value i_77877 = c[1]; Value T6_77878 = c[2]; 
Value P15_77879 = f419(K2_77876, T6_77878, made(SHAPE(1523), {Value(1.0)})); Value wood5_77880 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_77881 = 2.0;
{ double e_77882 = 0.0;
for (; (e_77882 < n3_77881); (e_77882 = (e_77882 + 1.0))) {
{
double a2_77883 = (truthy(e_77882) ? 1.0 : (-30.0)); double w_77884 = (truthy(e_77882) ? 22.0 : 28.0); double f3_77885 = (truthy(e_77882) ? ({ double t183560 = (3.0 + double(i32((num(({ const Value t183556 = T6_77878; ({ const Value t183557[] = {Value(1.0), Value(0.0)}; invoke(t183556, NM(61), SITE(116278), t183557, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t183560 - (less(({ const Value t183558 = T6_77878; ({ const Value t183559[] = {Value(1.0), Value(0.0)}; invoke(t183558, NM(61), SITE(116279), t183559, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t183561 = T6_77878; ({ const Value t183562[] = {Value(1.0), Value(0.0)}; invoke(t183561, NM(61), SITE(116280), t183562, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H7_77886 = (3.6 + (f3_77885 * 3.0));
(void)({ const Value t183563 = P15_77879; ({ const Value t183564[] = {listed({listed({Value(a2_77883), Value((-0.4))}), listed({Value(a2_77883), Value(H7_77886)}), listed({Value((a2_77883 + (w_77884 / 2.0))), Value((H7_77886 + 6.4))}), listed({Value((a2_77883 + w_77884)), Value(H7_77886)}), listed({Value((a2_77883 + w_77884)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t183563, NM(487), SITE(116281), t183564, uint32_t(2)); }); });
(void)({ const Value t183565 = P15_77879; ({ const Value t183566[] = {listed({listed({Value(a2_77883), Value((H7_77886 - 5.0))}), listed({Value(a2_77883), Value(H7_77886)}), listed({Value((a2_77883 + (w_77884 / 2.0))), Value((H7_77886 + 6.4))}), listed({Value((a2_77883 + w_77884)), Value(H7_77886)}), listed({Value((a2_77883 + w_77884)), Value((H7_77886 - 5.0))})}), wood5_77880}; invoke(t183565, NM(487), SITE(116282), t183566, uint32_t(2)); }); });
{ double q2_77887 = 0.0;
for (; (q2_77887 < f3_77885); (q2_77887 = (q2_77887 + 1.0))) {
{
double b_77888 = (3.4 + (q2_77887 * 3.0));
(void)({ const Value t183568 = P15_77879; ({ const Value t183569[] = {Value((a2_77883 + 1.8)), Value((b_77888 + 0.9)), Value((truthy(e_77882) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_77882) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t183571 = ({ Value t183570 = get(i_77877, NM(516), SITE(116283)); add(t183570, Value((e_77882 * 9.0))); }); add(t183571, Value(q2_77887)); })}; invoke(t183568, NM(495), SITE(116284), t183569, uint32_t(9)); }); });
(void)({ const Value t183572 = P15_77879; ({ const Value t183573[] = {Value((a2_77883 - 0.4)), Value(b_77888), Value((w_77884 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t183572, NM(488), SITE(116285), t183573, uint32_t(5)); }); });
if ((less(get(K2_77876, NM(559), SITE(116286)), Value(0.3), 0) && less(get(get(K2_77876, NM(207), SITE(116287)), NM(502), SITE(116288)), Value(0.1), 1))) {
(void)({ const Value t183574 = P15_77879; ({ const Value t183575[] = {Value((a2_77883 - 0.2)), Value((b_77888 + 0.9)), Value((w_77884 + 0.4)), Value(0.3), (truthy(e_77882) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t183574, NM(488), SITE(116289), t183575, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t183576 = P15_77879; ({ const Value t183577[] = {Value((a2_77883 + 1.4)), Value(0.5), Value((truthy(e_77882) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t183578 = get(i_77877, NM(516), SITE(116290)); add(t183578, Value(e_77882)); }), made(SHAPE(514), {Value(1.0)})}; invoke(t183576, NM(495), SITE(116291), t183577, uint32_t(10)); }); });
{
double d_77889 = (a2_77883 + (truthy(e_77882) ? 14.0 : 23.4));
(void)({ const Value t183579 = P15_77879; ({ const Value t183580[] = {Value(d_77889), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t183579, NM(488), SITE(116292), t183580, uint32_t(5)); }); });
(void)({ const Value t183581 = P15_77879; ({ const Value t183582[] = {Value((d_77889 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t183581, NM(488), SITE(116293), t183582, uint32_t(5)); }); });
}
(void)({ const Value t183583 = P15_77879; ({ const Value t183584[] = {listed({listed({Value((a2_77883 - 1.8)), Value((H7_77886 - 0.8))}), listed({Value((a2_77883 + (w_77884 / 2.0))), Value((H7_77886 + 6.6))}), listed({Value(((a2_77883 + w_77884) + 1.8)), Value((H7_77886 - 0.8))}), listed({Value(((a2_77883 + w_77884) + 1.8)), Value((H7_77886 - 0.1))}), listed({Value((a2_77883 + (w_77884 / 2.0))), Value((H7_77886 + 7.4))}), listed({Value((a2_77883 - 1.8)), Value((H7_77886 - 0.1))})}), ({ const Value t183585 = P15_77879; ({ const Value t183586[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t183585, NM(491), SITE(116294), t183586, uint32_t(1)); }); })}; invoke(t183583, NM(487), SITE(116295), t183584, uint32_t(2)); }); });
}
} }
return undefined;
}
// X 88025
Value f12648(Value z_78000, Value i_77996, double dir_77997) { 
return ({ Value t183801 = get(i_77996, NM(103), SITE(116449)); add(t183801, Value(((dir_77997 * (num(z_78000) - 50.0)) * 0.22))); });
}
Value w12648(const Call& c) { (void)c; const Value i_77996 = c.fn->held_()[0]; const double dir_77997 = num(c.fn->held_()[1]); return Value(f12648(c[0], i_77996, dir_77997)); }
// function 88394
Value w12691(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_78184 = c.fn->held_()[0]; const Value soft9_78187 = c.fn->held_()[1]; const Value low9_78185 = c.fn->held_()[2]; const Value more8_78186 = c.fn->held_()[3];  Value X_78188 = c[0]; Value z_78189 = c[1]; Value base11_78190 = c[2]; Value k_78191 = c[3]; Value sd_78192 = c[4]; Value w_78193 = c[5]; 
Value B14_78194 = ({ const Value t184373[] = {w_78193, X_78188}; call(G.shoreAt_2774, undefined, t184373, uint32_t(2)); }); double R6_78195 = (0.5 + (0.5 * num(({ const Value t184374[] = {sd_78192, add(Value(1430.0), k_78191), Value((num(X_78188) / ((num(z_78189) * 0.9) + 400.0)))}; call(G.noise_269, undefined, t184374, uint32_t(3)); })))); Value q2_78196 = ({ const Value t184375[] = {sd_78192, add(Value(1440.0), k_78191), Value((num(X_78188) / ((num(z_78189) * 0.16) + 80.0)))}; call(G.noise_269, undefined, t184375, uint32_t(3)); });
if (less(z_78189, Value(62.0), 0)) {
return Value(({ Value t184377 = add(V5_78184, Value(1.6)); Jmax(num(t184377), ({ double t184376 = (num(base11_78190) - 1.4); (t184376 + (0.3 * num(q2_78196))); })); }));
}
if (less(z_78189, Value(78.0), 0)) {
return Value((less(B14_78194, Value(90.0), 0) ? ({ Value t184378 = add(V5_78184, Value(1.4)); Jmax(num(t184378), (num(base11_78190) - 2.0)); }) : ({ Value t184379 = add(V5_78184, Value(0.9)); Jmax(num(t184379), (num(base11_78190) - 3.4)); })));
}
double L5_78198 = (200.0 * num(({ const Value t184380[] = {z_78189, Value(78.0), Value(110.0)}; call(G.ease_267, undefined, t184380, uint32_t(3)); })));
Value y_78199 = f12692(B14_78194, base11_78190, V5_78184, z_78189, soft9_78187, low9_78185, more8_78186, R6_78195);
if ((L5_78198 > 20.0)) {
{
Value b0_78201 = ({ const Value t184381[] = {w_78193, Value((num(X_78188) - L5_78198))}; call(G.shoreAt_2774, undefined, t184381, uint32_t(2)); }); Value b1_78202 = ({ const Value t184382[] = {w_78193, add(X_78188, Value(L5_78198))}; call(G.shoreAt_2774, undefined, t184382, uint32_t(2)); });
if ((std::fabs((num(b1_78202) - num(b0_78201))) > 60.0)) {
{
(void)(y_78199 = ({ double t184384 = (num(({ Value t184383 = f12692(b0_78201, base11_78190, V5_78184, z_78189, soft9_78187, low9_78185, more8_78186, R6_78195); add(t184383, f12692(b1_78202, base11_78190, V5_78184, z_78189, soft9_78187, low9_78185, more8_78186, R6_78195)); })) / 2.0); add(Value(t184384), y_78199); }));
for (Walk t184385(listed({Value(0.25), Value(0.5), Value(0.75)})); t184385.next();) { Value e_78203 = t184385.now();
(void)(y_78199 = ({ Value t184389 = y_78199; add(t184389, ({ Value t184388 = f12692(({ const Value t184386[] = {w_78193, Value((num(X_78188) - (L5_78198 * num(e_78203))))}; call(G.shoreAt_2774, undefined, t184386, uint32_t(2)); }), base11_78190, V5_78184, z_78189, soft9_78187, low9_78185, more8_78186, R6_78195); add(t184388, f12692(({ const Value t184387[] = {w_78193, add(X_78188, Value((L5_78198 * num(e_78203))))}; call(G.shoreAt_2774, undefined, t184387, uint32_t(2)); }), base11_78190, V5_78184, z_78189, soft9_78187, low9_78185, more8_78186, R6_78195)); })); }));
}
(void)(y_78199 = Value((num(y_78199) / 8.0)));
}
}
}
}
return ({ const Value t184390[] = {Value((num(V5_78184) - 3.0)), ({ Value t184391 = y_78199; add(t184391, Value(((2.0 + (num(z_78189) * 0.003)) * num(q2_78196)))); }), ({ const Value t184392[] = {Value((num(z_78189) - num(B14_78194))), Value(((-12.0) - (num(z_78189) * 0.05))), Value((8.0 + (num(z_78189) * 0.05)))}; call(G.ease_267, undefined, t184392, uint32_t(3)); })}; call(G.mix3_265, undefined, t184390, uint32_t(3)); });
}
// near23 88434
Value w12697(const Call& c) { (void)c;     Value K2_78235 = c[0]; Value z_78236 = c[1]; 
const Value t184425 = K2_78235; needObject(t184425); Value css12_78237 = get(t184425, NM(479), SITE(116787)); Value mixc18_78238 = get(t184425, NM(480), SITE(116788)); Value L5_78239 = get(t184425, NM(207), SITE(116789)); double dark5_78240 = (0.5 * (1.0 - num(get(L5_78239, NM(502), SITE(116790))))); Value mat5_78241 = Value(function(w12698, "mat5", 1, {css12_78237, mixc18_78238, K2_78235, z_78236, L5_78239, Value(dark5_78240)}, 2));
(void)({ const Value t184426 = Value(function(w12699, "", 1, {K2_78235, mat5_78241, css12_78237, mixc18_78238, z_78236, L5_78239, Value(dark5_78240)}, 2)); set(mat5_78241, NM(501), t184426, SITE(116791)); t184426; });
return mat5_78241;
}
// species 88913
Value w12752(const Call& c) { (void)c;     Value r4_78450 = c[0]; 
return (less(r4_78450, Value(0.5), 0) ? listed({TX(499), Value(9.0), Value(18.0)}) : (less(r4_78450, Value(0.8), 0) ? listed({TX(1984), Value(9.0), Value(18.0)}) : (less(r4_78450, Value(0.9), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(2.6)}))));
}
// watertrough 89221
Value w12786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78588 = c[0]; Value q2_78589 = c[1]; Value T6_78590 = c[2]; 
Value P15_78591 = f419(K2_78588, T6_78590, undefined); double t_78592 = (num(get(K2_78588, NM(507), SITE(117230))) * 1.6);
Value l_78593 = Value(array());
{ double e_78594 = 0.0;
for (; (e_78594 < 8.0); (e_78594 = (e_78594 + 1.0))) {
(void)({ const Value t185078 = l_78593; ({ const Value t185079[] = {listed({listed({Value(((-10.0) + (e_78594 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_78594 * 2.8))), Value((1.5 - (e_78594 * 0.09)))})})}; invoke(t185078, NM(2), SITE(117231), t185079, uint32_t(1)); }); });
} }
(void)({ const Value t185080 = P15_78591; ({ const Value t185081[] = {l_78593, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t185080, NM(210), SITE(117232), t185081, uint32_t(3)); }); });
(void)({ const Value t185082 = P15_78591; ({ const Value t185083[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t185082, NM(487), SITE(117233), t185083, uint32_t(2)); }); });
if (less(get(get(K2_78588, NM(504), SITE(117234)), NM(608), SITE(117235)), Value(1.0), 1)) {
{
(void)({ const Value t185084 = P15_78591; ({ const Value t185085[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t185086 = K2_78588; ({ const Value t185087[] = {({ const Value t185088 = K2_78588; ({ const Value t185089[] = {get(get(K2_78588, NM(207), SITE(117236)), NM(506), SITE(117237)), G.WHITE3_1030, Value(0.5)}; invoke(t185088, NM(480), SITE(117238), t185089, uint32_t(3)); }); }), Value(0.85)}; invoke(t185086, NM(479), SITE(117239), t185087, uint32_t(2)); }); }), Value(1.3)}; invoke(t185084, NM(210), SITE(117240), t185085, uint32_t(3)); }); });
(void)({ const Value t185090 = P15_78591; ({ const Value t185091[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t185092 = K2_78588; ({ const Value t185093[] = {({ const Value t185094 = K2_78588; ({ const Value t185095[] = {get(get(K2_78588, NM(207), SITE(117241)), NM(506), SITE(117242)), G.WHITE3_1030, Value(0.5)}; invoke(t185094, NM(480), SITE(117243), t185095, uint32_t(3)); }); }), Value(0.85)}; invoke(t185092, NM(479), SITE(117244), t185093, uint32_t(2)); }); }), Value(1.4)}; invoke(t185090, NM(210), SITE(117245), t185091, uint32_t(3)); }); });
}
}
(void)({ const Value t185096 = P15_78591; ({ const Value t185097[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t185096, NM(349), SITE(117246), t185097, uint32_t(4)); }); });
(void)({ const Value t185098 = P15_78591; ({ const Value t185099[] = {({ const Value t185100 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t185101[] = {Value(function(w12787, "", 1, {Value(t_78592)}, 2))}; invoke(t185100, NM(16), SITE(117247), t185101, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t185098, NM(210), SITE(117248), t185099, uint32_t(3)); }); });
if (truthy(({ const Value t185102[] = {K2_78588}; call(G.out4_2811, undefined, t185102, uint32_t(1)); }))) {
(void)({ const Value t185103 = K2_78588; ({ const Value t185104[] = {({ Obj* t185105 = object(2); copyInto(t185105, q2_78589); t185105->put(NM(103), Value((num(get(q2_78589, NM(103), SITE(117249))) - 4.0))); Value{t185105}; }), Value(14.0), Value(1.1), ({ Obj* t185106 = object(2); copyInto(t185106, ({ const Value t185107 = K2_78588; ({ const Value t185108[] = {get(q2_78589, NM(532), SITE(117250))}; invoke(t185107, NM(578), SITE(117251), t185108, uint32_t(1)); }); })); t185106->put(NM(84), TX(510)); Value{t185106}; })}; invoke(t185103, NM(1606), SITE(117252), t185104, uint32_t(4)); }); });
}
return undefined;
}
// applecrates 89239
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78597 = c[0]; Value q2_78598 = c[1]; Value T6_78599 = c[2]; 
Value P15_78600 = f419(K2_78597, T6_78599, undefined);
{ double e_78601 = 0.0;
for (; (e_78601 < 5.0); (e_78601 = (e_78601 + 1.0))) {
{ double u_78602 = 0.0;
for (; ({ double t185111 = u_78602; (t185111 < ((e_78601 < 2.0) ? 3.0 : ((e_78601 < 4.0) ? 2.0 : 1.0))); }); (u_78602 = (u_78602 + 1.0))) {
{
(void)({ const Value t185112 = P15_78600; ({ const Value t185113[] = {Value(((-3.0) + (e_78601 * 1.35))), Value((u_78602 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t185112, NM(488), SITE(117253), t185113, uint32_t(5)); }); });
(void)({ const Value t185114 = P15_78600; ({ const Value t185115[] = {Value(((-2.9) + (e_78601 * 1.35))), Value(((u_78602 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_78601) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t185114, NM(488), SITE(117254), t185115, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t185116[] = {K2_78597}; call(G.out4_2811, undefined, t185116, uint32_t(1)); }))) {
{
(void)({ const Value t185117[] = {K2_78597, q2_78598, Value((-4.4)), made(SHAPE(1911), {Value(1.0), TX(1079), Value(2.0), TX(11759)})}; call(G.one6_2814, undefined, t185117, uint32_t(4)); });
(void)({ const Value t185118 = K2_78597; ({ const Value t185119[] = {made(SHAPE(1912), {TX(180), add(get(q2_78598, NM(103), SITE(117255)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(12467), Value(0.0)}), get(q2_78598, NM(522), SITE(117256)), Value(function(w12789, "", 1, {K2_78597, q2_78598}, 2))}; invoke(t185118, NM(1604), SITE(117257), t185119, uint32_t(3)); }); });
}
}
return undefined;
}
// function 93026
Value w13117(const Call& c) { Globals& G = *now_; (void)c;     Value e_80136 = c[0]; 
return ({ const Value t188883 = ({ const Value t188882[] = {e_80136}; call(G.dry_2961, undefined, t188882, uint32_t(1)); }); !truthy(t188883) ? t188883 : Value(less(get(get(e_80136, NM(504), SITE(119572)), NM(608), SITE(119573)), Value(17.0), 1)); });
}
// tint4 94193
Value f13203(Value e_80596, Value K2_80577, Value water5_80585, Value d_80582) { Globals& G = *now_; 
return ({ const Value t189891 = K2_80577; ({ const Value t189892[] = {water5_80585, ({ const Value t189893 = K2_80577; ({ const Value t189894[] = {({ const Value t189895[] = {K2_80577, add(e_80596, Value(1.0)), Value(15.0)}; call(G.hue2_2934, undefined, t189895, uint32_t(3)); }), G.WHITE3_1030, Value(0.16)}; invoke(t189893, NM(480), SITE(120117), t189894, uint32_t(3)); }); }), Value((0.86 * num(d_80582)))}; invoke(t189891, NM(480), SITE(120118), t189892, uint32_t(3)); }); });
}
// golfcourse 94264
Value w13210(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80643 = c[0]; Value i_80644 = c[1]; Value T6_80645 = c[2]; 
Value P15_80646 = ({ const Value t189996[] = {K2_80643, T6_80645}; call(G.kit3_3000, undefined, t189996, uint32_t(2)); }); Value q2_80647 = ({ const Value t189997 = K2_80643; ({ const Value t189998[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t189997, NM(512), SITE(120174), t189998, uint32_t(2)); }); });
(void)({ const Value t189999 = P15_80646; ({ const Value t190000[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_80647}; invoke(t189999, NM(487), SITE(120175), t190000, uint32_t(2)); }); });
(void)({ const Value t190001 = P15_80646; ({ const Value t190002[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t190001, NM(487), SITE(120176), t190002, uint32_t(3)); }); });
(void)({ const Value t190003 = P15_80646; ({ const Value t190004[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t190005 = K2_80643; ({ const Value t190006[] = {({ const Value t190007 = K2_80643; ({ const Value t190008[] = {get(get(K2_80643, NM(207), SITE(120177)), NM(506), SITE(120178)), get(get(K2_80643, NM(207), SITE(120179)), NM(104), SITE(120180)), Value(0.45)}; invoke(t190007, NM(480), SITE(120181), t190008, uint32_t(3)); }); })}; invoke(t190005, NM(479), SITE(120182), t190006, uint32_t(1)); }); }), Value(false)}; invoke(t190003, NM(487), SITE(120183), t190004, uint32_t(3)); }); });
(void)({ const Value t190009 = P15_80646; ({ const Value t190010[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t190009, NM(210), SITE(120184), t190010, uint32_t(3)); }); });
(void)({ const Value t190011 = P15_80646; ({ const Value t190012[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t190011, NM(487), SITE(120185), t190012, uint32_t(2)); }); });
for (Walk t190013(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t190013.next();) { Value a2_80648 = t190013.now();
(void)({ const Value t190014[] = {P15_80646, a2_80648, Value(0.0), Value((9.0 + double(i32(num(a2_80648)) & i32(3.0)))), Value(double(i32(num(a2_80648)) & i32(15.0)))}; call(G.palm2_2725, undefined, t190014, uint32_t(5)); });
}
(void)({ const Value t190015 = P15_80646; ({ const Value t190016[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(225), Value(2.0)}; invoke(t190015, NM(500), SITE(120186), t190016, uint32_t(5)); }); });
(void)({ const Value t190017 = P15_80646; ({ const Value t190018[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t190017, NM(282), SITE(120187), t190018, uint32_t(8)); }); });
(void)({ const Value t190019 = P15_80646; ({ const Value t190020[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_80644, NM(516), SITE(120188)), made(SHAPE(514), {Value(1.0)})}; invoke(t190019, NM(495), SITE(120189), t190020, uint32_t(10)); }); });
(void)({ const Value t190021[] = {K2_80643, i_80644, Value((num(get(i_80644, NM(522), SITE(120190))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(124), {TX(1079), Value(1.0)})}), listed({Value(0.4), made(SHAPE(273), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1952), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_3006, undefined, t190021, uint32_t(4)); });
if (truthy(({ const Value t190022[] = {K2_80643}; call(G.day6_3001, undefined, t190022, uint32_t(1)); }))) {
for (Walk t190023(listed({Value((-7.0)), Value(9.0)})); t190023.next();) { Value a2_80649 = t190023.now();
{
(void)({ const Value t190024 = P15_80646; ({ const Value t190025[] = {Value((num(a2_80649) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t190024, NM(488), SITE(120191), t190025, uint32_t(5)); }); });
(void)({ const Value t190026 = P15_80646; ({ const Value t190027[] = {listed({listed({listed({Value((num(a2_80649) - 0.8)), Value(1.2)}), listed({Value((num(a2_80649) - 0.7)), Value(2.1)})}), listed({listed({add(a2_80649, Value(0.8)), Value(1.2)}), listed({add(a2_80649, Value(0.7)), Value(2.1)})})}), get(P15_80646, NM(190), SITE(120192)), Value(1.0)}; invoke(t190026, NM(210), SITE(120193), t190027, uint32_t(3)); }); });
(void)({ const Value t190028 = P15_80646; ({ const Value t190029[] = {Value((num(a2_80649) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t190028, NM(488), SITE(120194), t190029, uint32_t(5)); }); });
for (Walk t190030(listed({Value((-0.7)), Value(0.7)})); t190030.next();) { Value b_80650 = t190030.now();
(void)({ const Value t190031 = P15_80646; ({ const Value t190032[] = {add(a2_80649, b_80650), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t190031, NM(349), SITE(120195), t190032, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// hardhats 96144
Value w13413(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81799 = c[0]; Value q2_81800 = c[1]; Value T6_81801 = c[2]; 
(void)({ const Value t193070[] = {K2_81799, q2_81800, Value((-4.4)), TX(1737), Value(5.6), TX(2286)}; call(G.lying2_3031, undefined, t193070, uint32_t(6)); });
{ double e_81802 = 0.0;
for (; (e_81802 < 4.0); (e_81802 = (e_81802 + 1.0))) {
(void)({ const Value t193072[] = {K2_81799, q2_81800, Value((0.4 + (e_81802 * 1.1))), made(SHAPE(2004), {Value((truthy(double(i32(e_81802) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t193073 = listed({TX(12951), TX(12860), TX(12948), TX(12951)}); element(t193073, e_81802); }), ({ Value t193074 = listed({TX(12948), TX(12949)}); element(t193074, double(i32(e_81802) & i32(1.0))); }), ((e_81802 == 1.0) ? TX(1077) : ({ 0.0; undefined; })), ((e_81802 == 3.0) ? TX(635) : ({ 0.0; undefined; }))}), Value(e_81802)}; call(G.one7_3026, undefined, t193072, uint32_t(5)); });
} }
return undefined;
}
// blackpyramid 96515
Value w13464(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82079 = c[0]; Value i_82080 = c[1]; Value T6_82081 = c[2]; 
Value P15_82082 = ({ const Value t193711[] = {K2_82079, T6_82081}; call(G.kit4_3042, undefined, t193711, uint32_t(2)); }); double H7_82083 = 107.0; double W9_82084 = 98.0; Value c2_82085 = get(K2_82079, NM(186), SITE(122518)); Value d_82086 = get(get(K2_82079, NM(207), SITE(122519)), NM(65), SITE(122520)); Value L5_82087 = get(K2_82079, NM(207), SITE(122521)); double sun_82088 = ({ Value t193713 = ({ const Value t193712[] = {K2_82079}; call(G.sunSide_1027, undefined, t193712, uint32_t(1)); }); (num(t193713) * num(get(P15_82082, NM(370), SITE(122522)))); });
if (less(d_82086, Value(0.1), 1)) {
{
Value g_82091 = ({ const Value t193714 = c2_82085; ({ const Value t193715[] = {Value(0.0), ({ const Value t193716 = P15_82082; ({ const Value t193717[] = {Value(H7_82083)}; invoke(t193716, NM(485), SITE(122523), t193717, uint32_t(1)); }); }), Value(0.0), ({ const Value t193718 = P15_82082; ({ const Value t193719[] = {Value((H7_82083 + 420.0))}; invoke(t193718, NM(485), SITE(122524), t193719, uint32_t(1)); }); })}; invoke(t193714, NM(301), SITE(122525), t193715, uint32_t(4)); }); });
(void)({ const Value t193720 = g_82091; ({ const Value t193721[] = {Value(0.0), ({ const Value t193722 = K2_82079; ({ const Value t193723[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_82086)))}; invoke(t193722, NM(479), SITE(122526), t193723, uint32_t(2)); }); })}; invoke(t193720, NM(45), SITE(122527), t193721, uint32_t(2)); }); });
(void)({ const Value t193724 = g_82091; ({ const Value t193725[] = {Value(0.35), ({ const Value t193726 = K2_82079; ({ const Value t193727[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_82086)))}; invoke(t193726, NM(479), SITE(122528), t193727, uint32_t(2)); }); })}; invoke(t193724, NM(45), SITE(122529), t193725, uint32_t(2)); }); });
(void)({ const Value t193728 = g_82091; ({ const Value t193729[] = {Value(1.0), ({ const Value t193730 = K2_82079; ({ const Value t193731[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t193730, NM(479), SITE(122530), t193731, uint32_t(2)); }); })}; invoke(t193728, NM(45), SITE(122531), t193729, uint32_t(2)); }); });
for (Walk t193732(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t193732.next();) { const Value t193733 = listOf(t193732.now()); Value w0_82092 = element(t193733, 0.0); Value w1_82093 = element(t193733, 1.0);
{
(void)({ const Value t193734 = P15_82082; ({ const Value t193735[] = {listed({listed({Value((-num(w0_82092))), Value((H7_82083 - 1.0))}), listed({Value((-num(w1_82093))), Value((H7_82083 + 420.0))}), listed({w1_82093, Value((H7_82083 + 420.0))}), listed({w0_82092, Value((H7_82083 - 1.0))})})}; invoke(t193734, NM(314), SITE(122532), t193735, uint32_t(1)); }); });
(void)({ const Value t193736 = g_82091; set(c2_82085, NM(27), t193736, SITE(122533)); t193736; });
(void)({ const double t193737 = (less(w0_82092, Value(1.0), 1) ? 0.4 : 1.0); set(c2_82085, NM(30), Value(t193737), SITE(122534)); t193737; });
(void)({ const Value t193738 = c2_82085; invoke(t193738, NM(204), SITE(122535), nullptr, uint32_t(0)); });
}
}
(void)({ const double t193739 = 1.0; set(c2_82085, NM(30), Value(t193739), SITE(122536)); t193739; });
}
}
(void)({ const Value t193740 = P15_82082; ({ const Value t193741[] = {listed({listed({Value((-W9_82084)), Value((-30.0))}), listed({Value((-W9_82084)), Value(0.0)}), listed({Value(0.0), Value(H7_82083)}), listed({Value(W9_82084), Value(0.0)}), listed({Value(W9_82084), Value((-30.0))})}), ({ const Value t193742 = K2_82079; ({ const Value t193743[] = {({ const Value t193744 = K2_82079; ({ const Value t193745[] = {({ const Value t193746 = K2_82079; ({ const Value t193747[] = {get(i_82080, NM(522), SITE(122537)), ({ const Value t193748 = L5_82087; ({ const Value t193749[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t193748, NM(193), SITE(122538), t193749, uint32_t(1)); }); })}; invoke(t193746, NM(372), SITE(122539), t193747, uint32_t(2)); }); }), get(L5_82087, NM(506), SITE(122540)), Value(0.16)}; invoke(t193744, NM(480), SITE(122541), t193745, uint32_t(3)); }); })}; invoke(t193742, NM(479), SITE(122542), t193743, uint32_t(1)); }); })}; invoke(t193740, NM(487), SITE(122543), t193741, uint32_t(2)); }); });
(void)({ const Value t193750[] = {Value(sun_82088), Value(function(w13465, "", 2, {P15_82082, Value(H7_82083), Value(W9_82084), K2_82079, L5_82087, c2_82085}, 2))}; call(G.halves_1028, undefined, t193750, uint32_t(2)); });
Value l_82089 = Value(array());
{ double y_82096 = 5.0;
for (; (y_82096 < (H7_82083 - 4.0)); (void)(y_82096 = (y_82096 + 7.0))) {
(void)({ const Value t193752 = l_82089; ({ const Value t193753[] = {listed({listed({Value(((-W9_82084) * (1.0 - (y_82096 / H7_82083)))), Value(y_82096)}), listed({Value((W9_82084 * (1.0 - (y_82096 / H7_82083)))), Value(y_82096)})})}; invoke(t193752, NM(2), SITE(122544), t193753, uint32_t(1)); }); });
} }
{ double e_82097 = (-5.0);
for (; (e_82097 <= 5.0); (e_82097 = (e_82097 + 1.0))) {
(void)({ const Value t193755 = l_82089; ({ const Value t193756[] = {listed({listed({Value(((e_82097 * W9_82084) / 5.5)), Value(0.0)}), listed({Value((((e_82097 * W9_82084) / 5.5) * 0.12)), Value((H7_82083 * 0.88))})})}; invoke(t193755, NM(2), SITE(122545), t193756, uint32_t(1)); }); });
} }
(void)({ const Value t193757 = P15_82082; ({ const Value t193758[] = {l_82089, ({ const Value t193759 = K2_82079; ({ const Value t193760[] = {({ const Value t193761 = K2_82079; ({ const Value t193762[] = {get(L5_82087, NM(506), SITE(122546)), G.BLACK3_1032, Value(0.3)}; invoke(t193761, NM(480), SITE(122547), t193762, uint32_t(3)); }); }), Value(0.3)}; invoke(t193759, NM(479), SITE(122548), t193760, uint32_t(2)); }); }), Value(0.7)}; invoke(t193757, NM(210), SITE(122549), t193758, uint32_t(3)); }); });
if (less(d_82086, Value(0.02), 1)) {
{
{ double f3_82099 = 0.0;
for (; (f3_82099 < 13.0); (f3_82099 = (f3_82099 + 1.0))) {
{
double y_82100 = (5.0 + (f3_82099 * 7.0)); double w_82101 = ((W9_82084 * (1.0 - (y_82100 / H7_82083))) - 4.0); double n3_82102 = std::floor((w_82101 / 5.0));
{ double e_82103 = (-n3_82102);
for (; (e_82103 <= n3_82102); (e_82103 = (e_82103 + 1.0))) {
{
Value h4_82104 = ({ const Value t193765[] = {get(i_82080, NM(516), SITE(122550)), Value(f3_82099), Value(e_82103)}; call(G.hash_268, undefined, t193765, uint32_t(3)); });
if (less(h4_82104, Value(0.3), 0)) {
(void)({ const Value t193766 = P15_82082; ({ const Value t193767[] = {Value(((e_82103 * 5.0) + 1.2)), Value((y_82100 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P15_82082, NM(302), SITE(122551)))))), G.WARM3_1031, Value(0.75), ({ const Value t193768[] = {Value(f3_82099), Value(e_82103)}; call(G.hash_268, undefined, t193768, uint32_t(2)); })}; invoke(t193766, NM(133), SITE(122552), t193767, uint32_t(6)); }); });
}
}
} }
}
} }
double u_82098 = Jmod((num(get(K2_82079, NM(507), SITE(122553))) * 0.35), 1.0);
for (Walk t193769(listed({Value((-1.0)), Value(1.0)})); t193769.next();) { Value s2_82105 = t193769.now();
{
(void)({ const Value t193770[] = {K2_82079, P15_82082, listed({listed({listed({Value((num(s2_82105) * W9_82084)), Value(0.0)}), listed({Value(0.0), Value(H7_82083)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube5_2849, undefined, t193770, uint32_t(5)); });
{ double e_82106 = 0.0;
for (; (e_82106 < 9.0); (e_82106 = (e_82106 + 1.0))) {
{
double v_82107 = ((e_82106 + u_82098) / 9.0);
(void)({ const Value t193772 = P15_82082; ({ const Value t193773[] = {Value(((num(s2_82105) * W9_82084) * (1.0 - v_82107))), Value((H7_82083 * v_82107)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t193772, NM(133), SITE(122554), t193773, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t193774 = P15_82082; ({ const Value t193775[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t193774, NM(487), SITE(122555), t193775, uint32_t(2)); }); });
(void)({ const Value t193776 = P15_82082; ({ const Value t193777[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t193776, NM(215), SITE(122556), t193777, uint32_t(2)); }); });
{ double e_82108 = 0.0;
for (; (e_82108 < 7.0); (e_82108 = (e_82108 + 1.0))) {
(void)({ const Value t193779 = P15_82082; ({ const Value t193780[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_82108 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_82108 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t193779, NM(210), SITE(122557), t193780, uint32_t(3)); }); });
} }
(void)({ const Value t193781[] = {K2_82079, P15_82082, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_3047, undefined, t193781, uint32_t(5)); });
Value S44_82090 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t193782 = P15_82082; ({ const Value t193783[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S44_82090}; invoke(t193782, NM(487), SITE(122558), t193783, uint32_t(2)); }); });
(void)({ const Value t193784 = P15_82082; ({ const Value t193785[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S44_82090}; invoke(t193784, NM(487), SITE(122559), t193785, uint32_t(2)); }); });
(void)({ const Value t193786 = P15_82082; ({ const Value t193787[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t193786, NM(487), SITE(122560), t193787, uint32_t(2)); }); });
(void)({ const Value t193788 = P15_82082; ({ const Value t193789[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S44_82090}; invoke(t193788, NM(487), SITE(122561), t193789, uint32_t(2)); }); });
(void)({ const Value t193790 = P15_82082; ({ const Value t193791[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t193790, NM(210), SITE(122562), t193791, uint32_t(3)); }); });
{ double e_82109 = 0.0;
for (; (e_82109 < 4.0); (e_82109 = (e_82109 + 1.0))) {
(void)({ const Value t193793 = P15_82082; ({ const Value t193794[] = {listed({listed({listed({Value((29.0 + e_82109)), Value((28.0 - (e_82109 * 2.4)))}), listed({Value((31.4 + (e_82109 * 0.6))), Value((17.0 + e_82109))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t193793, NM(210), SITE(122563), t193794, uint32_t(3)); }); });
} }
(void)({ const Value t193795 = P15_82082; ({ const Value t193796[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t193795, NM(215), SITE(122564), t193796, uint32_t(2)); }); });
(void)({ const Value t193797[] = {K2_82079, P15_82082, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_3047, undefined, t193797, uint32_t(5)); });
(void)({ const Value t193798 = P15_82082; ({ const Value t193799[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t193798, NM(488), SITE(122565), t193799, uint32_t(5)); }); });
(void)({ const Value t193800 = P15_82082; ({ const Value t193801[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_82080, NM(516), SITE(122566)), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t193800, NM(495), SITE(122567), t193801, uint32_t(10)); }); });
for (Walk t193802(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t193802.next();) { Value a2_82110 = t193802.now();
(void)({ const Value t193803[] = {P15_82082, a2_82110, Value(0.0), Value((12.0 + double(i32(num(a2_82110)) & i32(3.0)))), Value(double(i32(num(a2_82110)) & i32(15.0)))}; call(G.palm2_2725, undefined, t193803, uint32_t(5)); });
}
return undefined;
}
// outlets 96929
Value w13491(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82310 = c[0]; Value i_82311 = c[1]; Value T6_82312 = c[2]; 
Value P15_82313 = ({ const Value t194472[] = {K2_82310, T6_82312}; call(G.kit4_3042, undefined, t194472, uint32_t(2)); }); Value q2_82314 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_82315 = 0.0;
for (; (e_82315 < 6.0); (e_82315 = (e_82315 + 1.0))) {
{
double a2_82316 = ((-48.0) + (e_82315 * 16.0)); double h4_82317 = (6.0 + (2.0 * num(({ const Value t194474[] = {get(i_82311, NM(516), SITE(122954)), Value(e_82315)}; call(G.hash_268, undefined, t194474, uint32_t(2)); }))));
(void)({ const Value t194475 = P15_82313; ({ const Value t194476[] = {Value(a2_82316), Value((-3.0)), Value(16.0), Value((h4_82317 + 3.0)), element(q2_82314, Jmod(e_82315, 3.0))}; invoke(t194475, NM(488), SITE(122955), t194476, uint32_t(5)); }); });
(void)({ const Value t194477 = P15_82313; ({ const Value t194478[] = {Value((a2_82316 - 0.3)), Value(h4_82317), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t194477, NM(488), SITE(122956), t194478, uint32_t(5)); }); });
(void)({ const Value t194479 = P15_82313; ({ const Value t194480[] = {Value((a2_82316 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t194481 = get(i_82311, NM(516), SITE(122957)); add(t194481, Value(e_82315)); }), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t194479, NM(495), SITE(122958), t194480, uint32_t(10)); }); });
(void)({ const Value t194482 = P15_82313; ({ const Value t194483[] = {({ Value t194485 = listed({TX(12986), TX(12987), TX(12988), TX(2269), TX(12989), TX(12990)}); element(t194485, Jmod(num(({ double t194484 = e_82315; add(Value(t194484), get(i_82311, NM(516), SITE(122959))); })), 6.0)); }), Value((a2_82316 + 8.0)), Value((h4_82317 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t194482, NM(39), SITE(122960), t194483, uint32_t(5)); }); });
}
} }
(void)({ const Value t194486 = P15_82313; ({ const Value t194487[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t194486, NM(488), SITE(122961), t194487, uint32_t(5)); }); });
(void)({ const Value t194488 = P15_82313; ({ const Value t194489[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t194490 = P15_82313; ({ const Value t194491[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t194490, NM(491), SITE(122962), t194491, uint32_t(1)); }); })}; invoke(t194488, NM(487), SITE(122963), t194489, uint32_t(2)); }); });
for (Walk t194492(listed({listed({Value((-34.0)), TX(186), TX(2160)}), listed({Value((-27.0)), TX(139), TX(820), Value((-1.0))}), listed({Value((-14.0)), TX(1737), TX(12506)}), listed({Value(8.0), TX(771), TX(823)}), listed({Value(16.0), TX(186), TX(2157), Value((-1.0))}), listed({Value(30.0), TX(139), TX(11718)})})); t194492.next();) { const Value t194493 = listOf(t194492.now()); Value d_82318 = element(t194493, 0.0); Value k_82319 = element(t194493, 1.0); Value paint4_82320 = element(t194493, 2.0); Value dir_82321 = element(t194493, 3.0);
(void)({ const Value t194494 = K2_82310; ({ const Value t194495[] = {made(SHAPE(521), {k_82319, add(get(i_82311, NM(103), SITE(122964)), d_82318), ({ const Value t194496 = dir_82321; truthy(t194496) ? t194496 : Value(1.0); }), Value(0.0), Value(4.7), paint4_82320, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_82311, NM(522), SITE(122965))) - 1.0)), Value(function(w13492, "", 1, {K2_82310, i_82311}, 2))}; invoke(t194494, NM(1604), SITE(122966), t194495, uint32_t(3)); }); });
}
for (Walk t194497(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t194497.next();) { Value a2_82323 = t194497.now();
(void)({ const Value t194498[] = {P15_82313, a2_82323, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_82323)) & i32(15.0)))}; call(G.palm2_2725, undefined, t194498, uint32_t(5)); });
}
return undefined;
}
// mulecorral 97016
Value w13500(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82371 = c[0]; Value i_82372 = c[1]; Value T6_82373 = c[2]; 
Value P15_82374 = ({ const Value t194640[] = {K2_82371, ({ const Value t194641[] = {K2_82371, i_82372, T6_82373}; call(G.atRoad_3044, undefined, t194641, uint32_t(3)); })}; call(G.kit4_3042, undefined, t194640, uint32_t(2)); });
(void)({ const Value t194642 = P15_82374; ({ const Value t194643[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t194642, NM(488), SITE(123047), t194643, uint32_t(5)); }); });
(void)({ const Value t194644 = P15_82374; ({ const Value t194645[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t194646 = P15_82374; ({ const Value t194647[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t194646, NM(491), SITE(123048), t194647, uint32_t(1)); }); })}; invoke(t194644, NM(487), SITE(123049), t194645, uint32_t(2)); }); });
(void)({ const Value t194648 = P15_82374; ({ const Value t194649[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t194648, NM(488), SITE(123050), t194649, uint32_t(5)); }); });
Value l_82375 = Value(array());
for (Walk t194650(listed({Value(0.5), Value(1.0), Value(1.45)})); t194650.next();) { Value b_82376 = t194650.now();
(void)({ const Value t194651 = l_82375; ({ const Value t194652[] = {listed({listed({Value((-10.0)), b_82376}), listed({Value(16.0), b_82376})})}; invoke(t194651, NM(2), SITE(123051), t194652, uint32_t(1)); }); });
}
{ double e_82377 = 0.0;
for (; (e_82377 < 11.0); (e_82377 = (e_82377 + 1.0))) {
(void)({ const Value t194654 = l_82375; ({ const Value t194655[] = {listed({listed({Value(((-10.0) + (e_82377 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_82377 * 2.6))), Value(1.6)})})}; invoke(t194654, NM(2), SITE(123052), t194655, uint32_t(1)); }); });
} }
{ double e_82378 = 0.0;
for (; (e_82378 < 7.0); (e_82378 = (e_82378 + 1.0))) {
{
Value h4_82379 = ({ const Value t194657[] = {get(i_82372, NM(516), SITE(123053)), Value(e_82378)}; call(G.hash_268, undefined, t194657, uint32_t(2)); });
(void)({ const Value t194658 = K2_82371; ({ const Value t194659[] = {TX(1221), add(Value(({ double t194660 = (num(get(i_82372, NM(103), SITE(123054))) - 7.0); (t194660 + (e_82378 * 3.1)); })), h4_82379), Value((num(get(i_82372, NM(522), SITE(123055))) - 0.1)), made(SHAPE(2015), {Value((less(h4_82379, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t194661[] = {Value(std::sin(({ double t194662 = (num(get(K2_82371, NM(507), SITE(123056))) * 0.15); (t194662 + (e_82378 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t194661, uint32_t(3)); }), ({ Value t194663 = get(K2_82371, NM(507), SITE(123057)); add(t194663, Value(e_82378)); }), ({ Value t194664 = listed({TX(12874), TX(12991), TX(11629), TX(12542)}); element(t194664, double(i32((num(h4_82379) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t194658, NM(1161), SITE(123058), t194659, uint32_t(4)); }); });
}
} }
(void)({ const Value t194665 = P15_82374; ({ const Value t194666[] = {l_82375, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P15_82374, NM(302), SITE(123059))))))}; invoke(t194665, NM(210), SITE(123060), t194666, uint32_t(3)); }); });
{ double e_82380 = 0.0;
for (; (e_82380 < 4.0); (e_82380 = (e_82380 + 1.0))) {
(void)({ const Value t194668 = P15_82374; ({ const Value t194669[] = {listed({listed({Value(((-9.0) + (e_82380 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_82380 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_82380 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_82380 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_82380 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t194668, NM(487), SITE(123061), t194669, uint32_t(2)); }); });
} }
(void)({ const Value t194670 = P15_82374; ({ const Value t194671[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t194670, NM(488), SITE(123062), t194671, uint32_t(5)); }); });
(void)({ const Value t194672[] = {K2_82371, i_82372, Value((num(get(i_82372, NM(522), SITE(123063))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1907), {Value(1.0), Value(2.0), TX(12992), TX(1079)})}), listed({Value(8.0), made(SHAPE(1904), {Value((-1.0)), Value(2.0), TX(12891)})}), listed({Value(12.0), made(SHAPE(1951), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_3045, undefined, t194672, uint32_t(4)); });
(void)({ const Value t194673 = P15_82374; ({ const Value t194674[] = {Value(22.0), Value(0.0), Value(5.0), TX(503), Value(3.0)}; invoke(t194673, NM(500), SITE(123064), t194674, uint32_t(5)); }); });
return undefined;
}
// function 97778
Value w13534(const Call& c) { (void)c;   const Value f3_82497 = c.fn->held_()[0];  Value __82498 = c[0]; Value i_82499 = c[1]; 
return ({ const Value t194881[] = {add(i_82499, Value(1.0))}; call(f3_82497, undefined, t194881, uint32_t(1)); });
}
// smoke2 98130
Value w13603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82798 = c[0]; Value P15_82799 = c[1]; Value x_82800 = c[2]; Value y_82801 = c[3]; Value t195234 = c[4]; if (t195234.undef()) t195234 = Value(9.0); Value tall2_82802 = t195234; Value t195235 = c[5]; if (t195235.undef()) t195235 = Value(0.22); Value a0_82803 = t195235; 
const Value t195236 = K2_82798; needObject(t195236); Value c2_82804 = get(t195236, NM(186), SITE(123306)); double w_82805 = ((-num(get(get(K2_82798, NM(504), SITE(123307)), NM(505), SITE(123308)))) * 0.25);
{ double j_82806 = 0.0;
for (; (j_82806 < 9.0); (j_82806 = (j_82806 + 1.0))) {
{
Value u_82807 = ({ Value t195238 = get(K2_82798, NM(507), SITE(123309)); f379(t195238, 0.09, j_82806, Value(9.0), undefined); });
(void)({ Value t195249 = ({ const Value t195239 = P15_82799; ({ const Value t195240[] = {({ Value t195242 = add(x_82800, Value((((w_82805 * num(u_82807)) * num(u_82807)) * 2.0))); add(t195242, Value((0.3 * num(({ const Value t195241[] = {Value(j_82806), Value(3.0), Value((num(get(K2_82798, NM(507), SITE(123310))) * 0.4))}; call(G.noise_269, undefined, t195241, uint32_t(3)); }))))); })}; invoke(t195239, NM(481), SITE(123311), t195240, uint32_t(1)); }); }); Value t195250 = ({ const Value t195243 = P15_82799; ({ const Value t195244[] = {add(y_82801, Value((num(u_82807) * num(tall2_82802))))}; invoke(t195243, NM(485), SITE(123312), t195244, uint32_t(1)); }); }); double t195251 = ({ double t195245 = (0.2 + (num(u_82807) * 1.1)); (t195245 * num(get(P15_82799, NM(302), SITE(123313)))); }); Value t195252 = ({ const Value t195246 = K2_82798; ({ const Value t195247[] = {get(get(K2_82798, NM(207), SITE(123314)), NM(506), SITE(123315)), G.WHITE12_3107, Value(0.3)}; invoke(t195246, NM(480), SITE(123316), t195247, uint32_t(3)); }); }); double t195253 = ({ double t195248 = (num(a0_82803) * 1.5); (t195248 * (1.0 - num(u_82807))); }); f417(c2_82804, t195249, t195250, t195251, t195252, Value(t195253), Value(j_82806)); });
}
} }
return undefined;
}
// onStreet 100181
Value w13819(const Call& c) { (void)c;     Value g_83957 = c[0]; Value t198541 = c[1]; if (t198541.undef()) t198541 = Value(12.0); Value w_83958 = t198541; Value t198542 = c[2]; if (t198542.undef()) t198542 = Value(false); Value always_83959 = t198542; Value t198543 = c[3]; if (t198543.undef()) t198543 = null; Value heap5_83960 = t198543; 
return Value(function(w13820, "", 3, {heap5_83960, w_83958, g_83957, always_83959}, 2));
}
// bamboo 101241
Value w13973(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199936[] = {Value(5.0), ({ const Value t199937[] = {G.bamboo_3214}; call(G.mid3_3226, undefined, t199937, uint32_t(1)); })}; call(G.set7_3203, undefined, t199936, uint32_t(2)); });
}
// heads 101255
Value w13990(const Call& c) { (void)c;     Value l_84587 = c[0]; 
return ({ const Value t199968 = ({ const Value t199966 = l_84587; ({ const Value t199967[] = {Value(function(w13991, "", 1, {}, 2))}; invoke(t199966, NM(16), SITE(126185), t199967, uint32_t(1)); }); }); ({ const Value t199969[] = {TX(2)}; invoke(t199968, NM(17), SITE(126186), t199969, uint32_t(1)); }); });
}
// islandferry 104412
Value w14148(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85888 = c[0]; Value i_85889 = c[1]; Value T6_85890 = c[2]; 
const Value t203688 = T6_85890; needObject(t203688); Value r4_85891 = get(t203688, NM(61), SITE(128670)); const Value t203692 = listOf(({ const Value t203689[] = {({ Value t203691 = get(K2_85888, NM(507), SITE(128671)); add(t203691, Value((400.0 * num(({ const Value t203690[] = {Value(2.0)}; call(r4_85891, undefined, t203690, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2994, undefined, t203689, uint32_t(4)); })); Value u_85892 = element(t203692, 0.0); Value off3_85893 = element(t203692, 1.0); Value h4_85894 = element(t203692, 2.0); Value z_85895 = add(get(i_85889, NM(522), SITE(128672)), off3_85893); double m3_85896 = ({ Value t203693 = get(K2_85888, NM(116), SITE(128673)); (num(t203693) / num(add(z_85895, get(K2_85888, NM(517), SITE(128674))))); }); Value x_85897 = ({ const Value t203694 = K2_85888; ({ const Value t203695[] = {add(get(i_85889, NM(103), SITE(128675)), u_85892), z_85895}; invoke(t203694, NM(523), SITE(128676), t203695, uint32_t(2)); }); }); Value y_85898 = ({ const Value t203696 = K2_85888; ({ const Value t203697[] = {Value(0.0), z_85895}; invoke(t203696, NM(524), SITE(128677), t203697, uint32_t(2)); }); }); Value P15_85899 = ({ const Value t203698[] = {K2_85888, x_85897, y_85898, Value(m3_85896), get(T6_85890, NM(49), SITE(128678)), ({ const Value t203699[] = {h4_85894, Value(0.28)}; call(G.broad_2996, undefined, t203699, uint32_t(2)); })}; call(G.pen5_3196, undefined, t203698, uint32_t(6)); }); const Value t203700 = K2_85888; needObject(t203700); Value c2_85900 = get(t203700, NM(186), SITE(128679)); Value L5_85901 = get(t203700, NM(207), SITE(128680));
if ((less(x_85897, Value((num(get(get(K2_85888, NM(488), SITE(128681)), NM(7), SITE(128682))) - (30.0 * m3_85896))), 0) || less(x_85897, add(get(K2_85888, NM(526), SITE(128683)), Value((30.0 * m3_85896))), 1))) {
return undefined;
}
(void)({ const Value t203701 = c2_85900; invoke(t203701, NM(35), SITE(128684), nullptr, uint32_t(0)); });
(void)({ const double t203702 = 0.9; set(c2_85900, NM(290), Value(t203702), SITE(128685)); t203702; });
(void)({ const Value t203703[] = {K2_85888, x_85897, y_85898, Value((34.0 * m3_85896)), Value((2.6 * m3_85896)), Value(0.24)}; call(G.mirrorOf_3253, undefined, t203703, uint32_t(6)); });
(void)({ const Value t203704 = P15_85899; ({ const Value t203705[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t203706 = T6_85890; ({ const Value t203707[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t203706, NM(484), SITE(128686), t203707, uint32_t(1)); }); })}; invoke(t203704, NM(722), SITE(128687), t203705, uint32_t(2)); }); });
(void)({ const Value t203708 = P15_85899; ({ const Value t203709[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t203710 = T6_85890; ({ const Value t203711[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t203710, NM(484), SITE(128688), t203711, uint32_t(1)); }); })}; invoke(t203708, NM(488), SITE(128689), t203709, uint32_t(5)); }); });
(void)({ const Value t203712 = P15_85899; ({ const Value t203713[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t203714 = T6_85890; ({ const Value t203715[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t203714, NM(484), SITE(128690), t203715, uint32_t(1)); }); })}; invoke(t203712, NM(488), SITE(128691), t203713, uint32_t(5)); }); });
(void)({ const Value t203716 = P15_85899; ({ const Value t203717[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t203718 = T6_85890; ({ const Value t203719[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t203718, NM(484), SITE(128692), t203719, uint32_t(1)); }); })}; invoke(t203716, NM(487), SITE(128693), t203717, uint32_t(2)); }); });
(void)({ const Value t203720 = P15_85899; ({ const Value t203721[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t203722 = T6_85890; ({ const Value t203723[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t203722, NM(484), SITE(128694), t203723, uint32_t(1)); }); })}; invoke(t203720, NM(488), SITE(128695), t203721, uint32_t(5)); }); });
{ double e_85902 = 0.0;
for (; (e_85902 < 10.0); (e_85902 = (e_85902 + 1.0))) {
{
(void)({ const Value t203725 = P15_85899; ({ const Value t203726[] = {Value(((-14.0) + (e_85902 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t203727[] = {K2_85888, ({ const Value t203728[] = {Value((20.0 + e_85902))}; call(r4_85891, undefined, t203728, uint32_t(1)); })}; call(G.pane7_3195, undefined, t203727, uint32_t(2)); }), Value(false)}; invoke(t203725, NM(488), SITE(128696), t203726, uint32_t(6)); }); });
if ((e_85902 < 8.0)) {
(void)({ const Value t203729 = P15_85899; ({ const Value t203730[] = {Value(((-12.4) + (e_85902 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t203731[] = {K2_85888, ({ const Value t203732[] = {Value((30.0 + e_85902))}; call(r4_85891, undefined, t203732, uint32_t(1)); })}; call(G.pane7_3195, undefined, t203731, uint32_t(2)); }), Value(false)}; invoke(t203729, NM(488), SITE(128697), t203730, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t203733 = P15_85899; ({ const Value t203734[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t203735 = T6_85890; ({ const Value t203736[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t203735, NM(484), SITE(128698), t203736, uint32_t(1)); }); })}; invoke(t203733, NM(488), SITE(128699), t203734, uint32_t(5)); }); });
(void)({ const Value t203737 = P15_85899; ({ const Value t203738[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T6_85890, NM(49), SITE(128700)), Value(0.9)}; invoke(t203737, NM(210), SITE(128701), t203738, uint32_t(3)); }); });
{ double e_85903 = 0.0;
for (; (e_85903 < 4.0); (e_85903 = (e_85903 + 1.0))) {
{
Value v_85904 = ({ Value t203740 = get(K2_85888, NM(507), SITE(128702)); f379(t203740, 0.16, e_85903, Value(4.0), undefined); });
(void)({ Value t203747 = ({ const Value t203741 = P15_85899; ({ const Value t203742[] = {Value(((-7.0) - (num(v_85904) * 9.0)))}; invoke(t203741, NM(481), SITE(128703), t203742, uint32_t(1)); }); }); Value t203748 = ({ const Value t203743 = P15_85899; ({ const Value t203744[] = {Value((10.6 + (num(v_85904) * 3.0)))}; invoke(t203743, NM(485), SITE(128704), t203744, uint32_t(1)); }); }); double t203749 = ((0.5 + (1.8 * num(v_85904))) * m3_85896); Value t203750 = ({ const Value t203745 = K2_85888; ({ const Value t203746[] = {get(L5_85901, NM(506), SITE(128705)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t203745, NM(480), SITE(128706), t203746, uint32_t(3)); }); }); double t203751 = (0.4 * (1.0 - num(v_85904))); f417(c2_85900, t203747, t203748, t203749, t203750, Value(t203751), Value(e_85903)); });
}
} }
(void)({ const Value t203752 = P15_85899; ({ const Value t203753[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t203754 = K2_85888; ({ const Value t203755[] = {({ const Value t203756 = K2_85888; ({ const Value t203757[] = {get(L5_85901, NM(49), SITE(128707)), G.WHITE15_3272, Value((0.4 * num(get(L5_85901, NM(502), SITE(128708)))))}; invoke(t203756, NM(480), SITE(128709), t203757, uint32_t(3)); }); }), Value(0.5)}; invoke(t203754, NM(479), SITE(128710), t203755, uint32_t(2)); }); }), Value(1.0)}; invoke(t203752, NM(210), SITE(128711), t203753, uint32_t(3)); }); });
if (less(get(L5_85901, NM(65), SITE(128712)), Value(0.01), 1)) {
{
(void)({ const Value t203758[] = {K2_85888, P15_85899, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM16_3273, Value(1.0), Value(2.4)}; call(G.lampRow_3256, undefined, t203758, uint32_t(6)); });
}
}
(void)({ const Value t203759 = c2_85900; invoke(t203759, NM(40), SITE(128713), nullptr, uint32_t(0)); });
return undefined;
}
// function 105402
Value w14235(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_86600 = c.fn->held_()[0]; const Value l_86601 = c.fn->held_()[1]; const Value K2_86599 = c.fn->held_()[2]; const Value a2_86602 = c.fn->held_()[3];  Value d_86603 = c[0]; Value share9_86604 = c[1]; 
return ({ const Value t205805 = P15_86600; ({ const Value t205806[] = {({ const Value t205807 = l_86601; ({ const Value t205808[] = {Value(function(w14236, "", 1, {d_86603, P15_86600}, 2))}; invoke(t205807, NM(16), SITE(129970), t205808, uint32_t(1)); }); }), ({ const Value t205809[] = {K2_86599, Value(((num(a2_86602) * num(get(get(K2_86599, NM(207), SITE(129971)), NM(501), SITE(129972)))) * num(share9_86604)))}; call(G.shade8_3314, undefined, t205809, uint32_t(2)); }), Value(false)}; invoke(t205805, NM(487), SITE(129973), t205806, uint32_t(3)); }); });
}
// lakes 105431
Value w14245(const Call& c) { (void)c;     Value sd_86643 = c[0]; Value X_86644 = c[1]; 
double G23_86645 = 8600.0; double i_86646 = std::floor((num(X_86644) / G23_86645));
return ({ const Value t205858 = ({ const Value t205856 = listed({Value((i_86646 - 1.0)), Value(i_86646), Value((i_86646 + 1.0))}); ({ const Value t205857[] = {Value(function(w14246, "", 1, {sd_86643}, 2))}; invoke(t205856, NM(70), SITE(129984), t205857, uint32_t(1)); }); }); ({ const Value t205859[] = {Value(function(w14247, "", 1, {sd_86643, Value(G23_86645)}, 2))}; invoke(t205858, NM(16), SITE(129985), t205859, uint32_t(1)); }); });
}
// ropebridge 106060
Value w14271(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86829 = c[0]; Value i_86830 = c[1]; Value T6_86831 = c[2]; 
Value P15_86832 = ({ const Value t206322[] = {K2_86829, T6_86831, ({ const Value t206323[] = {T6_86831}; call(G.flip2_3315, undefined, t206323, uint32_t(1)); })}; call(G.P02_3312, undefined, t206322, uint32_t(3)); }); Value st6_86833 = ({ const Value t206324 = T6_86831; ({ const Value t206325[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t206324, NM(484), SITE(130222), t206325, uint32_t(1)); }); });
(void)({ const Value t206326 = P15_86832; ({ const Value t206327[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st6_86833}; invoke(t206326, NM(488), SITE(130223), t206327, uint32_t(5)); }); });
{ double e_86834 = (-4.0);
for (; (e_86834 < 5.0); (e_86834 = (e_86834 + 1.0))) {
(void)({ const Value t206329 = P15_86832; ({ const Value t206330[] = {Value(((e_86834 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st6_86833}; invoke(t206329, NM(488), SITE(130224), t206330, uint32_t(5)); }); });
} }
(void)({ const Value t206331 = P15_86832; ({ const Value t206332[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st6_86833}; invoke(t206331, NM(487), SITE(130225), t206332, uint32_t(2)); }); });
(void)({ const Value t206333 = P15_86832; ({ const Value t206334[] = {({ const Value t206337 = ({ const Value t206335 = global(NM(122), SITE(130226)); ({ const Value t206336[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14272, "", 2, {}, 2))}; invoke(t206335, NM(123), SITE(130227), t206336, uint32_t(2)); }); }); ({ const Value t206338[] = {({ const Value t206339 = global(NM(122), SITE(130228)); ({ const Value t206340[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14273, "", 2, {}, 2))}; invoke(t206339, NM(123), SITE(130229), t206340, uint32_t(2)); }); })}; invoke(t206337, NM(358), SITE(130230), t206338, uint32_t(1)); }); }), ({ const Value t206341 = T6_86831; ({ const Value t206342[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t206341, NM(484), SITE(130231), t206342, uint32_t(1)); }); }), Value(1.0)}; invoke(t206333, NM(210), SITE(130232), t206334, uint32_t(3)); }); });
if (less(get(get(K2_86829, NM(207), SITE(130233)), NM(65), SITE(130234)), Value(0.01), 1)) {
(void)({ const Value t206343[] = {K2_86829, P15_86832, ({ Arr* t206344 = array(2); t206344->push(listed({Value(0.0), Value(46.0)})); spread(t206344, ({ const Value t206345 = global(NM(122), SITE(130235)); ({ const Value t206346[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14274, "", 2, {}, 2))}; invoke(t206345, NM(123), SITE(130236), t206346, uint32_t(2)); }); })); Value{t206344}; }), G.WARM17_3308, Value(1.0), Value(5.0)}; call(G.lampRow_3256, undefined, t206343, uint32_t(6)); });
}
return undefined;
}
// byCape 106908
Value w14378(const Call& c) { (void)c;     Value a2_87531 = c[0]; Value b_87532 = c[1]; Value t208262 = c[2]; if (t208262.undef()) t208262 = Value(1.0); Value most2_87533 = t208262; 
return Value(function(w14379, "", 1, {a2_87531, b_87532, most2_87533}, 2));
}
// wat 108555
Value w14484(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87789 = c[0]; Value i_87790 = c[1]; Value T6_87791 = c[2]; 
Value P15_87792 = ({ const Value t208921[] = {K2_87789, T6_87791, i_87790}; call(G.P03_3398, undefined, t208921, uint32_t(3)); }); Value mat5_87793 = ({ const Value t208922[] = {K2_87789}; call(G.near6_3193, undefined, t208922, uint32_t(1)); }); const Value t208923 = K2_87789; needObject(t208923); Value L5_87794 = get(t208923, NM(207), SITE(131748)); Value gold2_87795 = ({ const Value t208924[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_87793, undefined, t208924, uint32_t(1)); }); Value red_87796 = ({ const Value t208925[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_87793, undefined, t208925, uint32_t(1)); }); Value rim4_87797 = ({ const Value t208926[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_87793, undefined, t208926, uint32_t(1)); }); Value w_87798 = ({ const Value t208927[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_87793, undefined, t208927, uint32_t(1)); });
(void)({ const Value t208928 = P15_87792; ({ const Value t208929[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t208930[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_87793, undefined, t208930, uint32_t(1)); })}; invoke(t208928, NM(488), SITE(131749), t208929, uint32_t(5)); }); });
(void)({ const Value t208931 = P15_87792; ({ const Value t208932[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_87798}; invoke(t208931, NM(488), SITE(131750), t208932, uint32_t(5)); }); });
(void)({ const Value t208933 = P15_87792; ({ const Value t208934[] = {({ const Value t208937 = ({ const Value t208935 = global(NM(122), SITE(131751)); ({ const Value t208936[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14485, "", 2, {}, 2))}; invoke(t208935, NM(123), SITE(131752), t208936, uint32_t(2)); }); }); ({ const Value t208938[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t208937, NM(358), SITE(131753), t208938, uint32_t(1)); }); }), gold2_87795, Value(1.4)}; invoke(t208933, NM(210), SITE(131754), t208934, uint32_t(3)); }); });
(void)({ const Value t208939 = P15_87792; ({ const Value t208940[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_87798}; invoke(t208939, NM(488), SITE(131755), t208940, uint32_t(5)); }); });
{ double e_87802 = 0.0;
for (; (e_87802 < 8.0); (e_87802 = (e_87802 + 1.0))) {
{
double x_87803 = ((-13.8) + (e_87802 * 3.94));
(void)({ const Value t208942 = P15_87792; ({ const Value t208943[] = {Value((x_87803 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold2_87795}; invoke(t208942, NM(488), SITE(131756), t208943, uint32_t(5)); }); });
(void)({ const Value t208944 = P15_87792; ({ const Value t208945[] = {listed({listed({Value((x_87803 - 0.7)), Value(8.9)}), listed({Value(x_87803), Value(7.7)}), listed({Value((x_87803 + 0.7)), Value(8.9)})}), gold2_87795, Value(false)}; invoke(t208944, NM(487), SITE(131757), t208945, uint32_t(3)); }); });
}
} }
for (Walk t208946(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t208946.next();) { Value x_87804 = t208946.now();
{
(void)({ const Value t208947 = P15_87792; ({ const Value t208948[] = {Value((num(x_87804) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t208949[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_87793, undefined, t208949, uint32_t(1)); })}; invoke(t208947, NM(488), SITE(131758), t208948, uint32_t(5)); }); });
(void)({ const Value t208950 = P15_87792; ({ const Value t208951[] = {listed({listed({Value((num(x_87804) - 0.95)), Value(6.6)}), listed({x_87804, Value(8.2)}), listed({add(x_87804, Value(0.95)), Value(6.6)})}), gold2_87795}; invoke(t208950, NM(487), SITE(131759), t208951, uint32_t(2)); }); });
}
}
(void)({ const Value t208952 = P15_87792; ({ const Value t208953[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t208954 = K2_87789; ({ const Value t208955[] = {({ const Value t208956 = K2_87789; ({ const Value t208957[] = {({ const Value t208958 = L5_87794; ({ const Value t208959[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t208958, NM(193), SITE(131760), t208959, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L5_87794, NM(65), SITE(131761)))))}; invoke(t208956, NM(480), SITE(131762), t208957, uint32_t(3)); }); })}; invoke(t208954, NM(479), SITE(131763), t208955, uint32_t(1)); }); })}; invoke(t208952, NM(488), SITE(131764), t208953, uint32_t(5)); }); });
(void)({ const Value t208960 = P15_87792; ({ const Value t208961[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold2_87795}; invoke(t208960, NM(487), SITE(131765), t208961, uint32_t(2)); }); });

(void)f14486(17.6, 8.6, 3.0, 0.55, P15_87792, red_87796, rim4_87797, T6_87791, gold2_87795);
(void)f14486(14.0, 11.0, 3.2, 0.5, P15_87792, red_87796, rim4_87797, T6_87791, gold2_87795);
(void)({ const Value t208962 = P15_87792; ({ const Value t208963[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold2_87795}; invoke(t208962, NM(487), SITE(131766), t208963, uint32_t(2)); }); });
(void)({ const Value t208964 = P15_87792; ({ const Value t208965[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_87796}; invoke(t208964, NM(487), SITE(131767), t208965, uint32_t(2)); }); });
(void)({ const Value t208966 = P15_87792; ({ const Value t208967[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold2_87795, Value(false)}; invoke(t208966, NM(487), SITE(131768), t208967, uint32_t(3)); }); });
for (Walk t208968(listed({Value((-1.0)), Value(1.0)})); t208968.next();) { Value d_87810 = t208968.now();
(void)({ const Value t208969 = P15_87792; ({ const Value t208970[] = {listed({listed({Value((num(d_87810) * 7.4)), Value(11.4)}), listed({Value((num(d_87810) * 8.8)), Value(11.6), Value((num(d_87810) * 9.1)), Value(13.6)})}), null, gold2_87795, Value(Jmax(1.4, (0.24 * num(get(T6_87791, NM(302), SITE(131769))))))}; invoke(t208969, NM(722), SITE(131770), t208970, uint32_t(4)); }); });
}
(void)({ const Value t208971 = P15_87792; ({ const Value t208972[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold2_87795}; invoke(t208971, NM(487), SITE(131771), t208972, uint32_t(2)); }); });
if (less(get(L5_87794, NM(65), SITE(131772)), Value(0.02), 1)) {
{
(void)({ const Value t208973[] = {K2_87789, ({ const Value t208974 = P15_87792; ({ const Value t208975[] = {Value(0.0)}; invoke(t208974, NM(481), SITE(131773), t208975, uint32_t(1)); }); }), ({ const Value t208976 = P15_87792; ({ const Value t208977[] = {Value(9.0)}; invoke(t208976, NM(485), SITE(131774), t208977, uint32_t(1)); }); }), Value((24.0 * num(get(T6_87791, NM(302), SITE(131775))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L5_87794, NM(65), SITE(131776)))))}; call(G.glow3_3197, undefined, t208973, uint32_t(6)); });
(void)({ const Value t208978[] = {K2_87789, P15_87792, ({ const Value t208979 = global(NM(122), SITE(131777)); ({ const Value t208980[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14487, "", 2, {}, 2))}; invoke(t208979, NM(123), SITE(131778), t208980, uint32_t(2)); }); }), G.WARM14_3156, Value(1.0), Value(2.0)}; call(G.lampRow_3256, undefined, t208978, uint32_t(6)); });
}
}
for (Walk t208981(listed({Value((-1.0)), Value(1.0)})); t208981.next();) { Value d_87813 = t208981.now();
{
(void)({ const Value t208982 = P15_87792; ({ const Value t208983[] = {listed({listed({listed({Value((num(d_87813) * 19.0)), Value(0.0)}), listed({Value((num(d_87813) * 19.0)), Value(8.0)})})}), gold2_87795, Value(1.6)}; invoke(t208982, NM(210), SITE(131779), t208983, uint32_t(3)); }); });
(void)({ const Value t208984 = P15_87792; ({ const Value t208985[] = {listed({listed({Value((num(d_87813) * 19.0)), Value(8.0)}), listed({Value(((num(d_87813) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K2_87789, NM(507), SITE(131780))) * 2.6)))))}), listed({Value(((num(d_87813) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_87813) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_87813) * 19.0)), Value(5.6)})}), ({ const Value t208986[] = {(less(d_87813, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_87793, undefined, t208986, uint32_t(1)); })}; invoke(t208984, NM(487), SITE(131781), t208985, uint32_t(2)); }); });
}
}
if ((less(get(K2_87789, NM(633), SITE(131782)), Value(5.5), 1) && less(get(K2_87789, NM(633), SITE(131783)), Value(18.5), 0))) {
{ double e_87814 = 0.0;
for (; (e_87814 < 4.0); (e_87814 = (e_87814 + 1.0))) {
(void)({ const Value t208988 = K2_87789; ({ const Value t208989[] = {Value(({ double t208990 = (num(get(i_87790, NM(103), SITE(131784))) - 6.0); (t208990 + (e_87814 * 3.4)); })), Value((num(get(i_87790, NM(522), SITE(131785))) - 1.2)), ({ Obj* t208991 = object(3); copyInto(t208991, ({ const Value t208992 = K2_87789; ({ const Value t208993[] = {Value(double(i32(num(({ Value t208994 = get(i_87790, NM(516), SITE(131786)); add(t208994, Value(e_87814)); }))) & i32(4095.0)))}; invoke(t208992, NM(578), SITE(131787), t208993, uint32_t(1)); }); })); copyInto(t208991, ((e_87814 < 3.0) ? made(SHAPE(2115), {TX(13137), TX(13137), TX(12887)}) : Value(object()))); t208991->put(NM(370), Value((truthy(double(i32(e_87814) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t208991}; })}; invoke(t208988, NM(579), SITE(131788), t208989, uint32_t(3)); }); });
} }
}
return undefined;
}
// royal 109561
Value w14560(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88025 = c[0]; 
Value m3_88026 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_88028 = 0.0;
for (; (i_88028 < 10.0); (i_88028 = (i_88028 + 1.0))) {
{
Value a2_88029 = ({ Value t209289 = ({ const Value t209287[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_88028 / 9.0))}; call(G.mix3_265, undefined, t209287, uint32_t(3)); }); add(t209289, Value((0.1 * (num(({ const Value t209288[] = {s2_88025, Value(i_88028)}; call(G.hash_268, undefined, t209288, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t209290 = m3_88026; ({ const Value t209291[] = {({ const Value t209292[] = {Value(0.0), Value(0.84), a2_88029, Value((0.19 + (0.03 * num(({ const Value t209293[] = {s2_88025, Value(i_88028), Value(2.0)}; call(G.hash_268, undefined, t209293, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_88029)))))), Value(0.03)}; call(G.frond_3210, undefined, t209292, uint32_t(6)); })}; invoke(t209290, NM(2), SITE(131960), t209291, uint32_t(1)); }); });
}
} }
Value g_88027 = ({ const Value t209294[] = {m3_88026}; call(G.many3_3205, undefined, t209294, uint32_t(1)); });
(void)({ const Value t209295 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_88027, NM(52), t209295, SITE(131961)); t209295; });
(void)({ const double t209296 = 13.0; set(g_88027, NM(56), Value(t209296), SITE(131962)); t209296; });
(void)({ const Value t209297 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_88027, NM(57), t209297, SITE(131963)); t209297; });
return g_88027;
}
// stilthouse 110463
Value w14624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88442 = c[0]; Value i_88443 = c[1]; Value T6_88444 = c[2]; 
const Value t210418 = T6_88444; needObject(t210418); Value r4_88445 = get(t210418, NM(61), SITE(132566)); Value P15_88446 = ({ const Value t210419[] = {K2_88442, i_88443, T6_88444}; call(G.float_3445, undefined, t210419, uint32_t(3)); }); double w_88447 = (9.0 + (3.0 * num(({ const Value t210420[] = {Value(1.0)}; call(r4_88445, undefined, t210420, uint32_t(1)); })))); Value q2_88448 = ({ const Value t210421 = T6_88444; ({ const Value t210422[] = {({ Value t210423 = G.CONCH_3442; element(t210423, Jmod(num(get(i_88443, NM(516), SITE(132567))), 6.0)); })}; invoke(t210421, NM(484), SITE(132568), t210422, uint32_t(1)); }); }); Value wood5_88449 = ({ const Value t210424 = T6_88444; ({ const Value t210425[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t210424, NM(484), SITE(132569), t210425, uint32_t(1)); }); });
(void)({ const Value t210426 = P15_88446; ({ const Value t210427[] = {({ const Value t210430 = ({ const Value t210428 = global(NM(122), SITE(132570)); ({ const Value t210429[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14625, "", 2, {Value(w_88447)}, 2))}; invoke(t210428, NM(123), SITE(132571), t210429, uint32_t(2)); }); }); ({ const Value t210431[] = {listed({listed({listed({Value((((-w_88447) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_88447 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t210430, NM(358), SITE(132572), t210431, uint32_t(1)); }); }), wood5_88449, Value(Jmax(1.1, (0.22 * num(get(P15_88446, NM(302), SITE(132573))))))}; invoke(t210426, NM(210), SITE(132574), t210427, uint32_t(3)); }); });
(void)({ const Value t210432 = P15_88446; ({ const Value t210433[] = {Value((((-w_88447) / 2.0) - 2.6)), Value(3.3), Value((w_88447 + 5.2)), Value(0.4), wood5_88449}; invoke(t210432, NM(488), SITE(132575), t210433, uint32_t(5)); }); });
(void)({ const Value t210434 = P15_88446; ({ const Value t210435[] = {listed({listed({listed({Value((((-w_88447) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_88447) / 2.0)), Value(4.7)})}), listed({listed({Value((w_88447 / 2.0)), Value(4.7)}), listed({Value(((w_88447 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_88447) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_88447) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_88447 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_88447 / 2.0) + 2.6)), Value(4.7)})})}), wood5_88449}; invoke(t210434, NM(210), SITE(132576), t210435, uint32_t(2)); }); });
(void)({ const Value t210436 = P15_88446; ({ const Value t210437[] = {Value(((-w_88447) / 2.0)), Value(3.7), Value(w_88447), Value(3.2), q2_88448}; invoke(t210436, NM(488), SITE(132577), t210437, uint32_t(5)); }); });
(void)({ const Value t210438 = P15_88446; ({ const Value t210439[] = {listed({listed({Value((((-w_88447) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_88447) * 0.3)), Value(9.2)}), listed({Value((w_88447 * 0.3)), Value(9.2)}), listed({Value(((w_88447 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t210440 = T6_88444; ({ const Value t210441[] = {({ Value t210442 = G.TIN4_3441; element(t210442, Jmod(num(get(i_88443, NM(516), SITE(132578))), 3.0)); })}; invoke(t210440, NM(484), SITE(132579), t210441, uint32_t(1)); }); })}; invoke(t210438, NM(487), SITE(132580), t210439, uint32_t(2)); }); });
(void)({ const Value t210443 = P15_88446; ({ const Value t210444[] = {Value(((-w_88447) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t210445[] = {K2_88442, ({ const Value t210446[] = {Value(2.0)}; call(r4_88445, undefined, t210446, uint32_t(1)); })}; call(G.pane7_3195, undefined, t210445, uint32_t(2)); })}; invoke(t210443, NM(488), SITE(132581), t210444, uint32_t(5)); }); });
(void)({ const Value t210447 = P15_88446; ({ const Value t210448[] = {Value((w_88447 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t210449[] = {K2_88442, ({ const Value t210450[] = {Value(3.0)}; call(r4_88445, undefined, t210450, uint32_t(1)); })}; call(G.pane7_3195, undefined, t210449, uint32_t(2)); })}; invoke(t210447, NM(488), SITE(132582), t210448, uint32_t(5)); }); });
(void)({ const Value t210451 = P15_88446; ({ const Value t210452[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t210453 = T6_88444; ({ const Value t210454[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t210453, NM(484), SITE(132583), t210454, uint32_t(1)); }); })}; invoke(t210451, NM(488), SITE(132584), t210452, uint32_t(5)); }); });
(void)({ const Value t210455[] = {K2_88442, P15_88446, Value(((w_88447 / 2.0) + 6.0)), Value(5.0), ({ const Value t210456 = T6_88444; ({ const Value t210457[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t210456, NM(484), SITE(132585), t210457, uint32_t(1)); }); }), made(SHAPE(575), {Value(0.7)})}; call(G.boat2_3430, undefined, t210455, uint32_t(6)); });
{ double e_88452 = 0.0;
for (; (e_88452 < 5.0); (e_88452 = (e_88452 + 1.0))) {
{
(void)({ Value t210464 = get(K2_88442, NM(186), SITE(132590)); ({ const Value t210463 = ({ const Value t210459 = K2_88442; ({ const Value t210460[] = {({ const Value t210461 = K2_88442; ({ const Value t210462[] = {get(get(K2_88442, NM(207), SITE(132586)), NM(104), SITE(132587)), G.BLACK15_3434, Value(0.2)}; invoke(t210461, NM(480), SITE(132588), t210462, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_88452)))}; invoke(t210459, NM(479), SITE(132589), t210460, uint32_t(2)); }); }); set(t210464, NM(27), t210463, SITE(132591)); t210463; }); });
double d_88453 = ({ double t210467 = ((num(({ const Value t210465[] = {Value((30.0 + e_88452))}; call(r4_88445, undefined, t210465, uint32_t(1)); })) - 0.5) * 1.6); (t210467 + (0.25 * std::sin(({ double t210466 = (num(get(K2_88442, NM(507), SITE(132592))) * 0.7); (t210466 + (e_88452 * 1.9)); })))); }); double g_88454 = ((w_88447 + 3.0) - (e_88452 * 1.1));
(void)({ const Value t210468 = get(K2_88442, NM(186), SITE(132593)); ({ const Value t210469[] = {({ const Value t210470 = P15_88446; ({ const Value t210471[] = {Value((d_88453 - (g_88454 / 2.0)))}; invoke(t210470, NM(481), SITE(132594), t210471, uint32_t(1)); }); }), ({ const Value t210472 = P15_88446; ({ const Value t210473[] = {Value(((-0.1) - (e_88452 * 0.42)))}; invoke(t210472, NM(485), SITE(132595), t210473, uint32_t(1)); }); }), Value((g_88454 * num(get(P15_88446, NM(302), SITE(132596))))), Value((0.26 * num(get(P15_88446, NM(302), SITE(132597)))))}; invoke(t210468, NM(46), SITE(132598), t210469, uint32_t(4)); }); });
}
} }
return undefined;
}
// photographer 111167
Value w14683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88935 = c[0]; Value q2_88936 = c[1]; Value T6_88937 = c[2]; 
(void)({ const Value t212048 = K2_88935; ({ const Value t212049[] = {Value((num(get(q2_88936, NM(103), SITE(133562))) - 2.6)), get(q2_88936, NM(522), SITE(133563)), ({ Obj* t212050 = object(3); copyInto(t212050, ({ const Value t212051 = K2_88935; ({ const Value t212052[] = {get(q2_88936, NM(532), SITE(133564))}; invoke(t212051, NM(578), SITE(133565), t212052, uint32_t(1)); }); })); t212050->put(NM(84), TX(1078)); t212050->put(NM(370), Value(1.0)); Value{t212050}; })}; invoke(t212048, NM(579), SITE(133566), t212049, uint32_t(3)); }); });
(void)({ const Value t212053 = K2_88935; ({ const Value t212054[] = {add(get(q2_88936, NM(103), SITE(133567)), Value(1.6)), get(q2_88936, NM(522), SITE(133568)), ({ Obj* t212055 = object(6); copyInto(t212055, ({ const Value t212056 = K2_88935; ({ const Value t212057[] = {add(get(q2_88936, NM(532), SITE(133569)), Value(3.0))}; invoke(t212056, NM(578), SITE(133570), t212057, uint32_t(1)); }); })); t212055->put(NM(588), TX(13412)); t212055->put(NM(258), TX(13412)); t212055->put(NM(361), TX(1416)); t212055->put(NM(507), Value((num(get(K2_88935, NM(507), SITE(133571))) * 0.3))); t212055->put(NM(370), Value((-1.0))); Value{t212055}; })}; invoke(t212053, NM(579), SITE(133572), t212054, uint32_t(3)); }); });
Value P15_88938 = ({ const Value t212058[] = {K2_88935, T6_88937}; call(G.small6_3444, undefined, t212058, uint32_t(2)); });
(void)({ const Value t212059 = P15_88938; ({ const Value t212060[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T6_88937, NM(190), SITE(133573)), Value(1.0)}; invoke(t212059, NM(210), SITE(133574), t212060, uint32_t(3)); }); });
(void)({ const Value t212061 = P15_88938; ({ const Value t212062[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t212063 = T6_88937; ({ const Value t212064[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t212063, NM(204), SITE(133575), t212064, uint32_t(1)); }); })}; invoke(t212061, NM(487), SITE(133576), t212062, uint32_t(2)); }); });
return undefined;
}
// roosters 111487
Value w14723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89192 = c[0]; Value q2_89193 = c[1]; Value T6_89194 = c[2]; 
Value f3_89195 = get(T6_89194, NM(204), SITE(134121));
{ double j_89196 = 0.0;
for (; (j_89196 < 5.0); (j_89196 = (j_89196 + 1.0))) {
{
Value X_89197 = ({ Value t212846 = ({ Value t212844 = get(q2_89193, NM(103), SITE(134122)); add(t212844, Value(((num(({ const Value t212842 = T6_89194; ({ const Value t212843[] = {Value(j_89196)}; invoke(t212842, NM(61), SITE(134123), t212843, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t212846, Value((0.4 * std::sin(({ double t212845 = (num(get(K2_89192, NM(507), SITE(134124))) * 0.7); (t212845 + (j_89196 * 2.0)); }))))); }); const Value t212848 = listOf(({ const Value t212847[] = {K2_89192, X_89197, get(q2_89193, NM(522), SITE(134125))}; call(G.foot4_3247, undefined, t212847, uint32_t(3)); })); Value x_89198 = element(t212848, 0.0); Value y_89199 = element(t212848, 1.0); Value m3_89200 = element(t212848, 2.0); Value P15_89201 = ({ const Value t212849[] = {K2_89192, x_89198, y_89199, m3_89200, get(T6_89194, NM(190), SITE(134126)), Value((less(({ const Value t212850 = T6_89194; ({ const Value t212851[] = {Value((10.0 + j_89196))}; invoke(t212850, NM(61), SITE(134127), t212851, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3196, undefined, t212849, uint32_t(6)); }); double k_89202 = (truthy(j_89196) ? 0.8 : 1.15); double peck_89203 = (truthy(({ const double t212853 = j_89196; !truthy(t212853) ? Value(t212853) : Value((std::sin(({ double t212852 = (num(get(K2_89192, NM(507), SITE(134128))) * 2.2); (t212852 + j_89196); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t212854 = P15_89201; ({ const Value t212855[] = {listed({f14724(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_89202), f14724(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_89202)}), ({ const Value t212856[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_89195, undefined, t212856, uint32_t(1)); }), Value(1.0)}; invoke(t212854, NM(210), SITE(134129), t212855, uint32_t(3)); }); });
(void)({ const Value t212857 = P15_89201; ({ const Value t212858[] = {f14724(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_89203))}), listed({Value(0.26), Value((0.54 - peck_89203))}), listed({Value(0.36), Value((0.48 - peck_89203))}), listed({Value(0.28), Value((0.6 - peck_89203))}), listed({Value(0.14), Value((0.62 - peck_89203)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_89202), ({ const Value t212859[] = {(truthy(j_89196) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_89195, undefined, t212859, uint32_t(1)); }), Value(less(m3_89200, Value(5.0), 1))}; invoke(t212857, NM(722), SITE(134130), t212858, uint32_t(3)); }); });
if (!truthy(j_89196)) {
(void)({ const Value t212860 = P15_89201; ({ const Value t212861[] = {f14724(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_89202), ({ const Value t212862[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_89195, undefined, t212862, uint32_t(1)); })}; invoke(t212860, NM(722), SITE(134131), t212861, uint32_t(2)); }); });
}
(void)({ const Value t212863 = P15_89201; ({ const Value t212864[] = {listed({f14724(listed({listed({Value(0.2), Value((0.62 - peck_89203))}), listed({Value(0.28), Value((0.66 - peck_89203))})}), k_89202)}), ({ const Value t212865[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_89195, undefined, t212865, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_89200))))}; invoke(t212863, NM(210), SITE(134132), t212864, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 113261
Value w14844(const Call& c) { (void)c;   const double x02_89920 = num(c.fn->held_()[0]);  Value __89942 = c[0]; Value e_89943 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89920 / 45.0))), e_89943)) * 45.0));
}
// front3 114281
Value w14946(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90574 = c[0]; 
Value sd_90575 = get(get(K2_90574, NM(515), SITE(136374)), NM(516), SITE(136375)); double z_90576 = 60.0;
(void)({ const Value t216947[] = {K2_90574, Value(64.0), Value(G.BLOCK_3561), Value(function(w14947, "", 2, {K2_90574, sd_90575}, 2))}; call(G.each3_3568, undefined, t216947, uint32_t(4)); });
(void)({ const Value t216948[] = {K2_90574, Value(z_90576), Value(18.0), Value(function(w14948, "", 3, {sd_90575, K2_90574, Value(z_90576)}, 2))}; call(G.each3_3568, undefined, t216948, uint32_t(4)); });
return undefined;
}
// species 114776
Value w14988(const Call& c) { (void)c;     Value r4_90690 = c[0]; 
return (less(r4_90690, Value(0.5), 0) ? listed({TX(2241), Value(11.0), Value(17.0)}) : (less(r4_90690, Value(0.82), 0) ? listed({TX(2240), Value(7.0), Value(12.0)}) : listed({TX(2284), Value(1.6), Value(3.0)})));
}
// tree 116207
Value w15116(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91197 = c[0]; Value w_91198 = c[1]; Value h4_91199 = c[2]; Value sd_91200 = c[3]; 
double k_91202 = Jmod(num(sd_91200), 3.0); Value tr_91203 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t218020 = B14_91197; ({ const Value t218021[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f15117(1.0, sd_91200)) - 0.5)) * num(w_91198))), Value((num(h4_91199) * 0.5))})}), tr_91203, Value((num(h4_91199) * 0.045))}; invoke(t218020, NM(49), SITE(137007), t218021, uint32_t(3)); }); });
if ((k_91202 == 2.0)) {
{
{ double i_91205 = 0.0;
for (; (i_91205 < 7.0); (i_91205 = (i_91205 + 1.0))) {
{
double y_91206 = (num(h4_91199) * (0.2 + (0.11 * i_91205))); double W9_91207 = ({ double t218023 = (num(w_91198) * 0.42); (t218023 * (1.0 - (i_91205 / 8.0))); });
(void)({ const Value t218024 = B14_91197; ({ const Value t218025[] = {listed({listed({Value((-W9_91207)), Value(y_91206)}), listed({Value(((-W9_91207) * 0.3)), Value((y_91206 + (num(h4_91199) * 0.2)))}), listed({Value((W9_91207 * 0.3)), Value((y_91206 + (num(h4_91199) * 0.2)))}), listed({Value(W9_91207), Value(y_91206)})}), element(G.LEAFS_3652, 2.0), Value(0.16)}; invoke(t218024, NM(487), SITE(137008), t218025, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t218026(listed({Value((-0.2)), Value(0.22)})); t218026.next();) { Value x_91208 = t218026.now();
(void)({ const Value t218027 = B14_91197; ({ const Value t218028[] = {listed({listed({Value(0.0), Value((num(h4_91199) * 0.34))}), listed({Value((num(x_91208) * num(w_91198))), Value((num(h4_91199) * 0.6))})}), tr_91203, Value((num(h4_91199) * 0.025))}; invoke(t218027, NM(49), SITE(137009), t218028, uint32_t(3)); }); });
}
{ double e_91209 = 0.0;
for (; (e_91209 < 3.0); (e_91209 = (e_91209 + 1.0))) {
{
Value c2_91210 = get(B14_91197, NM(186), SITE(137010));
(void)({ const Value t218030 = c2_91210; invoke(t218030, NM(119), SITE(137011), nullptr, uint32_t(0)); });
{ double i_91211 = 0.0;
for (; (i_91211 < 9.0); (i_91211 = (i_91211 + 1.0))) {
{
double a2_91212 = ({ double t218032 = (i_91211 / 9.0); (t218032 * G.TAU47_3642); }); double R6_91213 = (num(w_91198) * (0.13 + (0.07 * num(f15117(({ double t218033 = i_91211; (t218033 + (e_91209 * 9.0)); }), sd_91200))))); double X_91214 = ({ double t218035 = ({ double t218034 = (std::cos(a2_91212) * num(w_91198)); (t218034 * (0.27 - (0.06 * e_91209))); }); (t218035 + (((e_91209 - 1.0) * 0.04) * num(w_91198))); }); double Y_91215 = ({ double t218037 = (num(h4_91199) * (0.66 + (0.03 * e_91209))); (t218037 + ({ double t218036 = (std::sin(a2_91212) * num(h4_91199)); (t218036 * (0.19 - (0.05 * e_91209))); })); });
(void)({ const Value t218038 = c2_91210; ({ const Value t218039[] = {Value((X_91214 + R6_91213)), Value(Y_91215)}; invoke(t218038, NM(326), SITE(137012), t218039, uint32_t(2)); }); });
(void)({ const Value t218040 = c2_91210; ({ const Value t218041[] = {Value(X_91214), Value(Y_91215), Value(R6_91213), Value(0.0), Value(G.TAU47_3642)}; invoke(t218040, NM(275), SITE(137013), t218041, uint32_t(5)); }); });
}
} }
(void)({ const Value t218046 = ({ const Value t218042 = B14_91197; ({ const Value t218043[] = {({ const Value t218044[] = {({ Value t218045 = G.LEAFS_3652; element(t218045, double(i32(num(add(sd_91200, Value(k_91202)))) & i32(3.0))); }), (truthy(e_91209) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_91209) ? (0.1 * e_91209) : 0.3))}; call(G.mixc4_3645, undefined, t218044, uint32_t(3)); })}; invoke(t218042, NM(780), SITE(137014), t218043, uint32_t(1)); }); }); set(c2_91210, NM(27), t218046, SITE(137015)); t218046; });
(void)({ const Value t218047 = c2_91210; invoke(t218047, NM(204), SITE(137016), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// PX 117815
Value w15260(const Call& c) { (void)c;   const double S44_91773 = num(c.fn->held_()[0]);  Value x_91776 = c[0]; 
return Value((num(x_91776) * S44_91773));
}
// css 117815
Value w15263(const Call& c) { (void)c;     Value q2_91778 = c[0]; Value t219318 = c[1]; if (t219318.undef()) t219318 = Value(1.0); Value a2_91779 = t219318; 
return glue({TX(218), Value(double(i32(num(element(q2_91778, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91778, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91778, 2.0))) | i32(0.0))), TX(1), a2_91779, TX(22)});
}
// soft5 119221
Value w15296(const Call& c) { (void)c;     Value K2_91852 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K2_91852, NM(207), SITE(137852)), NM(65), SITE(137853))))));
}
// cliffhomes 120029
Value w15358(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92116 = c[0]; Value i_92117 = c[1]; Value T6_92118 = c[2]; 
Value P15_92119 = ({ const Value t220051[] = {K2_92116, i_92117, T6_92118}; call(G.begin2_3860, undefined, t220051, uint32_t(3)); }); Value mat5_92120 = ({ const Value t220052[] = {K2_92116, T6_92118}; call(G.matOf_3877, undefined, t220052, uint32_t(2)); }); const Value t220053 = K2_92116; needObject(t220053); Value c2_92121 = get(t220053, NM(186), SITE(138171)); Value L5_92122 = get(t220053, NM(207), SITE(138172)); Value r4_92123 = get(T6_92118, NM(61), SITE(138173)); Value rock3_92124 = ({ const Value t220054 = K2_92116; ({ const Value t220055[] = {get(i_92117, NM(522), SITE(138174)), get(K2_92116, NM(611), SITE(138175))}; invoke(t220054, NM(372), SITE(138176), t220055, uint32_t(2)); }); }); Value edge8_92125 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t220056 = P15_92119; ({ const Value t220057[] = {edge8_92125, ({ const Value t220058 = K2_92116; ({ const Value t220059[] = {({ const Value t220060 = K2_92116; ({ const Value t220061[] = {rock3_92124, G.BLACK19_3808, Value(0.05)}; invoke(t220060, NM(480), SITE(138177), t220061, uint32_t(3)); }); })}; invoke(t220058, NM(479), SITE(138178), t220059, uint32_t(1)); }); }), Value(false)}; invoke(t220056, NM(722), SITE(138179), t220057, uint32_t(3)); }); });
(void)({ const Value t220062 = P15_92119; ({ const Value t220063[] = {edge8_92125, null}; invoke(t220062, NM(722), SITE(138180), t220063, uint32_t(2)); }); });
(void)({ const Value t220064 = P15_92119; ({ const Value t220065[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t220066 = K2_92116; ({ const Value t220067[] = {({ const Value t220068 = K2_92116; ({ const Value t220069[] = {rock3_92124, G.BLACK19_3808, Value(((0.3 * num(get(L5_92122, NM(502), SITE(138181)))) + 0.1))}; invoke(t220068, NM(480), SITE(138182), t220069, uint32_t(3)); }); })}; invoke(t220066, NM(479), SITE(138183), t220067, uint32_t(1)); }); }), Value(false)}; invoke(t220064, NM(722), SITE(138184), t220065, uint32_t(3)); }); });
{ double j_92128 = 0.0;
for (; (j_92128 < 4.0); (j_92128 = (j_92128 + 1.0))) {
{
double y_92129 = (7.0 + (j_92128 * 11.0)); double a2_92130 = ({ double t220072 = ((-70.0) + (9.0 * j_92128)); (t220072 + (8.0 * num(({ const Value t220071[] = {Value(j_92128)}; call(r4_92123, undefined, t220071, uint32_t(1)); })))); }); double b_92131 = ({ double t220074 = (66.0 - (9.0 * j_92128)); (t220074 - (9.0 * num(({ const Value t220073[] = {Value((j_92128 + 4.0))}; call(r4_92123, undefined, t220073, uint32_t(1)); })))); });
(void)({ const Value t220075 = P15_92119; ({ const Value t220076[] = {Value(a2_92130), Value((y_92129 - 1.2)), Value((b_92131 - a2_92130)), Value(1.2), ({ const Value t220077[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_92120, undefined, t220077, uint32_t(1)); })}; invoke(t220075, NM(488), SITE(138185), t220076, uint32_t(5)); }); });
{ double x_92132 = (a2_92130 + 1.0);
for (; (x_92132 < (b_92131 - 5.0)); (void)(x_92132 = (x_92132 + 7.4))) {
{
Value q2_92133 = ({ const Value t220079[] = {get(i_92117, NM(516), SITE(138186)), Value(j_92128), Value(double(i32(x_92132) | i32(0.0)))}; call(G.hash_268, undefined, t220079, uint32_t(3)); });
if (less(q2_92133, Value(0.24), 0)) {
continue;
}
(void)({ const Value t220080 = P15_92119; ({ const Value t220081[] = {listed({listed({Value(x_92132), Value(y_92129)}), listed({Value(x_92132), Value((y_92129 + 5.4)), Value((x_92132 + 2.8)), Value((y_92129 + 5.6))}), listed({Value((x_92132 + 5.6)), Value((y_92129 + 5.4)), Value((x_92132 + 5.6)), Value(y_92129)})}), ({ const Value t220082 = K2_92116; ({ const Value t220083[] = {({ const Value t220084 = K2_92116; ({ const Value t220085[] = {({ const Value t220086 = mat5_92120; ({ const Value t220087[] = {(less(q2_92133, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t220086, NM(1757), SITE(138187), t220087, uint32_t(1)); }); }), (less(q2_92133, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM21_3646), Value((0.75 * num(({ const Value t220088 = L5_92122; ({ const Value t220089[] = {q2_92133, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t220088, NM(220), SITE(138188), t220089, uint32_t(4)); }); }))))}; invoke(t220084, NM(480), SITE(138189), t220085, uint32_t(3)); }); })}; invoke(t220082, NM(479), SITE(138190), t220083, uint32_t(1)); }); })}; invoke(t220080, NM(722), SITE(138191), t220081, uint32_t(2)); }); });
}
} }
}
} }
double u_92126 = Jmod(num(({ double t220091 = (num(get(K2_92116, NM(507), SITE(138192))) * 0.06); add(Value(t220091), ({ const Value t220090[] = {Value(9.0)}; call(r4_92123, undefined, t220090, uint32_t(1)); })); })), 2.0); double h4_92127 = (44.0 * num(({ const Value t220092[] = {Value(((u_92126 < 1.0) ? u_92126 : (2.0 - u_92126))), Value(0.15), Value(0.85)}; call(G.ease_267, undefined, t220092, uint32_t(3)); })));
(void)({ const Value t220093 = P15_92119; ({ const Value t220094[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t220095[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_92120, undefined, t220095, uint32_t(1)); }), Value(1.4)}; invoke(t220093, NM(210), SITE(138193), t220094, uint32_t(3)); }); });
(void)({ const Value t220096 = P15_92119; ({ const Value t220097[] = {Value(6.4), Value(h4_92127), Value(3.2), Value(3.6), ({ const Value t220098 = K2_92116; ({ const Value t220099[] = {G.WARM21_3646, Value(0.9)}; invoke(t220098, NM(479), SITE(138194), t220099, uint32_t(2)); }); })}; invoke(t220096, NM(488), SITE(138195), t220097, uint32_t(5)); }); });
if (less(get(L5_92122, NM(65), SITE(138196)), Value(0.02), 1)) {
(void)({ const Value t220100[] = {K2_92116, ({ const Value t220101 = P15_92119; ({ const Value t220102[] = {Value(0.0)}; invoke(t220101, NM(481), SITE(138197), t220102, uint32_t(1)); }); }), ({ const Value t220103 = P15_92119; ({ const Value t220104[] = {Value(22.0)}; invoke(t220103, NM(485), SITE(138198), t220104, uint32_t(1)); }); }), Value((80.0 * num(get(P15_92119, NM(302), SITE(138199))))), G.WARM21_3646, Value((0.2 * num(get(L5_92122, NM(65), SITE(138200)))))}; call(G.glow3_3197, undefined, t220100, uint32_t(6)); });
}
(void)({ const double t220105 = 1.0; set(c2_92121, NM(30), Value(t220105), SITE(138201)); t220105; });
return undefined;
}
// pts2 121480
Value w15457(const Call& c) { (void)c;     Value sd_92764 = c[0]; Value n3_92765 = c[1]; Value k_92766 = c[2]; 
return ({ const Value t221956 = global(NM(122), SITE(139275)); ({ const Value t221957[] = {made(SHAPE(6), {n3_92765}), Value(function(w15458, "", 2, {n3_92765, sd_92764, k_92766}, 2))}; invoke(t221956, NM(123), SITE(139276), t221957, uint32_t(2)); }); });
}
// species 121856
Value w15494(const Call& c) { (void)c;      
return listed({TX(13656), Value(0.7), Value(3.4)});
}
// dayOf2 122084
Value w15499(const Call& c) { (void)c;     Value K2_92983 = c[0]; 
return Value(Jmod(num(({ Value t222449 = get(get(K2_92983, NM(515), SITE(139590)), NM(576), SITE(139591)); add(t222449, Value((num(get(get(K2_92983, NM(268), SITE(139592)), NM(174), SITE(139593))) / 24.0))); })), 365.0));
}
// nightly 123114
Value w15610(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93573 = c[0]; Value x_93574 = c[1]; Value y_93575 = c[2]; Value w_93576 = c[3]; Value h4_93577 = c[4]; Value cw_93578 = c[5]; Value ch2_93579 = c[6]; Value seed2_93580 = c[7]; Value t223452 = c[8]; if (t223452.undef()) t223452 = Value(1.0); Value al_93581 = t223452; 
double n3_93582 = (num(({ const Value t223453[] = {K2_93573}; call(G.eve3_3926, undefined, t223453, uint32_t(1)); })) * num(al_93581));
if ((((n3_93582 < 0.03) || less(w_93576, Value(1.0), 0)) || less(h4_93577, Value(1.0), 0))) {
return undefined;
}
double u_93583 = ((double(i32((num(({ const Value t223454[] = {seed2_93580, Value(71.0)}; call(G.hash_268, undefined, t223454, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_93584 = ((double(i32((num(({ const Value t223455[] = {seed2_93580, Value(72.0)}; call(G.hash_268, undefined, t223455, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_93587 = (num(cw_93578) * 2.2); double px3_93588 = ((want_93587 > 10.0) ? 14.0 : ((want_93587 > 5.0) ? 7.0 : 4.0)); Value t_93589 = ({ const Value t223456[] = {K2_93573, Value(px3_93588), Value(f15612(({ double t223458 = (0.45 * num(({ const Value t223457[] = {K2_93573}; call(G.eve3_3926, undefined, t223457, uint32_t(1)); }))); Jmax(t223458, num(f15611(u_93583, 0.75, K2_93573))); }))), Value(f15612((num(f15611(v_93584, 0.35, K2_93573)) * 0.95))), Value(((u_93583 < 0.5) ? f15612((num(f15611(v_93584, 0.55, K2_93573)) * 0.8)) : 0.0))}; call(G.nightTex_3994, undefined, t223456, uint32_t(5)); });
if (!truthy(t_93589)) {
return undefined;
}
const Value t223459 = K2_93573; needObject(t223459); Value c2_93590 = get(t223459, NM(186), SITE(140059)); double sx_93591 = (num(cw_93578) / px3_93588); double sy_93592 = (num(ch2_93579) / px3_93588); double ox_93593 = (num(({ const Value t223460[] = {Value((num(seed2_93580) * 5.0)), Value(16.0)}; call(G.mod2_3980, undefined, t223460, uint32_t(2)); })) * px3_93588); double oy_93594 = (num(({ const Value t223461[] = {Value((num(seed2_93580) * 11.0)), Value(32.0)}; call(G.mod2_3980, undefined, t223461, uint32_t(2)); })) * px3_93588);
(void)({ const Value t223462 = c2_93590; invoke(t223462, NM(35), SITE(140060), nullptr, uint32_t(0)); });
(void)({ const Value t223463 = c2_93590; const Value t223465 = get(t223463, NM(30), SITE(140061)); const double t223466 = (num(t223465) * n3_93582); set(t223463, NM(30), Value(t223466), SITE(140062)); t223466; });
(void)({ const Value t223467 = c2_93590; ({ const Value t223468[] = {x_93574, y_93575}; invoke(t223467, NM(187), SITE(140063), t223468, uint32_t(2)); }); });
(void)({ const Value t223469 = c2_93590; ({ const Value t223470[] = {Value(sx_93591), Value(sy_93592)}; invoke(t223469, NM(188), SITE(140064), t223470, uint32_t(2)); }); });
(void)({ const Value t223471 = c2_93590; ({ const Value t223472[] = {Value((-ox_93593)), Value((-oy_93594))}; invoke(t223471, NM(187), SITE(140065), t223472, uint32_t(2)); }); });
(void)({ const Value t223473 = t_93589; set(c2_93590, NM(27), t223473, SITE(140066)); t223473; });
(void)({ const Value t223474 = c2_93590; ({ const Value t223475[] = {Value(ox_93593), Value(oy_93594), Value((num(w_93576) / sx_93591)), Value((num(h4_93577) / sy_93592))}; invoke(t223474, NM(46), SITE(140067), t223475, uint32_t(4)); }); });
(void)({ const Value t223476 = c2_93590; invoke(t223476, NM(40), SITE(140068), nullptr, uint32_t(0)); });
return undefined;
}
// egrets 126686
Value w15809(const Call& c) { (void)c;     Value K2_94839 = c[0]; Value q2_94840 = c[1]; Value T6_94841 = c[2]; 
double n3_94842 = (2.0 + double(i32((num(({ const Value t226750 = T6_94841; ({ const Value t226751[] = {Value(1.0)}; invoke(t226750, NM(61), SITE(141767), t226751, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_94843 = 0.0;
for (; (j_94843 < n3_94842); (j_94843 = (j_94843 + 1.0))) {
(void)({ const Value t226753 = K2_94839; ({ const Value t226754[] = {TX(13142), ({ Value t226757 = get(q2_94840, NM(103), SITE(141768)); add(t226757, Value(((num(({ const Value t226755 = T6_94841; ({ const Value t226756[] = {Value((3.0 + j_94843))}; invoke(t226755, NM(61), SITE(141769), t226756, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t226760 = get(q2_94840, NM(522), SITE(141770)); (num(t226760) - (2.0 * num(({ const Value t226758 = T6_94841; ({ const Value t226759[] = {Value((14.0 + j_94843))}; invoke(t226758, NM(61), SITE(141771), t226759, uint32_t(1)); }); })))); })), made(SHAPE(1540), {Value((less(({ const Value t226761 = T6_94841; ({ const Value t226762[] = {Value((20.0 + j_94843))}; invoke(t226761, NM(61), SITE(141772), t226762, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13753), ((std::sin(({ double t226763 = (num(get(K2_94839, NM(507), SITE(141774))) * 0.23); (t226763 + (j_94843 * 2.1)); })) > 0.7) ? Value((num(get(K2_94839, NM(507), SITE(141773))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t226753, NM(1161), SITE(141775), t226754, uint32_t(4)); }); });
} }
return undefined;
}
// function 126898
Value w15833(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95018 = c.fn->held_()[0]; const Value q2_95019 = c.fn->held_()[1]; const Value T6_95020 = c.fn->held_()[2];  Value X_95022 = c[0]; Value j_95023 = c[1]; Value dir_95024 = c[2]; Value u_95025 = c[3]; 
(void)({ Value t227217 = get(q2_95019, NM(522), SITE(142037)); Value t227218 = add(Value((num(get(q2_95019, NM(532), SITE(142038))) * 3.0)), j_95023); f4031(K2_95018, X_95022, t227217, t227218, made(SHAPE(2228), {Value(1.0), Value(double(i32(num(j_95023)) & i32(1.0))), dir_95024, add(Value((num(({ const Value t227216[] = {u_95025}; call(G.step3_4078, undefined, t227216, uint32_t(1)); })) * 1.2)), j_95023)})); });
Value P15_95026 = ({ const Value t227219[] = {K2_95018, ({ const Value t227220 = K2_95018; ({ const Value t227221[] = {X_95022, get(q2_95019, NM(522), SITE(142039))}; invoke(t227220, NM(523), SITE(142040), t227221, uint32_t(2)); }); }), ({ const Value t227222 = K2_95018; ({ const Value t227223[] = {({ const Value t227224 = get(K2_95018, NM(515), SITE(142041)); ({ const Value t227225[] = {X_95022}; invoke(t227224, NM(42), SITE(142042), t227225, uint32_t(1)); }); }), get(q2_95019, NM(522), SITE(142043))}; invoke(t227222, NM(524), SITE(142044), t227223, uint32_t(2)); }); }), get(T6_95020, NM(302), SITE(142045)), get(T6_95020, NM(190), SITE(142046)), dir_95024}; call(G.pen6_3917, undefined, t227219, uint32_t(6)); });
if (less(get(get(K2_95018, NM(504), SITE(142047)), NM(608), SITE(142048)), Value(12.0), 0)) {
(void)({ const Value t227226 = P15_95026; ({ const Value t227227[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t227229 = ({ const Value t227228[] = {K2_95018}; call(G.near6_3193, undefined, t227228, uint32_t(1)); }); ({ const Value t227230[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t227229, undefined, t227230, uint32_t(1)); }); }), Value(false)}; invoke(t227226, NM(487), SITE(142049), t227227, uint32_t(3)); }); });
}
if (!truthy(j_95023)) {
{
(void)({ const Value t227231 = P15_95026; ({ const Value t227232[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t227234 = ({ const Value t227233[] = {K2_95018}; call(G.near6_3193, undefined, t227233, uint32_t(1)); }); ({ const Value t227235[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t227234, undefined, t227235, uint32_t(1)); }); })}; invoke(t227231, NM(488), SITE(142050), t227232, uint32_t(5)); }); });
}
}
return undefined;
}
// squiddry 127174
Value w15862(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95210 = c[0]; Value q2_95211 = c[1]; Value T6_95212 = c[2]; 
Value P15_95213 = ({ const Value t227858[] = {K2_95210, T6_95212}; call(G.at11_4073, undefined, t227858, uint32_t(2)); }); Value f3_95214 = ({ const Value t227859[] = {K2_95210}; call(G.near6_3193, undefined, t227859, uint32_t(1)); });
for (Walk t227860(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t227860.next();) { Value a2_95215 = t227860.now();
(void)({ const Value t227861 = P15_95213; ({ const Value t227862[] = {listed({listed({listed({a2_95215, Value(0.0)}), listed({a2_95215, Value(1.9)})})}), ({ const Value t227863[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_95214, undefined, t227863, uint32_t(1)); }), Value(1.4)}; invoke(t227861, NM(210), SITE(142443), t227862, uint32_t(3)); }); });
}
(void)({ const Value t227864 = P15_95213; ({ const Value t227865[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T6_95212, NM(190), SITE(142444)), Value(0.8)}; invoke(t227864, NM(210), SITE(142445), t227865, uint32_t(3)); }); });
{ double e_95216 = 0.0;
for (; (e_95216 < 26.0); (e_95216 = (e_95216 + 1.0))) {
{
double a2_95217 = ((-2.9) + (Jmod(e_95216, 13.0) * 0.47)); double y_95218 = ((e_95216 < 13.0) ? 1.8 : 1.1); double sw_95219 = (0.05 * std::sin(({ double t227867 = (num(get(K2_95210, NM(507), SITE(142446))) * 2.2); (t227867 + e_95216); })));
(void)({ const Value t227868 = P15_95213; ({ const Value t227869[] = {listed({listed({Value((a2_95217 - 0.1)), Value(y_95218)}), listed({Value((a2_95217 + 0.1)), Value(y_95218)}), listed({Value(((a2_95217 + 0.16) + sw_95219)), Value((y_95218 - 0.14))}), listed({Value(((a2_95217 + 0.07) + sw_95219)), Value((y_95218 - 0.42))}), listed({Value(((a2_95217 - 0.05) + sw_95219)), Value((y_95218 - 0.42))}), listed({Value(((a2_95217 - 0.14) + sw_95219)), Value((y_95218 - 0.14))})}), ({ const Value t227870[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_95214, undefined, t227870, uint32_t(1)); }), Value(false)}; invoke(t227868, NM(487), SITE(142447), t227869, uint32_t(3)); }); });
}
} }
return undefined;
}
// tsunamisign 127204
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95239 = c[0]; Value q2_95240 = c[1]; Value T6_95241 = c[2]; 
Value P15_95242 = ({ const Value t227917[] = {K2_95239, T6_95241}; call(G.at11_4073, undefined, t227917, uint32_t(2)); }); Value f3_95243 = ({ const Value t227918[] = {K2_95239}; call(G.near6_3193, undefined, t227918, uint32_t(1)); });
(void)({ const Value t227919[] = {K2_95239, P15_95242, Value(0.0), Value(2.6)}; call(G.mast3_4082, undefined, t227919, uint32_t(4)); });
(void)({ const Value t227920 = P15_95242; ({ const Value t227921[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t227922[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_95243, undefined, t227922, uint32_t(1)); })}; invoke(t227920, NM(488), SITE(142466), t227921, uint32_t(5)); }); });
(void)({ const Value t227923 = P15_95242; ({ const Value t227924[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t227925[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95243, undefined, t227925, uint32_t(1)); }), Value(false)}; invoke(t227923, NM(487), SITE(142467), t227924, uint32_t(3)); }); });
(void)({ const Value t227926 = P15_95242; ({ const Value t227927[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t227928[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95243, undefined, t227928, uint32_t(1)); }), null}; invoke(t227926, NM(722), SITE(142468), t227927, uint32_t(3)); }); });
(void)({ const Value t227929 = P15_95242; ({ const Value t227930[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t227931[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95243, undefined, t227931, uint32_t(1)); }), Value(false)}; invoke(t227929, NM(349), SITE(142469), t227930, uint32_t(5)); }); });
(void)({ const Value t227932 = P15_95242; ({ const Value t227933[] = {TX(13794), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t227932, NM(39), SITE(142470), t227933, uint32_t(5)); }); });
(void)({ const Value t227934 = P15_95242; ({ const Value t227935[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t227936[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95243, undefined, t227936, uint32_t(1)); })}; invoke(t227934, NM(488), SITE(142471), t227935, uint32_t(5)); }); });
(void)({ const Value t227937 = P15_95242; ({ const Value t227938[] = {TX(13794), Value(0.0), Value(1.32), Value(0.22), ({ const Value t227939[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_95243, undefined, t227939, uint32_t(1)); })}; invoke(t227937, NM(39), SITE(142472), t227938, uint32_t(5)); }); });
return undefined;
}
// species 128521
Value w15969(const Call& c) { (void)c;     Value r4_95681 = c[0]; 
return (less(r4_95681, Value(0.34), 0) ? listed({TX(2478), Value(5.0), Value(10.0)}) : (less(r4_95681, Value(0.66), 0) ? listed({TX(2389), Value(7.0), Value(13.0)}) : (less(r4_95681, Value(0.92), 0) ? listed({TX(2388), Value(11.0), Value(20.0)}) : listed({TX(2440), Value(5.0), Value(9.0)}))));
}
// function 128971
Value w16015(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_95905 = c[0]; 
(void)({ const Value t229350 = ({ const Value t229349[] = {get(self, NM(4), SITE(143255))}; call(G.heavenOf_2357, undefined, t229349, uint32_t(1)); }); ({ const Value t229351[] = {K2_95905}; invoke(t229350, NM(1293), SITE(143256), t229351, uint32_t(1)); }); });
return Value(1.0);
}
// e 131186
Value f16145(Value v_96513) { 
return listed({Value((num(element(v_96513, 0.0)) * 1.004)), Value((num(element(v_96513, 1.0)) - 0.02))});
}
// at 132927
Value w16260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97175 = c[0]; Value d_97176 = c[1]; 
(void)({ const Value t231134 = listed({X_97175, d_97176}); set(self, NM(127), t231134, SITE(144442)); t231134; });
return self;
}
// tyres 133572
Value w16325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97694 = c[0]; Value d_97695 = c[1]; Value t232160 = c[2]; if (t232160.undef()) t232160 = Value(4.0); Value n3_97696 = t232160; 
(void)({ const Value t232161 = self; ({ const Value t232162[] = {X_97694, d_97695}; invoke(t232161, NM(81), SITE(144929), t232162, uint32_t(2)); }); });
{ double i_97697 = 0.0;
for (; less(Value(i_97697), n3_97696, 0); (i_97697 = (i_97697 + 1.0))) {
(void)({ const Value t232164 = self; ({ const Value t232165[] = {X_97694, add(X_97694, Value(0.62)), d_97695, add(d_97695, Value(0.62)), Value((i_97697 * 0.21)), Value(((i_97697 * 0.21) + 0.19)), ({ const Value t232166[] = {get(G.C2_4390, NM(990), SITE(144930)), Value((1.0 + (0.25 * double(i32(i_97697) & i32(1.0)))))}; call(G.dim10_4389, undefined, t232166, uint32_t(2)); })}; invoke(t232164, NM(488), SITE(144931), t232165, uint32_t(7)); }); });
} }
return undefined;
}
// build 134282
Value w16388(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98091 = c[0]; Value X_98092 = c[1]; Value near14_98093 = c[2]; Value s2_98094 = c[3]; 
Value n3_98095 = get(K2_98091, NM(126), SITE(145446)); bool L5_98096 = less(s2_98094, Value(0.0), 0); Value lime_98097 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_98098 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET4_98099 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_98100 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_98101 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_98102 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_98103 = get(get(K2_98091, NM(1903), SITE(145447)), NM(359), SITE(145448)); Value h4_98105 = Value(function(w16390, "h4", 0, {n3_98095, s2_98094}, 2));
if (less(near14_98093, Value(0.1), 1)) {
{ Box* X0_98113 = box(Value((num(X_98092) - 3.4)));
for (bool t233222 = false;; t233222 = true) { if (t233222) { X0_98113 = box(X0_98113->v);  } if (!({ Value t233223 = X0_98113->v; less(t233223, add(X_98092, Value(30.0)), 0); })) break;
{
double w_98114 = (2.4 + ((5.5 * num(({ const Value t233224 = K2_98091; invoke(t233224, NM(61), SITE(145449), nullptr, uint32_t(0)); }))) * num(near14_98093))); double e_98115 = ({ Value t233225 = add(X0_98113->v, Value(w_98114)); Jmin(num(t233225), num(add(X_98092, Value(30.4)))); }); Value kind3_98116 = element(({ const Value t233227 = ({ const Value t233226[] = {s2_98094}; call(G.runs3_4400, undefined, t233226, uint32_t(1)); }); ({ const Value t233228[] = {Value(function(w16391, "", 1, {Value(reinterpret_cast<uint64_t>(X0_98113), 0)}, 2))}; invoke(t233227, NM(208), SITE(145450), t233228, uint32_t(1)); }); }), 2.0); double d_98117 = ({ double t233230 = (equal(kind3_98116, TX(13854)) ? 1.7 : (equal(kind3_98116, TX(1616)) ? 3.0 : (equal(kind3_98116, TX(2565)) ? 1.1 : 0.95))); (t233230 + (0.5 * num(({ const Value t233229 = K2_98091; invoke(t233229, NM(61), SITE(145451), nullptr, uint32_t(0)); })))); }); Value thick_98118 = ({ const Value t233231 = K2_98091; invoke(t233231, NM(61), SITE(145452), nullptr, uint32_t(0)); });
if ((f16389(X0_98113->v, Value(e_98115), g_98103) && ({ Value t233233 = ({ const Value t233232 = K2_98091; invoke(t233232, NM(61), SITE(145453), nullptr, uint32_t(0)); }); less(t233233, Value((0.35 + (0.65 * num(near14_98093)))), 0); }))) {
{
{ double x2_98120 = num(add(X0_98113->v, Value(0.3)));
for (; (x2_98120 < e_98115); (void)(x2_98120 = ({ double t233235 = x2_98120; (t233235 + (0.62 + (0.5 * num(({ const Value t233234 = K2_98091; invoke(t233234, NM(61), SITE(145454), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_98116, TX(13854)) && less(({ const Value t233237 = K2_98091; invoke(t233237, NM(61), SITE(145455), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t233238 = K2_98091; ({ const Value t233239[] = {Value((x2_98120 - 0.3)), Value((x2_98120 + 0.3)), Value((d_98117 - 0.35)), Value(d_98117), Value(0.0), Value(0.42), ({ const Value t233240[] = {get(G.C2_4390, NM(3411), SITE(145456)), Value(0.9)}; call(G.dim10_4389, undefined, t233240, uint32_t(2)); })}; invoke(t233238, NM(488), SITE(145457), t233239, uint32_t(7)); }); });
(void)({ const Value t233241 = K2_98091; ({ const Value t233242[] = {Value(x2_98120), Value((d_98117 - 0.2)), Value(0.44), Value(1.0)}; invoke(t233241, NM(1785), SITE(145458), t233242, uint32_t(4)); }); });
}
} else {
(void)({ const Value t233243 = K2_98091; ({ const Value t233244[] = {Value(x2_98120), Value((d_98117 + (0.5 * num(({ const Value t233245 = K2_98091; invoke(t233245, NM(61), SITE(145459), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t233243, NM(1785), SITE(145460), t233244, uint32_t(3)); }); });
}
if ((less(thick_98118, Value(0.4), 1) && less(({ const Value t233246 = K2_98091; invoke(t233246, NM(61), SITE(145461), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t233247 = K2_98091; ({ const Value t233248[] = {Value((x2_98120 + 0.3)), Value(((d_98117 + 0.85) + (0.3 * num(({ const Value t233249 = K2_98091; invoke(t233249, NM(61), SITE(145462), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t233247, NM(1785), SITE(145463), t233248, uint32_t(3)); }); });
}
if ((less(thick_98118, Value(0.82), 1) && less(({ const Value t233250 = K2_98091; invoke(t233250, NM(61), SITE(145464), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t233251 = K2_98091; ({ const Value t233252[] = {Value(x2_98120), Value((d_98117 + 1.6)), Value(0.66)}; invoke(t233251, NM(1785), SITE(145465), t233252, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X0_98113->v = Value(((e_98115 + 0.7) + ({ double t233254 = (3.6 * num(({ const Value t233253 = K2_98091; invoke(t233253, NM(61), SITE(145466), nullptr, uint32_t(0)); }))); (t233254 * (1.3 - num(near14_98093))); }))));
}
} }
}
for (Walk t233255(listed({listed({Value(0.0), TX(13864)}), listed({get(K2_98091, NM(514), SITE(145467)), TX(13864)})})); t233255.next();) { const Value t233256 = listOf(t233255.now()); Value Q6_98121 = element(t233256, 0.0); Value t_98122 = element(t233256, 1.0);
if ((less(Q6_98121, Value((num(X_98092) - 4.0)), 3) && less(Q6_98121, add(X_98092, Value(30.0)), 0))) {
{
(void)({ const Value t233257 = K2_98091; ({ const Value t233258[] = {Q6_98121, Value(0.7)}; invoke(t233257, NM(81), SITE(145468), t233258, uint32_t(2)); }); });
(void)({ const Value t233259 = K2_98091; ({ const Value t233260[] = {Value((num(Q6_98121) - 0.3)), add(Q6_98121, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_98097}; invoke(t233259, NM(488), SITE(145469), t233260, uint32_t(7)); }); });
(void)({ const Value t233261 = K2_98091; ({ const Value t233262[] = {Value((num(Q6_98121) - 0.3)), add(Q6_98121, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t233261, NM(568), SITE(145470), t233262, uint32_t(6)); }); });
(void)({ const Value t233263 = K2_98091; ({ const Value t233264[] = {t_98122, Q6_98121, Value(0.5), Value(0.6), Value(0.1), get(G.C2_4390, NM(65), SITE(145471))}; invoke(t233263, NM(1901), SITE(145472), t233264, uint32_t(6)); }); });
(void)({ const Value t233265 = K2_98091; ({ const Value t233266[] = {TX(13865), Q6_98121, Value(0.26), Value(0.6), Value(0.16), get(G.C2_4390, NM(65), SITE(145473))}; invoke(t233265, NM(1901), SITE(145474), t233266, uint32_t(6)); }); });
}
}
}
Box* x_98106 = box(X_98092); Value end2_98107 = add(X_98092, Value(25.0));

if ((L5_98096 && equal(n3_98095, Value((-1.0))))) {
{
(void)({ const Value t233267 = K2_98091; ({ const Value t233268[] = {add(X_98092, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t233267, NM(2221), SITE(145475), t233268, uint32_t(3)); }); });
(void)({ const Value t233269 = K2_98091; ({ const Value t233270[] = {add(X_98092, Value(23.0)), Value(2.8)}; invoke(t233269, NM(2799), SITE(145476), t233270, uint32_t(2)); }); });
(void)({ const Value t233271 = K2_98091; ({ const Value t233272[] = {add(X_98092, Value(27.4)), Value(2.6)}; invoke(t233271, NM(449), SITE(145477), t233272, uint32_t(2)); }); });
(void)({ const Value t233273 = K2_98091; ({ const Value t233274[] = {add(X_98092, Value(12.0)), Value(2.6)}; invoke(t233273, NM(3421), SITE(145478), t233274, uint32_t(2)); }); });
(void)({ const Value t233275 = K2_98091; ({ const Value t233276[] = {add(X_98092, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET4_98099, 3.0)}; invoke(t233275, NM(775), SITE(145479), t233276, uint32_t(5)); }); });
{ double i_98125 = 0.0;
for (; (i_98125 < 4.0); (i_98125 = (i_98125 + 1.0))) {
(void)({ const Value t233278 = K2_98091; ({ const Value t233279[] = {({ Value t233280 = add(X_98092, Value(3.0)); add(t233280, Value((i_98125 * 1.5))); }), Value(4.4), element(CHAIR_98102, i_98125)}; invoke(t233278, NM(818), SITE(145480), t233279, uint32_t(3)); }); });
} }
(void)(end2_98107 = X_98092);
}
} else {
if ((L5_98096 && equal(n3_98095, Value(0.0)))) {
{
(void)({ const Value t233281 = K2_98091; ({ const Value t233282[] = {Value((num(x_98106->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t233281, NM(2962), SITE(145481), t233282, uint32_t(3)); }); });
(void)({ const Value t233283 = K2_98091; ({ const Value t233284[] = {add(x_98106->v, Value(4.0)), Value(3.4)}; invoke(t233283, NM(81), SITE(145482), t233284, uint32_t(2)); }); });
(void)({ const Value t233285 = K2_98091; ({ const Value t233286[] = {add(x_98106->v, Value(1.4)), add(x_98106->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_4390, NM(53), SITE(145483))}; invoke(t233285, NM(488), SITE(145484), t233286, uint32_t(7)); }); });
for (Walk t233287(listed({Value(1.02), Value(1.36)})); t233287.next();) { Value y_98126 = t233287.now();
(void)({ const Value t233288 = K2_98091; ({ const Value t233289[] = {add(x_98106->v, Value(1.4)), add(y_98126, Value(0.12)), Value(3.38), add(x_98106->v, Value(6.4)), add(y_98126, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t233290[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_98126, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim10_4389, undefined, t233290, uint32_t(2)); })}; invoke(t233288, NM(146), SITE(145485), t233289, uint32_t(8)); }); });
}
(void)({ const Value t233291 = K2_98091; ({ const Value t233292[] = {listed({add(x_98106->v, Value(3.4)), add(x_98106->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t233291, NM(1564), SITE(145486), t233292, uint32_t(3)); }); });
for (Walk t233293(listed({Value(1.5), Value(6.3)})); t233293.next();) { Value q2_98127 = t233293.now();
for (Walk t233294(listed({Value(3.45), Value(5.5)})); t233294.next();) { Value e_98128 = t233294.now();
(void)({ const Value t233295 = K2_98091; ({ const Value t233296[] = {add(x_98106->v, q2_98127), e_98128, Value(1.0), Value(3.9), Value(0.08), bam_98098}; invoke(t233295, NM(700), SITE(145487), t233296, uint32_t(6)); }); });
}
}
(void)({ const Value t233297 = K2_98091; ({ const Value t233298[] = {add(x_98106->v, Value(2.2)), add(x_98106->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_4390, NM(53), SITE(145488))}; invoke(t233297, NM(488), SITE(145489), t233298, uint32_t(7)); }); });
(void)({ const Value t233299 = K2_98091; ({ const Value t233300[] = {add(x_98106->v, Value(2.4)), add(x_98106->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t233299, NM(488), SITE(145490), t233300, uint32_t(7)); }); });
(void)({ const Value t233301 = K2_98091; ({ const Value t233302[] = {add(x_98106->v, Value(3.2)), add(x_98106->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t233301, NM(488), SITE(145491), t233302, uint32_t(7)); }); });
(void)({ const Value t233303 = K2_98091; ({ const Value t233304[] = {add(x_98106->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t233303, NM(1785), SITE(145492), t233304, uint32_t(5)); }); });
(void)({ const Value t233305 = K2_98091; ({ const Value t233306[] = {add(x_98106->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t233305, NM(1785), SITE(145493), t233306, uint32_t(5)); }); });
(void)({ const Value t233307 = K2_98091; ({ const Value t233308[] = {add(x_98106->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET4_98099, 0.0), Value(3.8)}; invoke(t233307, NM(775), SITE(145494), t233308, uint32_t(6)); }); });
(void)({ const Value t233309 = K2_98091; ({ const Value t233310[] = {add(x_98106->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t233309, NM(3422), SITE(145495), t233310, uint32_t(4)); }); });
(void)({ const Value t233311 = K2_98091; ({ const Value t233312[] = {add(x_98106->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t233311, NM(3421), SITE(145496), t233312, uint32_t(4)); }); });
(void)({ const Value t233313 = K2_98091; ({ const Value t233314[] = {add(x_98106->v, Value(9.0)), Value(5.2), Value(3.0), add(x_98106->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_4390, NM(65), SITE(145497))}; invoke(t233313, NM(146), SITE(145498), t233314, uint32_t(8)); }); });
(void)({ const Value t233315 = K2_98091; ({ const Value t233316[] = {add(x_98106->v, Value(15.0)), Value(4.6)}; invoke(t233315, NM(81), SITE(145499), t233316, uint32_t(2)); }); });
for (Walk t233317(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_98097}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t233317.next();) { const Value t233318 = listOf(t233317.now()); Value a2_98129 = element(t233318, 0.0); Value b_98130 = element(t233318, 1.0); Value y_98131 = element(t233318, 2.0); Value z_98132 = element(t233318, 3.0); Value q2_98133 = element(t233318, 4.0);
{
(void)({ const Value t233319 = K2_98091; ({ const Value t233320[] = {listed({listed({add(x_98106->v, a2_98129), y_98131, Value(4.6)}), listed({add(x_98106->v, b_98130), add(y_98131, Value(0.07)), Value(4.6)}), listed({add(x_98106->v, b_98130), add(z_98132, Value(0.05)), Value(4.6)}), listed({add(x_98106->v, a2_98129), z_98132, Value(4.6)})}), q2_98133}; invoke(t233319, NM(169), SITE(145500), t233320, uint32_t(2)); }); });
(void)({ const Value t233321 = K2_98091; ({ const Value t233322[] = {add(x_98106->v, a2_98129), add(x_98106->v, b_98130), add(y_98131, Value(0.8)), add(y_98131, Value(0.83)), Value(4.59), ({ const Value t233323[] = {q2_98133, Value(0.86)}; call(G.dim10_4389, undefined, t233323, uint32_t(2)); })}; invoke(t233321, NM(568), SITE(145501), t233322, uint32_t(6)); }); });
}
}
(void)({ const Value t233324 = K2_98091; ({ const Value t233325[] = {TX(13866), add(x_98106->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t233324, NM(1901), SITE(145502), t233325, uint32_t(6)); }); });
(void)({ const Value t233326 = K2_98091; ({ const Value t233327[] = {TX(13867), add(x_98106->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t233326, NM(1901), SITE(145503), t233327, uint32_t(6)); }); });
for (Walk t233328(listed({Value(10.9), Value(15.5), Value(19.9)})); t233328.next();) { Value q2_98134 = t233328.now();
(void)({ const Value t233329 = K2_98091; ({ const Value t233330[] = {add(x_98106->v, q2_98134), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_98098}; invoke(t233329, NM(700), SITE(145504), t233330, uint32_t(6)); }); });
}
(void)({ const Value t233331 = K2_98091; ({ const Value t233332[] = {add(x_98106->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t233331, NM(3422), SITE(145505), t233332, uint32_t(4)); }); });
(void)({ const Value t233333 = K2_98091; ({ const Value t233334[] = {add(x_98106->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t233333, NM(1905), SITE(145506), t233334, uint32_t(4)); }); });
(void)(end2_98107 = X_98092);
}
} else {
if ((!L5_98096 && equal(n3_98095, Value(0.0)))) {
{
(void)({ const Value t233335 = K2_98091; ({ const Value t233336[] = {add(x_98106->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t233335, NM(3423), SITE(145507), t233336, uint32_t(4)); }); });
(void)({ const Value t233337 = K2_98091; ({ const Value t233338[] = {x_98106->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET4_98099, 1.0), Value(4.2)}; invoke(t233337, NM(775), SITE(145508), t233338, uint32_t(6)); }); });
(void)({ const Value t233339 = K2_98091; ({ const Value t233340[] = {add(x_98106->v, Value(11.0)), Value(2.7)}; invoke(t233339, NM(3421), SITE(145509), t233340, uint32_t(2)); }); });
(void)({ const Value t233341 = K2_98091; ({ const Value t233342[] = {add(x_98106->v, Value(12.0)), Value(3.4), element(PAINTS2_98101, 0.0), Value(9.0)}; invoke(t233341, NM(3424), SITE(145510), t233342, uint32_t(4)); }); });
(void)({ const Value t233343 = K2_98091; ({ const Value t233344[] = {add(x_98106->v, Value(19.2)), Value(2.5)}; invoke(t233343, NM(2799), SITE(145511), t233344, uint32_t(2)); }); });
(void)(end2_98107 = X_98092);
(void)(x_98106->v = add(X_98092, Value(29.6)));
(void)f16392(3.0, Value(function(w16393, "", 1, {K2_98091, SHEET4_98099}, 2)), x_98106, g_98103);
}
} else {
if (equal(n3_98095, Value((L5_98096 ? 1.0 : 2.0)))) {
{
(void)f16392(7.0, Value(function(w16394, "", 1, {K2_98091}, 2)), x_98106, g_98103);
(void)({ const Value t233345 = K2_98091; ({ const Value t233346[] = {add(x_98106->v, Value(0.3)), Value(2.6), element(CHAIR_98102, 0.0)}; invoke(t233345, NM(818), SITE(145512), t233346, uint32_t(3)); }); });
(void)(x_98106->v = add(x_98106->v, Value(1.4)));
(void)({ const Value t233347 = K2_98091; ({ const Value t233348[] = {x_98106->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t233347, NM(2962), SITE(145513), t233348, uint32_t(3)); }); });
(void)({ const Value t233349 = K2_98091; ({ const Value t233350[] = {Value((num(x_98106->v) - 4.4)), Value((num(x_98106->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_4390, NM(53), SITE(145514))}; invoke(t233349, NM(488), SITE(145515), t233350, uint32_t(7)); }); });
(void)({ const Value t233351 = K2_98091; ({ const Value t233352[] = {listed({Value((num(x_98106->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t233351, NM(1564), SITE(145516), t233352, uint32_t(3)); }); });
{ double i_98137 = 0.0;
for (; (i_98137 < 6.0); (i_98137 = (i_98137 + 1.0))) {
(void)({ const Value t233354 = K2_98091; ({ const Value t233355[] = {Value(({ double t233356 = (num(x_98106->v) - 4.0); (t233356 + (i_98137 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t233354, NM(1785), SITE(145517), t233355, uint32_t(4)); }); });
} }
(void)(x_98106->v = add(x_98106->v, Value(4.0)));
(void)(end2_98107 = add(X_98092, Value(25.0)));
}
} else {
if (equal(n3_98095, Value((L5_98096 ? 2.0 : 1.0)))) {
{
(void)f16392(3.4, Value(function(w16395, "", 1, {K2_98091, SHEET4_98099}, 2)), x_98106, g_98103);
(void)f16392(3.6, Value(function(w16396, "", 1, {K2_98091, SHEET4_98099, PAINTS2_98101}, 2)), x_98106, g_98103);
(void)f16392(3.0, Value(function(w16397, "", 1, {K2_98091, PAINTS2_98101}, 2)), x_98106, g_98103);
(void)({ const Value t233357 = K2_98091; ({ const Value t233358[] = {x_98106->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t233357, NM(1905), SITE(145518), t233358, uint32_t(4)); }); });
(void)({ const Value t233359 = K2_98091; ({ const Value t233360[] = {add(x_98106->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t233359, NM(1905), SITE(145519), t233360, uint32_t(4)); }); });
(void)(x_98106->v = add(x_98106->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t233361 = x_98106->v; less(t233361, end2_98107, 0); })) {
{
Value q2_98143 = ({ const Value t233362 = K2_98091; invoke(t233362, NM(61), SITE(145520), nullptr, uint32_t(0)); });
if (({ Value t233364 = ({ const Value t233363 = K2_98091; invoke(t233363, NM(61), SITE(145521), nullptr, uint32_t(0)); }); less(t233364, Value((0.25 + (0.75 * num(near14_98093)))), 1); })) {
{
(void)(x_98106->v = ({ Value t233366 = x_98106->v; add(t233366, Value((5.0 + (3.0 * num(({ const Value t233365 = K2_98091; invoke(t233365, NM(61), SITE(145522), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_98143, Value(0.2), 0)) {
(void)f16392(8.0, Value(function(w16398, "", 1, {K2_98091, PAINTS2_98101}, 2)), x_98106, g_98103);
} else {
if (less(q2_98143, Value(0.33), 0)) {
(void)f16392(6.4, Value(function(w16399, "", 1, {K2_98091}, 2)), x_98106, g_98103);
} else {
if (less(q2_98143, Value(0.46), 0)) {
(void)f16392(6.0, Value(function(w16400, "", 1, {K2_98091}, 2)), x_98106, g_98103);
} else {
if (less(q2_98143, Value(0.58), 0)) {
(void)f16392(5.0, Value(function(w16401, "", 1, {K2_98091, SHEET4_98099, CHAIR_98102}, 2)), x_98106, g_98103);
} else {
if (less(q2_98143, Value(0.68), 0)) {
(void)f16392(3.4, Value(function(w16402, "", 1, {K2_98091, SHEET4_98099}, 2)), x_98106, g_98103);
} else {
if (less(q2_98143, Value(0.78), 0)) {
(void)f16392(4.4, Value(function(w16403, "", 1, {K2_98091, lime_98097}, 2)), x_98106, g_98103);
} else {
if (less(q2_98143, Value(0.88), 0)) {
(void)f16392(8.0, Value(function(w16404, "", 1, {K2_98091}, 2)), x_98106, g_98103);
} else {
(void)f16392(4.0, Value(function(w16405, "", 1, {K2_98091}, 2)), x_98106, g_98103);
}
}
}
}
}
}
}
}
}
if (less(X_98092, add(get(K2_98091, NM(514), SITE(145523)), Value(90.0)), 0)) {
{

Value k_98158 = (L5_98096 ? n3_98095 : ({ Value t233368 = ({ Value t233367 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t233367, Jmod(num(add(n3_98095, Value(40.0))), 4.0)); }); add(t233368, Value((less(n3_98095, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_98158, Value((-1.0))) || equal(k_98158, Value((-2.0))))) {
{
(void)({ Value t233369 = add(X_98092, Value(1.0)); f16407(t233369, 9.5, 0.0, made(SHAPE(2261), {Value(0.8), Value(1.0)}), h4_98105, K2_98091, WALLS_98100, n3_98095, L5_98096, PAINTS2_98101, near14_98093); });
(void)({ const Value t233370 = K2_98091; ({ const Value t233371[] = {add(X_98092, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t233370, NM(500), SITE(145524), t233371, uint32_t(4)); }); });
(void)({ Value t233372 = add(X_98092, Value(18.0)); f16407(t233372, 15.0, 1.0, made(SHAPE(2262), {Value(1.0)}), h4_98105, K2_98091, WALLS_98100, n3_98095, L5_98096, PAINTS2_98101, near14_98093); });
}
} else {
if (equal(k_98158, Value(0.0))) {
{
(void)({ Value t233373 = add(X_98092, Value(0.4)); f16407(t233373, 11.0, 0.0, made(SHAPE(2261), {Value(0.9), Value(1.0)}), h4_98105, K2_98091, WALLS_98100, n3_98095, L5_98096, PAINTS2_98101, near14_98093); });
(void)({ const Value t233374 = K2_98091; ({ const Value t233375[] = {add(X_98092, Value(15.0)), Value(19.0)}; invoke(t233374, NM(1573), SITE(145525), t233375, uint32_t(2)); }); });
(void)({ const Value t233376 = K2_98091; ({ const Value t233377[] = {add(X_98092, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t233376, NM(500), SITE(145526), t233377, uint32_t(4)); }); });
(void)({ Value t233378 = add(X_98092, Value(23.5)); f16407(t233378, 12.5, 1.0, made(SHAPE(2262), {Value(1.0)}), h4_98105, K2_98091, WALLS_98100, n3_98095, L5_98096, PAINTS2_98101, near14_98093); });
(void)({ const Value t233379 = K2_98091; ({ const Value t233380[] = {add(X_98092, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t233379, NM(500), SITE(145527), t233380, uint32_t(4)); }); });
}
} else {
if (equal(k_98158, Value(1.0))) {
{
double w_98172 = ({ Value t233381 = add(X_98092, Value(1.0)); f16407(t233381, 7.6, 0.0, made(SHAPE(2263), {Value(1.0), Value(1.0), Value(1.0)}), h4_98105, K2_98091, WALLS_98100, n3_98095, L5_98096, PAINTS2_98101, near14_98093); });
(void)({ Value t233382 = add(add(X_98092, Value(2.6)), Value(w_98172)); f16407(t233382, 8.6, 1.0, made(SHAPE(2264), {Value(0.7), Value(0.7)}), h4_98105, K2_98091, WALLS_98100, n3_98095, L5_98096, PAINTS2_98101, near14_98093); });
(void)({ const Value t233383 = K2_98091; ({ const Value t233384[] = {add(X_98092, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t233383, NM(500), SITE(145528), t233384, uint32_t(4)); }); });
(void)({ Value t233385 = add(X_98092, Value(22.0)); f16407(t233385, 13.0, 2.0, made(SHAPE(2262), {Value(1.0)}), h4_98105, K2_98091, WALLS_98100, n3_98095, L5_98096, PAINTS2_98101, near14_98093); });
}
} else {
if (equal(k_98158, Value(2.0))) {
{
(void)({ const Value t233386 = K2_98091; ({ const Value t233387[] = {add(X_98092, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t233386, NM(3425), SITE(145529), t233387, uint32_t(3)); }); });
(void)({ const Value t233388 = K2_98091; ({ const Value t233389[] = {add(X_98092, Value(7.0)), add(X_98092, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t233390[] = {get(G.C2_4390, NM(3409), SITE(145530)), Value(0.95)}; call(G.dim10_4389, undefined, t233390, uint32_t(2)); })}; invoke(t233388, NM(488), SITE(145531), t233389, uint32_t(7)); }); });
(void)f16406(add(X_98092, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_98105, near14_98093, K2_98091);
(void)({ Value t233391 = add(X_98092, Value(19.5)); f16407(t233391, 9.0, 0.0, made(SHAPE(2265), {Value(1.0), Value(0.6)}), h4_98105, K2_98091, WALLS_98100, n3_98095, L5_98096, PAINTS2_98101, near14_98093); });
}
} else {
if (equal(k_98158, Value(3.0))) {
{
(void)({ const Value t233392 = K2_98091; ({ const Value t233393[] = {add(X_98092, Value(17.0)), Value(22.0)}; invoke(t233392, NM(752), SITE(145532), t233393, uint32_t(2)); }); });
(void)({ Value t233394 = add(X_98092, Value(1.0)); f16407(t233394, 10.0, 0.0, made(SHAPE(2262), {Value(1.0)}), h4_98105, K2_98091, WALLS_98100, n3_98095, L5_98096, PAINTS2_98101, near14_98093); });
(void)({ Value t233395 = add(X_98092, Value(9.0)); f16407(t233395, 12.5, 1.0, made(SHAPE(2266), {Value(1.0), Value(1.0), Value(0.6)}), h4_98105, K2_98091, WALLS_98100, n3_98095, L5_98096, PAINTS2_98101, near14_98093); });
(void)({ const Value t233396 = K2_98091; ({ const Value t233397[] = {add(X_98092, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t233396, NM(500), SITE(145533), t233397, uint32_t(4)); }); });
}
} else {
{
Value v_98173 = ({ const Value t233398[] = {Value(9.0)}; call(h4_98105, undefined, t233398, uint32_t(1)); });
if (less(v_98173, Value(0.55), 0)) {
(void)({ Value t233405 = ({ Value t233400 = add(X_98092, Value(2.0)); add(t233400, Value((6.0 * num(({ const Value t233399[] = {Value(10.0)}; call(h4_98105, undefined, t233399, uint32_t(1)); }))))); }); double t233406 = (9.0 + (5.0 * num(({ const Value t233401[] = {Value(11.0)}; call(h4_98105, undefined, t233401, uint32_t(1)); })))); f16407(t233405, t233406, 0.0, made(SHAPE(2267), {Value(0.5), Value(less(({ const Value t233402[] = {Value(12.0)}; call(h4_98105, undefined, t233402, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t233403[] = {Value(12.0)}; call(h4_98105, undefined, t233403, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t233404[] = {Value(13.0)}; call(h4_98105, undefined, t233404, uint32_t(1)); }), Value(0.4), 0))}), h4_98105, K2_98091, WALLS_98100, n3_98095, L5_98096, PAINTS2_98101, near14_98093); });
}
if (less(v_98173, Value(0.4), 1)) {
(void)({ const Value t233407 = K2_98091; ({ const Value t233408[] = {({ Value t233410 = add(X_98092, Value(16.0)); add(t233410, Value((4.0 * num(({ const Value t233409[] = {Value(14.0)}; call(h4_98105, undefined, t233409, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t233411[] = {Value(15.0)}; call(h4_98105, undefined, t233411, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t233412[] = {Value(16.0)}; call(h4_98105, undefined, t233412, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t233407, NM(500), SITE(145534), t233408, uint32_t(4)); }); });
}
if (less(v_98173, Value(0.3), 0)) {
(void)({ Value t233414 = add(X_98092, Value(21.0)); double t233415 = (13.0 + (4.0 * num(({ const Value t233413[] = {Value(17.0)}; call(h4_98105, undefined, t233413, uint32_t(1)); })))); f16407(t233414, t233415, 1.0, made(SHAPE(2268), {Value(1.0)}), h4_98105, K2_98091, WALLS_98100, n3_98095, L5_98096, PAINTS2_98101, near14_98093); });
}
if ((Jmod(num(n3_98095), 5.0) == 2.0)) {
(void)({ const Value t233416 = K2_98091; ({ const Value t233417[] = {add(X_98092, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t233416, NM(3425), SITE(145535), t233417, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_98159 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r4_98174 = 0.0;
for (; (r4_98174 < 3.0); (r4_98174 = (r4_98174 + 1.0))) {
{ double i_98175 = 0.0;
for (; (i_98175 < 2.0); (i_98175 = (i_98175 + 1.0))) {
{
Value c2_98176 = element(CROP_98159, double(i32((num(({ const Value t233420[] = {Value(20.0), Value(r4_98174), Value(i_98175)}; call(h4_98105, undefined, t233420, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r4_98174 == 0.0) && less(element(c2_98176, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t233421 = K2_98091; ({ const Value t233422[] = {Value(({ double t233423 = (num(X_98092) - 3.6); (t233423 + (i_98175 * 17.0)); })), Value(({ double t233425 = (28.0 + (r4_98174 * 13.0)); (t233425 + (2.0 * num(({ const Value t233424[] = {Value(21.0), Value(r4_98174), Value(i_98175)}; call(h4_98105, undefined, t233424, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_98176, 0.0), ({ const Value t233426[] = {element(c2_98176, 1.0), Value((0.94 + (0.12 * num(({ const Value t233427[] = {Value(22.0), Value(r4_98174), Value(i_98175)}; call(h4_98105, undefined, t233427, uint32_t(3)); })))))}; call(G.dim10_4389, undefined, t233426, uint32_t(2)); })}; invoke(t233421, NM(3426), SITE(145536), t233422, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t233428[] = {Value(23.0)}; call(h4_98105, undefined, t233428, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t233429 = K2_98091; ({ const Value t233430[] = {add(X_98092, Value((26.0 * num(({ const Value t233431[] = {Value(24.0)}; call(h4_98105, undefined, t233431, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t233429, NM(500), SITE(145537), t233430, uint32_t(4)); }); });
}
}
}
if (less(X_98092, Value(330.0), 0)) {
{
for (Walk t233432(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t233432.next();) { Value a2_98177 = t233432.now();
{
(void)({ const Value t233433 = K2_98091; ({ const Value t233434[] = {add(X_98092, a2_98177), Value(2.3)}; invoke(t233433, NM(81), SITE(145538), t233434, uint32_t(2)); }); });
double lean6_98178 = (0.3 * (num(({ const Value t233435[] = {Value(30.0), a2_98177}; call(h4_98105, undefined, t233435, uint32_t(2)); })) - 0.5));
(void)({ const Value t233436 = K2_98091; ({ const Value t233437[] = {listed({listed({Value((num(add(X_98092, a2_98177)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_98092, a2_98177), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_98092, a2_98177), Value(0.04)), Value(lean6_98178)), Value((4.5 + (0.3 * num(({ const Value t233438 = K2_98091; invoke(t233438, NM(61), SITE(145539), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_98092, a2_98177)) - 0.04) + lean6_98178)), Value(4.5), Value(2.3)})}), bam_98098}; invoke(t233436, NM(169), SITE(145540), t233437, uint32_t(2)); }); });
(void)({ const Value t233439 = K2_98091; ({ const Value t233440[] = {listed({listed({add(X_98092, a2_98177), Value(0.0), Value(2.26)}), listed({add(X_98092, a2_98177), Value(0.0), Value(2.34)}), listed({add(add(X_98092, a2_98177), Value(lean6_98178)), Value(4.5), Value(2.34)}), listed({add(add(X_98092, a2_98177), Value(lean6_98178)), Value(4.5), Value(2.26)})}), ({ const Value t233441[] = {bam_98098, Value(0.8)}; call(G.dim10_4389, undefined, t233441, uint32_t(2)); })}; invoke(t233439, NM(169), SITE(145541), t233440, uint32_t(2)); }); });
if (less(({ const Value t233442[] = {Value(31.0), a2_98177}; call(h4_98105, undefined, t233442, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t233443 = K2_98091; ({ const Value t233444[] = {add(X_98092, a2_98177), add(add(X_98092, a2_98177), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t233445 = K2_98091; invoke(t233445, NM(61), SITE(145542), nullptr, uint32_t(0)); })))))}; invoke(t233443, NM(3418), SITE(145543), t233444, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_98095), 2.0) == 0.0)) {
(void)({ const Value t233446 = K2_98091; ({ const Value t233447[] = {Value((num(X_98092) - 2.6)), Value(2.9)}; invoke(t233446, NM(3414), SITE(145544), t233447, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_98095), 3.0) == 1.0)) {
(void)({ const Value t233448 = K2_98091; ({ const Value t233449[] = {add(X_98092, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t233450 = K2_98091; ({ const Value t233451[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_4390, NM(559), SITE(145545)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t233450, NM(1137), SITE(145546), t233451, uint32_t(1)); }); })}; invoke(t233448, NM(3415), SITE(145547), t233449, uint32_t(4)); }); });
}
if ((Jmod(num(n3_98095), 3.0) == 2.0)) {
(void)({ const Value t233452 = K2_98091; ({ const Value t233453[] = {Value((num(X_98092) - 2.2)), Value(2.4), Value(4.4)}; invoke(t233452, NM(3421), SITE(145548), t233453, uint32_t(3)); }); });
}
double E2_98109 = (-0.62);
if (L5_98096) {
{
if (equal(n3_98095, Value(0.0))) {
{
(void)({ const Value t233454 = K2_98091; ({ const Value t233455[] = {add(X_98092, Value(13.2)), Value((E2_98109 - 0.3)), element(CHAIR_98102, 0.0), Value(0.0)}; invoke(t233454, NM(818), SITE(145549), t233455, uint32_t(4)); }); });
}
}
if (equal(n3_98095, Value(1.0))) {
{
(void)({ const Value t233456 = K2_98091; ({ const Value t233457[] = {add(X_98092, Value(1.2)), Value((E2_98109 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t233456, NM(1905), SITE(145550), t233457, uint32_t(4)); }); });
(void)({ const Value t233458 = K2_98091; ({ const Value t233459[] = {add(X_98092, Value(15.0)), add(X_98092, Value(15.5)), Value(E2_98109), Value((E2_98109 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t233458, NM(488), SITE(145551), t233459, uint32_t(7)); }); });
}
}
if (equal(n3_98095, Value(2.0))) {
{
(void)({ const Value t233460 = K2_98091; ({ const Value t233461[] = {add(X_98092, Value(6.0)), Value((E2_98109 - 0.3)), Value(0.9)}; invoke(t233460, NM(2799), SITE(145552), t233461, uint32_t(3)); }); });
(void)({ const Value t233462 = K2_98091; ({ const Value t233463[] = {add(X_98092, Value(20.0)), Value((E2_98109 - 0.2)), element(CHAIR_98102, 1.0), Value(0.0)}; invoke(t233462, NM(818), SITE(145553), t233463, uint32_t(4)); }); });
}
}
if (equal(n3_98095, Value(4.0))) {
(void)({ const Value t233464 = K2_98091; ({ const Value t233465[] = {add(X_98092, Value(9.0)), Value((E2_98109 - 0.2)), element(CHAIR_98102, 3.0), Value(0.0)}; invoke(t233464, NM(818), SITE(145554), t233465, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_98095, Value(0.0))) {
{
(void)({ const Value t233466 = K2_98091; ({ const Value t233467[] = {add(X_98092, Value(7.2)), add(X_98092, Value(7.6)), Value((E2_98109 + 0.1)), Value((E2_98109 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t233466, NM(488), SITE(145555), t233467, uint32_t(7)); }); });
(void)({ const Value t233468 = K2_98091; ({ const Value t233469[] = {add(X_98092, Value(7.24)), add(X_98092, Value(7.56)), Value(0.36), Value(0.4), Value((E2_98109 + 0.12)), ({ const Value t233470[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim10_4389, undefined, t233470, uint32_t(2)); })}; invoke(t233468, NM(568), SITE(145556), t233469, uint32_t(6)); }); });
}
}
if (equal(n3_98095, Value(1.0))) {
{
(void)({ const Value t233471 = K2_98091; ({ const Value t233472[] = {add(X_98092, Value(7.0)), Value((E2_98109 - 0.1)), element(CHAIR_98102, 2.0), Value(0.0)}; invoke(t233471, NM(818), SITE(145557), t233472, uint32_t(4)); }); });
(void)({ const Value t233473 = K2_98091; ({ const Value t233474[] = {add(X_98092, Value(21.0)), Value((E2_98109 - 0.2)), Value(1.0)}; invoke(t233473, NM(2799), SITE(145558), t233474, uint32_t(3)); }); });
}
}
if (equal(n3_98095, Value(2.0))) {
(void)({ const Value t233475 = K2_98091; ({ const Value t233476[] = {add(X_98092, Value(11.0)), Value(E2_98109), Value(2.0), Value((E2_98109 + 0.75))}; invoke(t233475, NM(3422), SITE(145559), t233476, uint32_t(4)); }); });
}
if (equal(n3_98095, Value(3.0))) {
(void)({ const Value t233477 = K2_98091; ({ const Value t233478[] = {add(X_98092, Value(8.0)), Value((E2_98109 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t233477, NM(1905), SITE(145560), t233478, uint32_t(4)); }); });
}
}
}
if ((less(near14_98093, Value(0.1), 1) && less(n3_98095, Value(1.0), 1))) {
{
Value a2_98179 = add(X_98092, Value((22.0 * num(({ const Value t233479[] = {Value(40.0)}; call(h4_98105, undefined, t233479, uint32_t(1)); })))));
if (f16389(a2_98179, add(a2_98179, Value(1.0)), g_98103)) {
{
(void)({ const Value t233480 = K2_98091; ({ const Value t233481[] = {a2_98179, Value(0.8)}; invoke(t233480, NM(81), SITE(145561), t233481, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_98095)) & i32(1.0)))) {
{
(void)({ const Value t233482 = K2_98091; ({ const Value t233483[] = {a2_98179, add(a2_98179, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t233482, NM(568), SITE(145562), t233483, uint32_t(6)); }); });
(void)({ const Value t233484 = K2_98091; ({ const Value t233485[] = {add(a2_98179, Value(0.06)), add(a2_98179, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t233486[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim10_4389, undefined, t233486, uint32_t(2)); })}; invoke(t233484, NM(568), SITE(145563), t233485, uint32_t(6)); }); });
}
} else {
(void)({ const Value t233487 = K2_98091; ({ const Value t233488[] = {a2_98179, add(a2_98179, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t233487, NM(488), SITE(145564), t233488, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// now4 136023
Value f16482(Value q2_98505, Value sc_98487) { 
return ({ const Value t234462 = sc_98487; ({ const Value t234463[] = {q2_98505}; invoke(t234462, NM(219), SITE(146187), t234463, uint32_t(1)); }); });
}
// lat 136230
Value w16515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98673 = c[0]; Value f3_98674 = c[1]; Value z_98675 = c[2]; 
return Value((less(side8_98673, Value(0.0), 0) ? (30.0 - num(z_98675)) : (num(add(get(f3_98674, NM(770), SITE(146365)), z_98675)) - 35.6)));
}
// pipe6 136389
Value f16564(double u_98868, double r4_98869, Value q2_98870, Value l_98827, Value F6_98818, Value L5_98817, Value fine2_98822, Value pt_98819, Value A3_98829) { Globals& G = *now_; 
{ double i_98871 = 0.0;
for (; ({ double t234937 = (i_98871 + 1.0); less(Value(t234937), lengthOf(l_98827, SITE(146559)), 0); }); (i_98871 = (i_98871 + 1.0))) {
{
Value f3_98872 = ({ const Value t234938[] = {element(l_98827, i_98871)}; call(F6_98818, undefined, t234938, uint32_t(1)); }); Value g_98873 = ({ const Value t234939[] = {element(l_98827, (i_98871 + 1.0))}; call(F6_98818, undefined, t234939, uint32_t(1)); }); double e_98874 = ((u_98868 < 0.5) ? (r4_98869 / 11.0) : ((-r4_98869) / 11.0));
for (Walk t234940(listed({listed({Value((u_98868 - e_98874)), Value(0.08), Value((u_98868 - e_98874)), Value((0.08 + r4_98869)), Value(0.7)}), listed({Value((u_98868 - e_98874)), Value((0.08 + r4_98869)), Value((u_98868 + e_98874)), Value((0.08 + r4_98869)), Value(1.0)}), listed({Value((u_98868 + e_98874)), Value((0.08 + r4_98869)), Value((u_98868 + e_98874)), Value(0.08), Value(0.55)})})); t234940.next();) { const Value t234941 = listOf(t234940.now()); Value u0_98875 = element(t234941, 0.0); Value d0_98876 = element(t234941, 1.0); Value u1_98877 = element(t234941, 2.0); Value d1_98878 = element(t234941, 3.0); Value h4_98879 = element(t234941, 4.0);
{
Value x_98880 = ({ const Value t234942[] = {f16545(f3_98872, q2_98870, fine2_98822), h4_98879}; call(G.dim12_4487, undefined, t234942, uint32_t(2)); }); Value y_98881 = ({ const Value t234943[] = {f16545(g_98873, q2_98870, fine2_98822), h4_98879}; call(G.dim12_4487, undefined, t234943, uint32_t(2)); }); Value A4_98882 = f16546(f3_98872, u0_98875, d0_98876, pt_98819, A3_98829); Value B14_98883 = f16546(g_98873, u0_98875, d0_98876, pt_98819, A3_98829); Value C7_98884 = f16546(g_98873, u1_98877, d1_98878, pt_98819, A3_98829); Value D11_98885 = f16546(f3_98872, u1_98877, d1_98878, pt_98819, A3_98829);
(void)({ const Value t234944 = L5_98817; ({ const Value t234945[] = {A4_98882, x_98880, Value(18.0)}; invoke(t234944, NM(691), SITE(146560), t234945, uint32_t(3)); }); });
(void)({ const Value t234946 = L5_98817; ({ const Value t234947[] = {B14_98883, y_98881, Value(18.0)}; invoke(t234946, NM(691), SITE(146561), t234947, uint32_t(3)); }); });
(void)({ const Value t234948 = L5_98817; ({ const Value t234949[] = {C7_98884, y_98881, Value(18.0)}; invoke(t234948, NM(691), SITE(146562), t234949, uint32_t(3)); }); });
(void)({ const Value t234950 = L5_98817; ({ const Value t234951[] = {A4_98882, x_98880, Value(18.0)}; invoke(t234950, NM(691), SITE(146563), t234951, uint32_t(3)); }); });
(void)({ const Value t234952 = L5_98817; ({ const Value t234953[] = {C7_98884, y_98881, Value(18.0)}; invoke(t234952, NM(691), SITE(146564), t234953, uint32_t(3)); }); });
(void)({ const Value t234954 = L5_98817; ({ const Value t234955[] = {D11_98885, x_98880, Value(18.0)}; invoke(t234954, NM(691), SITE(146565), t234955, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 136458
Value w16572(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_98939 = c.fn->held_()[0]; const Value h4_98921 = c.fn->held_()[1]; const Value F6_98926 = c.fn->held_()[2]; const Value side8_98947 = c.fn->held_()[3];  Value s2_98950 = c[0]; 
return ({ const Value t235200 = lats_98939; ({ const Value t235201[] = {Value(function(w16573, "", 1, {h4_98921, F6_98926, s2_98950, side8_98947, self}, 2))}; invoke(t235200, NM(16), SITE(146648), t235201, uint32_t(1)); }); });
}
// function 136652
Value w16611(const Call& c) { (void)c;     Value q3_99231 = c[0]; 
return listed({Value((num(get(q3_99231, NM(60), SITE(146792))) - 0.3)), get(q3_99231, NM(60), SITE(146793)), get(q3_99231, NM(129), SITE(146794)), add(get(q3_99231, NM(129), SITE(146795)), Value(0.3))});
}
// function 136827
Value w16670(const Call& c) { (void)c;   const Value o_99487 = c.fn->held_()[0];  Value f3_99495 = c[0]; 
return add(({ const Value t235816[] = {f3_99495}; call(o_99487, undefined, t235816, uint32_t(1)); }), Value(0.7));
}
// u 137261
double f16750(Value m3_99889, Value d_99868, Value e_99867, Value N8_99858) { 
return (num(({ Value t236414 = get(d_99868, NM(7), SITE(147575)); add(t236414, Value(({ double t236413 = ({ Value t236412 = (truthy(get(e_99867, NM(1201), SITE(147578))) ? Value((num(({ Value t236411 = element(get(d_99868, NM(488), SITE(147576)), 0.0); add(t236411, element(get(d_99868, NM(488), SITE(147577)), 2.0)); })) - num(m3_99889))) : m3_99889); (num(t236412) - num(element(get(d_99868, NM(488), SITE(147579)), 0.0))); }); (t236413 * num(get(d_99868, NM(780), SITE(147580)))); }))); })) / num(N8_99858));
}
// constructor 138930
Value w16849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236843 = self; invoke(t236843, NM(1136), SITE(147925), nullptr, uint32_t(0)); });
return self;
}
// blow 139114
Value w16863(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_100234 = c[0]; Value kind3_100235 = c[1]; 
double v_100236 = (num(kmh_100234) / 3.6); Value hard_100237 = ({ const Value t236900[] = {Value((num(kmh_100234) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp14_4571, undefined, t236900, uint32_t(3)); }); Value fold2_100238 = ({ const Value t236901[] = {Value((((num(kmh_100234) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t236902 = element(G.MOST13_4587, kind3_100235); !t236902.none() ? t236902 : Value(1.0); })}; call(G.clamp14_4571, undefined, t236901, uint32_t(3)); }); double mean_100239 = ({ double t236904 = G.G14_4570; (t236904 * num(({ const Value t236903[] = {Value((16.0 + ((num(kmh_100234) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp14_4571, undefined, t236903, uint32_t(3)); }))); }); double all6_100240 = Jmax(num(add(fold2_100238, Value(0.06))), ((v_100236 * v_100236) / (2.0 * mean_100239))); double give2_100241 = (all6_100240 - num(fold2_100238)); Value e_100242 = ({ const Value t236905[] = {Value((0.33 - (num(fold2_100238) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp14_4571, undefined, t236905, uint32_t(3)); });
return made(SHAPE(2302), {Value(0.0), Value(v_100236), kmh_100234, hard_100237, fold2_100238, Value(give2_100241), Value(all6_100240), Value(((M_PI * all6_100240) / (2.0 * v_100236))), Value(Jmin(1.6, ({ double t236906 = Jpow((v_100236 * num(e_100242)), 2.0); (t236906 / ((2.0 * 0.55) * G.G14_4570)); }))), e_100242, Value(0.0), Value(0.0), Value(0.0), Value((give2_100241 * ((give2_100241 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_100234, Value(25.0), 0) ? 0.0 : (less(kmh_100234, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_100237))))});
}
// dim13 139382
Value w16876(const Call& c) { (void)c;     Value c2_100344 = c[0]; Value f3_100345 = c[1]; 
return listed({Value((num(element(c2_100344, 0.0)) * num(f3_100345))), Value((num(element(c2_100344, 1.0)) * num(f3_100345))), Value((num(element(c2_100344, 2.0)) * num(f3_100345)))});
}
// function 139654
Value w16887(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_100374 = c.fn->held_()[0]; const Value stands5_100377 = c.fn->held_()[1]; const Value B14_100388 = c.fn->held_()[2]; const Value t_100375 = c.fn->held_()[3];  Value q2_100389 = c[0]; Value i_100390 = c[1]; 
return ({ const Value t237404 = l_100374; ({ const Value t237405[] = {({ const Value t237406[] = {q2_100389, ({ const Value t237408 = ({ Value t237407 = get(self, NM(2792), SITE(148268)); element(t237407, get(B14_100388, NM(91), SITE(148269))); }); truthy(t237408) ? t237408 : Value(1.0); }), made(SHAPE(2307), {i_100390, Value(0.0), (equal(get(q2_100389, NM(152), SITE(148272)), TX(1145)) ? ({ const Value t237409[] = {Value(std::sin(num(({ double t237410 = (num(t_100375) * 0.2); add(Value(t237410), get(q2_100389, NM(80), SITE(148270))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_267, undefined, t237409, uint32_t(3)); }) : (equal(get(q2_100389, NM(152), SITE(148271)), TX(1562)) ? ({ const Value t237411[] = {Value(std::sin((num(t_100375) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t237411, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_100389, NM(152), SITE(148273)), TX(969)) ? 1.0 : 0.0)), (truthy(get(q2_100389, NM(3469), SITE(148274))) ? TX(636) : ({ 0.0; undefined; })), Value((equal(get(q2_100389, NM(152), SITE(148278)), TX(1145)) ? (truthy(double(i32(num(get(q2_100389, NM(80), SITE(148275)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t237413 = ({ Value t237412 = get(self, NM(2792), SITE(148276)); element(t237412, get(B14_100388, NM(91), SITE(148277))); }); truthy(t237413) ? t237413 : Value(1.0); })))))})}; call(stands5_100377, undefined, t237406, uint32_t(3)); })}; invoke(t237404, NM(2), SITE(148279), t237405, uint32_t(1)); }); });
}
// f0 141416
Value w16974(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_100717 = c.fn->held_()[0]; const Value z_100719 = c.fn->held_()[1];  Value X_100733 = c[0]; 
return (less(side8_100717, Value(0.0), 0) ? ({ const Value t238141 = self; ({ const Value t238142[] = {X_100733, z_100719}; invoke(t238141, NM(12), SITE(148853), t238142, uint32_t(2)); }); }) : ({ const Value t238143 = self; ({ const Value t238144[] = {X_100733, z_100719}; invoke(t238143, NM(526), SITE(148854), t238144, uint32_t(2)); }); }));
}
// function 141745
Value w17014(const Call& c) { (void)c;   const double k_101023 = num(c.fn->held_()[0]);  Value v_101032 = c[0]; 
return Value((num(v_101032) * k_101023));
}
// function 142042
Value w17067(const Call& c) { (void)c;     Value v_101307 = c[0]; Value i2_101308 = c[1]; 
return add(v_101307, Value((num(i2_101308) * 7.0)));
}
// post 142297
Value w17119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101478 = c[0]; Value p_101479 = c[1]; Value at19_101480 = c[2]; Value o_101481 = c[3]; Value w_101482 = c[4]; Box* h4_101483 = box(c[5]); Value d_101484 = c[6]; Value col_101485 = c[7]; Value t239694 = c[8]; if (t239694.undef()) t239694 = Value(0.0); Value up6_101486 = t239694; Value t239695 = c[9]; if (t239695.undef()) t239695 = Value(3.0); Value kind3_101487 = t239695; 
if (less(up6_101486, Value(0.0), 2)) {
{
double u_101496 = ({ Value t239698 = up6_101486; Jmin(Jmin(num(t239698), (-0.3)), (num(({ const Value t239696 = self; ({ const Value t239697[] = {p_101479, o_101481}; invoke(t239696, NM(1934), SITE(150268), t239697, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_101483->v = ({ Value t239699 = h4_101483->v; add(t239699, Value((num(up6_101486) - u_101496))); }));
(void)(up6_101486 = Value(u_101496));
}
}
Value y_101488 = ({ Value t239700 = get(p_101479, NM(552), SITE(150269)); add(t239700, up6_101486); }); Value a2_101489 = ({ const Value t239701[] = {p_101479, Value((num(o_101481) - (num(w_101482) / 2.0))), y_101488}; call(at19_101480, undefined, t239701, uint32_t(3)); }); Value b_101490 = ({ const Value t239702[] = {p_101479, add(o_101481, Value((num(w_101482) / 2.0))), y_101488}; call(at19_101480, undefined, t239702, uint32_t(3)); }); double dx_101491 = (num(get(p_101479, NM(126), SITE(150270))) * num(d_101484)); double dz_101492 = ((-num(get(p_101479, NM(186), SITE(150271)))) * num(d_101484));
(void)({ const Value t239703 = L5_101478; ({ const Value t239704[] = {a2_101489, b_101490, f17120(b_101490, h4_101483), f17120(a2_101489, h4_101483), f17122(col_101485, (equal(kind3_101487, Value(2.0)) ? 1.0 : 0.86)), kind3_101487}; invoke(t239703, NM(767), SITE(150272), t239704, uint32_t(6)); }); });
if (less(o_101481, Value(0.0), 1)) {
(void)({ const Value t239705 = L5_101478; ({ const Value t239706[] = {f17121(a2_101489, dx_101491, dz_101492), a2_101489, f17120(a2_101489, h4_101483), f17120(f17121(a2_101489, dx_101491, dz_101492), h4_101483), f17122(col_101485, (equal(kind3_101487, Value(2.0)) ? 1.0 : 0.72)), kind3_101487}; invoke(t239705, NM(767), SITE(150273), t239706, uint32_t(6)); }); });
} else {
(void)({ const Value t239707 = L5_101478; ({ const Value t239708[] = {b_101490, f17121(b_101490, dx_101491, dz_101492), f17120(f17121(b_101490, dx_101491, dz_101492), h4_101483), f17120(b_101490, h4_101483), f17122(col_101485, (equal(kind3_101487, Value(2.0)) ? 1.0 : 0.72)), kind3_101487}; invoke(t239707, NM(767), SITE(150274), t239708, uint32_t(6)); }); });
}
(void)({ const Value t239709 = L5_101478; ({ const Value t239710[] = {f17120(a2_101489, h4_101483), f17120(b_101490, h4_101483), f17120(f17121(b_101490, dx_101491, dz_101492), h4_101483), f17120(f17121(a2_101489, dx_101491, dz_101492), h4_101483), f17122(col_101485, 1.06), kind3_101487}; invoke(t239709, NM(767), SITE(150275), t239710, uint32_t(6)); }); });
if (less(up6_101486, Value(0.0), 1)) {
(void)({ const Value t239711 = L5_101478; ({ const Value t239712[] = {f17121(a2_101489, dx_101491, dz_101492), f17121(b_101490, dx_101491, dz_101492), b_101490, a2_101489, f17122(col_101485, 0.5), kind3_101487}; invoke(t239711, NM(767), SITE(150276), t239712, uint32_t(6)); }); });
}
return undefined;
}
// Q6 142456
Value f17157(Value X_101679, double off3_101680, Value h4_101681, Value C7_101633, Value at19_101625, Value o_101666, Value side8_101645, Box* gb_101661, Value g_101659, Box* ga_101660, Value to2_101662) { 
Value p_101682 = ({ const Value t240148[] = {X_101679}; call(C7_101633, undefined, t240148, uint32_t(1)); }); Value u_101683 = f17154(X_101679, gb_101661, g_101659, ga_101660);
return ({ const Value t240149[] = {p_101682, ({ Value t240151 = ({ const Value t240150[] = {p_101682}; call(o_101666, undefined, t240150, uint32_t(1)); }); add(t240151, Value((num(side8_101645) * off3_101680))); }), Value(({ Value t240153 = ({ Value t240152 = get(p_101682, NM(552), SITE(150585)); add(t240152, Value((num(add(h4_101681, Value(f17156(X_101679, g_101659, to2_101662)))) * num(u_101683)))); }); (num(t240153) - (less(u_101683, Value(0.999), 0) ? (0.3 * (1.0 - num(u_101683))) : 0.0)); }))}; call(at19_101625, undefined, t240149, uint32_t(3)); });
}
// function 142760
Value w17201(const Call& c) { Globals& G = *now_; (void)c;   Box* X_102029 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_102038 = c[0]; 
return Value(({ double t240722 = std::fabs(({ Value t240721 = get(e_102038, NM(103), SITE(151095)); (num(t240721) - num(X_102029->v)); })); less(Value(t240722), add(get(G.STOP_1423, NM(123), SITE(151096)), Value(40.0)), 0); }));
}
// constructor 143595
Value w17295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_102680 = c[0]; 
(void)({ const Value t242174 = ask2_102680; set(self, NM(751), t242174, SITE(152806)); t242174; });
(void)({ const Value t242175 = listed({null, null}); set(self, NM(152), t242175, SITE(152807)); t242175; });
(void)({ const double t242176 = 1.0; set(self, NM(174), Value(t242176), SITE(152808)); t242176; });
(void)({ const double t242177 = 0.0; set(self, NM(1245), Value(t242177), SITE(152809)); t242177; });
(void)({ const double t242178 = 0.0; set(self, NM(126), Value(t242178), SITE(152810)); t242178; });
(void)({ const double t242179 = 14.0; set(self, NM(159), Value(t242179), SITE(152811)); t242179; });
(void)({ const bool t242180 = true; set(self, NM(1398), Value(t242180), SITE(152812)); t242180; });
return self;
}
// function 143698
Value w17304(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value F6_102711 = c.fn->held_()[0]; const Value q2_102709 = c.fn->held_()[1]; const bool first4_102710 = truthy(c.fn->held_()[2]); const double S44_102712 = num(c.fn->held_()[3]);  Value n3_102714 = c[0]; Value i_102715 = c[1]; 
Value t_102716 = ({ const Value t242294 = get(self, NM(1442), SITE(152940)); ({ const Value t242295[] = {get(n3_102714, NM(174), SITE(152941))}; invoke(t242294, NM(75), SITE(152942), t242295, uint32_t(1)); }); });
if (!truthy(t_102716)) {
return undefined;
}
Value e_102717 = ({ const Value t242296 = F6_102711; ({ const Value t242297[] = {get(n3_102714, NM(80), SITE(152943))}; invoke(t242296, NM(75), SITE(152944), t242297, uint32_t(1)); }); });
if (!truthy(e_102717)) {
(void)({ const Value t242298 = F6_102711; ({ const Value t242299[] = {get(n3_102714, NM(80), SITE(152945)), (e_102717 = made(SHAPE(2360), {({ Value t242300 = get(q2_102709, NM(60), SITE(152946)); add(t242300, get(n3_102714, NM(1323), SITE(152947))); }), get(n3_102714, NM(522), SITE(152948)), get(q2_102709, NM(103), SITE(152949)), t_102716, null, get(n3_102714, NM(174), SITE(152950)), Value(0.0), null, Value(0.0), Value(0.0), (first4_102710 ? get(n3_102714, NM(265), SITE(152951)) : Value(0.0)), get(n3_102714, NM(124), SITE(152952)), ({ const Value t242301[] = {get(n3_102714, NM(124), SITE(152953))}; call(G.lifeOf_4740, undefined, t242301, uint32_t(1)); }), get(n3_102714, NM(4), SITE(152954)), get(n3_102714, NM(140), SITE(152955)), get(n3_102714, NM(1305), SITE(152956)), Value(0.0), Value(0.0)}))}; invoke(t242298, NM(76), SITE(152957), t242299, uint32_t(2)); }); });
} else {
{
(void)({ const Value t242302 = self; ({ const Value t242303[] = {e_102717, Value(({ Value t242304 = get(self, NM(81), SITE(152958)); (num(t242304) - num(get(e_102717, NM(103), SITE(152959)))); })), Value(0.0), get(self, NM(762), SITE(152960))}; invoke(t242302, NM(2744), SITE(152961), t242303, uint32_t(4)); }); });
double Z7_102718 = Jmax(600.0, ({ Value t242306 = get(n3_102714, NM(522), SITE(152962)); (num(t242306) - ({ Value t242305 = get(e_102717, NM(103), SITE(152963)); (num(t242305) - num(get(q2_102709, NM(103), SITE(152964)))); })); })); Value A3_102719 = ({ Value t242311 = get(self, NM(762), SITE(152965)); add(t242311, Value((({ Value t242310 = ({ const Value t242307[] = {Value(({ Value t242309 = ({ Value t242308 = get(q2_102709, NM(60), SITE(152966)); add(t242308, get(n3_102714, NM(1323), SITE(152967))); }); (num(t242309) - num(get(self, NM(762), SITE(152968)))); }))}; call(G.wrap_4734, undefined, t242307, uint32_t(1)); }); (num(t242310) * num(get(n3_102714, NM(522), SITE(152969)))); }) / Z7_102718))); });
(void)({ Value t242314 = e_102717; ({ const Value t242313 = ({ const Value t242312[] = {Value((num(A3_102719) - num(get(e_102717, NM(1510), SITE(152970)))))}; call(G.wrap_4734, undefined, t242312, uint32_t(1)); }); set(t242314, NM(1143), t242313, SITE(152971)); t242313; }); });
(void)({ Value t242316 = e_102717; ({ const double t242315 = (Z7_102718 - num(get(e_102717, NM(522), SITE(152972)))); set(t242316, NM(158), Value(t242315), SITE(152973)); t242315; }); });
if (!equal(t_102716, ({ const Value t242318 = ({ const Value t242317 = get(e_102717, NM(3551), SITE(152974)); truthy(t242317) ? t242317 : get(e_102717, NM(2078), SITE(152975)); }); truthy(t242318) ? t242318 : get(e_102717, NM(174), SITE(152976)); }))) {
{
if (truthy(({ const Value t242320 = get(e_102717, NM(2078), SITE(152977)); !truthy(t242320) ? t242320 : ({ const Value t242319[] = {n3_102714}; call(G.great2_4739, undefined, t242319, uint32_t(1)); }); }))) {
{
(void)({ const Value t242321 = t_102716; set(e_102717, NM(3551), t242321, SITE(152978)); t242321; });
(void)({ Value t242323 = e_102717; ({ const Value t242322 = get(n3_102714, NM(174), SITE(152979)); set(t242323, NM(3552), t242322, SITE(152980)); t242322; }); });
}
} else {
{
if (truthy(get(e_102717, NM(2078), SITE(152981)))) {
{
(void)({ Value t242325 = e_102717; ({ const Value t242324 = get(e_102717, NM(2078), SITE(152982)); set(t242325, NM(174), t242324, SITE(152983)); t242324; }); });
(void)({ Value t242327 = e_102717; ({ const Value t242326 = get(e_102717, NM(2433), SITE(152984)); set(t242327, NM(532), t242326, SITE(152985)); t242326; }); });
}
}
(void)({ const Value t242328 = t_102716; set(e_102717, NM(2078), t242328, SITE(152986)); t242328; });
(void)({ Value t242330 = e_102717; ({ const Value t242329 = get(n3_102714, NM(174), SITE(152987)); set(t242330, NM(2433), t242329, SITE(152988)); t242329; }); });
(void)({ const double t242331 = 0.0; set(e_102717, NM(302), Value(t242331), SITE(152989)); t242331; });
}
}
}
}
}
}
(void)({ const Value t242332 = i_102715; set(e_102717, NM(126), t242332, SITE(152990)); t242332; });
(void)({ Value t242334 = e_102717; ({ const Value t242333 = get(n3_102714, NM(265), SITE(152991)); set(t242334, NM(220), t242333, SITE(152992)); t242333; }); });
(void)({ Value t242339 = e_102717; ({ const Value t242338 = ({ Value t242337 = get(n3_102714, NM(124), SITE(152993)); add(t242337, Value(({ double t242336 = ({ Value t242335 = get(e_102717, NM(103), SITE(152994)); (num(t242335) - num(get(q2_102709, NM(103), SITE(152995)))); }); (t242336 / num(get(n3_102714, NM(604), SITE(152996)))); }))); }); set(t242339, NM(124), t242338, SITE(152997)); t242338; }); });
(void)({ Value t242341 = e_102717; ({ const Value t242340 = get(n3_102714, NM(604), SITE(152998)); set(t242341, NM(604), t242340, SITE(152999)); t242340; }); });
(void)({ Value t242343 = e_102717; ({ const Value t242342 = get(n3_102714, NM(4), SITE(153000)); set(t242343, NM(3553), t242342, SITE(153001)); t242342; }); });
(void)({ Value t242345 = e_102717; ({ const Value t242344 = get(n3_102714, NM(140), SITE(153002)); set(t242345, NM(3229), t242344, SITE(153003)); t242344; }); });
(void)({ Value t242347 = e_102717; ({ const Value t242346 = get(n3_102714, NM(1305), SITE(153004)); set(t242347, NM(3554), t242346, SITE(153005)); t242346; }); });
(void)({ Value t242349 = e_102717; ({ const Value t242348 = get(n3_102714, NM(1280), SITE(153006)); set(t242349, NM(1280), t242348, SITE(153007)); t242348; }); });
(void)({ Value t242351 = e_102717; ({ const Value t242350 = get(n3_102714, NM(83), SITE(153008)); set(t242351, NM(83), t242350, SITE(153009)); t242350; }); });
if (truthy(({ const Value t242352[] = {n3_102714}; call(G.great2_4739, undefined, t242352, uint32_t(1)); }))) {
{
if (((!truthy(get(q2_102709, NM(460), SITE(153010))) && less(get(e_102717, NM(171), SITE(153011)), Value(0.01), 0)) && (less(get(e_102717, NM(1093), SITE(153012)), Value(0.02), 0) || ({ double t242359 = ({ double t242357 = std::fabs(num(({ const Value t242353[] = {Value(({ Value t242355 = get(e_102717, NM(1510), SITE(153013)); (num(t242355) - num(({ const Value t242354 = get(self, NM(256), SITE(153014)); !t242354.none() ? t242354 : get(q2_102709, NM(60), SITE(153015)); }))); }))}; call(G.wrap_4734, undefined, t242353, uint32_t(1)); }))); (t242357 - (({ Value t242356 = get(e_102717, NM(4), SITE(153016)); (num(t242356) / num(get(e_102717, NM(522), SITE(153017)))); }) / 2.0)); }); less(Value(t242359), add(({ const Value t242358 = get(self, NM(295), SITE(153018)); truthy(t242358) ? t242358 : Value(0.5); }), Value(0.04)), 1); })))) {
(void)({ Value t242361 = e_102717; ({ const Value t242360 = get(n3_102714, NM(265), SITE(153019)); set(t242361, NM(171), t242360, SITE(153020)); t242360; }); });
}
(void)({ Value t242364 = e_102717; ({ const double t242363 = Jmax(0.004, (std::fabs(({ Value t242362 = get(n3_102714, NM(265), SITE(153021)); (num(t242362) - num(get(e_102717, NM(171), SITE(153022)))); })) / S44_102712)); set(t242364, NM(655), Value(t242363), SITE(153023)); t242363; }); });
(void)({ Value t242366 = e_102717; ({ const double t242365 = (truthy(get(q2_102709, NM(460), SITE(153024))) ? 1.0 : 10.0); set(t242366, NM(1997), Value(t242365), SITE(153025)); t242365; }); });
}
}
return undefined;
}
// map 143836
Value f17310(Value e_102777, Value yaw_102756) { Globals& G = *now_; 
return listed({({ const Value t242633[] = {Value((num(yaw_102756) - num(get(e_102777, NM(60), SITE(153287)))))}; call(G.wrap_4734, undefined, t242633, uint32_t(1)); }), Value(0.0), Value(({ Value t242634 = get(e_102777, NM(514), SITE(153288)); (num(t242634) / num(get(e_102777, NM(1008), SITE(153289)))); })), Value(({ Value t242635 = get(e_102777, NM(514), SITE(153290)); (num(t242635) / num(get(e_102777, NM(552), SITE(153291)))); }))});
}
// l 143955
Value w17331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102845 = c[0]; Value t242736 = c[1]; if (t242736.undef()) t242736 = Value(0.5); Value w_102846 = t242736; Value t242737 = c[2]; if (t242737.undef()) t242737 = TX(123); Value col_102847 = t242737; Value t242738 = c[3]; if (t242738.undef()) t242738 = Value(0.8); Value a2_102848 = t242738; 
if (truthy(({ const Value t242740 = ({ const Value t242739 = get(self, NM(775), SITE(153368)); !truthy(t242739) ? t242739 : get(self, NM(284), SITE(153369)); }); !truthy(t242740) ? t242740 : element(G.FOLD_4753, col_102847); }))) {
{
Value c2_102849 = get(self, NM(186), SITE(153370));
(void)({ const Value t242741 = c2_102849; invoke(t242741, NM(35), SITE(153371), nullptr, uint32_t(0)); });
(void)({ const Value t242742 = c2_102849; ({ const Value t242743[] = {get(self, NM(284), SITE(153372))}; invoke(t242742, NM(121), SITE(153373), t242743, uint32_t(1)); }); });
(void)({ const Value t242744 = self; ({ const Value t242745[] = {element(({ const Value t242746[] = {d_102845}; call(G.path3_4748, undefined, t242746, uint32_t(1)); }), 0.0), w_102846, col_102847, a2_102848}; invoke(t242744, NM(49), SITE(153374), t242745, uint32_t(4)); }); });
(void)({ const Value t242747 = c2_102849; invoke(t242747, NM(40), SITE(153375), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t242748 = self; ({ const Value t242749[] = {element(({ const Value t242750[] = {d_102845}; call(G.path3_4748, undefined, t242750, uint32_t(1)); }), 0.0), w_102846, col_102847, a2_102848}; invoke(t242748, NM(49), SITE(153376), t242749, uint32_t(4)); }); });
}
return undefined;
}
// lb 143964
Value w17332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102850 = c[0]; Value t242751 = c[1]; if (t242751.undef()) t242751 = Value(0.5); Value w_102851 = t242751; Value t242752 = c[2]; if (t242752.undef()) t242752 = TX(123); Value col_102852 = t242752; Value t242753 = c[3]; if (t242753.undef()) t242753 = Value(0.8); Value a2_102853 = t242753; 
(void)({ const Value t242754 = self; ({ const Value t242755[] = {element(({ const Value t242756[] = {d_102850}; call(G.path3_4748, undefined, t242756, uint32_t(1)); }), 1.0), w_102851, col_102852, a2_102853}; invoke(t242754, NM(49), SITE(153377), t242755, uint32_t(4)); }); });
return undefined;
}
// function 145416
Value w17394(const Call& c) { (void)c;     Value v_103077 = c[0]; 
return Value((num(v_103077) / 2.0));
}
// function 146215
Value w17490(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103419 = c.fn->held_()[0]; const Value r4_103418 = c.fn->held_()[1];  Value k_103421 = c[0]; 
return Value(((!truthy(({ const Value t244031 = G.TASTE_4805; ({ const Value t244032[] = {k_103421}; invoke(t244031, NM(443), SITE(154465), t244032, uint32_t(1)); }); })) && !truthy(({ const Value t244035 = ({ const Value t244033 = get(l_103419, NM(710), SITE(154466)); ({ const Value t244034[] = {k_103421}; invoke(t244033, NM(443), SITE(154467), t244034, uint32_t(1)); }); }); !truthy(t244035) ? t244035 : Value((!equal(k_103421, TX(178)) || less(get(r4_103418, NM(488), SITE(154468)), Value(0.0), 1))); }))) && ({ Value t244037 = element(r4_103418, k_103421); !equal(t244037, (truthy(({ const bool t244036 = equal(k_103421, TX(178)); !t244036 ? Value(t244036) : get(r4_103418, NM(654), SITE(154472)); })) ? Value(Jmax(1.0, num(get(get(l_103419, NM(76), SITE(154469)), NM(488), SITE(154470))))) : element(get(l_103419, NM(76), SITE(154471)), k_103421))); })));
}
// function 146444
Value w17530(const Call& c) { (void)c;     Value d_103573 = c[0]; 
return listed({d_103573, Value(false)});
}
// stamp 146550
Value w17543(const Call& c) { (void)c;   Box* L5_103675 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_103679 = c[0]; 
(void)(L5_103675->v = get(K2_103679, NM(207), SITE(154889)));
return K2_103679;
}
// function 146568
Value w17546(const Call& c) { (void)c;   const Value s2_103685 = c.fn->held_()[0];  Value h4_103688 = c[0]; 
return Value((less(s2_103685, get(h4_103688, NM(60), SITE(154908)), 1) && less(s2_103685, Value((num(get(h4_103688, NM(129), SITE(154909))) - 100.0)), 0)));
}
// P15 146893
Value f17577(Value X_103924, Value o_103925, Value u_103926, Value v_103927, Value c2_103928, Value a2_103929, Value T6_103918, Box* n3_103921, Value eye5_103919, Value F6_103920, Value w_103917, Value dark5_103913) { 
Value e_103930 = ({ const Value t245099 = T6_103918; ({ const Value t245100[] = {X_103924, Value(object())}; invoke(t245099, NM(81), SITE(155301), t245100, uint32_t(2)); }); }); double i_103931 = (num(n3_103921->v) * 9.0);
(void)({ const double t245103 = ({ Value t245102 = ({ Value t245101 = get(e_103930, NM(7), SITE(155302)); add(t245101, Value((std::cos(num(get(e_103930, NM(60), SITE(155303)))) * num(o_103925)))); }); (num(t245102) - num(element(eye5_103919, 0.0))); }); put(F6_103920, Value(i_103931), Value(t245103)); t245103; });
(void)({ const double t245107 = ({ Value t245106 = add(({ const Value t245104 = w_103917; ({ const Value t245105[] = {X_103924}; invoke(t245104, NM(42), SITE(155304), t245105, uint32_t(1)); }); }), Value(0.2)); (num(t245106) - num(element(eye5_103919, 1.0))); }); put(F6_103920, Value((i_103931 + 1.0)), Value(t245107)); t245107; });
(void)({ const double t245110 = ({ Value t245109 = ({ Value t245108 = get(e_103930, NM(522), SITE(155305)); add(t245108, Value((std::sin(num(get(e_103930, NM(60), SITE(155306)))) * num(o_103925)))); }); (num(t245109) - num(element(eye5_103919, 2.0))); }); put(F6_103920, Value((i_103931 + 2.0)), Value(t245110)); t245110; });
(void)({ const Value t245111 = u_103926; put(F6_103920, Value((i_103931 + 3.0)), t245111); t245111; });
(void)({ const Value t245112 = v_103927; put(F6_103920, Value((i_103931 + 4.0)), t245112); t245112; });
{ double k_103932 = 0.0;
for (; (k_103932 < 3.0); (k_103932 = (k_103932 + 1.0))) {
(void)({ double t245115 = ((i_103931 + 5.0) + k_103932); ({ const double t245114 = (num(element(c2_103928, k_103932)) / 255.0); put(F6_103920, Value(t245115), Value(t245114)); t245114; }); });
} }
(void)({ const double t245116 = (num(a2_103929) * num(dark5_103913)); put(F6_103920, Value((i_103931 + 8.0)), Value(t245116)); t245116; });
(n3_103921->v = Value((num(n3_103921->v) + 1.0)));
return undefined;
}
// P15 148998
Value f17712(Value o_104739, Value L5_104731, double k__104732, Value S44_104733) { 
return ({ const Value t247278 = ({ const Value t247276 = L5_104731; ({ const Value t247277[] = {o_104739}; invoke(t247276, NM(193), SITE(157237), t247277, uint32_t(1)); }); }); ({ const Value t247279[] = {Value(function(w17713, "", 2, {Value(k__104732), S44_104733, o_104739}, 2))}; invoke(t247278, NM(16), SITE(157238), t247279, uint32_t(1)); }); });
}
// lamps_ 149883
Value w17797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105301 = c[0]; Value s2_105302 = c[1]; Value st6_105303 = c[2]; Value dt_105304 = c[3]; const Value t249077 = c[4]; needObject(t249077); Value me_105305 = get(t249077, NM(1072), SITE(158852)); Value side8_105306 = get(t249077, NM(271), SITE(158853)); Value gr_105307 = get(t249077, NM(1795), SITE(158854)); 
Value e_105308 = get(self, NM(287), SITE(158855)); Value own9_105309 = get(get(self, NM(1195), SITE(158856)), NM(1072), SITE(158857)); Value all6_105310 = get(get(self, NM(1195), SITE(158858)), NM(117), SITE(158859));
const Value t249085 = listOf((truthy(own9_105309) ? f17801(own9_105309, e_105308) : listed({listed({Value(({ Value t249080 = ({ Value t249079 = ({ Value t249078 = get(me_105305, NM(7), SITE(158860)); add(t249078, Value((std::sin(num(get(me_105305, NM(60), SITE(158861)))) * 2.1))); }); add(t249079, Value((std::cos(num(get(me_105305, NM(60), SITE(158862)))) * num(side8_105306)))); }); (num(t249080) - num(element(e_105308, 0.0))); })), Value(({ Value t249081 = add(get(me_105305, NM(8), SITE(158863)), Value(0.66)); (num(t249081) - num(element(e_105308, 1.0))); })), Value(({ double t249084 = ({ double t249083 = ({ Value t249082 = get(me_105305, NM(522), SITE(158864)); (num(t249082) - (std::cos(num(get(me_105305, NM(60), SITE(158865)))) * 2.1)); }); (t249083 + (std::sin(num(get(me_105305, NM(60), SITE(158866)))) * num(side8_105306))); }); (t249084 - num(element(e_105308, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_105305, NM(60), SITE(158867))))), gr_105307, Value((-std::cos(num(get(me_105305, NM(60), SITE(158868))))))})}))); Value at19_105313 = element(t249085, 0.0); Value to2_105314 = element(t249085, 1.0); Value out10_105315 = made(SHAPE(2437), {({ const Value t249086 = at19_105313; ({ const Value t249087[] = {Value(0.0), Value(3.0)}; invoke(t249086, NM(74), SITE(158869), t249087, uint32_t(2)); }); }), to2_105314, listed({get(K2_105301, NM(1436), SITE(158870)), Value(({ Value t249090 = get(K2_105301, NM(1496), SITE(158871)); Jmax(num(t249090), num(({ const Value t249088 = self; ({ const Value t249089[] = {K2_105301, st6_105303, dt_105304, all6_105310}; invoke(t249088, NM(1941), SITE(158872), t249089, uint32_t(4)); }); }))); })), Value(({ double t249097 = (0.9 * num(get(K2_105301, NM(1452), SITE(158873)))); (t249097 * ({ double t249096 = (truthy(({ Value t249092; t249092 = ({ const Value t249093 = get(get(self, NM(4), SITE(158874)), NM(1903), SITE(158875)); if (t249093.none()) goto L249091; get(t249093, NM(93), SITE(158876)); }); L249091: t249092; })) ? 0.5 : 1.0); Jmin(t249096, (1.0 - (0.5 * num(({ const Value t249094[] = {({ const Value t249095 = get(get(K2_105301, NM(504), SITE(158877)), NM(1073), SITE(158878)); truthy(t249095) ? t249095 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t249094, uint32_t(3)); }))))); })); })), element(at19_105313, 3.0)}), Value(0.0), ({ const Value t249099 = self; Value t249098 = get(t249099, NM(3703), SITE(158879)); if (!truthy(t249098)) { t249098 = ({ const Value t249100[] = {Value(16.0)}; construct(global(NM(205), SITE(158881)), t249100, uint32_t(1)); }); set(t249099, NM(3703), t249098, SITE(158880)); } t249098; }), ({ const Value t249102 = self; Value t249101 = get(t249102, NM(2594), SITE(158882)); if (!truthy(t249101)) { t249101 = ({ const Value t249103[] = {Value(16.0)}; construct(global(NM(205), SITE(158884)), t249103, uint32_t(1)); }); set(t249102, NM(2594), t249101, SITE(158883)); } t249101; })});
(void)({ const Value t249105 = listed({get(out10_105315, NM(3698), SITE(158885)), to2_105314, ({ const Value t249104[] = {get(K2_105301, NM(1436), SITE(158886))}; call(G.clamp4_264, undefined, t249104, uint32_t(1)); })}); set(self, NM(3704), t249105, SITE(158887)); t249105; });
Value near14_105316 = Value(array());
for (Walk t249106((truthy(({ Value t249109; t249109 = ({ const Value t249110 = get(get(self, NM(1195), SITE(158890)), NM(394), SITE(158891)); if (t249110.none()) goto L249108; lengthOf(t249110, SITE(158892)); }); L249108: t249109; })) ? ({ Arr* t249107 = array(2); spread(t249107, all6_105310); spread(t249107, get(get(self, NM(1195), SITE(158888)), NM(394), SITE(158889))); Value{t249107}; }) : all6_105310)); t249106.next();) { Value q2_105327 = t249106.now();
if (truthy(({ const Value t249113 = ({ const Value t249112 = ({ const bool t249111 = equal(get(q2_105327, NM(126), SITE(158893)), Value(0.0)); !t249111 ? Value(t249111) : get(q2_105327, NM(171), SITE(158894)); }); !truthy(t249112) ? t249112 : Value(less(get(q2_105327, NM(473), SITE(158895)), Value(260.0), 0)); }); !truthy(t249113) ? t249113 : get(get(self, NM(1195), SITE(158896)), NM(489), SITE(158897)); }))) {
{
Value lit8_105328 = ({ const Value t249114 = get(self, NM(1195), SITE(158898)); ({ const Value t249115[] = {get(q2_105327, NM(171), SITE(158899)), self, K2_105301, get(K2_105301, NM(207), SITE(158900))}; invoke(t249114, NM(489), SITE(158901), t249115, uint32_t(4)); }); });
if ((less(lit8_105328, Value(0.05), 1) || less(get(get(q2_105327, NM(171), SITE(158902)), NM(3625), SITE(158903)), Value(0.02), 1))) {
(void)({ const Value t249116 = near14_105316; ({ const Value t249117[] = {listed({Value(({ double t249118 = std::fabs((num(get(q2_105327, NM(473), SITE(158904))) - 12.0)); (t249118 + (less(get(get(q2_105327, NM(171), SITE(158905)), NM(370), SITE(158906)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_105327, lit8_105328})}; invoke(t249116, NM(2), SITE(158907), t249117, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t249119 = near14_105316; ({ const Value t249120[] = {Value(function(w17802, "", 2, {}, 2))}; invoke(t249119, NM(78), SITE(158908), t249120, uint32_t(1)); }); });
double n3_105317 = 0.0;
double go4_105318 = Jmin(1.0, (num(dt_105304) * 4.0));
(void)({ const Value t249121 = near14_105316; ({ const Value t249122[] = {Value(function(w17803, "", 2, {st6_105303, Value(go4_105318)}, 2))}; invoke(t249121, NM(21), SITE(158909), t249122, uint32_t(1)); }); });
(void)({ const Value t249123 = near14_105316; ({ const Value t249124[] = {Value(function(w17804, "", 2, {}, 2))}; invoke(t249123, NM(78), SITE(158910), t249124, uint32_t(1)); }); });
for (Walk t249125(({ const Value t249127 = near14_105316; ({ const Value t249128[] = {Value(0.0), Value(4.0)}; invoke(t249127, NM(74), SITE(158911), t249128, uint32_t(2)); }); })); t249125.next();) { const Value t249126 = listOf(t249125.now()); Value q2_105336 = element(t249126, 1.0);
{
if (less(get(get(q2_105336, NM(171), SITE(158912)), NM(3625), SITE(158913)), Value(0.02), 0)) {
continue;
}
const Value t249129 = listOf(f17801(q2_105336, e_105308)); Value a2_105337 = element(t249129, 0.0); Value t_105338 = element(t249129, 1.0);
(void)({ const Value t249130 = element(out10_105315, TX(14016)); ({ const Value t249131[] = {a2_105337, Value((n3_105317 * 4.0))}; invoke(t249130, NM(76), SITE(158914), t249131, uint32_t(2)); }); });
(void)({ const Value t249132 = element(out10_105315, TX(14017)); ({ const Value t249133[] = {({ Arr* t249134 = array(2); spread(t249134, t_105338); t249134->push(get(get(q2_105336, NM(171), SITE(158915)), NM(3625), SITE(158916))); Value{t249134}; }), Value((n3_105317 * 4.0))}; invoke(t249132, NM(76), SITE(158917), t249133, uint32_t(2)); }); });
(n3_105317 = (n3_105317 + 1.0));
}
}
(void)({ const double t249135 = n3_105317; set(out10_105315, NM(3700), Value(t249135), SITE(158918)); t249135; });
return out10_105315;
}
// place 150136
Value w17830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_105520 = get(self, NM(473), SITE(159146)); Value w_105521 = get(get(self, NM(103), SITE(159147)), NM(4), SITE(159148)); Value S44_105522 = get(self, NM(857), SITE(159149)); bool round14_105523 = ({ const bool t249474 = ((!truthy(get(self, NM(212), SITE(159150))) && !truthy(get(D11_105520, NM(1912), SITE(159151)))) && !truthy(get(D11_105520, NM(2185), SITE(159152)))); set(self, NM(15), Value(t249474), SITE(159153)); t249474; }); double k_105524 = (round14_105523 ? ({ double t249475 = (num(w_105521) / 2.0); (t249475 / (num(get(S44_105522, NM(61), SITE(159154))) * 1.17)); }) : (num(w_105521) / (200.0 * Jmax(1.0, num(get(D11_105520, NM(2743), SITE(159155)))))));
double X_105525 = ({ double t249476 = (num(w_105521) / 2.0); (t249476 - (round14_105523 ? (num(get(S44_105522, NM(7), SITE(159156))) * k_105524) : 0.0)); }); double Y_105526 = ({ double t249477 = (num(w_105521) / 2.0); (t249477 - (round14_105523 ? (num(get(S44_105522, NM(8), SITE(159157))) * k_105524) : 0.0)); });
return made(SHAPE(1383), {Value(X_105525), Value(Y_105526), Value(k_105524), listed({made(SHAPE(1381), {Value(X_105525), Value(Y_105526), Value(k_105524)})}), Value((200.0 * k_105524)), Value((num(w_105521) / 2.0)), Value(0.0), w_105521, w_105521});
}
// function 151067
Value w17907(const Call& c) { (void)c;   const Value x_106037 = c.fn->held_()[0];  const Value t250866 = listOf(c[0]); Value a2_106085 = element(t250866, 0.0); Value b_106086 = element(t250866, 1.0); Value i_106087 = c[1]; 
return (truthy(i_106087) ? ({ const Value t250867 = x_106037; ({ const Value t250868[] = {a2_106085, b_106086}; invoke(t250867, NM(276), SITE(160439), t250868, uint32_t(2)); }); }) : ({ const Value t250869 = x_106037; ({ const Value t250870[] = {a2_106085, b_106086}; invoke(t250869, NM(326), SITE(160440), t250870, uint32_t(2)); }); }));
}
// pickup 151760
Value w17964(const Call& c) { Globals& G = *now_; (void)c;     Value o_106323 = c[0]; Value u_106324 = c[1]; Value d_106325 = c[2]; 
double s2_106326 = std::sin((num(({ const Value t251253[] = {Value((num(u_106324) / num(d_106325)))}; call(G.clamp20_5027, undefined, t251253, uint32_t(1)); })) * M_PI));
(void)({ const Value t251254[] = {o_106323, Value((G.STAND2_5046 - (0.36 * s2_106326))), Value((52.0 * s2_106326)), Value((20.0 * s2_106326)), TX(2300), TX(2300)}; call(G.pose3_5062, undefined, t251254, uint32_t(6)); });
(void)({ const Value t251256 = ({ const Value t251255[] = {Value(0.05), Value(0.3), Value(s2_106326)}; call(G.mix12_5028, undefined, t251255, uint32_t(3)); }); put(o_106323, Value(9.0), t251256); t251256; });
(void)({ const Value t251258 = ({ const Value t251257[] = {Value(0.03), Value(0.36), Value(s2_106326)}; call(G.mix12_5028, undefined, t251257, uint32_t(3)); }); put(o_106323, Value(11.0), t251258); t251258; });
return undefined;
}
// key3 151987
Value w17979(const Call& c) { Globals& G = *now_; (void)c;     Value t_106394 = c[0]; Value x_106395 = c[1]; Value hip_106396 = c[2]; Value lean6_106397 = c[3]; Value nod_106398 = c[4]; Value L5_106399 = c[5]; Value R6_106400 = c[6]; Value l_106401 = c[7]; Value r4_106402 = c[8]; Value face7_106403 = c[9]; Value t251520 = c[10]; if (t251520.undef()) t251520 = Value(1.0); Value layer_106404 = t251520; 
Value v_106405 = ({ const Value t251521[] = {Value(15.0)}; construct(global(NM(205), SITE(160807)), t251521, uint32_t(1)); }); Value a2_106406 = (truthy(({ const Value t251522 = global(NM(122), SITE(160808)); ({ const Value t251523[] = {l_106401}; invoke(t251522, NM(773), SITE(160809), t251523, uint32_t(1)); }); })) ? l_106401 : element(G.SPOTS_5060, l_106401)); Value b_106407 = (truthy(({ const Value t251524 = global(NM(122), SITE(160810)); ({ const Value t251525[] = {r4_106402}; invoke(t251524, NM(773), SITE(160811), t251525, uint32_t(1)); }); })) ? r4_106402 : element(G.SPOTS_5060, r4_106402));
(void)({ const Value t251526 = v_106405; ({ const Value t251527[] = {listed({hip_106396, Value((num(lean6_106397) * G.D6_5023)), Value((num(nod_106398) * G.D6_5023)), element(L5_106399, 0.0), element(L5_106399, 1.0), Value(({ Value t251529 = ({ const Value t251528 = element(L5_106399, 2.0); truthy(t251528) ? t251528 : Value(0.0); }); (num(t251529) * G.D6_5023); })), element(R6_106400, 0.0), element(R6_106400, 1.0), Value(({ Value t251531 = ({ const Value t251530 = element(R6_106400, 2.0); truthy(t251530) ? t251530 : Value(0.0); }); (num(t251531) * G.D6_5023); })), element(a2_106406, 0.0), element(a2_106406, 1.0), element(b_106407, 0.0), element(b_106407, 1.0), x_106395, Value((num(face7_106403) * G.D6_5023))})}; invoke(t251526, NM(76), SITE(160812), t251527, uint32_t(1)); }); });
return made(SHAPE(2452), {t_106394, v_106405, layer_106404});
}
// function 152737
Value w18029(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_106640 = truthy(c.fn->held_()[0]);   
if (lid6_106640) {
(void)({ const double t252393 = 1.0; set(self, NM(3764), Value(t252393), SITE(161467)); t252393; });
}
(void)({ const double t252394 = Jmax(num(get(self, NM(1129), SITE(161468))), 1.0); set(self, NM(1129), Value(t252394), SITE(161469)); t252394; });
return undefined;
}
// gone2 153268
Value f18059(double r4_106908, double n3_106909, Value c2_106881) { 
return ({ const Value t253423 = ({ const Value t253422 = ({ const Value t253421 = ({ const Value t253420 = ({ const Value t253419 = c2_106881; !truthy(t253419) ? t253419 : Value(less(get(c2_106881, NM(203), SITE(162377)), Value(0.75), 1)); }); !truthy(t253420) ? t253420 : Value((n3_106909 == 4.0)); }); !truthy(t253421) ? t253421 : Value((r4_106908 > 0.0)); }); !truthy(t253422) ? t253422 : Value((r4_106908 < 4.0)); }); !truthy(t253423) ? t253423 : get(c2_106881, NM(3258), SITE(162378)); });
}
// front 154017
Value w18098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107242 = c[0]; Value v_107243 = c[1]; 
if ((!truthy(get(self, NM(677), SITE(163269))) || !truthy(get(self, NM(3463), SITE(163270))))) {
return undefined;
}
Value k_107244 = get(v_107243, NM(152), SITE(163271)); Value y_107245 = get(v_107243, NM(8), SITE(163272)); Value K2_107246 = get(self, NM(1204), SITE(163273));
(void)({ const Value t254340 = x_107242; invoke(t254340, NM(35), SITE(163274), nullptr, uint32_t(0)); });
(void)({ const Value t254341 = TX(225); set(x_107242, NM(303), t254341, SITE(163275)); t254341; });
if (less(get(self, NM(1326), SITE(163276)), Value(0.02), 1)) {
(void)({ const Value t254342 = self; ({ const Value t254343[] = {x_107242, v_107243}; invoke(t254342, NM(3828), SITE(163277), t254343, uint32_t(2)); }); });
}
(void)({ const Value t254344 = self; ({ const Value t254345[] = {x_107242, v_107243, Value(1.0)}; invoke(t254344, NM(3258), SITE(163278), t254345, uint32_t(3)); }); });
{ double i_107247 = 0.0;
for (; ({ double t254347 = i_107247; less(Value(t254347), lengthOf(get(self, NM(200), SITE(163279)), SITE(163280)), 0); }); (i_107247 = (i_107247 + 1.0))) {
if (truthy(({ const Value t254352 = get(({ Value t254348 = get(self, NM(200), SITE(163281)); element(t254348, i_107247); }), NM(1964), SITE(163282)); !truthy(t254352) ? t254352 : ({ const Value t254349 = self; ({ const Value t254350[] = {({ Value t254351 = get(self, NM(200), SITE(163283)); element(t254351, i_107247); })}; invoke(t254349, NM(3829), SITE(163284), t254350, uint32_t(1)); }); }); }))) {
(void)({ const Value t254353 = self; ({ const Value t254354[] = {x_107242, v_107243, ({ Value t254355 = get(self, NM(200), SITE(163285)); element(t254355, i_107247); })}; invoke(t254353, NM(764), SITE(163286), t254354, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t254356 = less(get(self, NM(3766), SITE(163287)), Value(0.02), 1); !t254356 ? Value(t254356) : get(self, NM(1077), SITE(163288)); }))) {
(void)({ const Value t254357 = self; ({ const Value t254358[] = {x_107242, ({ const Value t254359 = v_107243; ({ const Value t254360[] = {get(self, NM(321), SITE(163289))}; invoke(t254359, NM(481), SITE(163290), t254360, uint32_t(1)); }); }), y_107245, k_107244}; invoke(t254357, NM(3830), SITE(163291), t254358, uint32_t(4)); }); });
}
{ double i_107248 = 0.0;
for (; ({ double t254362 = i_107248; less(Value(t254362), lengthOf(get(self, NM(200), SITE(163292)), SITE(163293)), 0); }); (i_107248 = (i_107248 + 1.0))) {
if (truthy(({ const Value t254367 = get(({ Value t254363 = get(self, NM(200), SITE(163294)); element(t254363, i_107248); }), NM(1964), SITE(163295)); !truthy(t254367) ? t254367 : Value(!truthy(({ const Value t254364 = self; ({ const Value t254365[] = {({ Value t254366 = get(self, NM(200), SITE(163296)); element(t254366, i_107248); })}; invoke(t254364, NM(3829), SITE(163297), t254365, uint32_t(1)); }); }))); }))) {
(void)({ const Value t254368 = self; ({ const Value t254369[] = {x_107242, v_107243, ({ Value t254370 = get(self, NM(200), SITE(163298)); element(t254370, i_107248); })}; invoke(t254368, NM(764), SITE(163299), t254369, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t254371 = get(self, NM(1804), SITE(163300)); !truthy(t254371) ? t254371 : get(self, NM(1531), SITE(163301)); }))) {
{
const Value t254372 = listOf(get(self, NM(1531), SITE(163302))); Value a2_107249 = element(t254372, 0.0); Value b_107250 = element(t254372, 1.0); Value c2_107251 = element(t254372, 2.0); Value d_107252 = element(t254372, 3.0); Value X_107253 = ({ const Value t254373 = v_107243; ({ const Value t254374[] = {a2_107249}; invoke(t254373, NM(481), SITE(163303), t254374, uint32_t(1)); }); }); double Y_107254 = (num(y_107245) - (num(b_107250) * num(k_107244))); Value U2_107255 = ({ const Value t254375 = v_107243; ({ const Value t254376[] = {c2_107251}; invoke(t254375, NM(481), SITE(163304), t254376, uint32_t(1)); }); }); double W9_107256 = (num(y_107245) - (num(d_107252) * num(k_107244))); double w_107257 = (0.2 * num(k_107244)); Value G23_107258 = ({ const Value t254377 = x_107242; ({ const Value t254378[] = {X_107253, Value(Y_107254), U2_107255, Value(W9_107256)}; invoke(t254377, NM(301), SITE(163305), t254378, uint32_t(4)); }); });
(void)({ const Value t254379 = G23_107258; ({ const Value t254380[] = {Value(0.0), TX(14069)}; invoke(t254379, NM(45), SITE(163306), t254380, uint32_t(2)); }); });
(void)({ const Value t254381 = G23_107258; ({ const Value t254382[] = {Value(1.0), TX(14070)}; invoke(t254381, NM(45), SITE(163307), t254382, uint32_t(2)); }); });
(void)({ const Value t254383 = G23_107258; set(x_107242, NM(27), t254383, SITE(163308)); t254383; });
(void)({ const Value t254384 = x_107242; invoke(t254384, NM(119), SITE(163309), nullptr, uint32_t(0)); });
(void)({ const Value t254385 = x_107242; ({ const Value t254386[] = {X_107253, Value((Y_107254 - (0.02 * num(k_107244))))}; invoke(t254385, NM(326), SITE(163310), t254386, uint32_t(2)); }); });
(void)({ const Value t254387 = x_107242; ({ const Value t254388[] = {U2_107255, Value((W9_107256 - w_107257))}; invoke(t254387, NM(276), SITE(163311), t254388, uint32_t(2)); }); });
(void)({ const Value t254389 = x_107242; ({ const Value t254390[] = {U2_107255, Value((W9_107256 + w_107257))}; invoke(t254389, NM(276), SITE(163312), t254390, uint32_t(2)); }); });
(void)({ const Value t254391 = x_107242; ({ const Value t254392[] = {X_107253, Value((Y_107254 + (0.02 * num(k_107244))))}; invoke(t254391, NM(276), SITE(163313), t254392, uint32_t(2)); }); });
(void)({ const Value t254393 = x_107242; invoke(t254393, NM(277), SITE(163314), nullptr, uint32_t(0)); });
(void)({ const Value t254394 = x_107242; invoke(t254394, NM(204), SITE(163315), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254395 = self; ({ const Value t254396[] = {x_107242, v_107243}; invoke(t254395, NM(802), SITE(163316), t254396, uint32_t(2)); }); });
(void)({ const Value t254397 = self; ({ const Value t254398[] = {x_107242, v_107243}; invoke(t254397, NM(3675), SITE(163317), t254398, uint32_t(2)); }); });
(void)({ const Value t254399 = x_107242; invoke(t254399, NM(40), SITE(163318), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 154137
Value w18110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254522 = ({ Obj* t254521 = object(1); copyInto(t254521, G.REST4_5108); Value{t254521}; }); set(self, NM(124), t254522, SITE(163398)); t254522; });
(void)({ const double t254523 = (-1.0); set(self, NM(174), Value(t254523), SITE(163399)); t254523; });
(void)({ const Value t254524 = TX(2); set(self, NM(83), t254524, SITE(163400)); t254524; });
(void)({ const Value t254525 = null; set(self, NM(744), t254525, SITE(163401)); t254525; });
(void)({ const Value t254527 = ({ const Value t254526[] = {Value(340.0)}; construct(global(NM(205), SITE(163402)), t254526, uint32_t(1)); }); set(self, NM(753), t254527, SITE(163403)); t254527; });
(void)({ const bool t254528 = false; set(self, NM(159), Value(t254528), SITE(163404)); t254528; });
(void)({ const Value t254529 = Value(array()); set(self, NM(3831), t254529, SITE(163405)); t254529; });
(void)({ const double t254530 = 0.0; set(self, NM(1326), Value(t254530), SITE(163406)); t254530; });
(void)({ const double t254531 = 0.0; set(self, NM(441), Value(t254531), SITE(163407)); t254531; });
(void)({ const Value t254532 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(516), t254532, SITE(163408)); t254532; });
return self;
}
// function 154916
Value w18163(const Call& c) { (void)c;   const Value now4_107782 = c.fn->held_()[0];  Value t_107783 = c[0]; 
return Value(((num(now4_107782) - num(t_107783)) < 60000.0));
}
// pour 155043
Value w18185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107864 = c[0]; 
Value A3_107865 = get(self, NM(1510), SITE(164561)); Value K2_107866 = get(A3_107865, NM(1204), SITE(164562)); Value L5_107867 = ({ Value t255767; t255767 = ({ const Value t255768 = K2_107866; if (t255768.none()) goto L255766; get(t255768, NM(207), SITE(164563)); }); L255766: t255767; });
double k_107868 = 0.0;
if (truthy(({ const bool t255772 = less(({ Value t255770; t255770 = ({ const Value t255771 = L5_107867; if (t255771.none()) goto L255769; get(t255771, NM(65), SITE(164564)); }); L255769: t255770; }), Value(0.25), 1); !t255772 ? Value(t255772) : get(A3_107865, NM(1823), SITE(164565)); }))) {
{
Value f3_107869 = get(A3_107865, NM(1823), SITE(164566)); Value n3_107870 = ({ const Value t255773[] = {Value(((num(get(L5_107867, NM(65), SITE(164567))) - 0.25) / 0.4))}; call(G.clamp22_5115, undefined, t255773, uint32_t(1)); });
for (Walk t255774(({ const Value t255775 = get(A3_107865, NM(701), SITE(164568)); truthy(t255775) ? t255775 : Value(array()); })); t255774.next();) { Value l_107871 = t255774.now();
{
double d_107872 = ({ double t255778 = ({ Value t255776 = element(l_107871, 0.0); (num(t255776) * num(element(f3_107869, 0.0))); }); (t255778 + ({ Value t255777 = element(l_107871, 2.0); (num(t255777) * num(element(f3_107869, 2.0))); })); }); double e_107873 = ({ Value t255779 = element(l_107871, 0.0); Jhypot(num(t255779), num(element(l_107871, 2.0))); }); double h4_107874 = Jmax(1.0, num(element(l_107871, 1.0)));
if (((d_107872 < (-6.0)) || (e_107873 > 60.0))) {
continue;
}
Value in__107875 = ({ const Value t255780[] = {Value((((d_107872 / h4_107874) - 1.5) / 1.2))}; call(G.clamp22_5115, undefined, t255780, uint32_t(1)); }); double side8_107876 = (num(({ const Value t255781[] = {Value((1.0 - (std::fabs(d_107872) / 7.0)))}; call(G.clamp22_5115, undefined, t255781, uint32_t(1)); })) * 0.35);
(void)(k_107868 = ({ double t255782 = k_107868; (t255782 + (((num(element(l_107871, 3.0)) * Jmax(num(in__107875), side8_107876)) * 120.0) / (((e_107873 * e_107873) + (h4_107874 * h4_107874)) + 60.0))); }));
}
}
if (!truthy(get(K2_107866, NM(528), SITE(164569)))) {
{
for (Walk t255783(get(get(A3_107865, NM(1195), SITE(164570)), NM(117), SITE(164571))); t255783.next();) { Value q2_107877 = t255783.now();
if (((((equal(get(q2_107877, NM(126), SITE(164572)), Value(0.0)) && less(({ Value t255785; t255785 = ({ const Value t255786 = get(q2_107877, NM(171), SITE(164573)); if (t255786.none()) goto L255784; get(t255786, NM(370), SITE(164574)); }); L255784: t255785; }), Value(0.0), 0)) && less(get(q2_107877, NM(489), SITE(164575)), Value(0.1), 1)) && less(get(q2_107877, NM(473), SITE(164576)), Value(1.0), 1)) && less(get(q2_107877, NM(473), SITE(164577)), Value(70.0), 0))) {
(void)(k_107868 = ({ double t255790 = k_107868; (t255790 + ({ double t255789 = ({ double t255787 = (0.5 * num(get(q2_107877, NM(489), SITE(164578)))); (t255787 * (1.0 - (num(get(q2_107877, NM(473), SITE(164579))) / 70.0))); }); (t255789 * num(({ const Value t255788[] = {Value((num(get(q2_107877, NM(473), SITE(164580))) / 6.0))}; call(G.clamp22_5115, undefined, t255788, uint32_t(1)); }))); })); }));
}
}
}
}
(void)(k_107868 = (num(n3_107870) * Jmin(1.0, k_107868)));
}
}
return ({ const Value t255796 = ({ Value t255795 = ({ const Value t255791 = get(self, NM(2321), SITE(164581)); truthy(t255791) ? t255791 : Value(0.0); }); add(t255795, Value(({ double t255794 = ({ double t255793 = k_107868; (t255793 - num(({ const Value t255792 = get(self, NM(2321), SITE(164582)); truthy(t255792) ? t255792 : Value(0.0); }))); }); (t255794 * Jmin(1.0, (num(dt_107864) * 14.0))); }))); }); set(self, NM(2321), t255796, SITE(164583)); t255796; });
}
// event 155208
Value w18201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_107951 = c[0]; Value a2_107952 = c[1]; Value b_107953 = c[2]; 
(void)({ const Value t256136 = get(self, NM(2217), SITE(164946)); ({ const Value t256137[] = {e_107951, a2_107952, b_107953}; invoke(t256136, NM(2255), SITE(164947), t256137, uint32_t(3)); }); });
(void)({ const Value t256138 = get(self, NM(1460), SITE(164948)); ({ const Value t256139[] = {e_107951, a2_107952, b_107953}; invoke(t256138, NM(2255), SITE(164949), t256139, uint32_t(3)); }); });
return undefined;
}
// long 155969
Value w18247(const Call& c) { Globals& G = *now_; (void)c;     Value i_108287 = c[0]; 
return Value(({ const double t257400 = (num(({ Value t257398; t257398 = ({ const Value t257399 = element(G.BOOK_5131, i_108287); if (t257399.none()) goto L257397; get(t257399, NM(282), SITE(166243)); }); L257397: t257398; })) / 1000.0); truthy(t257400) ? t257400 : 0.0; }));
}
// function 156281
Value w18308(const Call& c) { (void)c;   Box* id_108360 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle5_108376 = c.fn->held_()[1]; Box* x02_108361 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_108362 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way4_108368 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_108364 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_108363 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on14_108366 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_108365 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_108370 = c.fn->held_()[9]; Box* W9_108367 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land2_108369 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_108395 = c[0]; 
if (truthy(({ const Value t257689 = ({ const bool t257686 = !equal(id_108360->v, null); t257686 ? Value(t257686) : get(e_108395, NM(2694), SITE(166515)); }); truthy(t257689) ? t257689 : Value(!truthy(({ const Value t257687 = get(e_108395, NM(3890), SITE(166516)); ({ const Value t257688[] = {TX(14147)}; invoke(t257687, NM(2614), SITE(166517), t257688, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f18305(land2_108369);
(void)(id_108360->v = get(e_108395, NM(2575), SITE(166518)));
(void)(x02_108361->v = get(e_108395, NM(2570), SITE(166519)));
(void)(y02_108362->v = get(e_108395, NM(2571), SITE(166520)));
(void)(dx_108363->v = (vx_108364->v = (way4_108368->v = Value(0.0))));
(void)(on14_108366->v = Value(false));
(void)(last4_108365->v = get(e_108395, NM(2689), SITE(166521)));
(void)(W9_108367->v = ({ const Value t257690 = get(call(at19_108370, undefined, nullptr, uint32_t(0)), NM(3860), SITE(166522)); truthy(t257690) ? t257690 : Value(1.0); }));
return undefined;
}
// again 156444
Value w18336(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t258028 = self; invoke(t258028, NM(271), SITE(166870), nullptr, uint32_t(0)); });
}
// clamp27 157753
Value w18428(const Call& c) { (void)c;     Value x_108815 = c[0]; Value t259077 = c[1]; if (t259077.undef()) t259077 = Value(0.0); Value a2_108816 = t259077; Value t259078 = c[2]; if (t259078.undef()) t259078 = Value(1.0); Value b_108817 = t259078; 
return (less(x_108815, a2_108816, 0) ? a2_108816 : (less(x_108815, b_108817, 1) ? b_108817 : x_108815));
}
// gap 158298
Value w18469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109082 = c[0]; Value y_109083 = c[1]; Value t_109084 = c[2]; Value d_109085 = c[3]; Value u_109086 = c[4]; 
Value air_109087 = get(get(self, NM(857), SITE(168397)), NM(732), SITE(168398));
{ double i_109088 = 0.0;
for (; ({ double t259681 = i_109088; less(Value(t259681), get(H7_109082, NM(126), SITE(168399)), 0); }); (i_109088 = (i_109088 + 1.0))) {
{
Value b_109089 = ({ Value t259682 = get(H7_109082, NM(292), SITE(168400)); element(t259682, i_109088); });
if (equal(b_109089, self)) {
continue;
}
Value by3_109090 = (truthy(({ const Value t259685 = get(b_109089, NM(3931), SITE(168404)); !truthy(t259685) ? t259685 : Value(!truthy(({ const Value t259684 = get(b_109089, NM(1072), SITE(168405)); truthy(t259684) ? t259684 : get(b_109089, NM(1614), SITE(168406)); }))); })) ? get(b_109089, NM(809), SITE(168401)) : ({ const Value t259683 = get(b_109089, NM(428), SITE(168402)); !t259683.none() ? t259683 : get(b_109089, NM(8), SITE(168403)); }));
if (({ double t259687 = std::fabs((num(by3_109090) - num(y_109083))); (t259687 > ((num(({ Value t259686 = get(b_109089, NM(4), SITE(168407)); add(t259686, get(self, NM(4), SITE(168408))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_109091 = ({ const Value t259688[] = {b_109089, u_109086}; call(G.paceOf_5300, undefined, t259688, uint32_t(2)); }); double e_109092 = (({ double t259690 = ({ Value t259689 = get(b_109089, NM(103), SITE(168409)); (num(t259689) - num(get(self, NM(103), SITE(168410)))); }); (t259690 + (num(w_109091) * num(t_109084))); }) - num(d_109085)); double L5_109093 = (num(({ Value t259691 = get(b_109089, NM(85), SITE(168411)); add(t259691, get(self, NM(85), SITE(168412))); })) / 2.0);
if (((e_109092 > ((-L5_109093) - num(air_109087))) && less(Value(e_109092), ({ Value t259692 = add(Value(L5_109093), air_109087); add(t259692, Value((Jmax(0.0, (num(u_109086) - num(w_109091))) * 0.5))); }), 0))) {
return Value(false);
}
}
} }
return Value(true);
}
// fetch 159798
Value w18626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109600 = c[0]; 
if (!truthy(({ const Value t261665 = self; invoke(t261665, NM(4047), SITE(170494), nullptr, uint32_t(0)); }))) {
return ({ const Value t261666 = global(NM(3256), SITE(170495)); ({ const Value t261667[] = {null}; invoke(t261666, NM(3257), SITE(170496), t261667, uint32_t(1)); }); });
}
Value b_109601 = ({ const Value t261668 = get(self, NM(3263), SITE(170497)); ({ const Value t261669[] = {id_109600}; invoke(t261668, NM(75), SITE(170498), t261669, uint32_t(1)); }); });
if (truthy(b_109601)) {
{
(void)({ const Value t261670 = get(self, NM(3263), SITE(170499)); ({ const Value t261671[] = {id_109600}; invoke(t261670, NM(115), SITE(170500), t261671, uint32_t(1)); }); });
(void)({ const Value t261672 = get(self, NM(3263), SITE(170501)); ({ const Value t261673[] = {id_109600, b_109601}; invoke(t261672, NM(76), SITE(170502), t261673, uint32_t(2)); }); });
return b_109601;
}
}
(void)(b_109601 = ({ const Value t261680 = ({ const Value t261678 = ({ const Value t261676 = ({ const Value t261674[] = {({ const Value t261675[] = {glue({TX(14428), id_109600, TX(14429)}), TX(13947)}; construct(global(NM(3575), SITE(170504)), t261675, uint32_t(2)); })}; call(global(NM(1329), SITE(170503)), undefined, t261674, uint32_t(1)); }); ({ const Value t261677[] = {Value(function(w18627, "", 1, {}, 2))}; invoke(t261676, NM(1340), SITE(170505), t261677, uint32_t(1)); }); }); ({ const Value t261679[] = {Value(function(w18628, "", 0, {}, 2))}; invoke(t261678, NM(2830), SITE(170506), t261679, uint32_t(1)); }); }); ({ const Value t261681[] = {Value(function(w18629, "", 1, {id_109600, self}, 2))}; invoke(t261680, NM(1340), SITE(170507), t261681, uint32_t(1)); }); }));
(void)({ const Value t261682 = get(self, NM(3263), SITE(170508)); ({ const Value t261683[] = {id_109600, b_109601}; invoke(t261682, NM(76), SITE(170509), t261683, uint32_t(2)); }); });
if (less(get(get(self, NM(3263), SITE(170510)), NM(111), SITE(170511)), Value(64.0), 1)) {
(void)({ const Value t261684 = get(self, NM(3263), SITE(170512)); ({ const Value t261685[] = {get(({ const Value t261687 = ({ const Value t261686 = get(self, NM(3263), SITE(170513)); invoke(t261686, NM(112), SITE(170514), nullptr, uint32_t(0)); }); invoke(t261687, NM(113), SITE(170515), nullptr, uint32_t(0)); }), NM(114), SITE(170516))}; invoke(t261684, NM(115), SITE(170517), t261685, uint32_t(1)); }); });
}
return b_109601;
}
// function 160467
Value w18974(const Call& c) { (void)c;     Value e_110028 = c[0]; 
return Value((({ Value t264162 = ({ const Value t264158 = e_110028; ({ const Value t264159[] = {TX(486), TX(600), TX(2056)}; invoke(t264158, NM(81), SITE(171938), t264159, uint32_t(3)); }); }); (num(t264162) * num(({ const Value t264160 = e_110028; ({ const Value t264161[] = {Value((-2.0)), Value(3.0)}; invoke(t264160, NM(624), SITE(171939), t264161, uint32_t(2)); }); }))); }) * 1.1));
}
// constructor 160513
Value w19029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110084 = c[0]; Value t264556 = c[1]; if (t264556.undef()) t264556 = Value(object()); const Value t264557 = t264556; needObject(t264557); Value t264558 = get(t264557, NM(1392), SITE(172158)); if (t264558.undef()) t264558 = get(global(NM(14), SITE(172159)), NM(1392), SITE(172160)); Value random_110085 = t264558; Value t264559 = get(t264557, NM(2104), SITE(172161)); if (t264559.undef()) t264559 = null; Value log_110086 = t264559; 
(void)({ const Value t264560 = host5_110084; set(self, NM(171), t264560, SITE(172162)); t264560; });
(void)({ const Value t264561 = random_110085; set(self, NM(1391), t264561, SITE(172163)); t264561; });
(void)({ const Value t264562 = log_110086; set(self, NM(2104), t264562, SITE(172164)); t264562; });
(void)({ const Value t264563 = self; invoke(t264563, NM(478), SITE(172165), nullptr, uint32_t(0)); });
return self;
}
// fadeOut 161439
Value w19139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110521 = c[0]; Value s2_110522 = c[1]; 
if (truthy(get(b_110521, NM(881), SITE(173719)))) {
{ try {
Value a2_110523 = get(get(self, NM(2220), SITE(173720)), NM(4043), SITE(173721));
(void)({ const Value t266235 = get(get(b_110521, NM(881), SITE(173722)), NM(881), SITE(173723)); ({ const Value t266236[] = {Value(0.0), a2_110523, Value((num(s2_110522) / 3.0))}; invoke(t266235, NM(4045), SITE(173724), t266236, uint32_t(3)); }); });
(void)({ const Value t266237 = get(b_110521, NM(1071), SITE(173725)); ({ const Value t266238[] = {add(a2_110523, Value((num(s2_110522) * 1.6)))}; invoke(t266237, NM(1159), SITE(173726), t266238, uint32_t(1)); }); });
}
 catch (Thrown& t266234) { (void)t266234; 
} }
}
return undefined;
}
// function 162743
Value w19299(const Call& c) { (void)c;   Box* g_111115 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_111133 = c[0]; 
return Value(({ Value t268230 = get(c3_111133, NM(91), SITE(175555)); equal(t268230, g_111115->v); }));
}
// id 164240
Value w19441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270318 = ({ const Value t270317 = get(self, NM(4186), SITE(177304)); truthy(t270317) ? t270317 : ({ Value t270316 = G.LANDS3_4405; element(t270316, ({ const Value t270315 = get(get(self, NM(3865), SITE(177305)), NM(80), SITE(177306)); !t270315.none() ? t270315 : ({ Value t270312; t270312 = ({ const Value t270314 = ({ const Value t270313 = get(get(self, NM(3865), SITE(177307)), NM(515), SITE(177308)); if (t270313.none()) goto L270311; get(t270313, NM(104), SITE(177309)); }); if (t270314.none()) goto L270311; get(t270314, NM(80), SITE(177310)); }); L270311: t270312; }); })); }); }); truthy(t270318) ? t270318 : TX(3336); });
}
// inner 164283
Value w19452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111801 = c[0]; 
return ({ const Value t270377 = global(NM(50), SITE(177357)); ({ const Value t270378[] = {({ const Value t270379 = global(NM(50), SITE(177358)); ({ const Value t270380[] = {w_111801}; invoke(t270379, NM(1616), SITE(177359), t270380, uint32_t(1)); }); }), made(SHAPE(2681), {({ const Value t270381 = global(NM(50), SITE(177360)); ({ const Value t270382[] = {({ const Value t270383 = global(NM(50), SITE(177361)); ({ const Value t270384[] = {get(w_111801, NM(104), SITE(177362))}; invoke(t270383, NM(1616), SITE(177363), t270384, uint32_t(1)); }); }), made(SHAPE(2682), {G.hall3_4957, ({ 0.0; undefined; })})}; invoke(t270381, NM(55), SITE(177364), t270382, uint32_t(2)); }); }), null})}; invoke(t270377, NM(55), SITE(177365), t270378, uint32_t(2)); }); });
}
// X 164803
Value f19527(Value q2_112277, Value box11_112261, Value K2_112259, Value s2_112263, Value k_112264) { 
return ({ Value t271440 = ({ Value t271439 = get(box11_112261, NM(7), SITE(178276)); add(t271439, Value(({ Value t271438 = get(box11_112261, NM(4), SITE(178277)); (num(t271438) * num(get(K2_112259, NM(81), SITE(178278)))); }))); }); add(t271440, Value(((num(q2_112277) - num(s2_112263)) * num(k_112264)))); });
}
// edge 165781
Value w19620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112665 = c[0]; Value d_112666 = c[1]; 
double z_112667 = (30.0 - num(get(self, NM(442), SITE(179070)))); double D11_112668 = std::fabs(num(d_112666)); double hi_112669 = (((D11_112668 > 74.0) && less(Value(D11_112668), get(G.STOP_1423, NM(123), SITE(179072)), 0)) ? (31.75 - ({ Value t272235 = ({ const Value t272234[] = {d_112666}; call(G.slip_1428, undefined, t272234, uint32_t(1)); }); (num(t272235) * num(get(G.YARD_2022, NM(811), SITE(179071)))); })) : 40.0); Value near14_112670 = ({ const Value t272236[] = {({ const Value t272237 = get(self, NM(4), SITE(179073)); ({ const Value t272238[] = {s2_112665}; invoke(t272237, NM(661), SITE(179074), t272238, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t272236, uint32_t(1)); }); double out10_112671 = (less(get(self, NM(442), SITE(179075)), Value(0.5), 0) ? 0.0 : ({ double t272240 = Jmin(((z_112667 + 0.85) - hi_112669), ((num(near14_112670) - z_112667) + 0.85)); Jmax(t272240, ((num(({ const Value t272239[] = {d_112666}; call(G.tarmac_2032, undefined, t272239, uint32_t(1)); })) - z_112667) + 0.85)); }));
(void)({ const Value t272242 = ({ const Value t272241[] = {Value((out10_112671 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp30_5488, undefined, t272241, uint32_t(3)); }); set(self, NM(1413), t272242, SITE(179076)); t272242; });
return undefined;
}
// wake4 166546
Value w19669(const Call& c) { Globals& G = *now_; (void)c;     Value gap3_112958 = c[0]; Value dy_112959 = c[1]; Value t273224 = c[2]; if (t273224.undef()) t273224 = Value(false); Value big4_112960 = t273224; 
return Value(((less(gap3_112958, Value(0.0), 0) || less(gap3_112958, Value(45.0), 1)) ? 0.0 : ({ double t273228 = ({ double t273226 = (truthy(big4_112960) ? 0.42 : 0.32); (t273226 * std::exp(({ double t273225 = (-num(gap3_112958)); (t273225 / (truthy(big4_112960) ? 16.0 : 9.0)); }))); }); (t273228 * num(({ const Value t273227[] = {Value(((1.7 - std::fabs(num(dy_112959))) / 0.9))}; call(G.clamp32_5530, undefined, t273227, uint32_t(1)); }))); })));
}
// function 168398
Value w19828(const Call& c) { (void)c;   const Value t_113661 = c.fn->held_()[0];  Value q2_113684 = c[0]; Value i2_113685 = c[1]; 
return ((equal(i2_113685, Value(3.0)) && less(get(t_113661, NM(919), SITE(183187)), Value(15.0), 1)) ? Value(0.0) : q2_113684);
}
// function 168746
Value w19872(const Call& c) { (void)c;   const Value x_113697 = c.fn->held_()[0];  Value s2_113912 = c[0]; Value q3_113913 = c[1]; 
return add(add(s2_113912, f19868(q3_113913, x_113697)), Value(7.0));
}
// function 169298
Value w19922(const Call& c) { Globals& G = *now_; (void)c;     const Value t277425 = listOf(c[0]); Value n3_114151 = element(t277425, 0.0); Value w_114152 = element(t277425, 1.0); Value s2_114153 = element(t277425, 2.0); 
return glue({TX(14813), ({ const Value t277426[] = {n3_114151, TX(2)}; call(G.pic2_5609, undefined, t277426, uint32_t(2)); }), TX(14814), w_114152, TX(14815), s2_114153, TX(14816)});
}
// function 170991
Value w20074(const Call& c) { (void)c;     Value p2_114777 = c[0]; 
return get(p2_114777, NM(1232), SITE(186491));
}
// lines 171955
Value w20119(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14920)}), listed({TX(2651), TX(14921), TX(14922)}), listed({TX(2651), TX(14923), TX(14922)}), listed({TX(2), TX(14924)}), listed({TX(2651), TX(14925), TX(14926)}), listed({TX(2651), TX(14927), TX(113)}), listed({TX(2), TX(14928)}), listed({TX(14929), TX(14930), TX(14045)}), listed({TX(2651), TX(14931), TX(14932)}), listed({TX(2651), TX(14933), TX(117)}), listed({TX(14929), TX(14934), TX(14045)}), listed({TX(2651), TX(14935), TX(4260)})});
}
// then 172269
Value w20208(const Call& c) { (void)c;     Value x_115025 = c[0]; Value k_115026 = c[1]; 
return ({ Arr* t279952 = array(2); spread(t279952, (equal(k_115026, TX(14994)) ? listed({listed({TX(2651), TX(15326), TX(6779)}), listed({TX(14929), TX(15327), TX(15328)})}) : listed({listed({TX(2), TX(15329)}), listed({TX(2651), TX(15330), TX(2576)})}))); t279952->push(listed({TX(2651), (truthy(get(get(x_115025, NM(116), SITE(187240)), NM(765), SITE(187241))) ? TX(15331) : TX(15332)), TX(4260)})); Value{t279952}; });
}
// only 172480
Value w20281(const Call& c) { (void)c;     Value x_115087 = c[0]; 
return Value(equal(get(get(x_115087, NM(116), SITE(187295)), NM(142), SITE(187296)), TX(3239)));
}
// function 173629
Value w20464(const Call& c) { (void)c;   const Value f3_115324 = c.fn->held_()[0];  Value x_115325 = c[0]; 
return Value(equal(get(x_115325, NM(116), SITE(187620)), f3_115324));
}
// ok 174273
Value w20611(const Call& c) { (void)c;     Value s2_115568 = c[0]; 
return ({ const bool t280713 = less(get(s2_115568, NM(2121), SITE(187953)), Value(300.0), 1); !t280713 ? Value(t280713) : lengthOf(get(s2_115568, NM(1516), SITE(187954)), SITE(187955)); });
}
// ok 174282
Value w20643(const Call& c) { (void)c;     Value s2_115583 = c[0]; 
return ({ const bool t280743 = (!truthy(get(get(s2_115583, NM(2158), SITE(187982)), NM(2327), SITE(187983))) && !truthy(get(get(s2_115583, NM(2158), SITE(187984)), NM(1193), SITE(187985)))); !t280743 ? Value(t280743) : lengthOf(get(s2_115583, NM(1516), SITE(187986)), SITE(187987)); });
}
// ok 174288
Value w20663(const Call& c) { (void)c;      
return Value(true);
}
// dial 175123
Value w20756(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115865 = c[0]; Value v_115866 = c[1]; 
Value e_115867 = get(s2_115865, NM(2255), SITE(188847));
(void)({ const Value t281905[] = {({ const Value t281907 = ({ const Value t281906 = e_115867; !truthy(t281906) ? t281906 : Value(equal(get(e_115867, NM(1913), SITE(188848)), TX(3638))); }); !truthy(t281907) ? t281907 : get(e_115867, NM(2305), SITE(188849)); }), TX(16200)}; call(G.need2_5925, undefined, t281905, uint32_t(2)); });
(void)(v_115866 = ({ const Value t281908[] = {Value(num(v_115866))}; call(G.r2_5735, undefined, t281908, uint32_t(1)); }));
Value c2_115868 = ({ Value t281909 = G.CLASSES_5785; element(t281909, get(e_115867, NM(2310), SITE(188850))); });
if (truthy(({ const Value t281910 = c2_115868; !truthy(t281910) ? t281910 : Value(equal(get(e_115867, NM(1458), SITE(188851)), Value(2.0))); }))) {
(void)(v_115866 = ({ const Value t281911[] = {v_115866, get(c2_115868, NM(319), SITE(188852)), get(c2_115868, NM(320), SITE(188853))}; call(G.clamp42_5734, undefined, t281911, uint32_t(3)); }));
}
(void)({ const Value t281912 = v_115866; set(e_115867, NM(2306), t281912, SITE(188854)); t281912; });
return undefined;
}
// function 176288
Value w20839(const Call& c) { (void)c;     Value c2_116038 = c[0]; 
return get(c2_116038, NM(80), SITE(189188));
}
// function 176455
Value w20888(const Call& c) { (void)c;     Value x_116159 = c[0]; 
return element(get(x_116159, NM(2183), SITE(189847)), 0.0);
}
// function 176469
Value w20905(const Call& c) { (void)c;     Value x_116184 = c[0]; 
return element(x_116184, 1.0);
}
// f 176624
Value w21015(const Call& c) { (void)c;     Value v_116367 = c[0]; Value t283708 = c[1]; if (t283708.undef()) t283708 = Value(3.0); Value d_116368 = t283708; 
return (looseEqual(v_116367, null) ? TX(2921) : ({ const Value t283709 = v_116367; ({ const Value t283710[] = {d_116368}; invoke(t283709, NM(437), SITE(190671), t283710, uint32_t(1)); }); }));
}
// function 177806
Value w21153(const Call& c) { (void)c;   const Value n3_116700 = c.fn->held_()[0]; const Value B14_116719 = c.fn->held_()[1]; const Value big4_116720 = c.fn->held_()[2]; const Value paper2_116701 = c.fn->held_()[3]; const Value p_116707 = c.fn->held_()[4];  Value b_116724 = c[0]; Value i_116725 = c[1]; 
if (({ double t284786 = (num(n3_116700) * num(lengthOf(B14_116719, SITE(191980)))); less(Value(t284786), add(i_116725, Value(0.3)), 0); })) {
return undefined;
}
const Value t284789 = listOf(({ const Value t284787 = b_116724; ({ const Value t284788[] = {Value(function(w21154, "", 1, {}, 2))}; invoke(t284787, NM(16), SITE(191981), t284788, uint32_t(1)); }); })); Value a2_116726 = element(t284789, 0.0); Value c2_116727 = element(t284789, 1.0); Value d_116728 = element(t284789, 2.0); Value e_116729 = element(t284789, 3.0);
(void)f21151(a2_116726, c2_116727, d_116728, e_116729, ((equal(i_116725, big4_116720) && ((num(d_116728) - num(a2_116726)) > 0.5)) ? listed({Value(({ double t284790 = (num(add(a2_116726, d_116728)) / 2.0); (t284790 - ((num(d_116728) - num(a2_116726)) * 0.1)); })), Value(((num(add(c2_116727, e_116729)) / 2.0) - 0.1))}) : null), i_116725, paper2_116701, p_116707);
return undefined;
}
// ALWAYS 178248
Value w21213(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_6147;
}
// reach7 178288
Value w21248(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116892 = c[0]; Value X_116893 = c[1]; Value Y_116894 = c[2]; Value both2_116895 = c[3]; 
Value d_116896 = ({ const Value t285126 = get(m3_116892, NM(370), SITE(192317)); truthy(t285126) ? t285126 : Value(1.0); }); Value q2_116897 = listed({Value((num(Y_116894) - G.LIE_6073)), ({ const Value t285127[] = {Value(((num(d_116896) * (num(get(m3_116892, NM(7), SITE(192318))) - num(X_116893))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp47_6069, undefined, t285127, uint32_t(3)); })});
double n3_116898 = num(({ const Value t285128 = global(NM(14), SITE(192319)); ({ Arr* t285129 = array(1); spread(t285129, q2_116897); const Value t285129r = invoke(t285128, NM(1882), SITE(192320), t285129->a, uint32_t(t285129->n)); keep(t285129); t285129r; }); })); double f3_116899 = ((n3_116898 > 0.53) ? (0.53 / n3_116898) : 1.0);
(void)({ const Value t285131 = ({ Obj* t285130 = object(3); copyInto(t285130, get(m3_116892, NM(887), SITE(192321))); t285130->put(NM(329), listed({Value((num(element(q2_116897, 0.0)) * f3_116899)), Value((num(element(q2_116897, 1.0)) * f3_116899))})); copyInto(t285130, (truthy(both2_116895) ? made(SHAPE(1004), {listed({Value((num(element(q2_116897, 0.0)) * f3_116899)), Value(((num(element(q2_116897, 1.0)) * f3_116899) - 0.16))})}) : Value(0.0))); Value{t285130}; }); set(m3_116892, NM(887), t285131, SITE(192322)); t285131; });
return m3_116892;
}
// function 179064
Value w21322(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117104 = c[0]; 
double a2_117105 = (truthy(get(get(c2_117104, NM(103), SITE(192673)), NM(3773), SITE(192674))) ? 0.5 : (num(get(c2_117104, NM(174), SITE(192672))) * 1.9)); double R6_117106 = 1.08; double Y_117107 = ({ Value t285712 = get(get(c2_117104, NM(806), SITE(192675)), NM(456), SITE(192676)); (num(t285712) - ({ double t285711 = (G.HIGH8_6090 - 0.45); (t285711 * num(get(get(c2_117104, NM(806), SITE(192677)), NM(152), SITE(192678)))); })); });
(void)({ const Value t285713 = get(c2_117104, NM(124), SITE(192679)); ({ const Value t285714[] = {({ const Value t285715 = c2_117104; ({ const Value t285716[] = {get(get(c2_117104, NM(887), SITE(192680)), NM(1799), SITE(192681))}; invoke(t285715, NM(481), SITE(192682), t285716, uint32_t(1)); }); }), Value(Y_117107), Value(function(w21323, "", 1, {Value(a2_117105), Value(R6_117106)}, 2))}; invoke(t285713, NM(81), SITE(192683), t285714, uint32_t(3)); }); });
return undefined;
}
// function 179230
Value w21348(const Call& c) { (void)c;     const Value t285907 = listOf(c[0]); Value t_117200 = element(t285907, 0.0); Value w_117201 = element(t285907, 1.0); Value q2_117202 = element(t285907, 2.0); 
return listed({t_117200, (equal(w_117201, TX(3161)) ? TX(3160) : (equal(w_117201, TX(1402)) ? TX(3637) : w_117201)), q2_117202});
}
// function 179409
Value w21390(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117296 = c[0]; 
const Value t286144 = c2_117296; needObject(t286144); Value P15_117297 = get(t286144, NM(887), SITE(193018)); Value w_117298 = ({ const Value t286145[] = {TX(3160), get(P15_117297, NM(690), SITE(193019))}; construct(G.Way2_6065, t286145, uint32_t(2)); });
(void)({ const Value t286154 = ({ const Value t286152 = ({ const Value t286150 = ({ const Value t286148 = ({ const Value t286146 = w_117298; ({ const Value t286147[] = {Value(1.0)}; invoke(t286146, NM(169), SITE(193020), t286147, uint32_t(1)); }); }); ({ const Value t286149[] = {TX(509), Value(3.4), made(SHAPE(2947), {made(SHAPE(1705), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(4248)})}; invoke(t286148, NM(1140), SITE(193021), t286149, uint32_t(3)); }); }); ({ const Value t286151[] = {TX(4670), Value(2.4), made(SHAPE(1041), {made(SHAPE(2948), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t286150, NM(1140), SITE(193022), t286151, uint32_t(3)); }); }); ({ const Value t286153[] = {TX(1264), Value(1.6)}; invoke(t286152, NM(1140), SITE(193023), t286153, uint32_t(2)); }); }); invoke(t286154, NM(101), SITE(193024), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117298, NM(174), SITE(193025)), listed({listed({Value(4.0), TX(3160), TX(16941)})}), ({ const Value t286155 = G.RING_6143; ({ const Value t286156[] = {Value(function(w21391, "", 1, {}, 2))}; invoke(t286155, NM(16), SITE(193026), t286156, uint32_t(1)); }); }), Value(function(w21392, "at", 1, {w_117298, P15_117297}, 2))});
}
// rest 179489
Value w21433(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_6212;
}
// function 180912
Value w21596(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117707 = c[0]; 
const Value t287352 = c2_117707; needObject(t287352); Value P15_117708 = get(t287352, NM(887), SITE(193929)); Value w_117709 = ({ const Value t287353[] = {TX(3155), get(P15_117708, NM(690), SITE(193930))}; construct(G.Way2_6065, t287353, uint32_t(2)); });
(void)({ const Value t287368 = ({ const Value t287366 = ({ const Value t287364 = ({ const Value t287362 = ({ const Value t287360 = ({ const Value t287358 = ({ const Value t287356 = ({ const Value t287354 = w_117709; ({ const Value t287355[] = {Value(1.0)}; invoke(t287354, NM(169), SITE(193931), t287355, uint32_t(1)); }); }); ({ const Value t287357[] = {TX(1384), Value(3.4), made(SHAPE(185), {TX(4621), TX(4378)})}; invoke(t287356, NM(1140), SITE(193932), t287357, uint32_t(3)); }); }); ({ const Value t287359[] = {TX(1445), Value(1.6)}; invoke(t287358, NM(1140), SITE(193933), t287359, uint32_t(2)); }); }); ({ const Value t287361[] = {TX(1384), Value(2.6), made(SHAPE(2964), {TX(4621), TX(4378), made(SHAPE(1065), {Value(0.6)})})}; invoke(t287360, NM(1140), SITE(193934), t287361, uint32_t(3)); }); }); ({ const Value t287363[] = {TX(1385), Value(1.4)}; invoke(t287362, NM(1140), SITE(193935), t287363, uint32_t(2)); }); }); ({ const Value t287365[] = {TX(1384), Value(2.4), made(SHAPE(185), {TX(4621), TX(4378)})}; invoke(t287364, NM(1140), SITE(193936), t287365, uint32_t(3)); }); }); ({ const Value t287367[] = {TX(1264), Value(1.4)}; invoke(t287366, NM(1140), SITE(193937), t287367, uint32_t(2)); }); }); invoke(t287368, NM(101), SITE(193938), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117709, NM(174), SITE(193939)), Value(array()), Value(array()), Value(function(w21597, "at", 1, {w_117709, P15_117708}, 2))});
}
// function 181207
Value w21652(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117837 = c[0]; 
for (Walk t287781(listed({Value(0.0), Value(0.42)})); t287781.next();) { Value a2_117838 = t287781.now();
{
(void)({ const Value t287782 = p3_117837; ({ const Value t287783[] = {a2_117838, Value((0.62 - (num(a2_117838) * 0.5))), Value(0.33), Value(0.0), TX(1842), Value(0.02)}; invoke(t287782, NM(171), SITE(194180), t287783, uint32_t(6)); }); });
{ double n3_117839 = 0.0;
for (; (n3_117839 < 9.0); (n3_117839 = (n3_117839 + 1.0))) {
(void)({ const Value t287785 = p3_117837; ({ const Value t287786[] = {listed({listed({a2_117838, Value((0.62 - (num(a2_117838) * 0.5)))}), listed({add(a2_117838, Value((std::cos((({ double t287787 = n3_117839; (t287787 * num(G.TAU76_6222)); }) / 9.0)) * 0.33))), Value(({ double t287789 = (0.62 - (num(a2_117838) * 0.5)); (t287789 + (std::sin((({ double t287788 = n3_117839; (t287788 * num(G.TAU76_6222)); }) / 9.0)) * 0.33)); }))})}), TX(17139), Value(0.005)}; invoke(t287785, NM(117), SITE(194181), t287786, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 181302
Value w21669(const Call& c) { (void)c;     Value c2_117870 = c[0]; 
const Value t287902 = c2_117870; needObject(t287902); Value P15_117871 = get(t287902, NM(887), SITE(194253)); Value V5_117872 = get(t287902, NM(806), SITE(194254)); Value t_117873 = get(t287902, NM(174), SITE(194255)); double u_117874 = Jmod((num(t_117873) * 0.5), 7.0);
if (!equal(get(get(get(c2_117870, NM(606), SITE(194256)), NM(780), SITE(194257)), NM(2161), SITE(194258)), TX(769))) {
return undefined;
}
Value a2_117875 = add(add(get(P15_117871, NM(186), SITE(194259)), Value(1.2)), Value(((u_117874 < 2.0) ? 0.0 : ((u_117874 < 3.0) ? ((u_117874 - 2.0) * 0.5) : ((u_117874 < 5.5) ? 0.5 : (0.5 - (((u_117874 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t287903 = get(c2_117870, NM(124), SITE(194260)); ({ const Value t287904[] = {({ const Value t287905 = c2_117870; ({ const Value t287906[] = {a2_117875}; invoke(t287905, NM(481), SITE(194261), t287906, uint32_t(1)); }); }), Value(({ Value t287907 = get(V5_117872, NM(456), SITE(194262)); (num(t287907) - (0.84 * num(get(V5_117872, NM(152), SITE(194263))))); })), Value(function(w21670, "", 1, {Value(u_117874)}, 2))}; invoke(t287903, NM(81), SITE(194264), t287904, uint32_t(3)); }); });
return undefined;
}
// function 181639
Value w21737(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118059 = c.fn->held_()[0]; const Value G23_118060 = c.fn->held_()[1]; const Value pitch_118061 = c.fn->held_()[2]; const Value j_118063 = c.fn->held_()[3]; const Value o_118064 = c.fn->held_()[4];  Value p2_118066 = c[0]; 
return ({ const Value t288365 = G.outside2_2506; const Value t288366 = element(t288365, get(d_118059, NM(152), SITE(194531))); ({ const Value t288367[] = {p2_118066, made(SHAPE(405), {get(G23_118060, NM(166), SITE(194532)), get(G23_118060, NM(394), SITE(194533)), get(get(G23_118060, NM(158), SITE(194534)), NM(61), SITE(194535))}), pitch_118061, j_118063, o_118064}; call(t288366, t288365, t288367, uint32_t(5)); }); });
}
// tone2 183496
Value w21937(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118583 = c[0]; 
return get(({ const Value t289413 = ({ const Value t289412 = element(G.ROOMS4_6326, room9_118583); truthy(t289412) ? t289412 : ({ Value t289411 = G.ROOMS4_6326; element(t289411, element(G.SAME2_6324, room9_118583)); }); }); truthy(t289413) ? t289413 : get(G.ROOMS4_6326, NM(1533), SITE(195327)); }), NM(372), SITE(195328));
}
// about 183924
Value w21988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_118729 = c[0]; 
Value q2_118730 = ({ Value t289887; t289887 = ({ const Value t289888 = get(self, NM(4422), SITE(195746)); if (t289888.none()) goto L289886; element(t289888, n3_118729); }); L289886: t289887; }); Value s2_118731 = ({ Value t289890; t289890 = ({ const Value t289891 = get(get(self, NM(268), SITE(195747)), NM(3996), SITE(195748)); if (t289891.none()) goto L289889; element(t289891, n3_118729); }); L289889: t289890; });
Value o_118732 = ({ const Value t289901 = q2_118730; truthy(t289901) ? t289901 : ({ const Value t289900 = s2_118731; !truthy(t289900) ? t289900 : made(SHAPE(3012), {get(s2_118731, NM(103), SITE(195749)), ({ const Value t289895 = ({ Value t289893; t289893 = ({ const Value t289894 = element(G.KNOWN4_6343, n3_118729); if (t289894.none()) goto L289892; element(t289894, 0.0); }); L289892: t289893; }); !t289895.none() ? t289895 : Value((-20.0)); }), ({ const Value t289899 = ({ Value t289897; t289897 = ({ const Value t289898 = element(G.KNOWN4_6343, n3_118729); if (t289898.none()) goto L289896; element(t289898, 1.0); }); L289896: t289897; }); !t289899.none() ? t289899 : Value(0.0); })}); }); });
return (truthy(({ const Value t289908 = o_118732; !truthy(t289908) ? t289908 : get(self, NM(1143), SITE(195754)); })) ? ({ Obj* t289902 = object(3); copyInto(t289902, o_118732); t289902->put(NM(140), ({ Value t289903 = get(o_118732, NM(140), SITE(195750)); add(t289903, get(self, NM(1143), SITE(195751))); })); t289902->put(NM(1153), ({ Value t289905; t289905 = ({ const Value t289906 = get(o_118732, NM(1153), SITE(195752)); if (t289906.none()) goto L289904; ({ const Value t289907[] = {Value(function(w21989, "", 1, {self}, 2))}; invoke(t289906, NM(16), SITE(195753), t289907, uint32_t(1)); }); }); L289904: t289905; })); Value{t289902}; }) : o_118732);
}
// function 184391
Value w22047(const Call& c) { Globals& G = *now_; (void)c;   const Value l_118884 = c.fn->held_()[0]; const Value V5_118883 = c.fn->held_()[1];  Value m3_118889 = c[0]; Value n3_118890 = c[1]; 
return ({ const Value t290662 = l_118884; ({ const Value t290663[] = {made(SHAPE(2938), {add(TX(2303), n3_118890), ({ const Value t290664 = V5_118883; ({ const Value t290665[] = {Value((num(m3_118889) - 0.6))}; invoke(t290664, NM(481), SITE(196542), t290665, uint32_t(1)); }); }), Value(({ Value t290667 = get(V5_118883, NM(456), SITE(196543)); (num(t290667) - ({ double t290666 = (G.HIGH7_6031 - 0.25); (t290666 * num(get(V5_118883, NM(152), SITE(196544)))); })); })), Value((1.2 * num(get(V5_118883, NM(152), SITE(196545))))), Value((0.25 * num(get(V5_118883, NM(152), SITE(196546)))))})}; invoke(t290662, NM(2), SITE(196547), t290663, uint32_t(1)); }); });
}
// touch3 184478
Value w22063(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_118937 = c.fn->held_()[0];  Value id_118940 = c[0]; 
Value u_118941 = element(get(self, NM(1447), SITE(196767)), id_118940);
return Value((truthy(u_118941) ? (num(t_118937) - num(get(u_118941, NM(81), SITE(196768)))) : 99.0));
}
// hang 184519
Value w22069(const Call& c) { (void)c;   const Value P15_118952 = c.fn->held_()[0]; const Value p_118971 = c.fn->held_()[1]; const Value X_118972 = c.fn->held_()[2]; const Value B14_118970 = c.fn->held_()[3]; const Value k_118953 = c.fn->held_()[4];  Value id_118983 = c[0]; Value f3_118984 = c[1]; 
Value q2_118985 = element(get(P15_118952, NM(81), SITE(197022)), id_118983);
if (truthy(q2_118985)) {
(void)({ const Value t291158 = p_118971; ({ const Value t291159[] = {({ const Value t291160[] = {get(q2_118985, NM(7), SITE(197023))}; call(X_118972, undefined, t291160, uint32_t(1)); }), Value((num(B14_118970) - (num(get(q2_118985, NM(8), SITE(197024))) * num(k_118953)))), f3_118984}; invoke(t291158, NM(81), SITE(197025), t291159, uint32_t(3)); }); });
}
return undefined;
}
// function 184858
Value w22141(const Call& c) { (void)c;     Value l_119181 = c[0]; 
return Value(equal(get(l_119181, NM(1230), SITE(197491)), TX(3356)));
}
// frame 184919
Value w22157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119219 = c[0]; 
Value s2_119220 = get(self, NM(606), SITE(197593)); Value n3_119221 = ({ const Value t291734 = ({ Value t291731; t291731 = ({ const Value t291732 = get(self, NM(3871), SITE(197594)); const Value t291733 = get(t291732, NM(2584), SITE(197595)); if (t291733.none()) goto L291730; call(t291733, t291732, nullptr, uint32_t(0)); }); L291730: t291731; }); !t291734.none() ? t291734 : Value(2.0); });
if (truthy(({ const Value t291740 = ({ const bool t291735 = !truthy(get(get(self, NM(488), SITE(197596)), NM(2017), SITE(197597))); t291735 ? Value(t291735) : get(global(NM(5), SITE(197598)), NM(1167), SITE(197599)); }); truthy(t291740) ? t291740 : ({ Value t291737; t291737 = ({ const Value t291738 = get(self, NM(3871), SITE(197600)); const Value t291739 = get(t291738, NM(3170), SITE(197601)); if (t291739.none()) goto L291736; call(t291739, t291738, nullptr, uint32_t(0)); }); L291736: t291737; }); }))) {
return undefined;
}
(void)({ const Value t291741 = get(self, NM(1122), SITE(197602)); ({ const Value t291742[] = {get(s2_119220, NM(647), SITE(197603))}; invoke(t291741, NM(137), SITE(197604), t291742, uint32_t(1)); }); });
if (!equal(n3_119221, get(s2_119220, NM(2584), SITE(197605)))) {
{
(void)({ const Value t291743 = n3_119221; set(s2_119220, NM(2584), t291743, SITE(197606)); t291743; });
(void)({ const bool t291744 = true; set(self, NM(1398), Value(t291744), SITE(197607)); t291744; });
}
}
if (!truthy(n3_119221)) {
{
Value at19_119223 = ({ const Value t291745 = listed({get(get(self, NM(186), SITE(197608)), NM(3860), SITE(197609)), get(get(self, NM(186), SITE(197610)), NM(3902), SITE(197611))}); invoke(t291745, NM(17), SITE(197612), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1398), SITE(197613))) && equal(at19_119223, get(self, NM(111), SITE(197614))))) {
return undefined;
}
(void)({ const Value t291746 = at19_119223; set(self, NM(111), t291746, SITE(197615)); t291746; });
(void)({ const Value t291747 = s2_119220; ({ const Value t291748[] = {Value(0.000001)}; invoke(t291747, NM(655), SITE(197616), t291748, uint32_t(1)); }); });
(void)({ const Value t291749 = s2_119220; invoke(t291749, NM(2245), SITE(197617), nullptr, uint32_t(0)); });
(void)({ const Value t291750 = s2_119220; invoke(t291750, NM(451), SITE(197618), nullptr, uint32_t(0)); });
(void)({ const bool t291751 = false; set(self, NM(1398), Value(t291751), SITE(197619)); t291751; });
return undefined;
}
}
Value wait_119222 = ({ const Value t291753 = add(({ const Value t291752 = get(self, NM(1079), SITE(197620)); truthy(t291752) ? t291752 : Value(0.0); }), dt_119219); set(self, NM(1079), t291753, SITE(197621)); t291753; });
if ((!truthy(get(self, NM(1398), SITE(197622))) && less(wait_119222, Value((truthy(({ const Value t291756 = ({ const Value t291755 = ({ const Value t291754 = get(s2_119220, NM(563), SITE(197623)); truthy(t291754) ? t291754 : get(s2_119220, NM(2356), SITE(197624)); }); truthy(t291755) ? t291755 : get(s2_119220, NM(2253), SITE(197625)); }); truthy(t291756) ? t291756 : Value(!truthy(get(get(s2_119220, NM(1464), SITE(197626)), NM(757), SITE(197627)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t291757 = 0.0; set(self, NM(1079), Value(t291757), SITE(197628)); t291757; });
(void)({ const bool t291758 = false; set(self, NM(1398), Value(t291758), SITE(197629)); t291758; });
(void)({ const Value t291759 = s2_119220; ({ const Value t291760[] = {wait_119222}; invoke(t291759, NM(655), SITE(197630), t291760, uint32_t(1)); }); });
(void)({ const Value t291761 = s2_119220; invoke(t291761, NM(451), SITE(197631), nullptr, uint32_t(0)); });
if (({ bool t291764 = !!truthy(get(s2_119220, NM(563), SITE(197632))); !equal(Value(t291764), ({ const Value t291762 = get(get(self, NM(488), SITE(197633)), NM(18), SITE(197634)); ({ const Value t291763[] = {TX(17334)}; invoke(t291762, NM(2097), SITE(197635), t291763, uint32_t(1)); }); })); })) {
(void)({ const Value t291765 = self; invoke(t291765, NM(2184), SITE(197636), nullptr, uint32_t(0)); });
}
return undefined;
}
// S42 185274
Value w22214(const Call& c) { Globals& G = *now_; (void)c;     Value t_119360 = c[0]; Value a2_119361 = c[1]; Value b_119362 = c[2]; 
return ({ const Value t291968[] = {Value(({ double t291969 = (num(t_119360) - num(a2_119361)); (t291969 / (num(b_119362) - num(a2_119361))); }))}; call(G.ease27_6392, undefined, t291968, uint32_t(1)); });
}
// function 185459
Value w22234(const Call& c) { (void)c;   const Value own9_119424 = c.fn->held_()[0];  Value m3_119428 = c[0]; 
return (equal(get(m3_119428, NM(425), SITE(197887)), TX(3155)) ? ({ Obj* t292103 = object(2); copyInto(t292103, m3_119428); copyInto(t292103, own9_119424); Value{t292103}; }) : m3_119428);
}
// function 185588
Value w22258(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_119469 = c.fn->held_()[0];  Value id_119476 = c[0]; 
(void)({ Value t292252 = get(self, NM(2338), SITE(198020)); ({ const Value t292251 = ({ const Value t292250 = ({ Value t292248; t292248 = ({ const Value t292249 = element(G.BY_6303, id_119476); if (t292249.none()) goto L292247; element(t292249, 3.0); }); L292247: t292248; }); truthy(t292250) ? t292250 : TX(2); }); set(t292252, NM(109), t292251, SITE(198021)); t292251; }); });
(void)({ Value t292254; t292254 = ({ const Value t292255 = app_119469; const Value t292256 = get(t292255, NM(2515), SITE(198022)); if (t292256.none()) goto L292253; ({ const Value t292257[] = {get(self, NM(744), SITE(198023)), id_119476}; call(t292256, t292255, t292257, uint32_t(2)); }); }); L292253: t292254; });
return undefined;
}
// function 187297
Value w22478(const Call& c) { (void)c;   const double w_120404 = num(c.fn->held_()[0]);  Value p_120443 = c[0]; 
(void)({ const Value t294847 = p_120443; ({ const Value t294848[] = {Value((((-w_120404) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17701), Value(0.0062)}; invoke(t294847, NM(472), SITE(199945), t294848, uint32_t(7)); }); });
(void)({ const Value t294849 = p_120443; ({ const Value t294850[] = {Value((((-w_120404) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17702), Value(0.004)}; invoke(t294849, NM(472), SITE(199946), t294850, uint32_t(7)); }); });
return undefined;
}
// M7 187329
Value f22487(Value a3_120500, Value b2_120501, Value up6_120473) { 
return ({ const Value t294917 = a3_120500; ({ const Value t294918[] = {Value(function(w22488, "", 2, {b2_120501, up6_120473}, 2))}; invoke(t294917, NM(16), SITE(199981), t294918, uint32_t(1)); }); });
}
// put 187627
Value w22524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120598 = c[0]; 
Value say6_120599 = glue({(truthy(lengthOf(get(d_120598, NM(2254), SITE(200196)), SITE(200197))) ? add(({ const Value t295169 = ({ const Value t295167 = get(d_120598, NM(2254), SITE(200193)); ({ const Value t295168[] = {Value(function(w22525, "", 1, {d_120598}, 2))}; invoke(t295167, NM(16), SITE(200194), t295168, uint32_t(1)); }); }); ({ const Value t295170[] = {TX(2835)}; invoke(t295169, NM(17), SITE(200195), t295170, uint32_t(1)); }); }), TX(3039)) : TX(2)), TX(17734), ({ const Value t295171 = d_120598; ({ const Value t295172[] = {get(d_120598, NM(219), SITE(200198))}; invoke(t295171, NM(2121), SITE(200199), t295172, uint32_t(1)); }); })});
(void)({ const Value t295173 = get(self, NM(488), SITE(200200)); ({ const Value t295174[] = {TX(64), say6_120599}; invoke(t295173, NM(106), SITE(200201), t295174, uint32_t(2)); }); });
if (({ Value t295178 = ({ Value t295176; t295176 = ({ const Value t295177 = get(self, NM(473), SITE(200202)); if (t295177.none()) goto L295175; get(t295177, NM(221), SITE(200203)); }); L295175: t295176; }); equal(t295178, get(d_120598, NM(221), SITE(200204))); })) {
{
(void)({ const Value t295179 = d_120598; set(self, NM(473), t295179, SITE(200205)); t295179; });
(void)({ const Value t295180 = self; invoke(t295180, NM(1973), SITE(200206), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t295181 = self; ({ const Value t295182[] = {d_120598, ({ Value t295184 = get(d_120598, NM(123), SITE(200207)); f6772(t295184, ({ const Value t295183[] = {get(d_120598, NM(2254), SITE(200208))}; call(G.slipsOf_6521, undefined, t295183, uint32_t(1)); })); }), lengthOf(get(d_120598, NM(2254), SITE(200209)), SITE(200210))}; invoke(t295181, NM(1293), SITE(200211), t295182, uint32_t(3)); }); });
return undefined;
}
// function 187646
Value w22528(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_120608 = c.fn->held_()[0]; const Value k_120607 = c.fn->held_()[1];  Value p2_120611 = c[0]; 
for (Walk t295228(listed({Value(0.16), Value(0.84)})); t295228.next();) { Value a2_120612 = t295228.now();
{
(void)({ const Value t295229 = p2_120611; ({ const Value t295230[] = {Value((num(a2_120612) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(12118)}; invoke(t295229, NM(61), SITE(200250), t295230, uint32_t(5)); }); });
}
}
(void)({ const Value t295231 = p2_120611; ({ const Value t295232[] = {Value(0.0), Value((-0.046)), Value(G.WIDE16_6508), Value(0.03), TX(17736), Value(0.0)}; invoke(t295231, NM(61), SITE(200251), t295232, uint32_t(6)); }); });
(void)({ const Value t295233 = self; ({ const Value t295234[] = {p2_120611}; invoke(t295233, NM(1868), SITE(200252), t295234, uint32_t(1)); }); });
for (Walk t295235(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17737), TX(17647)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17738), TX(17647)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17739), TX(17647)})})); t295235.next();) { const Value t295236 = listOf(t295235.now()); Value a2_120613 = element(t295236, 0.0); Value w_120614 = element(t295236, 1.0); Value h4_120615 = element(t295236, 2.0); Value c2_120616 = element(t295236, 3.0); Value e_120617 = element(t295236, 4.0);
(void)({ const Value t295237 = p2_120611; ({ const Value t295238[] = {a2_120613, Value(0.0), Value(function(w22529, "", 1, {w_120614, h4_120615, c2_120616, e_120617}, 2))}; invoke(t295237, NM(638), SITE(200253), t295238, uint32_t(3)); }); });
}
(void)({ const Value t295239 = self; ({ const Value t295240[] = {p2_120611}; invoke(t295239, NM(4463), SITE(200254), t295240, uint32_t(1)); }); });
(void)({ const Value t295241 = TX(225); set(x_120608, NM(325), t295241, SITE(200255)); t295241; });
(void)({ const Value t295242 = x_120608; invoke(t295242, NM(119), SITE(200256), nullptr, uint32_t(0)); });
{ double i_120619 = 0.0;
for (; (i_120619 <= 30.0); (i_120619 = (i_120619 + 1.0))) {
(void)({ const Value t295244 = x_120608; ({ const Value t295245[] = {Value(({ double t295246 = (i_120619 / 30.0); (t295246 * G.WIDE16_6508); })), ({ const Value t295247 = self; ({ const Value t295248[] = {Value((i_120619 / 30.0))}; invoke(t295247, NM(49), SITE(200257), t295248, uint32_t(1)); }); })}; invoke(t295244, NM(276), SITE(200258), t295245, uint32_t(2)); }); });
} }
(void)({ const Value t295249 = TX(17740); set(x_120608, NM(289), t295249, SITE(200259)); t295249; });
(void)({ const double t295250 = ((0.0036 * num(k_120607)) / num(k_120607)); set(x_120608, NM(290), Value(t295250), SITE(200260)); t295250; });
(void)({ const Value t295251 = x_120608; invoke(t295251, NM(291), SITE(200261), nullptr, uint32_t(0)); });
return undefined;
}
// starter 188506
Value w22640(const Call& c) { (void)c;     Value q2_121141 = c[0]; 
return made(SHAPE(3085), {Value(10.5), Value(8.4), listed({TX(3638), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(588), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(588), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(588), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4683), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1675), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4898), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w22641, "back", 1, {}, 2)), Value(function(w22642, "live", 2, {}, 2))});
}
// live 188603
Value w22654(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121166 = c.fn->held_()[0];  Value p_121167 = c[0]; Value t_121168 = c[1]; 
double x_121169 = 5.8; double tail4_121170 = (x_121169 - (num(({ const Value t296609[] = {get(q2_121166, NM(1072), SITE(201006))}; call(G.long3_6561, undefined, t296609, uint32_t(1)); })) / 2.0));
(void)({ const Value t296610[] = {p_121167, get(q2_121166, NM(1072), SITE(201007)), Value(x_121169), Value(1.0), made(SHAPE(988), {Value(1.0)})}; call(G.auto_6563, undefined, t296610, uint32_t(5)); });
if ((!truthy(get(({ Value t296611 = G.ART2_708; element(t296611, get(get(q2_121166, NM(1072), SITE(201008)), NM(532), SITE(201009))); }), NM(137), SITE(201010))) || !equal(get(get(q2_121166, NM(1072), SITE(201011)), NM(532), SITE(201012)), Value(35.0)))) {
(void)({ const Value t296612[] = {p_121167, t_121168, Value((tail4_121170 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_6566, undefined, t296612, uint32_t(11)); });
}
double a2_121171 = Jmax(0.7, (tail4_121170 - 1.05));
(void)({ const Value t296613[] = {p_121167, t_121168, get(q2_121166, NM(80), SITE(201013)), listed({listed({Value(0.0), Value((a2_121171 - 1.4))}), listed({Value(1.3), Value(a2_121171)}), listed({Value(9.0), Value(a2_121171)})}), made(SHAPE(636), {(less(t_121168, Value(5.4), 0) ? TX(4670) : TX(928))})}; call(G.walk4_6560, undefined, t296613, uint32_t(5)); });
return undefined;
}
// back 188911
Value w22707(const Call& c) { Globals& G = *now_; (void)c;     Value p_121307 = c[0]; 
return ({ const Value t296931[] = {p_121307, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_6577, undefined, t296931, uint32_t(4)); });
}
// school 189217
Value w22762(const Call& c) { (void)c;     Value q2_121433 = c[0]; 
return made(SHAPE(3117), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17995), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14495), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(1391), Value((-13.0)), Value(0.6)})}), Value(function(w22763, "back", 3, {}, 2)), Value(function(w22765, "live", 2, {}, 2))});
}
// bake 189570
Value w22823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_121586 = get(self, NM(679), SITE(201500)); Value W9_121587 = get(E2_121586, NM(4), SITE(201501)); const Value t297814 = listOf(({ const Value t297812 = self; ({ const Value t297813[] = {Value(G.HIGH14_6552), Value(0.0)}; invoke(t297812, NM(2810), SITE(201502), t297813, uint32_t(2)); }); })); Value b_121588 = element(t297814, 0.0); Value l_121589 = element(t297814, 1.0); Value x_121590 = ({ const Value t297815 = b_121588; ({ const Value t297816[] = {TX(20)}; invoke(t297815, NM(43), SITE(201503), t297816, uint32_t(1)); }); }); double M7_121591 = ({ const double t297817 = (num(get(get(self, NM(186), SITE(201504)), NM(29), SITE(201505))) / num(W9_121587)); set(self, NM(1424), Value(t297817), SITE(201506)); t297817; });
(void)({ const double t297820 = Jround(({ Value t297819 = get(get(self, NM(186), SITE(201507)), NM(42), SITE(201508)); (num(t297819) - (num(({ const Value t297818 = get(E2_121586, NM(433), SITE(201509)); !t297818.none() ? t297818 : Value(0.34); })) * M7_121591)); })); set(self, NM(368), Value(t297820), SITE(201510)); t297820; });
Value p_121592 = ({ const Value t297821[] = {x_121590, Value(M7_121591)}; construct(G.Pen8_6547, t297821, uint32_t(2)); }); double h4_121593 = ({ double t297823 = (num(get(get(self, NM(186), SITE(201511)), NM(42), SITE(201512))) / M7_121591); (t297823 - num(({ const Value t297822 = get(E2_121586, NM(433), SITE(201513)); !t297822.none() ? t297822 : Value(0.34); }))); });
if (truthy(get(E2_121586, NM(76), SITE(201514)))) {
{
const Value t297824 = listOf(get(E2_121586, NM(76), SITE(201515))); Value place9_121594 = element(t297824, 0.0); Value cx_121595 = element(t297824, 1.0); Value hour_121596 = element(t297824, 2.0); Value i_121597 = get(get(get(self, NM(473), SITE(201516)), NM(1072), SITE(201517)), NM(532), SITE(201518)); Value P15_121598 = f6229(i_121597, Value(0.0), null, made(SHAPE(1036), {place9_121594}));
if (truthy(get(E2_121586, NM(1291), SITE(201519)))) {
(void)eraseAt(get(P15_121598, NM(81), SITE(201520)), get(E2_121586, NM(1291), SITE(201521)));
}
(void)({ Value t297827 = made(SHAPE(3124), {Value(M7_121591), Value(function(w22824, "X", 1, {P15_121598, cx_121595, Value(M7_121591)}, 2)), get(self, NM(368), SITE(201522)), get(b_121588, NM(29), SITE(201523)), get(b_121588, NM(42), SITE(201524)), Value(({ Value t297825 = get(self, NM(368), SITE(201525)); (num(t297825) - (G.BACK7_6553 * M7_121591)); }))}); f6232(x_121590, t297827, P15_121598, made(SHAPE(3125), {hour_121596, Value((truthy(get(get(self, NM(473), SITE(201526)), NM(486), SITE(201527))) ? 2.0 : 0.0)), ({ const Value t297826 = get(get(self, NM(473), SITE(201528)), NM(1468), SITE(201529)); truthy(t297826) ? t297826 : TX(4374); }), Value(1.0)})); });
}
}
if (truthy(get(E2_121586, NM(1197), SITE(201530)))) {
{
Value i_121600 = get(get(get(self, NM(473), SITE(201531)), NM(1072), SITE(201532)), NM(532), SITE(201533)); Value q2_121601 = made(SHAPE(3126), {i_121600, get(get(self, NM(473), SITE(201534)), NM(690), SITE(201535)), get(get(self, NM(473), SITE(201536)), NM(2136), SITE(201537))}); Value P15_121602 = f6273(i_121600, Value(0.0), null, q2_121601);
(void)({ const double t297829 = ({ Value t297828 = get(P15_121602, NM(186), SITE(201538)); (num(t297828) - num(get(E2_121586, NM(1197), SITE(201539)))); }); set(P15_121602, NM(12), Value(t297829), SITE(201540)); t297829; });
(void)({ const Value t297830 = add(get(P15_121602, NM(12), SITE(201541)), W9_121587); set(P15_121602, NM(526), t297830, SITE(201542)); t297830; });
(void)({ Value t297836 = made(SHAPE(3124), {Value(M7_121591), Value(function(w22825, "X", 1, {P15_121602, Value(M7_121591)}, 2)), get(self, NM(368), SITE(201543)), get(b_121588, NM(29), SITE(201544)), get(b_121588, NM(42), SITE(201545)), Value(({ Value t297831 = get(self, NM(368), SITE(201546)); (num(t297831) - (G.BACK7_6553 * M7_121591)); }))}); Value t297837 = ({ Obj* t297832 = object(4); t297832->put(NM(633), Value(15.0)); t297832->put(NM(729), Value(0.0)); t297832->put(NM(1468), ({ const Value t297833 = get(get(self, NM(473), SITE(201547)), NM(1468), SITE(201548)); truthy(t297833) ? t297833 : TX(4374); })); copyInto(t297832, ({ const Value t297834[] = {q2_121601, ({ const Value t297835 = get(get(self, NM(473), SITE(201549)), NM(516), SITE(201550)); truthy(t297835) ? t297835 : Value(0.0); })}; call(G.weeks2_6208, undefined, t297834, uint32_t(2)); })); Value{t297832}; }); f6277(x_121590, t297836, P15_121602, t297837, made(SHAPE(2565), {q2_121601})); });
}
}
if (truthy(get(E2_121586, NM(158), SITE(201551)))) {
(void)({ const Value t297838 = p_121592; ({ const Value t297839[] = {Value(0.0), get(self, NM(368), SITE(201552)), Value(function(w22826, "", 1, {E2_121586, W9_121587, Value(h4_121593)}, 2))}; invoke(t297838, NM(81), SITE(201553), t297839, uint32_t(3)); }); });
}
(void)({ const Value t297840 = self; ({ const Value t297841[] = {l_121589, Value(array())}; invoke(t297840, NM(133), SITE(201554), t297841, uint32_t(2)); }); });
return undefined;
}
// at19 190011
Value f22861(double u_121779, Value x02_121771, Value x12_121773, Value y02_121772, Value y12_121774, Value sag_121775) { Globals& G = *now_; 
return listed({({ const Value t298135[] = {x02_121771, x12_121773, Value(u_121779)}; call(G.mix38_6606, undefined, t298135, uint32_t(3)); }), Value(({ Value t298137 = ({ const Value t298136[] = {y02_121772, y12_121774, Value(u_121779)}; call(G.mix38_6606, undefined, t298136, uint32_t(3)); }); (num(t298137) - (((num(sag_121775) * 4.0) * u_121779) * (1.0 - u_121779))); }))});
}
// back 190715
Value w22986(const Call& c) { Globals& G = *now_; (void)c;     Value p_122103 = c[0]; Value w_122104 = c[1]; Value h4_122105 = c[2]; 
(void)({ const Value t299156[] = {p_122103, w_122104, h4_122105, ({ Obj* t299157 = object(4); copyInto(t299157, G.NIGHTFIELD_6646); t299157->put(NM(2526), Value(4.4)); t299157->put(NM(2527), Value(0.5)); t299157->put(NM(507), listed({Value(10.0), Value(0.0)})); Value{t299157}; })}; call(G.strip3_6641, undefined, t299156, uint32_t(4)); });
(void)({ const Value t299158[] = {p_122103, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_6622, undefined, t299158, uint32_t(4)); });
return undefined;
}
// function 191271
Value w23075(const Call& c) { Globals& G = *now_; (void)c;     Value p_122355 = c[0]; Value w_122356 = c[1]; Value h4_122357 = c[2]; 
(void)({ const Value t299835[] = {p_122355, w_122356, h4_122357, made(SHAPE(3060), {Value(0.36)})}; call(G.FAR15_6656, undefined, t299835, uint32_t(4)); });
(void)({ const Value t299836[] = {p_122355, Value(1.5), Value((num(h4_122357) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_6615, undefined, t299836, uint32_t(5)); });
(void)({ const Value t299837 = p_122355; ({ const Value t299838[] = {Value(1.2), Value(((num(h4_122357) * 0.36) - 0.24)), Value(function(w23076, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t299837, NM(638), SITE(202476), t299838, uint32_t(5)); }); });
return undefined;
}
// function 191971
Value w23227(const Call& c) { Globals& G = *now_; (void)c;     Value p_122827 = c[0]; Value w_122828 = c[1]; Value h4_122829 = c[2]; 
(void)({ const Value t300973[] = {p_122827, w_122828, h4_122829, made(SHAPE(3214), {Value(0.42), listed({TX(18363), TX(18364)}), listed({TX(18365), TX(18366)}), TX(18367), TX(18368), TX(18369)})}; call(G.FAR15_6656, undefined, t300973, uint32_t(4)); });
(void)({ const Value t300974 = p_122827; ({ const Value t300975[] = {Value(1.42), Value(((num(h4_122829) * 0.42) - 0.02)), Value(function(w23228, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t300974, NM(638), SITE(203009), t300975, uint32_t(5)); }); });
for (Walk t300976(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t300976.next();) { const Value t300977 = listOf(t300976.now()); Value a2_122831 = element(t300977, 0.0); Value b_122832 = element(t300977, 1.0);
(void)({ const Value t300978 = p_122827; ({ const Value t300979[] = {a2_122831, Value((num(h4_122829) * num(b_122832))), Value(0.03), TX(18117), Value(0.0)}; invoke(t300978, NM(171), SITE(203010), t300979, uint32_t(5)); }); });
}
return undefined;
}
// count 193365
Value w23485(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_123597 = c.fn->held_()[0];  Value v_123603 = c[0]; 
Value b_123604 = ({ const Value t303035 = el2_123597; ({ const Value t303036[] = {TX(18884)}; invoke(t303035, NM(2586), SITE(204535), t303036, uint32_t(1)); }); });
if (truthy(b_123604)) {
{
(void)({ const Value t303038 = ({ const Value t303037[] = {v_123603}; call(G.__2_6752, undefined, t303037, uint32_t(1)); }); set(b_123604, NM(109), t303038, SITE(204536)); t303038; });
(void)({ const Value t303039 = get(b_123604, NM(18), SITE(204537)); ({ const Value t303040[] = {TX(18885), Value(less(v_123603, Value(0.0), 0))}; invoke(t303039, NM(19), SITE(204538), t303040, uint32_t(2)); }); });
}
}
return undefined;
}
// function 193569
Value w23516(const Call& c) { (void)c;   const Value f3_123647 = c.fn->held_()[0];  Value k_123650 = c[0]; 
return Value((equal(element(get(get(f3_123647, NM(473), SITE(204925)), NM(302), SITE(204926)), k_123650), Value(true)) || less(element(get(get(f3_123647, NM(473), SITE(204927)), NM(302), SITE(204928)), k_123650), Value(0.08), 1)));
}
// done 193669
Value w23528(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123669 = c[0]; 
Value was_123670 = get(self, NM(103), SITE(204990));
(void)({ const Value t303447 = ({ const Value t303445 = G.way2_6006; ({ const Value t303446[] = {get(self, NM(103), SITE(204991)), r4_123669}; invoke(t303445, NM(2245), SITE(204992), t303446, uint32_t(2)); }); }); set(self, NM(103), t303447, SITE(204993)); t303447; });
(void)({ const Value t303448 = self; ({ const Value t303449[] = {was_123670}; invoke(t303448, NM(2356), SITE(204994), t303449, uint32_t(1)); }); });
(void)({ const Value t303450 = self; invoke(t303450, NM(35), SITE(204995), nullptr, uint32_t(0)); });
return undefined;
}
// frame 193755
Value w23534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_123688 = c[0]; 
if (truthy(get(get(self, NM(547), SITE(205159)), NM(1167), SITE(205160)))) {
return undefined;
}
if (truthy(get(get(self, NM(744), SITE(205161)), NM(220), SITE(205162)))) {
(void)({ const Value t303558 = get(self, NM(744), SITE(205163)); ({ const Value t303559[] = {dt_123688}; invoke(t303558, NM(386), SITE(205164), t303559, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2251), SITE(205165)), NM(220), SITE(205166)))) {
(void)({ const Value t303560 = get(self, NM(2251), SITE(205167)); ({ const Value t303561[] = {dt_123688}; invoke(t303560, NM(386), SITE(205168), t303561, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(103), SITE(205169)))) {
(void)({ const Value t303562 = get(self, NM(4482), SITE(205170)); ({ const Value t303563[] = {dt_123688}; invoke(t303562, NM(386), SITE(205171), t303563, uint32_t(1)); }); });
} else {
{
(void)({ const Value t303564 = get(self, NM(1899), SITE(205172)); ({ const Value t303565[] = {dt_123688}; invoke(t303564, NM(386), SITE(205173), t303565, uint32_t(1)); }); });
(void)({ const Value t303566 = get(self, NM(101), SITE(205174)); ({ const Value t303567[] = {dt_123688}; invoke(t303566, NM(386), SITE(205175), t303567, uint32_t(1)); }); });
if (truthy(({ const Value t303568 = get(get(self, NM(1899), SITE(205176)), NM(1141), SITE(205177)); !truthy(t303568) ? t303568 : get(get(get(self, NM(1899), SITE(205178)), NM(488), SITE(205179)), NM(2017), SITE(205180)); }))) {
(void)({ const Value t303569 = get(self, NM(219), SITE(205181)); invoke(t303569, NM(737), SITE(205182), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t303570 = get(self, NM(219), SITE(205183)); ({ const Value t303571[] = {dt_123688}; invoke(t303570, NM(386), SITE(205184), t303571, uint32_t(1)); }); });
}
(void)({ const Value t303572 = get(self, NM(778), SITE(205185)); ({ const Value t303573[] = {dt_123688}; invoke(t303572, NM(386), SITE(205186), t303573, uint32_t(1)); }); });
(void)({ const Value t303574 = get(self, NM(2251), SITE(205187)); ({ const Value t303575[] = {dt_123688}; invoke(t303574, NM(386), SITE(205188), t303575, uint32_t(1)); }); });
(void)({ const Value t303576 = get(self, NM(606), SITE(205189)); ({ const Value t303577[] = {dt_123688}; invoke(t303576, NM(386), SITE(205190), t303577, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 193883
Value w23600(const Call& c) { (void)c;     Value c2_123834 = c[0]; 
return ({ const Value t304080 = get(c2_123834, NM(2191), SITE(205690)); !truthy(t304080) ? t304080 : Value(!truthy(get(c2_123834, NM(442), SITE(205691)))); });
}
// handDown 195313
Value w23812(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_6807) {
return undefined;
}
(void)(G.handSelf_6894 = false);
(void)(G.handOff_6893 = G.handOn_6891);
if (!truthy(G.handOff_6893)) {
(void)({ const Value t305565[] = {call(G.keeps2_6903, undefined, nullptr, uint32_t(0))}; call(G.takes2_6904, undefined, t305565, uint32_t(1)); });
}
(void)({ const Value t305566[] = {Value(!truthy(G.handOn_6891))}; call(G.hand6_6895, undefined, t305566, uint32_t(1)); });
(void)(G.handAt_6892 = ({ const Value t305567 = global(NM(218), SITE(207161)); invoke(t305567, NM(219), SITE(207162), nullptr, uint32_t(0)); }));
(void)(G.pulled_6896 = !truthy(G.handOff_6893));
return undefined;
}
// burnable 195582
Value w23851(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6792, NM(1230), SITE(207373)), TX(52)) && equal(call(G.phase_6971, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_6950, undefined, nullptr, uint32_t(0)))));
}
// function 195685
Value w23878(const Call& c) { Globals& G = *now_; (void)c;     Value b_124261 = c[0]; Value i_124262 = c[1]; 
return ({ const Value t305901[] = {b_124261, Value(function(w23879, "", 0, {i_124262}, 2)), Value(function(w23880, "", 0, {i_124262}, 2))}; call(G.press2_6862, undefined, t305901, uint32_t(3)); });
}
// nextMuch 195850
Value w23902(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124296 = call(G.muchKey_6990, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t306080 = !truthy(k_124296); t306080 ? Value(t306080) : call(G.away2_7106, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t306082 = get(G.S43_6792, NM(233), SITE(207629)); ({ const double t306081 = Jmod(num(add(element(get(G.S43_6792, NM(233), SITE(207628)), k_124296), Value(1.0))), 4.0); put(t306082, k_124296, Value(t306081)); t306081; }); });
(void)({ const Value t306083 = G.store4_5158; ({ const Value t306084[] = {TX(770), get(G.S43_6792, NM(233), SITE(207630))}; invoke(t306083, NM(76), SITE(207631), t306084, uint32_t(2)); }); });
(void)f6859();
(void)({ const Value t306085[] = {({ Value t306086 = G.MUCH_6989; element(t306086, element(get(G.S43_6792, NM(233), SITE(207632)), k_124296)); }), TX(19277)}; call(G.showEar_6980, undefined, t306085, uint32_t(2)); });
if ((equal(G.sheet9_7017, TX(19278)) || equal(G.sheet9_7017, TX(5093)))) {
(void)f6869(G.sheet9_7017, Value(true));
}
return undefined;
}
// drop3 196150
Value w23960(const Call& c) { Globals& G = *now_; (void)c;     Value y_124377 = c[0]; 
Value d_124378 = ({ const Value t306285 = G.shEl_7019; ({ const Value t306286[] = {TX(5134)}; invoke(t306285, NM(2586), SITE(207783), t306286, uint32_t(1)); }); }); Value me_124379 = ({ const Value t306287 = G.shEl_7019; ({ const Value t306288[] = {TX(5152)}; invoke(t306287, NM(2586), SITE(207784), t306288, uint32_t(1)); }); });
if ((!truthy(d_124378) || !truthy(me_124379))) {
return undefined;
}
Value b_124380 = ({ const Value t306289 = G.shEl_7019; invoke(t306289, NM(11), SITE(207785), nullptr, uint32_t(0)); }); Value r4_124381 = ({ const Value t306290 = me_124379; invoke(t306290, NM(11), SITE(207786), nullptr, uint32_t(0)); }); double floor9_124382 = (num(global(NM(10), SITE(207787))) - 22.0); bool two11_124383 = less(get(b_124380, NM(29), SITE(207788)), Value(620.0), 1);
Value h4_124384 = add(get(d_124378, NM(4475), SITE(207789)), Value(2.0)); Value top3_124385 = undefined; Value most2_124386 = undefined;
if (two11_124383) {
{
bool left_124388 = ({ Value t306292 = get(r4_124381, NM(12), SITE(207790)); less(t306292, ({ Value t306291 = get(b_124380, NM(12), SITE(207791)); add(t306291, Value((num(get(b_124380, NM(29), SITE(207792))) / 2.0))); }), 0); });
(void)({ Value t306294 = get(d_124378, NM(22), SITE(207794)); ({ const Value t306293 = add(Value(Jround(((num(get(b_124380, NM(29), SITE(207793))) / 2.0) - 32.0))), TX(8)); set(t306294, NM(29), t306293, SITE(207795)); t306293; }); });
(void)({ const Value t306295 = TX(307); set(get(d_124378, NM(22), SITE(207796)), NM(526), t306295, SITE(207797)); t306295; });
(void)({ Value t306297 = get(d_124378, NM(22), SITE(207799)); ({ const Value t306296 = add(Value((left_124388 ? Jround(((num(get(b_124380, NM(29), SITE(207798))) / 2.0) + 14.0)) : 16.0)), TX(8)); set(t306297, NM(12), t306296, SITE(207800)); t306296; }); });
(void)(h4_124384 = add(get(d_124378, NM(4475), SITE(207801)), Value(2.0)));
(void)(most2_124386 = Value(((floor9_124382 - num(get(b_124380, NM(13), SITE(207802)))) - 6.0)));
(void)(top3_124385 = Value(Jmax(6.0, ({ double t306301 = ({ Value t306298 = get(r4_124381, NM(13), SITE(207803)); (num(t306298) - num(get(b_124380, NM(13), SITE(207804)))); }); Jmin(t306301, ({ double t306300 = (floor9_124382 - num(get(b_124380, NM(13), SITE(207805)))); (t306300 - ({ Value t306299 = h4_124384; Jmin(num(t306299), num(most2_124386)); })); })); }))));
}
} else {
{
double under13_124389 = ((floor9_124382 - num(get(r4_124381, NM(2096), SITE(207806)))) - 2.0); double over25_124390 = (({ Value t306302 = get(r4_124381, NM(13), SITE(207807)); (num(t306302) - Jmin(num(get(b_124380, NM(13), SITE(207808))), 110.0)); }) - 6.0);
if ((less(h4_124384, Value(under13_124389), 2) || (under13_124389 >= over25_124390))) {
{
(void)(most2_124386 = Value(under13_124389));
(void)(top3_124385 = Value((({ Value t306303 = get(r4_124381, NM(2096), SITE(207809)); (num(t306303) - num(get(b_124380, NM(13), SITE(207810)))); }) + 1.0)));
}
} else {
{
(void)(most2_124386 = Value(over25_124390));
(void)(top3_124385 = Value((({ double t306305 = ({ Value t306304 = get(r4_124381, NM(13), SITE(207811)); (num(t306304) - num(get(b_124380, NM(13), SITE(207812)))); }); (t306305 - Jmin(num(h4_124384), over25_124390)); }) - 3.0)));
}
}
}
}
(void)({ Value t306307 = get(d_124378, NM(22), SITE(207813)); ({ const Value t306306 = add(Value(Jround(num(top3_124385))), TX(8)); set(t306307, NM(13), t306306, SITE(207814)); t306306; }); });
(void)({ Value t306309 = get(d_124378, NM(22), SITE(207815)); ({ const Value t306308 = add(Value(Jround(num(most2_124386))), TX(8)); set(t306309, NM(4517), t306308, SITE(207816)); t306308; }); });
Value on14_124387 = ({ const Value t306310 = d_124378; ({ const Value t306311[] = {TX(19330)}; invoke(t306310, NM(2586), SITE(207817), t306311, uint32_t(1)); }); });
if (!looseEqual(y_124377, null)) {
(void)({ const Value t306312 = y_124377; set(d_124378, NM(2587), t306312, SITE(207818)); t306312; });
} else {
if (truthy(({ const Value t306314 = on14_124387; !truthy(t306314) ? t306314 : Value(({ Value t306313 = h4_124384; less(t306313, most2_124386, 1); })); }))) {
(void)({ const double t306319 = Jmax(0.0, ({ double t306318 = ({ Value t306317 = get(({ const Value t306315 = on14_124387; invoke(t306315, NM(11), SITE(207819), nullptr, uint32_t(0)); }), NM(13), SITE(207820)); (num(t306317) - num(get(({ const Value t306316 = d_124378; invoke(t306316, NM(11), SITE(207821), nullptr, uint32_t(0)); }), NM(13), SITE(207822)))); }); (t306318 - (num(most2_124386) / 2.0)); })); set(d_124378, NM(2587), Value(t306319), SITE(207823)); t306319; });
}
}
return undefined;
}
// slide3 196182
Value w23966(const Call& c) { (void)c;     Value k_124395 = c[0]; Value n3_124396 = c[1]; Value v_124397 = c[2]; Value hi_124398 = c[3]; Value t306339 = c[4]; if (t306339.undef()) t306339 = TX(2); Value note2_124399 = t306339; 
return glue({TX(14223), n3_124396, TX(14224), k_124395, TX(19345), k_124395, TX(19346), hi_124398, TX(14228), Value((less(hi_124398, Value(5.0), 1) ? 0.1 : 0.02)), TX(14251), v_124397, TX(19347), note2_124399, TX(14231)});
}
// function 196235
Value w24001(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_124441 = c.fn->held_()[0];  const Value t306603 = listOf(c[0]); Value a2_124442 = element(t306603, 0.0); 
return ({ const Value t306605 = ({ const Value t306604[] = {element(get(G.pad2_7180, NM(16), SITE(208110)), a2_124442)}; call(G.codes_5615, undefined, t306604, uint32_t(1)); }); ({ const Value t306606[] = {c2_124441}; invoke(t306605, NM(443), SITE(208111), t306606, uint32_t(1)); }); });
}
// function 196260
Value w24022(const Call& c) { Globals& G = *now_; (void)c;     const Value t306740 = listOf(c[0]); Value k_124478 = element(t306740, 0.0); Value n3_124479 = element(t306740, 1.0); 
return glue({TX(19690), k_124478, TX(5155), (truthy(({ const Value t306742 = ({ const Value t306741[] = {element(get(G.pad2_7180, NM(16), SITE(208213)), k_124478)}; call(G.codes_5615, undefined, t306741, uint32_t(1)); }); ({ const Value t306743[] = {G.chosen_7056}; invoke(t306742, NM(443), SITE(208214), t306743, uint32_t(1)); }); })) ? TX(2613) : TX(2)), TX(5098), n3_124479, TX(5149)});
}
// rules 196383
Value w24052(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124512 = get(({ Value t306885 = G.LEVELS3_4806; element(t306885, get(G.S43_6792, NM(677), SITE(208309))); }), NM(76), SITE(208310));
return ({ const Value t306888 = ({ const Value t306886 = global(NM(50), SITE(208311)); ({ const Value t306887[] = {l_124512}; invoke(t306886, NM(112), SITE(208312), t306887, uint32_t(1)); }); }); ({ const Value t306889[] = {Value(function(w24053, "", 1, {l_124512}, 2))}; invoke(t306888, NM(529), SITE(208313), t306889, uint32_t(1)); }); });
}
// voices 197033
Value w24151(const Call& c) { Globals& G = *now_; (void)c;     Value room9_124603 = c[0]; 
return ({ const Value t307463 = get(G.S43_6792, NM(2558), SITE(208823)); !truthy(t307463) ? t307463 : ({ const Value t307461 = G.voice2_6330; ({ const Value t307462[] = {get(G.host4_6773, NM(2220), SITE(208824)), room9_124603}; invoke(t307461, NM(834), SITE(208825), t307462, uint32_t(2)); }); }); });
}
// traceOf 197053
Value w24161(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124611 = c[0]; 
Value q2_124612 = ({ const Value t307490 = G.traced_7124; ({ const Value t307491[] = {get(c2_124611, NM(80), SITE(208849))}; invoke(t307490, NM(75), SITE(208850), t307491, uint32_t(1)); }); });
if (!truthy(q2_124612)) {
{
Value k_124613 = ({ const Value t307492[] = {get(c2_124611, NM(80), SITE(208851))}; call(G.courseOf_5312, undefined, t307492, uint32_t(1)); });
(void)({ const Value t307493 = G.traced_7124; ({ const Value t307494[] = {get(c2_124611, NM(80), SITE(208852)), (q2_124612 = ({ const Value t307495 = global(NM(50), SITE(208853)); ({ const Value t307496[] = {f5517(k_124613, MISSING), made(SHAPE(3299), {k_124613, get(k_124613, NM(515), SITE(208854))})}; invoke(t307495, NM(55), SITE(208855), t307496, uint32_t(2)); }); }))}; invoke(t307493, NM(76), SITE(208856), t307494, uint32_t(2)); }); });
}
}
return q2_124612;
}
// room8 197369
Value w24197(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.hello_7013) ? ({ const Value t307696[] = {TX(5361)}; call(G.__6765, undefined, t307696, uint32_t(1)); }) : (truthy(G.sheet9_7017) ? ({ const Value t307699 = ({ const Value t307697 = G.shEl_7019; ({ const Value t307698[] = {TX(5134)}; invoke(t307697, NM(2586), SITE(209036), t307698, uint32_t(1)); }); }); truthy(t307699) ? t307699 : G.shEl_7019; }) : (!truthy(get(G.S43_6792, NM(2558), SITE(209038))) ? ({ const Value t307700[] = {TX(5363)}; call(G.__6765, undefined, t307700, uint32_t(1)); }) : (truthy(call(G.open9_7148, undefined, nullptr, uint32_t(0))) ? ({ const Value t307701[] = {TX(5066)}; call(G.__6765, undefined, t307701, uint32_t(1)); }) : (truthy(call(G.away2_7106, undefined, nullptr, uint32_t(0))) ? ({ const Value t307702[] = {(equal(get(G.S43_6792, NM(545), SITE(209037)), TX(609)) ? TX(5194) : TX(5195))}; call(G.__6765, undefined, t307702, uint32_t(1)); }) : ({ const Value t307703[] = {TX(5193)}; call(G.__6765, undefined, t307703, uint32_t(1)); }))))));
}
// across3 197486
Value w24225(const Call& c) { Globals& G = *now_; (void)c;     Value d_124706 = c[0]; 
return ({ const Value t307910 = ({ const Value t307904 = G.tour_7109; ({ const Value t307905[] = {TX(1399), d_124706}; invoke(t307904, NM(737), SITE(209164), t307905, uint32_t(2)); }); }); truthy(t307910) ? t307910 : ({ const Value t307909 = ({ const bool t307906 = equal(get(G.S43_6792, NM(545), SITE(209165)), TX(3063)); !t307906 ? Value(t307906) : call(G.still12_7175, undefined, nullptr, uint32_t(0)); }); !truthy(t307909) ? t307909 : Value(({ ({ const Value t307907 = G.tour_7109; ({ const Value t307908[] = {d_124706}; invoke(t307907, NM(2624), SITE(209166), t307908, uint32_t(1)); }); }); (true); })); }); });
}
// bottled 197921
Value w24295(const Call& c) { Globals& G = *now_; (void)c;     Value t_124771 = c[0]; 
bool kit5_124772 = less(get(get(get(G.S43_6792, NM(1146), SITE(209413)), NM(2359), SITE(209414)), NM(2304), SITE(209415)), Value(0.0), 1); Value now4_124773 = ({ const Value t308198 = global(NM(218), SITE(209416)); invoke(t308198, NM(219), SITE(209417), nullptr, uint32_t(0)); }); Value hands2_124774 = ({ const Value t308199 = get(G.body2_6766, NM(18), SITE(209418)); ({ const Value t308200[] = {TX(5059)}; invoke(t308199, NM(2097), SITE(209419), t308200, uint32_t(1)); }); }); Value blind_124775 = ({ const Value t308205 = ({ const Value t308201 = get(G.body2_6766, NM(18), SITE(209420)); ({ const Value t308202[] = {TX(1951)}; invoke(t308201, NM(2097), SITE(209421), t308202, uint32_t(1)); }); }); truthy(t308205) ? t308205 : ({ const Value t308203 = get(G.body2_6766, NM(18), SITE(209422)); ({ const Value t308204[] = {TX(2595)}; invoke(t308203, NM(2097), SITE(209423), t308204, uint32_t(1)); }); }); });
if ((kit5_124772 && less(get(t_124771, NM(2304), SITE(209424)), Value(0.1), 1))) {
(void)(G.shotAt_7211 = now4_124773);
}
(void)({ Value t308210 = G.HUD_71; ({ const Value t308209 = ({ const Value t308208 = ({ const bool t308207 = kit5_124772; !t308207 ? Value(t308207) : ({ const Value t308206 = hands2_124774; truthy(t308206) ? t308206 : blind_124775; }); }); !truthy(t308208) ? t308208 : Value((((num(now4_124773) - num(G.shotAt_7211)) < 4000.0) || !less(get(t_124771, NM(919), SITE(209425)), Value(0.0), 1))); }); set(t308210, NM(2304), t308209, SITE(209426)); t308209; }); });
if (!kit5_124772) {
return undefined;
}
if ((G.shotHeld_6859 && !truthy(G.spraying_6858))) {
(void)f6858(Value(true));
}
double left_124776 = (Jmax(0.0, num(({ const Value t308211 = get(t_124771, NM(919), SITE(209427)); truthy(t308211) ? t308211 : Value(0.0); }))) * 0.06);
(void)({ const Value t308212 = G.tank3_7190; ({ const Value t308213[] = {Value(function(w24296, "", 2, {Value(left_124776)}, 2))}; invoke(t308212, NM(21), SITE(209428), t308213, uint32_t(1)); }); });
(void)({ const Value t308214 = get(G.shot2_7189, NM(18), SITE(209429)); ({ const Value t308215[] = {TX(2613), Value(less(get(t_124771, NM(2304), SITE(209430)), Value(0.1), 1))}; invoke(t308214, NM(19), SITE(209431), t308215, uint32_t(2)); }); });
(void)({ const Value t308216 = get(G.nosBox_7188, NM(18), SITE(209432)); ({ const Value t308217[] = {TX(14045), Value(!less(get(t_124771, NM(919), SITE(209433)), Value(0.0), 1))}; invoke(t308216, NM(19), SITE(209434), t308217, uint32_t(2)); }); });
(void)({ Value t308218 = get(G.shot2_7189, NM(2573), SITE(209435)); f6907(t308218, (less(get(t_124771, NM(919), SITE(209436)), Value(0.0), 1) ? TX(2916) : TX(16511))); });
if (truthy(get(G.pad2_7180, NM(220), SITE(209437)))) {
(void)({ const Value t308219[] = {G.shot2_7189, TX(5228)}; call(G.hint2_7182, undefined, t308219, uint32_t(2)); });
}
if (truthy(({ const Value t308228 = ({ const Value t308227 = ({ const Value t308226 = ({ const Value t308225 = ({ const Value t308224 = ({ const Value t308223 = ({ const Value t308222 = ({ const Value t308221 = ({ const bool t308220 = (G.shotTold_7212 || less(get(G.HUD_71, NM(474), SITE(209438)), Value(2.0), 1)); t308220 ? Value(t308220) : G.sheet9_7017; }); truthy(t308221) ? t308221 : call(G.away2_7106, undefined, nullptr, uint32_t(0)); }); truthy(t308222) ? t308222 : Value(!less(get(t_124771, NM(919), SITE(209439)), Value(0.0), 1)); }); truthy(t308223) ? t308223 : Value(less(get(t_124771, NM(2304), SITE(209440)), Value(0.1), 1)); }); truthy(t308224) ? t308224 : Value(less(get(G.S43_6792, NM(2027), SITE(209441)), Value(0.6), 0)); }); truthy(t308225) ? t308225 : Value(less(now4_124773, G.sayT_6830, 0)); }); truthy(t308226) ? t308226 : Value(!truthy(call(G.nosOn_6857, undefined, nullptr, uint32_t(0)))); }); truthy(t308227) ? t308227 : Value(!(equal(get(G.S43_6792, NM(1230), SITE(209443)), TX(52)) ? equal(call(G.phase_6971, undefined, nullptr, uint32_t(0)), Value(2.0)) : less(get(t_124771, NM(1992), SITE(209442)), Value(25.0), 1))); }); truthy(t308228) ? t308228 : Value((!truthy(hands2_124774) && !truthy(blind_124775))); }))) {
return undefined;
}
(void)(G.shotTold_7212 = true);
Value n3_124777 = ({ const Value t308229 = G.store4_5158; ({ const Value t308230[] = {TX(19819), Value(0.0)}; invoke(t308229, NM(75), SITE(209444), t308230, uint32_t(2)); }); }); Value b_124778 = (truthy(hands2_124774) ? ({ const Value t308231 = G.pad2_7180; ({ const Value t308232[] = {element(({ const Value t308233[] = {get(get(G.pad2_7180, NM(16), SITE(209445)), NM(2070), SITE(209446))}; call(G.codes_5615, undefined, t308233, uint32_t(1)); }), 0.0)}; invoke(t308231, NM(91), SITE(209447), t308232, uint32_t(1)); }); }) : TX(2));
if (truthy(({ const bool t308235 = less(n3_124777, Value(4.0), 3); t308235 ? Value(t308235) : ({ const Value t308234 = hands2_124774; !truthy(t308234) ? t308234 : Value(!truthy(b_124778)); }); }))) {
return undefined;
}
(void)({ const Value t308236 = G.store4_5158; ({ const Value t308237[] = {TX(19819), add(n3_124777, Value(1.0))}; invoke(t308236, NM(76), SITE(209448), t308237, uint32_t(2)); }); });
(void)({ const Value t308238[] = {(truthy(hands2_124774) ? glue({b_124778, TX(19820)}) : (truthy(get(G.up5_7187, NM(1167), SITE(209451))) ? TX(19821) : (({ Value t308239 = global(NM(9), SITE(209449)); less(t308239, global(NM(10), SITE(209450)), 1); }) ? TX(19822) : TX(19823)))), TX(4933), Value(3500.0)}; call(G.say4_8494, undefined, t308238, uint32_t(3)); });
return undefined;
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f6, "draw.js:156 quick"},
{(const void*)w72, "loads.js:46 function"},
{(const void*)w94, "traffic.js:27 function"},
{(const void*)f146, "traffic.js:674 roofglass"},
{(const void*)w281, "carart.js:1451 function"},
{(const void*)f313, "carart.js:1521 rim4"},
{(const void*)f316, "carart.js:1526 coatOf3"},
{(const void*)f347, "carart.js:1605 disc2"},
{(const void*)f366, "room.js:84 inset"},
{(const void*)f465, "water.js:89 chop"},
{(const void*)f563, "window.js:9 ink2"},
{(const void*)f577, "germanyland.js:83 h4"},
{(const void*)f622, "road.js:18 road"},
{(const void*)w626, "road.js:64 trend"},
{(const void*)w628, "road.js:65 trend"},
{(const void*)w676, "road.js:161 function"},
{(const void*)f803, "gallery.js:15 frost"},
{(const void*)w808, "gallery.js:17 function"},
{(const void*)f894, "roadcars.js:96 ink2"},
{(const void*)f904, "roadcars.js:142 under4"},
{(const void*)f1097, "fauna.js:183 head6"},
{(const void*)f1098, "fauna.js:185 locks2"},
{(const void*)f1109, "fauna.js:196 limbs"},
{(const void*)f1321, "restplace.js:57 restCard"},
{(const void*)w1407, "stationlocal.js:90 when"},
{(const void*)w1608, "stationwild.js:39 function"},
{(const void*)w1685, "stationwild.js:65 function"},
{(const void*)g1731, "stationrest.js:61 function"}, {(const void*)w1731, "stationrest.js:61 function"},
{(const void*)g1748, "stationrest.js:67 function"}, {(const void*)w1748, "stationrest.js:67 function"},
{(const void*)g1856, "stationmoon.js:19 function"}, {(const void*)w1856, "stationmoon.js:19 function"},
{(const void*)w1862, "stationmoon.js:20 function"},
{(const void*)w1905, "stationmoon.js:35 function"},
{(const void*)f1941, "roadsky.js:54 col"}, {(const void*)w1941, "roadsky.js:54 col"},
{(const void*)w1975, "cloudpaint.js:13 function"},
{(const void*)w2035, "weather.js:249 function"},
{(const void*)w2066, "shopwrecks.js:41 function"},
{(const void*)w2097, "roadcut.js:26 function"},
{(const void*)w2152, "roadpaint.js:38 function"},
{(const void*)w2446, "roadview.js:611 function"},
{(const void*)f2459, "roadview.js:635 shade10"}, {(const void*)w2459, "roadview.js:635 shade10"},
{(const void*)f2464, "roadview.js:651 h5"}, {(const void*)w2464, "roadview.js:651 h5"},
{(const void*)f2477, "roadview.js:670 face7"},
{(const void*)f2522, "roadview.js:765 wallY"},
{(const void*)f2530, "roadview.js:787 board10"}, {(const void*)w2530, "roadview.js:787 board10"},
{(const void*)f2625, "roadview.js:220 go4"},
{(const void*)w2663, "roadview.js:329 little"},
{(const void*)f2666, "roadview.js:330 standing5"},
{(const void*)f2670, "roadview.js:342 own10"},
{(const void*)w2781, "nevadaview.js:67 function"},
{(const void*)w2804, "nevadaview.js:118 function"},
{(const void*)f2895, "nevadaland.js:130 r4"}, {(const void*)w2895, "nevadaland.js:130 r4"},
{(const void*)w2925, "nevadaland.js:180 function"},
{(const void*)w2958, "nevadacity.js:132 function"},
{(const void*)f2966, "nevadacity.js:152 skyrow"},
{(const void*)f2987, "rider.js:4 leg3"},
{(const void*)f3011, "africalittles.js:104 weaver"},
{(const void*)w3018, "africalittles.js:107 function"},
{(const void*)w3025, "africaview.js:91 function"},
{(const void*)f3048, "africaview.js:134 P15"},
{(const void*)w3055, "africaview.js:145 function"},
{(const void*)f3186, "asiaplaces.js:55 ranks"},
{(const void*)f3200, "asiaplaces.js:84 tiled"},
{(const void*)w3213, "asiaplaces.js:115 function"},
{(const void*)f3234, "africaplaces.js:40 snowcaps"},
{(const void*)w3258, "africaplaces.js:97 function"},
{(const void*)f3261, "africaplaces.js:97 shops"},
{(const void*)f3399, "moonlock.js:43 visit3"},
{(const void*)w3410, "moonlock.js:62 function"},
{(const void*)f3417, "moonstamp.js:36 stamp"},
{(const void*)w3427, "moontown.js:143 function"},
{(const void*)f3439, "mooncity.js:31 r4"},
{(const void*)f3444, "mooncity.js:38 r4"},
{(const void*)w3527, "mooncity.js:129 function"},
{(const void*)f3536, "mooncity.js:138 heap4"}, {(const void*)w3536, "mooncity.js:138 heap4"},
{(const void*)f3579, "mooncity.js:192 G23"},
{(const void*)f3706, "moonrest.js:19 frame5"},
{(const void*)f3711, "moonrest.js:37 curio"}, {(const void*)w3711, "moonrest.js:37 curio"},
{(const void*)w3751, "dreamview.js:131 function"},
{(const void*)f3776, "japankit.js:141 hi"},
{(const void*)f3792, "japankit.js:170 wood5"},
{(const void*)f3801, "japankit.js:174 hides2"},
{(const void*)f3907, "japantokyo.js:204 plazaCell"}, {(const void*)w3907, "japantokyo.js:204 plazaCell"},
{(const void*)f3933, "japantokyo.js:236 landmark2"},
{(const void*)f4288, "sown.js:27 climbers"},
{(const void*)w4303, "sown.js:47 fruit2"},
{(const void*)w4330, "craters.js:12 function"},
{(const void*)w4455, "sites.js:312 function"},
{(const void*)f4680, "form3.js:136 hid"},
{(const void*)w4762, "houses.js:43 at"},
{(const void*)f4779, "houses.js:58 e"},
{(const void*)f4855, "meet.js:17 own9"},
{(const void*)f4990, "wetland.js:13 lev"},
{(const void*)w5001, "wetland.js:27 function"},
{(const void*)w5034, "skin.js:22 function"},
{(const void*)f5275, "out.js:79 s2"},
{(const void*)f5331, "rear.js:53 up6"},
{(const void*)f5332, "rear.js:53 band7"},
{(const void*)w5348, "fork.js:15 P15"},
{(const void*)w5383, "crash.js:137 function"},
{(const void*)w5400, "order.js:10 function"},
{(const void*)f5439, "body.js:13 pay"},
{(const void*)w5501, "board.js:69 function"},
{(const void*)f5533, "tilt.js:8 turned2"},
{(const void*)w5559, "builder.js:31 function"},
{(const void*)w5654, "builder.js:69 ok"},
{(const void*)w5664, "builder.js:99 function"},
{(const void*)f5678, "story.js:545 begin4"}, {(const void*)w5678, "story.js:545 begin4"},
{(const void*)f5714, "careerroad.js:18 u"},
{(const void*)w5816, "career.js:370 function"},
{(const void*)w5842, "career.js:427 function"},
{(const void*)w5881, "career.js:701 function"},
{(const void*)w5956, "career.js:892 function"},
{(const void*)w6044, "shoprudy.js:31 function"},
{(const void*)w6275, "shophome.js:17 function"},
{(const void*)f6288, "shophome.js:53 hang3"},
{(const void*)w6328, "shophome.js:69 function"},
{(const void*)w6364, "shopshed.js:123 function"},
{(const void*)w6374, "shopshed.js:130 function"},
{(const void*)w6417, "shopshed.js:193 function"},
{(const void*)w6443, "shopshed.js:224 at"},
{(const void*)w6494, "shopshed.js:272 function"},
{(const void*)w6495, "shopshed.js:272 function"},
{(const void*)w6562, "shopacts.js:23 function"},
{(const void*)w6678, "shopdeal.js:26 function"},
{(const void*)f6681, "shopdeal.js:27 at19"},
{(const void*)f6696, "shopdeal.js:86 buy"},
{(const void*)w6806, "careerfield.js:12 function"},
{(const void*)w6936, "shim.js:2 createElement"},
{(const void*)w6938, "shim.js:2 getElementById"},
{(const void*)w6944, "clocks.js:1 PANELS"},
{(const void*)w7347, "dials2.js:464 max"},
{(const void*)w7368, "dials.js:37 gone"},
{(const void*)w7495, "dials.js:278 live"},
{(const void*)w7678, "clocks.js:17 v"},
{(const void*)w7759, "clocks.js:240 mark"},
{(const void*)w7809, "report.js:10 clear"},
{(const void*)w7866, "ready.js:26 mixc"},
{(const void*)w7897, "roadshape.js:21 nearOf"},
{(const void*)w8002, "loads.js:22 function"},
{(const void*)w8047, "threewheel.js:24 eye"},
{(const void*)w8261, "traffic.js:363 nose"},
{(const void*)w8299, "traffic.js:435 function"},
{(const void*)w8338, "traffic.js:500 nose"},
{(const void*)w8354, "traffic.js:529 function"},
{(const void*)w8377, "traffic.js:575 first"},
{(const void*)w8524, "eight.js:631 dash"},
{(const void*)w8599, "dusk.js:20 skull"},
{(const void*)w8626, "carvents.js:39 ventsOf"},
{(const void*)w8681, "carart.js:1495 function"},
{(const void*)w8726, "young.js:22 function"},
{(const void*)w8854, "street.js:5 function"},
{(const void*)w8902, "street.js:410 dash"},
{(const void*)w9201, "hoods.js:98 draw"},
{(const void*)w9284, "street.js:4 speaker2"},
{(const void*)w9333, "cars3.js:2 crank4"},
{(const void*)w9346, "cars2.js:27 door"},
{(const void*)w9431, "form.js:43 translate"},
{(const void*)w9462, "water.js:83 at"},
{(const void*)w9483, "germanyview.js:29 function"},
{(const void*)w9612, "slabs.js:8 h"},
{(const void*)w9635, "peoples.js:21 gr"},
{(const void*)w9674, "pumproofs.js:39 function"},
{(const void*)w9727, "germanystation.js:70 shop"},
{(const void*)w9741, "germanystation.js:96 function"},
{(const void*)w9838, "alpsview.js:136 fountain"},
{(const void*)w9975, "germanyland.js:17 sandstone"},
{(const void*)w10209, "groves.js:56 shrubsAt"},
{(const void*)w10210, "roadside.js:17 paved"},
{(const void*)w10325, "townside.js:59 high4"},
{(const void*)w10395, "roadfine.js:47 company"},
{(const void*)w10416, "roadcars.js:10 function"},
{(const void*)w10425, "roadcars.js:68 tuk"},
{(const void*)w10486, "roadfast.js:13 wait"},
{(const void*)w10613, "roadroom.js:50 list"},
{(const void*)w10699, "roadround.js:14 sees"},
{(const void*)w10717, "roadpast.js:41 step"},
{(const void*)w10722, "roadpast.js:64 merge"},
{(const void*)w10760, "traffic.js:51 sane"},
{(const void*)w10857, "roadage.js:67 looks"},
{(const void*)w10908, "roadage.js:132 drip2"},
{(const void*)w11011, "figure.js:71 cry"},
{(const void*)w11067, "figure.js:128 over"},
{(const void*)w11091, "fauna.js:107 sitAt"},
{(const void*)w11146, "roadyard.js:15 nozzle"},
{(const void*)w11292, "roadstop.js:125 row"},
{(const void*)w11325, "roadstop.js:186 function"},
{(const void*)w11360, "stationlocal.js:27 function"},
{(const void*)g11487, "stationplays.js:125 function"}, {(const void*)w11487, "stationplays.js:125 function"},
{(const void*)w11518, "stationlife.js:46 moved"},
{(const void*)w11582, "stationlife.js:126 function"},
{(const void*)f11640, "stationlife.js:201 hit3"},
{(const void*)w11672, "stationlife.js:242 dark2"},
{(const void*)w11689, "stationlife.js:255 gasflask"},
{(const void*)w11721, "stationlife.js:263 crate"},
{(const void*)w11793, "roadherd.js:47 function"},
{(const void*)w11828, "shopthings.js:1 boxjack"},
{(const void*)w11850, "shopthings.js:1 hub"},
{(const void*)w11909, "cloudpaint.js:144 len"},
{(const void*)w11961, "clouds.js:125 constructor"},
{(const void*)w12025, "weather.js:171 soak"},
{(const void*)w12406, "roaddust.js:53 function"},
{(const void*)w12410, "roaddust.js:77 cloud"},
{(const void*)w12443, "light.js:21 tintOf"},
{(const void*)w12462, "light.js:154 window_"},
{(const void*)w12498, "roadview.js:75 solid"},
{(const void*)w12621, "alpssights.js:97 bighotel"},
{(const void*)f12648, "alpsvillage.js:18 X"}, {(const void*)w12648, "alpsvillage.js:18 X"},
{(const void*)w12691, "alpsland.js:12 function"},
{(const void*)w12697, "alpsland.js:22 near23"},
{(const void*)w12752, "alpsregions.js:28 species"},
{(const void*)w12786, "alpslittles.js:38 watertrough"},
{(const void*)w12788, "alpslittles.js:40 applecrates"},
{(const void*)w13117, "nevadaregions.js:52 function"},
{(const void*)f13203, "nevadasights.js:62 tint4"},
{(const void*)w13210, "nevadasights.js:71 golfcourse"},
{(const void*)w13413, "nevadalittles.js:145 hardhats"},
{(const void*)w13464, "nevadacity.js:19 blackpyramid"},
{(const void*)w13491, "nevadacity.js:84 outlets"},
{(const void*)w13500, "nevadacity.js:105 mulecorral"},
{(const void*)w13534, "africaplants.js:3 function"},
{(const void*)w13603, "africahouses.js:34 smoke2"},
{(const void*)w13819, "stalls.js:14 onStreet"},
{(const void*)w13973, "asiaview.js:65 bamboo"},
{(const void*)w13990, "asiaview.js:80 heads"},
{(const void*)w14148, "asiaplaces.js:164 islandferry"},
{(const void*)w14235, "africaplaces.js:8 function"},
{(const void*)w14245, "africaplaces.js:24 lakes"},
{(const void*)w14271, "africaplaces.js:138 ropebridge"},
{(const void*)w14378, "africa.js:32 byCape"},
{(const void*)w14484, "asiabazaar.js:71 wat"},
{(const void*)w14560, "floridaview.js:20 royal"},
{(const void*)w14624, "floridaview.js:177 stilthouse"},
{(const void*)w14683, "floridaview.js:246 photographer"},
{(const void*)w14723, "floridaview.js:292 roosters"},
{(const void*)w14844, "floridaplaces.js:209 function"},
{(const void*)w14946, "floridacity.js:43 front3"},
{(const void*)w14988, "florida.js:64 species"},
{(const void*)w15116, "moonstamp.js:82 tree"},
{(const void*)w15260, "mooncity.js:127 PX"},
{(const void*)w15263, "mooncity.js:127 css"},
{(const void*)w15296, "moonlockview.js:8 soft5"},
{(const void*)w15358, "moonsights.js:18 cliffhomes"},
{(const void*)w15457, "dreamview.js:130 pts2"},
{(const void*)w15494, "dream.js:21 species"},
{(const void*)w15499, "japankit.js:7 dayOf2"},
{(const void*)w15610, "japantokyo.js:35 nightly"},
{(const void*)w15809, "japanlittles.js:68 egrets"},
{(const void*)w15833, "japanlittles.js:90 function"},
{(const void*)w15862, "japanlittles.js:120 squiddry"},
{(const void*)w15866, "japanlittles.js:124 tsunamisign"},
{(const void*)w15969, "japan.js:94 species"},
{(const void*)w16015, "stamps.js:15 function"},
{(const void*)f16145, "roofs.js:47 e"},
{(const void*)w16260, "sites.js:22 at"},
{(const void*)w16325, "sites.js:114 tyres"},
{(const void*)w16388, "sites.js:213 build"},
{(const void*)f16482, "close.js:23 now4"},
{(const void*)w16515, "moon.js:35 lat"},
{(const void*)f16564, "moon.js:78 pipe6"},
{(const void*)w16572, "moon.js:91 function"},
{(const void*)w16611, "moon.js:127 function"},
{(const void*)w16670, "moon.js:157 function"},
{(const void*)f16750, "moon.js:222 u"},
{(const void*)w16849, "lineup.js:27 constructor"},
{(const void*)w16863, "loose.js:26 blow"},
{(const void*)w16876, "storypeople.js:5 dim13"},
{(const void*)w16887, "cast.js:35 function"},
{(const void*)w16974, "scene.js:104 f0"},
{(const void*)w17014, "scene.js:177 function"},
{(const void*)w17067, "scene.js:217 function"},
{(const void*)w17119, "scene.js:269 post"},
{(const void*)f17157, "scene.js:296 Q6"},
{(const void*)w17201, "scene.js:360 function"},
{(const void*)w17295, "sky.js:28 constructor"},
{(const void*)w17304, "sky.js:49 function"},
{(const void*)f17310, "sky.js:69 map"},
{(const void*)w17331, "pen.js:28 l"},
{(const void*)w17332, "pen.js:28 lb"},
{(const void*)w17394, "out.js:22 function"},
{(const void*)w17490, "rules.js:40 function"},
{(const void*)w17530, "moonview.js:10 function"},
{(const void*)w17543, "moonview.js:47 stamp"},
{(const void*)w17546, "moonview.js:51 function"},
{(const void*)f17577, "folk.js:16 P15"},
{(const void*)f17712, "view.js:20 P15"},
{(const void*)w17797, "view.js:173 lamps_"},
{(const void*)w17830, "cab.js:25 place"},
{(const void*)w17907, "glass.js:98 function"},
{(const void*)w17964, "scene.js:147 pickup"},
{(const void*)w17979, "scene.js:192 key3"},
{(const void*)w18029, "scene.js:395 function"},
{(const void*)f18059, "scene.js:540 gone2"},
{(const void*)w18098, "scene.js:649 front"},
{(const void*)w18110, "crash.js:12 constructor"},
{(const void*)w18163, "ride.js:22 function"},
{(const void*)w18185, "ride.js:63 pour"},
{(const void*)w18201, "strip.js:15 event"},
{(const void*)w18247, "carbook.js:16 long"},
{(const void*)w18308, "garage.js:38 function"},
{(const void*)w18336, "garage.js:75 again"},
{(const void*)w18428, "pace.js:8 clamp27"},
{(const void*)w18469, "rivals.js:136 gap"},
{(const void*)w18626, "crowd.js:258 fetch"},
{(const void*)w18974, "surround.js:129 function"},
{(const void*)w19029, "surround.js:176 constructor"},
{(const void*)w19139, "station.js:88 fadeOut"},
{(const void*)w19299, "announcer.js:78 function"},
{(const void*)w19441, "venue.js:34 id"},
{(const void*)w19452, "venue.js:49 inner"},
{(const void*)f19527, "venue.js:156 X"},
{(const void*)w19620, "roaddock.js:64 edge"},
{(const void*)w19669, "bend.js:26 wake4"},
{(const void*)w19828, "tour.js:222 function"},
{(const void*)w19872, "tour.js:296 function"},
{(const void*)w19922, "hello.js:27 function"},
{(const void*)w20074, "heat.js:39 function"},
{(const void*)w20119, "story.js:30 lines"},
{(const void*)w20208, "story.js:209 then"},
{(const void*)w20281, "story.js:326 only"},
{(const void*)w20464, "career.js:204 function"},
{(const void*)w20611, "career.js:493 ok"},
{(const void*)w20643, "career.js:502 ok"},
{(const void*)w20663, "career.js:505 ok"},
{(const void*)w20756, "career.js:630 dial"},
{(const void*)w20839, "career.js:926 function"},
{(const void*)w20888, "career.js:1008 function"},
{(const void*)w20905, "career.js:1015 function"},
{(const void*)w21015, "careerrun.js:7 f"},
{(const void*)w21153, "shopcar.js:33 function"},
{(const void*)w21213, "shopollie.js:1 ALWAYS"},
{(const void*)w21248, "shopunder.js:7 reach7"},
{(const void*)w21322, "shopollie.js:108 function"},
{(const void*)w21348, "shopollie.js:137 function"},
{(const void*)w21390, "shopollie.js:184 function"},
{(const void*)w21433, "shophome.js:1 rest"},
{(const void*)w21596, "shophome.js:134 function"},
{(const void*)w21652, "shopshed.js:51 function"},
{(const void*)w21669, "shopshed.js:58 function"},
{(const void*)w21737, "shopshed.js:155 function"},
{(const void*)w21937, "shopvoice.js:29 tone2"},
{(const void*)w21988, "shopsound.js:37 about"},
{(const void*)w22047, "shop.js:57 function"},
{(const void*)w22063, "shop.js:72 touch3"},
{(const void*)w22069, "shop.js:83 hang"},
{(const void*)w22141, "shopview.js:35 function"},
{(const void*)w22157, "shopview.js:53 frame"},
{(const void*)w22214, "shopbig.js:4 S42"},
{(const void*)w22234, "shopbig.js:60 function"},
{(const void*)w22258, "shopfilm.js:37 function"},
{(const void*)w22478, "firstevening.js:181 function"},
{(const void*)f22487, "firstevening.js:189 M7"},
{(const void*)w22524, "tin.js:70 put"},
{(const void*)w22528, "tin.js:77 function"},
{(const void*)w22640, "weekcard.js:76 starter"},
{(const void*)w22654, "weekcard.js:91 live"},
{(const void*)w22707, "weekcard.js:126 back"},
{(const void*)w22762, "weekcard.js:163 school"},
{(const void*)w22823, "weekcard.js:206 bake"},
{(const void*)f22861, "storyart.js:37 at19"},
{(const void*)w22986, "storyart.js:122 back"},
{(const void*)w23075, "storyart.js:174 function"},
{(const void*)w23227, "storyart.js:229 function"},
{(const void*)w23485, "careerview.js:72 count"},
{(const void*)w23516, "careerview.js:110 function"},
{(const void*)w23528, "careerview.js:126 done"},
{(const void*)w23534, "careerview.js:141 frame"},
{(const void*)w23600, "careerview.js:205 function"},
{(const void*)w23812, "main.js:274 handDown"},
{(const void*)w23851, "main.js:302 burnable"},
{(const void*)w23878, "main.js:315 function"},
{(const void*)w23902, "main.js:336 nextMuch"},
{(const void*)w23960, "main.js:404 drop3"},
{(const void*)w23966, "main.js:411 slide3"},
{(const void*)w24001, "main.js:434 function"},
{(const void*)w24022, "main.js:448 function"},
{(const void*)w24052, "main.js:473 rules"},
{(const void*)w24151, "main.js:552 voices"},
{(const void*)w24161, "main.js:556 traceOf"},
{(const void*)w24197, "main.js:603 room8"},
{(const void*)w24225, "main.js:629 across3"},
{(const void*)w24295, "main.js:691 bottled"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
