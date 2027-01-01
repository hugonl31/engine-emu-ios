#include "game.hpp"
// curve9 23465
Value f244(Value pts3_10406, Value loop2_10407, Value go4_10356, Value p_10346) { 
Value n3_10408 = lengthOf(pts3_10406, SITE(1721));
if (!truthy(n3_10408)) {
return undefined;
}
Value m3_10410 = (truthy(loop2_10407) ? n3_10408 : Value((num(n3_10408) - 1.0)));

Value s2_10412 = element(pts3_10406, 0.0);
if (truthy(({ const Value t3395 = loop2_10407; !truthy(t3395) ? t3395 : get(s2_10412, NM(61), SITE(1722)); }))) {
{
Value e_10420 = f245((num(n3_10408) - 1.0), loop2_10407, pts3_10406, n3_10408); double f3_10421 = ({ double t3398 = ({ Value t3396 = get(s2_10412, NM(8), SITE(1723)); (num(t3396) - num(get(e_10420, NM(8), SITE(1724)))); }); std::atan2(t3398, ({ Value t3397 = get(s2_10412, NM(7), SITE(1725)); (num(t3397) - num(get(e_10420, NM(7), SITE(1726)))); })); }); double g_10422 = (({ double t3401 = ({ Value t3399 = get(f245(1.0, loop2_10407, pts3_10406, n3_10408), NM(8), SITE(1727)); (num(t3399) - num(get(s2_10412, NM(8), SITE(1728)))); }); std::atan2(t3401, ({ Value t3400 = get(f245(1.0, loop2_10407, pts3_10406, n3_10408), NM(7), SITE(1729)); (num(t3400) - num(get(s2_10412, NM(7), SITE(1730)))); })); }) - f3_10421);
(void)({ Arr* t3402 = array(1); spread(t3402, ({ Value t3411 = f245(1.0, loop2_10407, pts3_10406, n3_10408); f246(s2_10412, t3411, ({ double t3409 = (num(get(s2_10412, NM(61), SITE(1731))) * std::fabs(std::tan((std::atan2(std::sin(g_10422), std::cos(g_10422)) / 2.0)))); double t3410 = (0.5 * ({ double t3405 = ({ Value t3403 = get(f245(1.0, loop2_10407, pts3_10406, n3_10408), NM(7), SITE(1732)); (num(t3403) - num(get(s2_10412, NM(7), SITE(1733)))); }); Jhypot(t3405, ({ Value t3404 = get(f245(1.0, loop2_10407, pts3_10406, n3_10408), NM(8), SITE(1734)); (num(t3404) - num(get(s2_10412, NM(8), SITE(1735)))); })); })); Jmin(Jmin(t3409, t3410), (0.5 * ({ double t3408 = ({ Value t3406 = get(e_10420, NM(7), SITE(1736)); (num(t3406) - num(get(s2_10412, NM(7), SITE(1737)))); }); Jhypot(t3408, ({ Value t3407 = get(e_10420, NM(8), SITE(1738)); (num(t3407) - num(get(s2_10412, NM(8), SITE(1739)))); })); }))); })); })); const Value t3402r = call(go4_10356, undefined, t3402->a, uint32_t(t3402->n)); keep(t3402); t3402r; });
}
} else {
(void)({ const Value t3412[] = {get(s2_10412, NM(7), SITE(1740)), get(s2_10412, NM(8), SITE(1741))}; call(go4_10356, undefined, t3412, uint32_t(2)); });
}
double i_10413 = 0.0;
if (truthy(({ const Value t3416 = ({ const Value t3413 = loop2_10407; !truthy(t3413) ? t3413 : Value(!truthy(get(s2_10412, NM(186), SITE(1742)))); }); !truthy(t3416) ? t3416 : Value(!truthy(({ const Value t3414 = pts3_10406; ({ const Value t3415[] = {Value(function(w247, "", 1, {}, 2))}; invoke(t3414, NM(73), SITE(1743), t3415, uint32_t(1)); }); }))); }))) {
{
(void)f237(p_10346, ({ Arr* t3417 = array(2); spread(t3417, pts3_10406); t3417->push(s2_10412); Value{t3417}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t3418 = loop2_10407; !truthy(t3418) ? t3418 : Value(!truthy(get(s2_10412, NM(186), SITE(1744)))); }))) {
{
while (!truthy(get(element(pts3_10406, i_10413), NM(186), SITE(1745)))) {
(i_10413 = (i_10413 + 1.0));
}
(void)({ const Value t3419 = p_10346; ({ const Value t3420[] = {get(element(pts3_10406, i_10413), NM(7), SITE(1746)), get(element(pts3_10406, i_10413), NM(8), SITE(1747))}; invoke(t3419, NM(326), SITE(1748), t3420, uint32_t(2)); }); });
}
}
{ Value e_10424 = add(Value(i_10413), m3_10410);
for (; less(Value(i_10413), e_10424, 0); ) {
{
Value a2_10425 = f245(i_10413, loop2_10407, pts3_10406, n3_10408); Value b_10426 = f245((i_10413 + 1.0), loop2_10407, pts3_10406, n3_10408); Value nxt_10427 = (truthy(({ const Value t3422 = loop2_10407; truthy(t3422) ? t3422 : Value(less(Value((i_10413 + 2.0)), n3_10408, 0)); })) ? f245((i_10413 + 2.0), loop2_10407, pts3_10406, n3_10408) : null);
if (truthy(get(b_10426, NM(129), SITE(1749)))) {
{
(void)f238(p_10346, a2_10425, b_10426);
(i_10413 = (i_10413 + 1.0));
continue;
}
}
if (truthy(({ const Value t3423 = get(a2_10425, NM(186), SITE(1750)); !truthy(t3423) ? t3423 : get(b_10426, NM(186), SITE(1751)); }))) {
{
if (truthy(({ const Value t3424 = get(b_10426, NM(61), SITE(1752)); !truthy(t3424) ? t3424 : nxt_10427; }))) {
{
double f3_10429 = ({ double t3427 = ({ Value t3425 = get(b_10426, NM(8), SITE(1753)); (num(t3425) - num(get(a2_10425, NM(8), SITE(1754)))); }); std::atan2(t3427, ({ Value t3426 = get(b_10426, NM(7), SITE(1755)); (num(t3426) - num(get(a2_10425, NM(7), SITE(1756)))); })); });
double g_10430 = (({ double t3430 = ({ Value t3428 = get(nxt_10427, NM(8), SITE(1757)); (num(t3428) - num(get(b_10426, NM(8), SITE(1758)))); }); std::atan2(t3430, ({ Value t3429 = get(nxt_10427, NM(7), SITE(1759)); (num(t3429) - num(get(b_10426, NM(7), SITE(1760)))); })); }) - f3_10429);
(void)(g_10430 = ({ double t3431 = std::sin(g_10430); std::atan2(t3431, std::cos(g_10430)); }));
double m4_10431 = ({ double t3439 = ({ Value t3432 = get(b_10426, NM(61), SITE(1761)); (num(t3432) * std::fabs(std::tan((g_10430 / 2.0)))); }); double t3440 = (0.5 * ({ double t3435 = ({ Value t3433 = get(b_10426, NM(7), SITE(1762)); (num(t3433) - num(get(a2_10425, NM(7), SITE(1763)))); }); Jhypot(t3435, ({ Value t3434 = get(b_10426, NM(8), SITE(1764)); (num(t3434) - num(get(a2_10425, NM(8), SITE(1765)))); })); })); Jmin(Jmin(t3439, t3440), (0.5 * ({ double t3438 = ({ Value t3436 = get(nxt_10427, NM(7), SITE(1766)); (num(t3436) - num(get(b_10426, NM(7), SITE(1767)))); }); Jhypot(t3438, ({ Value t3437 = get(nxt_10427, NM(8), SITE(1768)); (num(t3437) - num(get(b_10426, NM(8), SITE(1769)))); })); }))); }); const Value t3441 = listOf(f246(b_10426, a2_10425, m4_10431)); Value x_10432 = element(t3441, 0.0); Value y_10433 = element(t3441, 1.0); const Value t3442 = listOf(f246(b_10426, nxt_10427, m4_10431)); Value u_10434 = element(t3442, 0.0); Value v_10435 = element(t3442, 1.0);
(void)({ const Value t3443 = p_10346; ({ const Value t3444[] = {x_10432, y_10433}; invoke(t3443, NM(276), SITE(1770), t3444, uint32_t(2)); }); });
(void)({ Value t3445 = made(SHAPE(33), {x_10432, y_10433}); f238(p_10346, t3445, made(SHAPE(34), {u_10434, v_10435, Value(std::tan((g_10430 / 4.0)))})); });
}
} else {
(void)({ const Value t3446 = p_10346; ({ const Value t3447[] = {get(b_10426, NM(7), SITE(1771)), get(b_10426, NM(8), SITE(1772))}; invoke(t3446, NM(276), SITE(1773), t3447, uint32_t(2)); }); });
}
(i_10413 = (i_10413 + 1.0));
continue;
}
}
Value run10_10428 = listed({a2_10425});
do {
(void)({ const Value t3448 = run10_10428; ({ const Value t3449[] = {f245((i_10413 = (i_10413 + 1.0)), loop2_10407, pts3_10406, n3_10408)}; invoke(t3448, NM(2), SITE(1774), t3449, uint32_t(1)); }); });
} while ((less(Value(i_10413), e_10424, 0) && !truthy(get(f245(i_10413, loop2_10407, pts3_10406, n3_10408), NM(186), SITE(1775)))));
(void)f237(p_10346, run10_10428, undefined);
}
} }
return undefined;
}
// coatOf3 24127
Value f316(Value q2_10853, Value whole3_10854, Value P15_10762, Value d_10752, Value ctx_10745, Value base11_10773, Value tone3_10763, Value p_10753, Value lv_10758, Value o_10750, double px3_10755, Value a2_10751, Value i_10746, Value lit8_10780, Value topL_10776, Value footL_10777, Value lum2_10766, Value rgb12_10783, Value sun_10767) { Globals& G = *now_; 
if (truthy(({ const Value t4418 = whole3_10854; !truthy(t4418) ? t4418 : ({ const Value t4417 = get(P15_10762, NM(110), SITE(2476)); truthy(t4417) ? t4417 : get(P15_10762, NM(13), SITE(2477)); }); }))) {
{
double l_10863 = (num(element(get(d_10752, NM(225), SITE(2478)), 0.0)) - 4.0); double w_10864 = ((num(element(get(d_10752, NM(225), SITE(2479)), 1.0)) - l_10863) + 4.0); Value h4_10865 = add(({ const Value t4419 = get(d_10752, NM(226), SITE(2480)); truthy(t4419) ? t4419 : get(d_10752, NM(227), SITE(2481)); }), Value(4.0));
(void)({ const Value t4420 = ctx_10745; invoke(t4420, NM(35), SITE(2482), nullptr, uint32_t(0)); });
(void)({ const Value t4421 = ctx_10745; ({ const Value t4422[] = {q2_10853}; invoke(t4421, NM(121), SITE(2483), t4422, uint32_t(1)); }); });
(void)({ const Value t4423 = base11_10773; set(ctx_10745, NM(30), t4423, SITE(2484)); t4423; });
if (truthy(get(P15_10762, NM(110), SITE(2485)))) {
{
(void)({ const Value t4424 = ctx_10745; invoke(t4424, NM(35), SITE(2486), nullptr, uint32_t(0)); });
(void)({ const Value t4425 = ctx_10745; ({ const Value t4426[] = {Value(l_10863), h4_10865}; invoke(t4425, NM(187), SITE(2487), t4426, uint32_t(2)); }); });
(void)({ const Value t4427 = ctx_10745; ({ const Value t4428[] = {Value(1.0), Value((-1.0))}; invoke(t4427, NM(188), SITE(2488), t4428, uint32_t(2)); }); });
(void)({ const Value t4429 = ctx_10745; ({ const Value t4430[] = {f62(P15_10762, w_10864, h4_10865), Value(0.0), Value(0.0), Value(w_10864), h4_10865}; invoke(t4429, NM(47), SITE(2489), t4430, uint32_t(5)); }); });
(void)({ const Value t4431 = ctx_10745; invoke(t4431, NM(40), SITE(2490), nullptr, uint32_t(0)); });
double f4_10866 = (num(({ const Value t4432[] = {({ const Value t4433[] = {TX(313)}; call(tone3_10763, undefined, t4433, uint32_t(1)); })}; call(G.lumOf_722, undefined, t4432, uint32_t(1)); })) / 0.502);
if ((f4_10866 < 0.99)) {
{
(void)({ const Value t4434 = glue({TX(366), Value((1.0 - f4_10866)), TX(22)}); set(ctx_10745, NM(27), t4434, SITE(2491)); t4434; });
(void)({ const Value t4435 = ctx_10745; ({ const Value t4436[] = {Value(l_10863), Value(0.0), Value(w_10864), h4_10865}; invoke(t4435, NM(46), SITE(2492), t4436, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t4438 = ({ const Value t4437[] = {get(P15_10762, NM(13), SITE(2493))}; call(tone3_10763, undefined, t4437, uint32_t(1)); }); set(ctx_10745, NM(27), t4438, SITE(2494)); t4438; });
Value Y2_10867 = ({ const Value t4439 = get(d_10752, NM(231), SITE(2495)); truthy(t4439) ? t4439 : Value((num(get(d_10752, NM(227), SITE(2496))) * 0.56)); });
(void)({ const Value t4440 = ctx_10745; invoke(t4440, NM(119), SITE(2497), nullptr, uint32_t(0)); });
if (truthy(get(p_10753, NM(20), SITE(2498)))) {
(void)({ const Value t4441 = ctx_10745; ({ const Value t4442[] = {get(p_10753, NM(20), SITE(2499))}; invoke(t4441, NM(204), SITE(2500), t4442, uint32_t(1)); }); });
} else {
if (truthy(get(P15_10762, NM(377), SITE(2501)))) {
{
(void)({ const Value t4443 = ctx_10745; ({ const Value t4444[] = {Value(l_10863), Value((num(Y2_10867) * 0.2))}; invoke(t4443, NM(326), SITE(2502), t4444, uint32_t(2)); }); });
(void)({ const Value t4445 = ctx_10745; ({ const Value t4446[] = {Value((l_10863 + (w_10864 * 0.42))), Value((num(Y2_10867) * 0.2))}; invoke(t4445, NM(276), SITE(2503), t4446, uint32_t(2)); }); });
(void)({ const Value t4447 = ctx_10745; ({ const Value t4448[] = {Value((l_10863 + (w_10864 * 0.62))), h4_10865}; invoke(t4447, NM(276), SITE(2504), t4448, uint32_t(2)); }); });
(void)({ const Value t4449 = ctx_10745; ({ const Value t4450[] = {Value(l_10863), h4_10865}; invoke(t4449, NM(276), SITE(2505), t4450, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t4451 = ctx_10745; ({ const Value t4452[] = {Value(l_10863), Y2_10867, Value(w_10864), h4_10865}; invoke(t4451, NM(120), SITE(2506), t4452, uint32_t(4)); }); });
for (Walk t4453(({ const Value t4455 = get(d_10752, NM(417), SITE(2507)); truthy(t4455) ? t4455 : Value(array()); })); t4453.next();) { const Value t4454 = listOf(t4453.now()); Value a3_10868 = element(t4454, 0.0); Value b2_10869 = element(t4454, 1.0); Value y2_10870 = element(t4454, 2.0);
(void)({ const Value t4456 = ctx_10745; ({ const Value t4457[] = {a3_10868, y2_10870, Value((num(b2_10869) - num(a3_10868))), Value((num(Y2_10867) - num(y2_10870)))}; invoke(t4456, NM(120), SITE(2508), t4457, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t4458 = ctx_10745; invoke(t4458, NM(204), SITE(2509), nullptr, uint32_t(0)); });
(void)({ Value t4460; t4460 = ({ const Value t4461 = get(P15_10762, NM(418), SITE(2510)); if (t4461.none()) goto L4459; ({ const Value t4462[] = {Value(function(w317, "", 2, {p_10753, tone3_10763, ctx_10745, d_10752}, 2))}; invoke(t4461, NM(21), SITE(2511), t4462, uint32_t(1)); }); }); L4459: t4460; });
}
}
(void)({ const Value t4463 = ctx_10745; invoke(t4463, NM(40), SITE(2512), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4465 = ({ const Value t4464 = whole3_10854; !truthy(t4464) ? t4464 : get(P15_10762, NM(419), SITE(2513)); }); !truthy(t4465) ? t4465 : get(p_10753, NM(419), SITE(2514)); }))) {
{
(void)({ const Value t4466 = ctx_10745; invoke(t4466, NM(35), SITE(2515), nullptr, uint32_t(0)); });
(void)({ const Value t4467 = ctx_10745; ({ const Value t4468[] = {q2_10853}; invoke(t4467, NM(121), SITE(2516), t4468, uint32_t(1)); }); });
(void)({ const Value t4469 = base11_10773; set(ctx_10745, NM(30), t4469, SITE(2517)); t4469; });
(void)({ const Value t4471 = ({ const Value t4470[] = {get(P15_10762, NM(419), SITE(2518))}; call(tone3_10763, undefined, t4470, uint32_t(1)); }); set(ctx_10745, NM(27), t4471, SITE(2519)); t4471; });
(void)({ const Value t4472 = ctx_10745; ({ const Value t4473[] = {get(p_10753, NM(419), SITE(2520))}; invoke(t4472, NM(204), SITE(2521), t4473, uint32_t(1)); }); });
(void)({ const Value t4474 = ctx_10745; invoke(t4474, NM(40), SITE(2522), nullptr, uint32_t(0)); });
}
}
Value m3_10855 = (truthy(({ const Value t4488 = ({ const bool t4487 = (!truthy(whole3_10854) || !truthy(lv_10758)); t4487 ? Value(t4487) : get(o_10750, NM(424), SITE(2540)); }); truthy(t4488) ? t4488 : Value((px3_10755 <= 56.0)); })) ? null : (truthy(({ const Value t4486 = get(o_10750, NM(233), SITE(2538)); !truthy(t4486) ? t4486 : get(d_10752, NM(189), SITE(2539)); })) ? ({ double t4476 = Jmin(3.0, (1500.0 / num(get(d_10752, NM(85), SITE(2523))))); Value t4477 = ({ const Value t4475 = get(d_10752, NM(420), SITE(2524)); truthy(t4475) ? t4475 : Value(((less(get(d_10752, NM(85), SITE(2525)), Value(800.0), 1) && !truthy(get(d_10752, NM(244), SITE(2526)))) ? 3.0 : 1.0)); }); f183(q2_10853, d_10752, t4476, t4477, (truthy(get(d_10752, NM(244), SITE(2528))) ? 0.8 : (truthy(get(d_10752, NM(420), SITE(2527))) ? 0.72 : 1.0))); }) : ({ const Value t4485 = ({ const Value t4478 = get(o_10750, NM(233), SITE(2529)); truthy(t4478) ? t4478 : Value((!truthy(get(d_10752, NM(189), SITE(2530))) && !truthy(get(a2_10751, NM(137), SITE(2531))))); }); !truthy(t4485) ? t4485 : ({ Value t4482 = ({ const Value t4479[] = {i_10746}; call(G.lowOf_718, undefined, t4479, uint32_t(1)); }); double t4483 = (truthy(get(o_10750, NM(233), SITE(2534))) ? 3.0 : (((px3_10755 * num(({ const Value t4480 = get(global(NM(421), SITE(2532)), NM(422), SITE(2533)); truthy(t4480) ? t4480 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t4484 = ({ const Value t4481 = get(o_10750, NM(233), SITE(2535)); truthy(t4481) ? t4481 : get(o_10750, NM(423), SITE(2536)); }); f171(i_10746, d_10752, p_10753, t4482, t4483, t4484, get(o_10750, NM(233), SITE(2537))); }); }))); double f3_10856 = (truthy(m3_10855) ? (Jmin(1.0, ((px3_10755 - 56.0) / 16.0)) * num(get(m3_10855, NM(220), SITE(2541)))) : 0.0);
if ((f3_10856 < 1.0)) {
(void)f314(q2_10853, (1.0 - f3_10856), ctx_10745, topL_10776, footL_10777, P15_10762, o_10750, rgb12_10783, lum2_10766, base11_10773);
}
if ((f3_10856 > 0.0)) {
(void)f315(m3_10855, f3_10856, ctx_10745, base11_10773, o_10750, P15_10762, sun_10767, lum2_10766);
}
if (truthy(({ const Value t4489 = whole3_10854; !truthy(t4489) ? t4489 : element(lit8_10780, 1.0); }))) {
{
const Value t4490 = listOf(element(lit8_10780, 1.0)); Value lx2_10873 = element(t4490, 0.0); Value ly2_10874 = element(t4490, 1.0); Value a__10875 = element(t4490, 2.0); Value c2_10876 = element(t4490, 4.0); Value X0_10877 = element(get(d_10752, NM(225), SITE(2542)), 0.0); Value X1_10878 = element(get(d_10752, NM(225), SITE(2543)), 1.0); double x__10879 = (num(add(X0_10877, X1_10878)) / 2.0); double y__10880 = (num(add(topL_10776, footL_10777)) / 2.0); double h__10881 = ({ double t4491 = ((std::fabs(num(lx2_10873)) * (num(X1_10878) - num(X0_10877))) / 2.0); (t4491 + ((std::fabs(num(ly2_10874)) * (num(topL_10776) - num(footL_10777))) / 2.0)); }); Value g2_10882 = ({ const Value t4492 = ctx_10745; ({ const Value t4493[] = {Value((x__10879 + (num(lx2_10873) * h__10881))), Value((y__10880 + (num(ly2_10874) * h__10881))), Value((x__10879 - (num(lx2_10873) * h__10881))), Value((y__10880 - (num(ly2_10874) * h__10881)))}; invoke(t4492, NM(301), SITE(2544), t4493, uint32_t(4)); }); }); Value n3_10883 = ({ const Value t4496 = ({ const Value t4494 = c2_10876; ({ const Value t4495[] = {regex(TX(310), "gi")}; invoke(t4494, NM(309), SITE(2545), t4495, uint32_t(1)); }); }); ({ const Value t4497[] = {Value(function(w318, "", 1, {}, 2))}; invoke(t4496, NM(16), SITE(2546), t4497, uint32_t(1)); }); });
for (Walk t4498(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t4498.next();) { const Value t4499 = listOf(t4498.now()); Value t_10885 = element(t4499, 0.0); Value v2_10886 = element(t4499, 1.0);
(void)({ const Value t4500 = g2_10882; ({ const Value t4501[] = {t_10885, glue({TX(218), n3_10883, TX(1), Value(({ double t4502 = (num(v2_10886) * num(a__10875)); (t4502 * (0.35 + (0.65 * num(lum2_10766)))); })), TX(22)})}; invoke(t4500, NM(45), SITE(2547), t4501, uint32_t(2)); }); });
}
(void)({ const Value t4503 = base11_10773; set(ctx_10745, NM(30), t4503, SITE(2548)); t4503; });
(void)({ const Value t4504 = g2_10882; set(ctx_10745, NM(27), t4504, SITE(2549)); t4504; });
(void)({ const Value t4505 = ctx_10745; ({ const Value t4506[] = {q2_10853}; invoke(t4505, NM(204), SITE(2550), t4506, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_10854) || !truthy(lv_10758)) || (f3_10856 >= 1.0))) {
return undefined;
}
(void)({ const Value t4507 = ctx_10745; invoke(t4507, NM(35), SITE(2551), nullptr, uint32_t(0)); });
(void)({ const Value t4508 = ctx_10745; ({ const Value t4509[] = {q2_10853}; invoke(t4508, NM(121), SITE(2552), t4509, uint32_t(1)); }); });
double N8_10857 = (equal(lv_10758, Value(2.0)) ? 12.0 : 3.0); Value g_10858 = ({ const Value t4510 = ctx_10745; ({ const Value t4511[] = {Value(0.0), topL_10776, Value(0.0), Value((truthy(get(d_10752, NM(189), SITE(2554))) ? (num(topL_10776) - ((num(topL_10776) - num(footL_10777)) * 0.5)) : (num(get(d_10752, NM(227), SITE(2553))) * 0.54)))}; invoke(t4510, NM(301), SITE(2555), t4511, uint32_t(4)); }); }); double v_10859 = (({ double t4513 = ({ double t4512 = (truthy(get(P15_10762, NM(415), SITE(2557))) ? 0.16 : (truthy(get(o_10750, NM(233), SITE(2556))) ? 0.46 : 0.26)); (t4512 * (less(lum2_10766, Value(0.2), 0) ? 0.7 : 1.0)); }); (t4513 * (truthy(get(d_10752, NM(189), SITE(2558))) ? 0.5 : 1.0)); }) / N8_10857);
(void)({ const Value t4514 = g_10858; ({ const Value t4515[] = {Value(0.0), glue({TX(218), rgb12_10783, TX(1), Value(v_10859), TX(22)})}; invoke(t4514, NM(45), SITE(2559), t4515, uint32_t(2)); }); });
(void)({ const Value t4516 = g_10858; ({ const Value t4517[] = {Value(0.6), glue({TX(218), rgb12_10783, TX(1), Value((v_10859 * 0.7)), TX(22)})}; invoke(t4516, NM(45), SITE(2560), t4517, uint32_t(2)); }); });
(void)({ const Value t4518 = g_10858; ({ const Value t4519[] = {Value(1.0), TX(367)}; invoke(t4518, NM(45), SITE(2561), t4519, uint32_t(2)); }); });
(void)({ const Value t4520 = g_10858; set(ctx_10745, NM(289), t4520, SITE(2562)); t4520; });
(void)({ const double t4521 = (num(base11_10773) * (1.0 - f3_10856)); set(ctx_10745, NM(30), Value(t4521), SITE(2563)); t4521; });
{ double e_10887 = 1.0;
for (; (e_10887 <= N8_10857); (e_10887 = (e_10887 + 1.0))) {
{
(void)({ const double t4524 = (({ double t4523 = (truthy(get(d_10752, NM(189), SITE(2564))) ? 7.0 : 18.0); (t4523 * e_10887); }) / N8_10857); set(ctx_10745, NM(290), Value(t4524), SITE(2565)); t4524; });
(void)({ const Value t4525 = ctx_10745; ({ const Value t4526[] = {q2_10853}; invoke(t4525, NM(291), SITE(2566), t4526, uint32_t(1)); }); });
}
} }
if (truthy(get(d_10752, NM(189), SITE(2567)))) {
{
(void)({ const Value t4527 = ctx_10745; invoke(t4527, NM(40), SITE(2568), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_10860 = ({ const Value t4528[] = {i_10746}; call(G.lowOf_718, undefined, t4528, uint32_t(1)); }); double M7_10861 = (equal(lv_10758, Value(2.0)) ? 8.0 : 3.0); Value b_10862 = ({ const Value t4529 = ctx_10745; ({ const Value t4530[] = {Value(0.0), add(Y_10860, Value(((num(get(d_10752, NM(227), SITE(2569))) - num(Y_10860)) * 0.5))), Value(0.0), Y_10860}; invoke(t4529, NM(301), SITE(2570), t4530, uint32_t(4)); }); });
(void)({ const Value t4531 = b_10862; ({ const Value t4532[] = {Value(0.0), TX(368)}; invoke(t4531, NM(45), SITE(2571), t4532, uint32_t(2)); }); });
(void)({ const Value t4533 = b_10862; ({ const Value t4534[] = {Value(0.6), glue({TX(363), Value((0.5 / M7_10861)), TX(22)})}; invoke(t4533, NM(45), SITE(2572), t4534, uint32_t(2)); }); });
(void)({ const Value t4535 = b_10862; ({ const Value t4536[] = {Value(1.0), glue({TX(363), Value((0.9 / M7_10861)), TX(22)})}; invoke(t4535, NM(45), SITE(2573), t4536, uint32_t(2)); }); });
(void)({ const Value t4537 = b_10862; set(ctx_10745, NM(289), t4537, SITE(2574)); t4537; });
{ double e_10888 = 1.0;
for (; (e_10888 <= M7_10861); (e_10888 = (e_10888 + 1.0))) {
{
(void)({ const double t4539 = ((15.0 * e_10888) / M7_10861); set(ctx_10745, NM(290), Value(t4539), SITE(2575)); t4539; });
(void)({ const Value t4540 = ctx_10745; ({ const Value t4541[] = {q2_10853}; invoke(t4540, NM(291), SITE(2576), t4541, uint32_t(1)); }); });
}
} }
(void)({ const Value t4542 = ctx_10745; invoke(t4542, NM(40), SITE(2577), nullptr, uint32_t(0)); });
return undefined;
}
// function 24782
Value w342(const Call& c) { (void)c;   const Value g_11043 = c.fn->held_()[0]; const Value S44_11041 = c.fn->held_()[1]; const Value tone3_10763 = c.fn->held_()[2];  Value h4_11044 = c[0]; Value n3_11045 = c[1]; 
return ({ const Value t5283 = g_11043; ({ const Value t5284[] = {Value((num(n3_11045) / (num(lengthOf(S44_11041, SITE(3143))) - 1.0))), ({ const Value t5285[] = {h4_11044}; call(tone3_10763, undefined, t5285, uint32_t(1)); })}; invoke(t5283, NM(45), SITE(3144), t5284, uint32_t(2)); }); });
}
// of4 37705
Value f378(Value l_11283, double n3_11284, Value r4_11271) { 
return element(l_11283, double(i32(({ Value t5888 = ({ const Value t5887[] = {Value(n3_11284)}; call(r4_11271, undefined, t5887, uint32_t(1)); }); (num(t5888) * num(lengthOf(l_11283, SITE(3561)))); })) | i32(0.0)));
}
// disc2 38020
Value f405(Value x_11471, Value y_11472, double rx_11473, double ry_11474, Value col_11475, Value L5_11454) { 
return ({ const Value t6162 = L5_11454; ({ const Value t6163[] = {listed({Value(1.0), listed({x_11471, y_11472, Value(rx_11473), Value(ry_11474)}), Value(0.0), col_11475})}; invoke(t6162, NM(2), SITE(3824), t6163, uint32_t(1)); }); });
}
// off3 40321
double f528(double i_12404, Value T6_12400, Value PX_12361, Value box11_12363, double pad3_12380, Value right2_12364) { 
const Value t7689 = listOf(element(T6_12400, i_12404)); Value X_12405 = element(t7689, 0.0); Value n3_12406 = element(t7689, 1.0); Value q2_12407 = element(t7689, 2.0); Value a2_12408 = ({ const Value t7690[] = {X_12405, n3_12406}; call(PX_12361, undefined, t7690, uint32_t(2)); }); Value e_12409 = ({ const Value t7691[] = {X_12405, q2_12407}; call(PX_12361, undefined, t7691, uint32_t(2)); });
return ((Jmax(num(a2_12408), num(e_12409)) < (num(get(box11_12363, NM(7), SITE(4843))) - pad3_12380)) ? (-1.0) : (less(Value(Jmin(num(a2_12408), num(e_12409))), add(right2_12364, Value(pad3_12380)), 1) ? 1.0 : 0.0));
}
// function 40925
Value w546(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12520 = c.fn->held_()[0];  Value p_12554 = c[0]; Value e_12555 = c[1]; 
return ({ const Value t7924 = c2_12520; const Value t7925 = element(t7924, (truthy(e_12555) ? TX(257) : TX(258))); ({ const Value t7926[] = {({ const Value t7927[] = {element(p_12554, 0.0), element(p_12554, 3.0), Value(0.62)}; call(G.mix3_265, undefined, t7927, uint32_t(3)); }), ({ const Value t7928[] = {element(p_12554, 1.0), element(p_12554, 4.0), Value(0.62)}; call(G.mix3_265, undefined, t7928, uint32_t(3)); })}; call(t7925, t7924, t7926, uint32_t(2)); }); });
}
// road 48531
Value f669(Value seed2_13456_p, Value opt_13457) { Globals& G = *now_; if (missing(seed2_13456_p)) seed2_13456_p = Value(1.0); Box* seed2_13456 = box(seed2_13456_p); if (missing(opt_13457)) opt_13457 = Value(object()); 
Box* land2_13458 = box();
Box* REG_13459 = box();
Box* JOURNEYS_13460 = box();
Box* NAMES14_13461 = box();
Box* day0_13464 = box();
Box* journeys9_13466 = box();
Box* levels_13467 = box();
Box* chapters_13468 = box();
Box* N8_13474 = box();
Box* wished_13480 = box();
Box* owners_13483 = box();
Box* here3_13496 = box();
Box* find2_13497 = box();
Box* EDGE8_13500 = box();
Box* blend4_13501 = box();
Box* of4_13511 = box();
Box* sky3_13512 = box();
Box* windAt_13515 = box();
Box* self2_13523 = box();
Box* build9_13492 = box();
build9_13492->v = Value(function(w670, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_13459), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), opt_13457, Value(reinterpret_cast<uint64_t>(land2_13458), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13461), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(levels_13467), 0), Value(reinterpret_cast<uint64_t>(wished_13480), 0), Value(reinterpret_cast<uint64_t>(owners_13483), 0)}, 0));
Value at19_13517 = Value(function(w739, "at19", 1, {Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(sky3_13512), 0), Value(reinterpret_cast<uint64_t>(windAt_13515), 0), Value(reinterpret_cast<uint64_t>(land2_13458), 0), Value(reinterpret_cast<uint64_t>(self2_13523), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(of4_13511), 0), Value(reinterpret_cast<uint64_t>(day0_13464), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0), Value(reinterpret_cast<uint64_t>(blend4_13501), 0), Value(reinterpret_cast<uint64_t>(REG_13459), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13500), 0)}, 0));
(void)(seed2_13456->v = Value(double(i32(std::floor(num(seed2_13456->v))) | i32(0.0))));
land2_13458->v = ({ const Value t9932 = get(opt_13457, NM(104), SITE(6172)); truthy(t9932) ? t9932 : G.europe_1458; }); REG_13459->v = get(land2_13458->v, NM(675), SITE(6173)); JOURNEYS_13460->v = get(land2_13458->v, NM(676), SITE(6174)); NAMES14_13461->v = get(land2_13458->v, NM(659), SITE(6175));
(void)({ const Value t9933[] = {land2_13458->v}; call(G.known_305, undefined, t9933, uint32_t(1)); });
double lat2_13463 = ({ Value t9936 = ({ const Value t9935 = ({ const Value t9934 = get(opt_13457, NM(677), SITE(6176)); !t9934.none() ? t9934 : get(land2_13458->v, NM(677), SITE(6177)); }); !t9935.none() ? t9935 : Value(47.0); }); (num(t9936) * G.RAD4_1466); }); day0_13464->v = ({ const Value t9937 = get(opt_13457, NM(576), SITE(6178)); !t9937.none() ? t9937 : Value(285.0); }); Value year_13465 = ({ const Value t9938 = get(opt_13457, NM(678), SITE(6179)); !t9938.none() ? t9938 : Value(2026.0); });
journeys9_13466->v = construct(global(NM(679), SITE(6180)), nullptr, uint32_t(0)); levels_13467->v = construct(global(NM(679), SITE(6181)), nullptr, uint32_t(0)); chapters_13468->v = construct(global(NM(679), SITE(6182)), nullptr, uint32_t(0));




N8_13474->v = Value(16.0);


wished_13480->v = Value(function(w756, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(REG_13459), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0)}, 2));


owners_13483->v = construct(global(NM(679), SITE(6183)), nullptr, uint32_t(0));






here3_13496->v = null;
find2_13497->v = Value(function(w783, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0)}, 2));

Value height_13499 = Value(function(w785, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0)}, 2));
EDGE8_13500->v = Value(2500.0);
blend4_13501->v = Value(function(w786, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13500), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0)}, 2));

Value across4_13504 = Value(function(w789, "across4", 1, {Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0), Value(reinterpret_cast<uint64_t>(land2_13458), 0), Value(reinterpret_cast<uint64_t>(REG_13459), 0)}, 2));
Value tops2_13505 = Value(function(w790, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0)}, 2));
Value laneEnds_13506 = Value(function(w791, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0), Value(reinterpret_cast<uint64_t>(land2_13458), 0), Value(reinterpret_cast<uint64_t>(REG_13459), 0)}, 2));
Value regionOf_13507 = Value(function(w794, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_13459), 0), Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0)}, 2));
Value made5_13508 = Value(function(w795, "made5", 1, {Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0)}, 2));
Value lanes2_13509 = Value(function(w796, "lanes2", 1, {across4_13504, Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0), Value(reinterpret_cast<uint64_t>(land2_13458), 0), Value(reinterpret_cast<uint64_t>(REG_13459), 0)}, 2));
Value blind_13510 = Value(function(w797, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0)}, 2));
of4_13511->v = Value(function(w798, "of4", 2, {Value(reinterpret_cast<uint64_t>(blend4_13501), 0), Value(reinterpret_cast<uint64_t>(REG_13459), 0), Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13500), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0)}, 2));
sky3_13512->v = Value(function(w799, "sky3", 2, {Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(of4_13511), 0), Value(reinterpret_cast<uint64_t>(day0_13464), 0), Value(reinterpret_cast<uint64_t>(blend4_13501), 0), Value(reinterpret_cast<uint64_t>(REG_13459), 0), Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13500), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0)}, 2));


windAt_13515->v = Value(function(w808, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of4_13511), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(blend4_13501), 0), Value(reinterpret_cast<uint64_t>(REG_13459), 0), Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13500), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0)}, 2));

Value step5_13518 = Value(function(w811, "step5", 1, {at19_13517, Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(sky3_13512), 0), Value(reinterpret_cast<uint64_t>(windAt_13515), 0), Value(reinterpret_cast<uint64_t>(land2_13458), 0), Value(reinterpret_cast<uint64_t>(self2_13523), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(of4_13511), 0), Value(reinterpret_cast<uint64_t>(day0_13464), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0), Value(reinterpret_cast<uint64_t>(blend4_13501), 0), Value(reinterpret_cast<uint64_t>(REG_13459), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13500), 0)}, 2));

Value list5_13520 = Value(function(w813, "list5", 3, {Value(reinterpret_cast<uint64_t>(land2_13458), 0), Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0)}, 2));
Value ahead3_13521 = Value(function(w816, "ahead3", 2, {list5_13520, Value(reinterpret_cast<uint64_t>(land2_13458), 0), Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0)}, 2));
Value profile2_13522 = Value(function(w818, "profile2", 3, {height_13499, Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0)}, 2));
self2_13523->v = made(SHAPE(101), {seed2_13456->v, land2_13458->v, ({ const Value t9939 = get(opt_13457, NM(680), SITE(6184)); truthy(t9939) ? t9939 : Value(0.0); }), Value(lat2_13463), day0_13464->v, year_13465, at19_13517, step5_13518, height_13499, list5_13520, ahead3_13521, profile2_13522, blend4_13501->v, lanes2_13509, of4_13511->v, find2_13497->v, Value(function(w819, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0)}, 2)), across4_13504, blind_13510, tops2_13505, made5_13508, laneEnds_13506, regionOf_13507, Value(function(w820, "z", 2, {across4_13504, Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0), Value(reinterpret_cast<uint64_t>(land2_13458), 0), Value(reinterpret_cast<uint64_t>(REG_13459), 0)}, 2)), Value(function(w821, "lanesEach", 1, {across4_13504, Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0), Value(reinterpret_cast<uint64_t>(land2_13458), 0), Value(reinterpret_cast<uint64_t>(REG_13459), 0)}, 2)), Value(function(w822, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0)}, 2)), windAt_13515->v, sky3_13512->v, Value(function(w824, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13496), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(N8_13474), 0), Value(reinterpret_cast<uint64_t>(chapters_13468), 0), Value(reinterpret_cast<uint64_t>(build9_13492), 0)}, 2)), Value(function(w825, "sky", 1, {year_13465, Value(reinterpret_cast<uint64_t>(day0_13464), 0), Value(lat2_13463)}, 2))});
return self2_13523->v;
}
// build9 48610
Value f670(Value id_13524, Box* REG_13459, Box* seed2_13456, Value opt_13457, Box* land2_13458, Box* NAMES14_13461, Box* N8_13474, Box* journeys9_13466, Box* JOURNEYS_13460, Box* levels_13467, Box* wished_13480, Box* owners_13483) { Globals& G = *now_; 
Value c2_13525 = f752(id_13524, N8_13474, journeys9_13466, JOURNEYS_13460, seed2_13456); Value R6_13526 = element(REG_13459->v, get(c2_13525, NM(199), SITE(6185))); Value r4_13527 = ({ const Value t9940[] = {seed2_13456->v, add(Value(100.0), get(c2_13525, NM(495), SITE(6186))), get(c2_13525, NM(632), SITE(6187))}; call(G.dice2_1468, undefined, t9940, uint32_t(3)); }); Value n3_13528 = f753(c2_13525, journeys9_13466, JOURNEYS_13460, seed2_13456); Value L5_13529 = get(c2_13525, NM(207), SITE(6188)); Value Ha_13530 = f767(c2_13525, levels_13467, wished_13480, REG_13459, journeys9_13466, JOURNEYS_13460, seed2_13456); Value Hb_13531 = f767(n3_13528, levels_13467, wished_13480, REG_13459, journeys9_13466, JOURNEYS_13460, seed2_13456); Value out10_13532 = ({ Obj* t9941 = object(4); copyInto(t9941, c2_13525); t9941->put(NM(80), id_13524); t9941->put(NM(329), R6_13526); t9941->put(NM(101), add(get(c2_13525, NM(486), SITE(6189)), L5_13529)); Value{t9941}; });
(void)({ const Value t9944 = ({ const Value t9942 = r4_13527; ({ const Value t9943[] = {get(R6_13526, NM(695), SITE(6190))}; invoke(t9942, NM(267), SITE(6191), t9943, uint32_t(1)); }); }); set(out10_13532, NM(696), t9944, SITE(6192)); t9944; });
if (truthy(get(R6_13526, NM(366), SITE(6193)))) {
(void)({ const Value t9945 = TX(621); set(out10_13532, NM(696), t9945, SITE(6194)); t9945; });
}
double lim9_13533 = (num((equal(get(out10_13532, NM(696), SITE(6197)), TX(621)) ? Value(Jmin(num(get(R6_13526, NM(130), SITE(6195))), 4.5)) : get(R6_13526, NM(130), SITE(6196)))) / 100.0); Value Kc_13534 = get(R6_13526, NM(697), SITE(6198)); Value Ks_13535 = get(R6_13526, NM(698), SITE(6199)); double mean_13536 = ((num(Hb_13531) - num(Ha_13530)) / num(L5_13529));
Box* peak3_13537 = box(Value(0.0)); Box* top3_13538 = box(Value(0.0)); Value foot8_13539 = listed({Value(0.0), Value(0.0)}); Box* trend_13540 = box(undefined);
if (truthy(get(R6_13526, NM(699), SITE(6200)))) {
{
const Value t9946 = get(R6_13526, NM(699), SITE(6201)); needObject(t9946); Value sl_13590 = get(t9946, NM(700), SITE(6202)); Value rm_13591 = get(t9946, NM(673), SITE(6203)); Value pk_13592 = get(t9946, NM(298), SITE(6204));
(void)(top3_13538->v = Value((num(L5_13529) * num(({ const Value t9947[] = {Value(0.46), Value(0.54), call(r4_13527, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t9947, uint32_t(3)); })))));
Value slope2_13593 = listed({({ Arr* t9948 = array(2); spread(t9948, sl_13590); t9948->push(call(r4_13527, undefined, nullptr, uint32_t(0))); const Value t9948r = call(G.mix3_265, undefined, t9948->a, uint32_t(t9948->n)); keep(t9948); t9948r; }), ({ Arr* t9949 = array(2); spread(t9949, sl_13590); t9949->push(call(r4_13527, undefined, nullptr, uint32_t(0))); const Value t9949r = call(G.mix3_265, undefined, t9949->a, uint32_t(t9949->n)); keep(t9949); t9949r; })}); Value room9_13594 = listed({Value((num(top3_13538->v) - num(rm_13591))), Value(((num(L5_13529) - num(top3_13538->v)) - num(rm_13591)))});
(void)(peak3_13537->v = Value(({ Value t9953 = ({ Arr* t9950 = array(2); spread(t9950, pk_13592); t9950->push(call(r4_13527, undefined, nullptr, uint32_t(0))); const Value t9950r = call(G.mix3_265, undefined, t9950->a, uint32_t(t9950->n)); keep(t9950); t9950r; }); Value t9954 = add(Ha_13530, Value(({ Value t9951 = element(slope2_13593, 0.0); (num(t9951) * num(element(room9_13594, 0.0))); }))); Jmin(Jmin(num(t9953), num(t9954)), num(add(Hb_13531, Value(({ Value t9952 = element(slope2_13593, 1.0); (num(t9952) * num(element(room9_13594, 1.0))); }))))); })));
Value run9_13595 = listed({Value(({ double t9955 = (num(peak3_13537->v) - num(Ha_13530)); (t9955 / num(element(slope2_13593, 0.0))); })), Value(({ double t9956 = (num(peak3_13537->v) - num(Hb_13531)); (t9956 / num(element(slope2_13593, 1.0))); }))});
(void)(foot8_13539 = listed({Value(({ Value t9957 = top3_13538->v; (num(t9957) - num(element(run9_13595, 0.0))); })), ({ Value t9958 = top3_13538->v; add(t9958, element(run9_13595, 1.0)); })}));
(void)(trend_13540->v = Value(function(w673, "trend", 1, {Value(reinterpret_cast<uint64_t>(top3_13538), 0), Ha_13530, Value(reinterpret_cast<uint64_t>(peak3_13537), 0), run9_13595, Hb_13531}, 2)));
}
} else {
if (truthy(get(R6_13526, NM(701), SITE(6205)))) {
{
Value V5_13601 = get(R6_13526, NM(702), SITE(6206)); double a2_13603 = ({ double t9959 = f674(Ha_13530, V5_13601, R6_13526); Jmin(t9959, (num(L5_13529) * 0.45)); }); double b_13604 = ({ double t9960 = f674(Hb_13531, V5_13601, R6_13526); Jmin(t9960, (num(L5_13529) * 0.45)); });
(void)(trend_13540->v = Value(function(w675, "trend", 1, {V5_13601, Ha_13530, Value(a2_13603), Hb_13531, L5_13529, Value(b_13604)}, 2)));
}
} else {
{
Value level2_13607 = (truthy(({ const Value t9961 = get(R6_13526, NM(487), SITE(6207)); truthy(t9961) ? t9961 : get(R6_13526, NM(88), SITE(6208)); })) ? Value((num(add(Ha_13530, Hb_13531)) / 2.0)) : f755(c2_13525, REG_13459, seed2_13456)); double bulge_13608 = ((num(level2_13607) - (num(add(Ha_13530, Hb_13531)) / 2.0)) * 1.9);
(void)(trend_13540->v = Value(function(w676, "trend", 1, {L5_13529, Ha_13530, Hb_13531, Value(bulge_13608)}, 2)));
}
}
}
Value floor9_13541 = ({ const Value t9962 = get(R6_13526, NM(175), SITE(6209)); !t9962.none() ? t9962 : Value(20.0); });
Value X_13543 = listed({Value(0.0)});
while (less(({ const Value t9963 = X_13543; ({ const Value t9964[] = {Value((-1.0))}; invoke(t9963, NM(81), SITE(6210), t9964, uint32_t(1)); }); }), L5_13529, 0)) {
(void)({ const Value t9965 = X_13543; ({ const Value t9966[] = {({ Value t9971 = ({ Value t9969 = ({ const Value t9967 = X_13543; ({ const Value t9968[] = {Value((-1.0))}; invoke(t9967, NM(81), SITE(6211), t9968, uint32_t(1)); }); }); add(t9969, element(get(R6_13526, NM(681), SITE(6212)), 0.0)); }); add(t9971, Value((({ Value t9970 = element(get(R6_13526, NM(681), SITE(6213)), 1.0); (num(t9970) * (-std::log((1.0 - (0.97 * num(call(r4_13527, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t9965, NM(2), SITE(6214), t9966, uint32_t(1)); }); });
}
double k_13544 = (num(L5_13529) / num(({ const Value t9972 = X_13543; ({ const Value t9973[] = {Value((-1.0))}; invoke(t9972, NM(81), SITE(6215), t9973, uint32_t(1)); }); })));
{ double i_13612 = 1.0;
for (; ({ double t9975 = i_13612; less(Value(t9975), lengthOf(X_13543, SITE(6216)), 0); }); (i_13612 = (i_13612 + 1.0))) {
(void)({ const Value t9976 = X_13543; const Value t9977 = Value(i_13612); const Value t9978 = element(t9976, t9977); const double t9979 = (num(t9978) * k_13544); put(t9976, t9977, Value(t9979)); t9979; });
} }
(void)({ const Value t9980 = L5_13529; put(X_13543, Value((num(lengthOf(X_13543, SITE(6217))) - 1.0)), t9980); t9980; });
double m3_13545 = (num(lengthOf(X_13543, SITE(6218))) - 1.0);
Value ga_13547 = ({ const Value t9981[] = {Value(((mean_13536 + ({ double t9982 = (num(Ha_13530) - num(f767(f754(c2_13525, journeys9_13466, JOURNEYS_13460, seed2_13456), levels_13467, wished_13480, REG_13459, journeys9_13466, JOURNEYS_13460, seed2_13456))); (t9982 / num(get(f754(c2_13525, journeys9_13466, JOURNEYS_13460, seed2_13456), NM(207), SITE(6219)))); })) / 2.0)), Value((-f678(f754(c2_13525, journeys9_13466, JOURNEYS_13460, seed2_13456), c2_13525, REG_13459))), Value(f678(f754(c2_13525, journeys9_13466, JOURNEYS_13460, seed2_13456), c2_13525, REG_13459))}; call(G.clamp4_264, undefined, t9981, uint32_t(3)); }); Value gb_13548 = ({ const Value t9983[] = {Value(((mean_13536 + ({ double t9984 = (num(f767(f753(n3_13528, journeys9_13466, JOURNEYS_13460, seed2_13456), levels_13467, wished_13480, REG_13459, journeys9_13466, JOURNEYS_13460, seed2_13456)) - num(Hb_13531)); (t9984 / num(get(n3_13528, NM(207), SITE(6220)))); })) / 2.0)), Value((-f678(c2_13525, n3_13528, REG_13459))), Value(f678(c2_13525, n3_13528, REG_13459))}; call(G.clamp4_264, undefined, t9983, uint32_t(3)); });
Value H7_13549 = ({ const Value t9985 = X_13543; ({ const Value t9986[] = {Value(function(w679, "", 2, {L5_13529, floor9_13541, Value(reinterpret_cast<uint64_t>(trend_13540), 0), R6_13526, Value(reinterpret_cast<uint64_t>(seed2_13456), 0), id_13524}, 2))}; invoke(t9985, NM(16), SITE(6221), t9986, uint32_t(1)); }); });
if (truthy(get(R6_13526, NM(699), SITE(6222)))) {
{
Box* b_13618 = box(Value(0.0));
(void)({ const Value t9987 = X_13543; ({ const Value t9988[] = {Value(function(w680, "", 2, {Value(reinterpret_cast<uint64_t>(top3_13538), 0), X_13543, Value(reinterpret_cast<uint64_t>(b_13618), 0)}, 2))}; invoke(t9987, NM(21), SITE(6223), t9988, uint32_t(1)); }); });
(void)({ Value t9990 = b_13618->v; ({ const Value t9989 = peak3_13537->v; put(H7_13549, t9990, t9989); t9989; }); });
(void)(top3_13538->v = element(X_13543, b_13618->v));
}
}
(void)({ const Value t9991 = Ha_13530; put(H7_13549, Value(0.0), t9991); t9991; });
(void)({ const Value t9992 = Hb_13531; put(H7_13549, Value(m3_13545), t9992); t9992; });
(void)({ const Value t9993 = add(Ha_13530, Value((num(ga_13547) * num(element(X_13543, 1.0))))); put(H7_13549, Value(1.0), t9993); t9993; });
(void)({ const double t9994 = (num(Hb_13531) - (num(gb_13548) * (num(L5_13529) - num(element(X_13543, (m3_13545 - 1.0)))))); put(H7_13549, Value((m3_13545 - 1.0)), Value(t9994)); t9994; });
Value G23_13550 = ({ const Value t9995[] = {Value(m3_13545)}; construct(global(NM(213), SITE(6224)), t9995, uint32_t(1)); }); Value E2_13551 = ({ const Value t9996[] = {Value((m3_13545 + 1.0))}; construct(global(NM(213), SITE(6225)), t9996, uint32_t(1)); });

{ double round14_13627 = 0.0;
for (; (round14_13627 < 60.0); (round14_13627 = (round14_13627 + 1.0))) {
{
(void)f682(0.985, m3_13545, lim9_13533, X_13543, H7_13549);
(void)f681(m3_13545, H7_13549, X_13543, G23_13550);
double tight2_13628 = 0.0;
{ double i_13629 = 1.0;
for (; (i_13629 < m3_13545); (i_13629 = (i_13629 + 1.0))) {
{
double A3_13630 = (({ Value t9999 = element(G23_13550, i_13629); (num(t9999) - num(element(G23_13550, (i_13629 - 1.0)))); }) * 100.0); double need3_13631 = ((1.5 * num(((A3_13630 < 0.0) ? Kc_13534 : Ks_13535))) * std::fabs(A3_13630)); double have3_13632 = ({ double t10002 = ({ Value t10000 = element(X_13543, i_13629); (num(t10000) - num(element(X_13543, (i_13629 - 1.0)))); }); Jmin(t10002, ({ Value t10001 = element(X_13543, (i_13629 + 1.0)); (num(t10001) - num(element(X_13543, i_13629))); })); });
if ((need3_13631 > (have3_13632 * 1.0001))) {
{
(tight2_13628 = (tight2_13628 + 1.0));
double u_13633 = ({ double t10005 = ({ Value t10003 = element(X_13543, i_13629); (num(t10003) - num(element(X_13543, (i_13629 - 1.0)))); }); (t10005 / ({ Value t10004 = element(X_13543, (i_13629 + 1.0)); (num(t10004) - num(element(X_13543, (i_13629 - 1.0)))); })); }); Value chord_13634 = ({ const Value t10006[] = {element(H7_13549, (i_13629 - 1.0)), element(H7_13549, (i_13629 + 1.0)), Value(u_13633)}; call(G.mix3_265, undefined, t10006, uint32_t(3)); }); double q2_13635 = (1.0 - ((0.97 * have3_13632) / need3_13631));
if (((i_13629 > 1.0) && (i_13629 < (m3_13545 - 1.0)))) {
(void)({ double t10009 = i_13629; ({ const Value t10008 = ({ const Value t10007[] = {element(H7_13549, i_13629), chord_13634, Value(q2_13635)}; call(G.mix3_265, undefined, t10007, uint32_t(3)); }); put(H7_13549, Value(t10009), t10008); t10008; }); });
} else {
if (((i_13629 == 1.0) && (m3_13545 > 3.0))) {
(void)({ const Value t10014 = ({ const Value t10010[] = {element(H7_13549, 2.0), ({ Value t10013 = element(H7_13549, 1.0); add(t10013, Value(({ Value t10012 = element(G23_13550, 0.0); (num(t10012) * ({ Value t10011 = element(X_13543, 2.0); (num(t10011) - num(element(X_13543, 1.0))); })); }))); }), Value(q2_13635)}; call(G.mix3_265, undefined, t10010, uint32_t(3)); }); put(H7_13549, Value(2.0), t10014); t10014; });
} else {
if ((m3_13545 > 3.0)) {
(void)({ const Value t10019 = ({ const Value t10015[] = {element(H7_13549, (m3_13545 - 2.0)), Value(({ Value t10018 = element(H7_13549, (m3_13545 - 1.0)); (num(t10018) - ({ Value t10017 = element(G23_13550, (m3_13545 - 1.0)); (num(t10017) * ({ Value t10016 = element(X_13543, (m3_13545 - 1.0)); (num(t10016) - num(element(X_13543, (m3_13545 - 2.0)))); })); })); })), Value(q2_13635)}; call(G.mix3_265, undefined, t10015, uint32_t(3)); }); put(H7_13549, Value((m3_13545 - 2.0)), t10019); t10019; });
}
}
}
}
}
}
} }
if (!truthy(tight2_13628)) {
break;
}
}
} }
(void)f682(0.985, m3_13545, lim9_13533, X_13543, H7_13549);
(void)f681(m3_13545, H7_13549, X_13543, G23_13550);
{ double i_13636 = 1.0;
for (; (i_13636 < m3_13545); (i_13636 = (i_13636 + 1.0))) {
{
double A3_13637 = (std::fabs(({ Value t10021 = element(G23_13550, i_13636); (num(t10021) - num(element(G23_13550, (i_13636 - 1.0)))); })) * 100.0); Value K2_13638 = (({ Value t10022 = element(G23_13550, i_13636); less(t10022, element(G23_13550, (i_13636 - 1.0)), 0); }) ? Kc_13534 : Ks_13535); double have3_13639 = ({ double t10025 = ({ Value t10023 = element(X_13543, i_13636); (num(t10023) - num(element(X_13543, (i_13636 - 1.0)))); }); Jmin(t10025, ({ Value t10024 = element(X_13543, (i_13636 + 1.0)); (num(t10024) - num(element(X_13543, i_13636))); })); });
(void)({ double t10030 = i_13636; ({ const double t10029 = (num(({ const Value t10026[] = {Value(({ double t10028 = ((1.5 * num(K2_13638)) * A3_13637); (t10028 * num(({ const Value t10027[] = {Value(1.0), Value(2.2), call(r4_13527, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t10027, uint32_t(3)); }))); })), Value(Jmin(120.0, have3_13639)), Value(have3_13639)}; call(G.clamp4_264, undefined, t10026, uint32_t(3)); })) / 2.0); put(E2_13551, Value(t10030), Value(t10029)); t10029; }); });
}
} }
(void)({ const Value t10031 = global(NM(50), SITE(6226)); ({ const Value t10032[] = {out10_13532, made(SHAPE(102), {X_13543, H7_13549, G23_13550, E2_13551, Value(m3_13545), top3_13538->v, peak3_13537->v})}; invoke(t10031, NM(55), SITE(6227), t10032, uint32_t(2)); }); });
Value humps_13554 = Value(array());
Value high4_13556 = Value(function(w684, "high4", 1, {humps_13554, Value(m3_13545), X_13543, E2_13551, H7_13549, G23_13550}, 2));
(void)({ const Value t10033 = high4_13556; set(out10_13532, NM(227), t10033, SITE(6228)); t10033; });
Value arcs_13557 = Value(array()); Value want_13558 = listed({Value(f781(c2_13525, seed2_13456)), Value(f781(n3_13528, seed2_13456))}); double turn8_13559 = ({ Value t10034 = element(want_13558, 1.0); (num(t10034) - num(element(want_13558, 0.0))); }); double tail4_13560 = Jmin(2400.0, (num(L5_13529) * 0.3)); double stop2_13561 = ((num(L5_13529) - tail4_13560) - 60.0);
Value x_13562 = Value(200.0); double psi_13563 = 0.0; Value side8_13564 = ({ const Value t10035 = r4_13527; invoke(t10035, NM(653), SITE(6229), nullptr, uint32_t(0)); }); double pins_13565 = 0.0;
while (true) {
{
Value pin_13656 = ({ const Value t10062 = ({ const Value t10054 = ({ const Value t10047 = ({ const Value t10041 = get(R6_13526, NM(699), SITE(6230)); !truthy(t10041) ? t10041 : Value(({ Value t10040 = x_13562; less(t10040, ({ const Value t10039 = ({ Value t10037; t10037 = ({ const Value t10038 = get(get(R6_13526, NM(699), SITE(6231)), NM(705), SITE(6232)); if (t10038.none()) goto L10036; element(t10038, 0.0); }); L10036: t10037; }); !t10039.none() ? t10039 : Value(6000.0); }), 1); })); }); !truthy(t10047) ? t10047 : Value(({ double t10046 = (num(L5_13529) - num(x_13562)); less(Value(t10046), ({ const Value t10045 = ({ Value t10043; t10043 = ({ const Value t10044 = get(get(R6_13526, NM(699), SITE(6233)), NM(705), SITE(6234)); if (t10044.none()) goto L10042; element(t10044, 0.0); }); L10042: t10043; }); !t10045.none() ? t10045 : Value(7000.0); }), 1); })); }); !truthy(t10054) ? t10054 : Value(({ double t10053 = std::fabs(({ Value t10048 = x_13562; (num(t10048) - num(top3_13538->v)); })); less(Value(t10053), ({ const Value t10052 = ({ Value t10050; t10050 = ({ const Value t10051 = get(get(R6_13526, NM(699), SITE(6235)), NM(705), SITE(6236)); if (t10051.none()) goto L10049; element(t10051, 1.0); }); L10049: t10050; }); !t10052.none() ? t10052 : Value(1300.0); }), 1); })); }); !truthy(t10062) ? t10062 : ({ const bool t10061 = (pins_13565 > 0.0); t10061 ? Value(t10061) : ({ const Value t10055 = r4_13527; ({ const Value t10056[] = {({ const Value t10060 = ({ Value t10058; t10058 = ({ const Value t10059 = get(get(R6_13526, NM(699), SITE(6237)), NM(705), SITE(6238)); if (t10059.none()) goto L10057; element(t10059, 2.0); }); L10057: t10058; }); !t10060.none() ? t10060 : Value(0.16); })}; invoke(t10055, NM(668), SITE(6239), t10056, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t10063 = pin_13656; !truthy(t10063) ? t10063 : Value(!truthy(pins_13565)); }))) {
(void)(pins_13565 = (2.0 + std::floor((num(call(r4_13527, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_13656)) {
(pins_13565 = (pins_13565 - 1.0));
} else {
(void)(pins_13565 = 0.0);
}
Value rad3_13657 = (truthy(pin_13656) ? ({ const Value t10064 = r4_13527; ({ const Value t10065[] = {Value(13.0), Value(19.0)}; invoke(t10064, NM(664), SITE(6240), t10065, uint32_t(2)); }); }) : Value(({ Value t10068 = element(get(R6_13526, NM(61), SITE(6241)), 0.0); (num(t10068) * ({ double t10067 = ({ Value t10066 = element(get(R6_13526, NM(61), SITE(6242)), 1.0); (num(t10066) / num(element(get(R6_13526, NM(61), SITE(6243)), 0.0))); }); Jpow(t10067, num(call(r4_13527, undefined, nullptr, uint32_t(0)))); })); }))); double want2_13658 = (turn8_13559 * num(({ const Value t10069[] = {Value((num(x_13562) / stop2_13561))}; call(G.clamp4_264, undefined, t10069, uint32_t(1)); }))); double err_13659 = (want2_13658 - psi_13563); Value free4_13660 = (truthy(pin_13656) ? side8_13564 : ((std::fabs(err_13659) > 0.5) ? Value(Jsign(err_13659)) : (truthy(({ const Value t10070 = r4_13527; ({ const Value t10071[] = {Value(0.62)}; invoke(t10070, NM(668), SITE(6244), t10071, uint32_t(1)); }); })) ? Value((-num(side8_13564))) : side8_13564)));
(void)(side8_13564 = free4_13660);
Value angle_13661 = (truthy(pin_13656) ? ({ const Value t10072 = r4_13527; ({ const Value t10073[] = {Value(2.5), Value(3.0)}; invoke(t10072, NM(664), SITE(6245), t10073, uint32_t(2)); }); }) : Value(({ double t10077 = ({ Value t10076 = ({ const Value t10074 = r4_13527; ({ const Value t10075[] = {Value(0.1), Value(0.62)}; invoke(t10074, NM(664), SITE(6246), t10075, uint32_t(2)); }); }); (num(t10076) * (truthy(get(R6_13526, NM(706), SITE(6247))) ? 1.6 : 1.0)); }); Jmin(t10077, (900.0 / num(rad3_13657))); }))); Value ramp_13662 = (truthy(pin_13656) ? Value(14.0) : ({ const Value t10078[] = {Value((num(rad3_13657) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_264, undefined, t10078, uint32_t(3)); })); double len3_13663 = ({ double t10080 = ({ double t10079 = ((num(angle_13661) * num(rad3_13657)) - num(ramp_13662)); Jmax(t10079, (num(ramp_13662) * 0.2)); }); (t10080 + (2.0 * num(ramp_13662))); });
if (less(add(x_13562, Value(len3_13663)), Value(stop2_13561), 1)) {
break;
}
(void)({ const Value t10081 = arcs_13557; ({ const Value t10082[] = {made(SHAPE(103), {x_13562, Value(len3_13663), ramp_13662, Value((num(side8_13564) / num(rad3_13657))), Value(psi_13563), rad3_13657, pin_13656})}; invoke(t10081, NM(2), SITE(6248), t10082, uint32_t(1)); }); });
(void)(psi_13563 = ({ double t10084 = psi_13563; (t10084 + ({ double t10083 = (num(side8_13564) / num(rad3_13657)); (t10083 * (len3_13663 - num(ramp_13662))); })); }));
if (truthy(pin_13656)) {
(void)(side8_13564 = Value((-num(side8_13564))));
}
(void)(x_13562 = ({ Value t10091 = x_13562; add(t10091, add(Value(len3_13663), (truthy(pin_13656) ? ({ const Value t10085 = r4_13527; ({ const Value t10086[] = {Value(90.0), Value(260.0)}; invoke(t10085, NM(664), SITE(6249), t10086, uint32_t(2)); }); }) : Value(({ double t10090 = ({ double t10089 = (num(({ const Value t10087 = r4_13527; ({ const Value t10088[] = {Value(0.2), Value(1.8)}; invoke(t10087, NM(664), SITE(6250), t10088, uint32_t(2)); }); })) * len3_13663); (t10089 * num(get(R6_13526, NM(707), SITE(6251)))); }); (t10090 / (1.0 - num(get(R6_13526, NM(707), SITE(6252))))); }))))); }));
}
}
{
double ramp_13664 = Jmin(300.0, (tail4_13560 / 4.0)); double len3_13665 = (tail4_13560 - 100.0);
(void)({ const Value t10092 = arcs_13557; ({ const Value t10093[] = {made(SHAPE(100), {Value((num(L5_13529) - tail4_13560)), Value(len3_13665), Value(ramp_13664), Value(((turn8_13559 - psi_13563) / (len3_13665 - ramp_13664))), Value(psi_13563), Value(std::fabs(((len3_13665 - ramp_13664) / ({ const double t10094 = (turn8_13559 - psi_13563); truthy(t10094) ? t10094 : 1e-9; }))))})}; invoke(t10092, NM(2), SITE(6253), t10093, uint32_t(1)); }); });
}
Value racing2_13566 = ({ const Value t10097 = ({ const Value t10096 = ({ const Value t10095 = get(opt_13457, NM(680), SITE(6254)); !truthy(t10095) ? t10095 : Value(!truthy(get(R6_13526, NM(487), SITE(6255)))); }); !truthy(t10096) ? t10096 : Value(!equal(get(out10_13532, NM(696), SITE(6256)), TX(492))); }); !truthy(t10097) ? t10097 : Value(!equal(get(out10_13532, NM(696), SITE(6257)), TX(621))); });
if (truthy(racing2_13566)) {
(void)({ const double t10098 = 0.0; set(arcs_13557, NM(82), Value(t10098), SITE(6258)); t10098; });
} else {
if (((!truthy(get(R6_13526, NM(487), SITE(6259))) && !equal(get(out10_13532, NM(696), SITE(6260)), TX(492))) && !truthy(({ const Value t10099 = arcs_13557; ({ const Value t10100[] = {Value(function(w685, "", 1, {}, 2))}; invoke(t10099, NM(73), SITE(6261), t10100, uint32_t(1)); }); })))) {
{
Value d_13667 = ({ const Value t10101[] = {seed2_13456->v, add(Value(9100.0), get(c2_13525, NM(495), SITE(6262))), get(c2_13525, NM(632), SITE(6263))}; call(G.dice2_1468, undefined, t10101, uint32_t(3)); }); bool hilly_13668 = (!!truthy(({ const Value t10102 = get(R6_13526, NM(706), SITE(6264)); truthy(t10102) ? t10102 : get(R6_13526, NM(699), SITE(6265)); })) && !truthy(get(R6_13526, NM(366), SITE(6266)))); bool vast_13669 = (!hilly_13668 && less(get(R6_13526, NM(707), SITE(6267)), Value(0.64), 3)); const Value t10103 = listOf((equal(get(out10_13532, NM(696), SITE(6268)), TX(621)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_13668 ? listed({Value(640.0), Value(1500.0)}) : (vast_13669 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_13670 = element(t10103, 0.0); Value hi_13671 = element(t10103, 1.0); double most2_13672 = 1.0;
(void)({ const double t10104 = 0.0; set(arcs_13557, NM(82), Value(t10104), SITE(6269)); t10104; });
Value x2_13673 = ({ const Value t10105 = d_13667; ({ const Value t10106[] = {Value(120.0), Value(500.0)}; invoke(t10105, NM(664), SITE(6270), t10106, uint32_t(2)); }); }); double psi2_13674 = 0.0; Value side9_13675 = ({ const Value t10107 = d_13667; invoke(t10107, NM(653), SITE(6271), nullptr, uint32_t(0)); }); double run9_13676 = 0.0;
double room9_13677 = (hilly_13668 ? 0.62 : 0.55);
{ double n4_13682 = 0.0;
for (; (n4_13682 < 400.0); (n4_13682 = (n4_13682 + 1.0))) {
{
double rad3_13683 = (num(lo_13670) * ({ double t10109 = (num(hi_13671) / num(lo_13670)); Jpow(t10109, num(call(d_13667, undefined, nullptr, uint32_t(0)))); })); double err_13684 = ({ double t10111 = (turn8_13559 * num(({ const Value t10110[] = {Value((num(x2_13673) / stop2_13561))}; call(G.clamp4_264, undefined, t10110, uint32_t(1)); }))); (t10111 - psi2_13674); });
(void)(side9_13675 = ((std::fabs(err_13684) > 0.3) ? Value(Jsign(err_13684)) : (truthy(({ const Value t10112 = d_13667; ({ const Value t10113[] = {Value(0.72)}; invoke(t10112, NM(668), SITE(6272), t10113, uint32_t(1)); }); })) ? Value((-num(side9_13675))) : side9_13675)));
if (((room9_13677 + (num(side9_13675) * err_13684)) < 0.16)) {
(void)(side9_13675 = Value((-num(side9_13675))));
}
double angle_13685 = ({ double t10118 = (room9_13677 + (num(side9_13675) * err_13684)); Jmin(Jmin(t10118, num((hilly_13668 ? ({ const Value t10114 = d_13667; ({ const Value t10115[] = {Value(0.3), Value(most2_13672)}; invoke(t10114, NM(664), SITE(6273), t10115, uint32_t(2)); }); }) : ({ const Value t10116 = d_13667; ({ const Value t10117[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_13667, undefined, nullptr, uint32_t(0))))))}; invoke(t10116, NM(664), SITE(6274), t10117, uint32_t(2)); }); })))), (2100.0 / rad3_13683)); }); Value ramp2_13686 = ({ const Value t10119[] = {Value(((rad3_13683 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad3_13683))), Value(Jmax(330.0, (80000.0 / rad3_13683)))}; call(G.clamp4_264, undefined, t10119, uint32_t(3)); }); double len4_13687 = ({ Value t10120 = add(Value((angle_13685 * rad3_13683)), ramp2_13686); Jmax(num(t10120), (2.2 * num(ramp2_13686))); });
if (less(add(x2_13673, Value(len4_13687)), Value(stop2_13561), 1)) {
break;
}
(void)({ const Value t10121 = arcs_13557; ({ const Value t10122[] = {made(SHAPE(100), {x2_13673, Value(len4_13687), ramp2_13686, Value((num(side9_13675) / rad3_13683)), Value(psi2_13674), Value(rad3_13683)})}; invoke(t10121, NM(2), SITE(6275), t10122, uint32_t(1)); }); });
(void)(psi2_13674 = ({ double t10124 = psi2_13674; (t10124 + ({ double t10123 = (num(side9_13675) / rad3_13683); (t10123 * (len4_13687 - num(ramp2_13686))); })); }));
if ((run9_13676 <= 0.0)) {
(void)(run9_13676 = (1.0 + std::floor((num(call(d_13667, undefined, nullptr, uint32_t(0))) * (vast_13669 ? 1.7 : 4.5)))));
}
(void)(x2_13673 = ({ Value t10131 = x2_13673; add(t10131, add(Value(len4_13687), (((run9_13676 = (run9_13676 - 1.0)) > 0.0) ? ({ const Value t10125 = d_13667; ({ const Value t10126[] = {Value(20.0), Value(170.0)}; invoke(t10125, NM(664), SITE(6276), t10126, uint32_t(2)); }); }) : (vast_13669 ? ({ const Value t10127 = d_13667; ({ const Value t10128[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R6_13526, NM(707), SITE(6277))) - 0.6)))))}; invoke(t10127, NM(664), SITE(6278), t10128, uint32_t(2)); }); }) : ({ const Value t10129 = d_13667; ({ const Value t10130[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R6_13526, NM(707), SITE(6279))))))}; invoke(t10129, NM(664), SITE(6280), t10130, uint32_t(2)); }); }))))); }));
}
} }
double from4_13678 = Jmax(num((less(x2_13673, Value(stop2_13561), 1) ? Value((num(L5_13529) - tail4_13560)) : x2_13673)), (stop2_13561 - 1500.0)); double rest5_13679 = ((num(L5_13529) - from4_13678) - 120.0); double ramp_13680 = Jmin(320.0, (rest5_13679 / 4.0)); double len3_13681 = rest5_13679;
(void)({ const Value t10132 = arcs_13557; ({ const Value t10133[] = {made(SHAPE(100), {Value(from4_13678), Value(len3_13681), Value(ramp_13680), Value(((turn8_13559 - psi2_13674) / (len3_13681 - ramp_13680))), Value(psi2_13674), Value(std::fabs(((len3_13681 - ramp_13680) / ({ const double t10134 = (turn8_13559 - psi2_13674); truthy(t10134) ? t10134 : 1e-9; }))))})}; invoke(t10132, NM(2), SITE(6281), t10133, uint32_t(1)); }); });
}
}
}
Value bend4_13567 = Value(function(w686, "bend4", 1, {arcs_13557, want_13558}, 2));
(void)({ const Value t10135 = bend4_13567; set(out10_13532, NM(708), t10135, SITE(6282)); t10135; });
(void)({ const Value t10136 = arcs_13557; set(out10_13532, NM(709), t10136, SITE(6283)); t10136; });
Value items_13568 = Value(array()); Value taken2_13569 = Value(array());
(void)({ const Value t10137 = items_13568; set(out10_13532, NM(663), t10137, SITE(6284)); t10137; });

Value put7_13571 = Value(function(w689, "put7", 2, {c2_13525, items_13568}, 2));
Value fuelAt_13572 = ((!truthy(get(R6_13526, NM(710), SITE(6292))) && !truthy(get(R6_13526, NM(699), SITE(6293)))) ? Value(array()) : (truthy(get(R6_13526, NM(699), SITE(6291))) ? listed({Value(Jmax(1900.0, ({ Value t10140 = element(foot8_13539, 0.0); (num(t10140) - num(({ const Value t10138 = r4_13527; ({ const Value t10139[] = {Value(900.0), Value(1800.0)}; invoke(t10138, NM(664), SITE(6285), t10139, uint32_t(2)); }); }))); }))), Value(({ double t10144 = (num(L5_13529) - 1900.0); Jmin(t10144, num(({ Value t10143 = element(foot8_13539, 1.0); add(t10143, ({ const Value t10141 = r4_13527; ({ const Value t10142[] = {Value(900.0), Value(1800.0)}; invoke(t10141, NM(664), SITE(6286), t10142, uint32_t(2)); }); })); }))); }))}) : ({ const Value t10149 = ({ Arr* t10145 = array(1); spread(t10145, ({ const Value t10148 = ({ const Value t10146[] = {Value(Jmax(1.0, Jround((({ double t10147 = (num(L5_13529) / G.KM_1467); (t10147 / num(get(R6_13526, NM(710), SITE(6288)))); }) + 0.15))))}; call(global(NM(122), SITE(6287)), undefined, t10146, uint32_t(1)); }); invoke(t10148, NM(112), SITE(6289), nullptr, uint32_t(0)); })); Value{t10145}; }); ({ const Value t10150[] = {Value(function(w690, "", 3, {r4_13527, L5_13529}, 2))}; invoke(t10149, NM(16), SITE(6290), t10150, uint32_t(1)); }); })));
Value nth2_13573 = ({ const Value t10151 = f746(get(c2_13525, NM(632), SITE(6294)), journeys9_13466, JOURNEYS_13460, seed2_13456); ({ const Value t10152[] = {Value(function(w691, "", 2, {c2_13525, Value(reinterpret_cast<uint64_t>(REG_13459), 0)}, 2)), get(c2_13525, NM(632), SITE(6295))}; invoke(t10151, NM(132), SITE(6296), t10152, uint32_t(2)); }); });
Value towny_13574 = f740(c2_13525, TX(492), REG_13459); bool first4_13575 = ({ Value t10155 = get(c2_13525, NM(495), SITE(6297)); equal(t10155, ({ const Value t10153 = f746(get(c2_13525, NM(632), SITE(6298)), journeys9_13466, JOURNEYS_13460, seed2_13456); ({ const Value t10154[] = {Value(function(w692, "", 1, {c2_13525}, 2))}; invoke(t10153, NM(711), SITE(6299), t10154, uint32_t(1)); }); })); });
(void)({ const Value t10156 = fuelAt_13572; ({ const Value t10157[] = {Value(function(w695, "", 2, {L5_13529, high4_13556, taken2_13569, R6_13526, put7_13571, r4_13527, c2_13525, Value(first4_13575), nth2_13573, out10_13532, Value(reinterpret_cast<uint64_t>(land2_13458), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13461), 0), towny_13574, Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(REG_13459), 0), items_13568, humps_13554, Value(m3_13545), X_13543, E2_13551, H7_13549, G23_13550}, 2))}; invoke(t10156, NM(21), SITE(6300), t10157, uint32_t(1)); }); });
if (truthy(get(R6_13526, NM(699), SITE(6301)))) {
{
(void)({ Value t10164 = top3_13538->v; f689(TX(622), t10164, made(SHAPE(104), {({ Value t10163 = ({ const Value t10158 = r4_13527; ({ const Value t10159[] = {({ const Value t10160 = get(NAMES14_13461->v, NM(699), SITE(6302)); truthy(t10160) ? t10160 : get(NAMES14_13461->v, NM(60), SITE(6303)); })}; invoke(t10158, NM(267), SITE(6304), t10159, uint32_t(1)); }); }); add(t10163, (truthy(({ const Value t10161 = r4_13527; ({ const Value t10162[] = {Value(0.7)}; invoke(t10161, NM(668), SITE(6307), t10162, uint32_t(1)); }); })) ? element(get(NAMES14_13461->v, NM(712), SITE(6305)), 0.0) : element(get(NAMES14_13461->v, NM(712), SITE(6306)), 1.0))); }), Value(Jround(num(element(f684(top3_13538->v, humps_13554, m3_13545, X_13543, E2_13551, H7_13549, G23_13550), 0.0))))}), c2_13525, items_13568); });
(void)({ Value t10165 = add(top3_13538->v, Value(130.0)); f689(TX(623), t10165, made(SHAPE(105), {TX(624)}), c2_13525, items_13568); });
if (truthy(get(get(R6_13526, NM(699), SITE(6308)), NM(713), SITE(6309)))) {
(void)({ Value t10169 = add(top3_13538->v, Value(40.0)); f689(TX(616), t10169, made(SHAPE(106), {get(get(R6_13526, NM(699), SITE(6310)), NM(713), SITE(6311)), Value(62.0), Value(std::floor((num(call(r4_13527, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t10166 = r4_13527; ({ const Value t10167[] = {({ const Value t10168 = get(NAMES14_13461->v, NM(699), SITE(6312)); truthy(t10168) ? t10168 : get(NAMES14_13461->v, NM(60), SITE(6313)); })}; invoke(t10166, NM(267), SITE(6314), t10167, uint32_t(1)); }); })}), c2_13525, items_13568); });
}
(void)({ const Value t10170 = taken2_13569; ({ const Value t10171[] = {listed({Value((num(top3_13538->v) - 500.0)), add(top3_13538->v, Value(500.0))})}; invoke(t10170, NM(2), SITE(6315), t10171, uint32_t(1)); }); });
}
}
if (truthy(get(R6_13526, NM(699), SITE(6316)))) {
{
Value pins2_13731 = ({ const Value t10172 = arcs_13557; ({ const Value t10173[] = {Value(function(w699, "", 1, {}, 2))}; invoke(t10172, NM(70), SITE(6317), t10173, uint32_t(1)); }); });
(void)({ const Value t10174 = pins2_13731; ({ const Value t10175[] = {Value(function(w700, "", 2, {put7_13571, Value(reinterpret_cast<uint64_t>(top3_13538), 0), pins2_13731, high4_13556, humps_13554, Value(m3_13545), X_13543, E2_13551, H7_13549, G23_13550, c2_13525, items_13568}, 2))}; invoke(t10174, NM(21), SITE(6318), t10175, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t10176 = get(R6_13526, NM(487), SITE(6319)); !truthy(t10176) ? t10176 : Value(!truthy(get(R6_13526, NM(142), SITE(6320)))); }))) {
{
Value name_13737 = f745(r4_13527, ({ const Value t10177 = get(R6_13526, NM(714), SITE(6321)); truthy(t10177) ? t10177 : get(NAMES14_13461->v, NM(715), SITE(6322)); }), NAMES14_13461);
const Value t10183 = listOf((truthy(({ const Value t10182 = get(land2_13458->v, NM(483), SITE(6323)); !truthy(t10182) ? t10182 : get(R6_13526, NM(256), SITE(6324)); })) ? listed({Value(({ double t10179 = ({ double t10178 = G.OPEN_1024; (t10178 - num(element(G.PAVED_1025, 0.0))); }); (t10179 - (truthy(f740(f754(c2_13525, journeys9_13466, JOURNEYS_13460, seed2_13456), TX(625), REG_13459)) ? G.OPEN_1024 : 0.0)); })), Value(({ double t10181 = ({ double t10180 = G.OPEN_1024; (t10180 - num(element(G.PAVED_1025, 1.0))); }); (t10181 - (truthy(f740(f753(c2_13525, journeys9_13466, JOURNEYS_13460, seed2_13456), TX(625), REG_13459)) ? G.OPEN_1024 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_13738 = element(t10183, 0.0); Value b_13739 = element(t10183, 1.0);
(void)f689(TX(492), a2_13738, made(SHAPE(107), {name_13737, Value((num(add(get(c2_13525, NM(486), SITE(6325)), L5_13529)) - num(b_13739)))}), c2_13525, items_13568);
}
}
if (truthy(get(R6_13526, NM(142), SITE(6326)))) {
(void)({ const Value t10184 = R6_13526; ({ const Value t10185[] = {out10_13532, made(SHAPE(108), {put7_13571, r4_13527, seed2_13456->v, Value(function(w703, "name", 0, {r4_13527, c2_13525, Value(reinterpret_cast<uint64_t>(NAMES14_13461), 0)}, 2)), Value(function(w704, "fuel", 2, {taken2_13569, put7_13571, r4_13527, c2_13525, Value(reinterpret_cast<uint64_t>(NAMES14_13461), 0), items_13568}, 2))})}; invoke(t10184, NM(142), SITE(6327), t10185, uint32_t(2)); }); });
}
Value build10_13577 = ({ const Value t10186 = get(R6_13526, NM(717), SITE(6328)); truthy(t10186) ? t10186 : Value(array()); });
for (Walk t10187(build10_13577); t10187.next();) { const Value t10188 = listOf(t10187.now()); Value kind4_13742 = element(t10188, 0.0); Value n4_13743 = element(t10188, 1.0); Value a2_13744 = element(t10188, 2.0); Value b_13745 = element(t10188, 3.0); Value da_13746 = element(t10188, 4.0); Value db5_13747 = element(t10188, 5.0);
{ double q2_13748 = std::floor(num(add(n4_13743, call(r4_13527, undefined, nullptr, uint32_t(0)))));
for (; (q2_13748 > 0.0); (q2_13748 = (q2_13748 - 1.0))) {
{ double t_13749 = 0.0;
for (; (t_13749 < 14.0); (t_13749 = (t_13749 + 1.0))) {
{
Value len3_13750 = ({ const Value t10191 = r4_13527; ({ const Value t10192[] = {a2_13744, b_13745}; invoke(t10191, NM(664), SITE(6329), t10192, uint32_t(2)); }); }); Value x2_13751 = ({ const Value t10193 = r4_13527; ({ const Value t10194[] = {Value(900.0), Value((num(L5_13529) - 900.0))}; invoke(t10193, NM(664), SITE(6330), t10194, uint32_t(2)); }); });
if (truthy(({ const Value t10197 = ({ const Value t10195 = arcs_13557; ({ const Value t10196[] = {Value(function(w705, "", 1, {x2_13751, len3_13750}, 2))}; invoke(t10195, NM(73), SITE(6331), t10196, uint32_t(1)); }); }); truthy(t10197) ? t10197 : Value(!f687(x2_13751, len3_13750, 260.0, L5_13529, taken2_13569)); }))) {
continue;
}
if (equal(kind4_13742, TX(495))) {
{
double depth2_13753 = ({ Value t10202 = ({ const Value t10198 = r4_13527; ({ const Value t10199[] = {da_13746, db5_13747}; invoke(t10198, NM(664), SITE(6332), t10199, uint32_t(2)); }); }); Jmin(num(t10202), ({ Value t10201 = element(f684(x2_13751, humps_13554, m3_13545, X_13543, E2_13551, H7_13549, G23_13550), 0.0); (num(t10201) - num(({ const Value t10200 = get(R6_13526, NM(433), SITE(6333)); !t10200.none() ? t10200 : Value((-99.0)); }))); })); });
Value it_13754 = ({ double t10206 = (num(x2_13751) - (num(len3_13750) / 2.0)); f689(kind4_13742, Value(t10206), made(SHAPE(109), {len3_13750, Value(depth2_13753), ({ Value t10203 = add(get(c2_13525, NM(486), SITE(6334)), x2_13751); add(t10203, Value((num(len3_13750) / 2.0))); }), ({ const Value t10204 = r4_13527; ({ const Value t10205[] = {get(NAMES14_13461->v, NM(701), SITE(6335))}; invoke(t10204, NM(267), SITE(6336), t10205, uint32_t(1)); }); })}), c2_13525, items_13568); });
if (truthy(get(R6_13526, NM(89), SITE(6337)))) {
{
(void)({ const bool t10207 = true; set(it_13754, NM(137), Value(t10207), SITE(6338)); t10207; });
if (less(len3_13750, Value(1450.0), 1)) {
{
Value H8_13755 = ({ const Value t10208 = r4_13527; ({ Arr* t10209 = array(1); spread(t10209, get(R6_13526, NM(89), SITE(6339))); const Value t10209r = invoke(t10208, NM(664), SITE(6340), t10209->a, uint32_t(t10209->n)); keep(t10209); t10209r; }); }); double half6_13756 = Jmax(((num(H8_13755) * G.PI2_1465) / 0.084), 500.0);
(void)({ const Value t10210 = humps_13554; ({ const Value t10211[] = {listed({add(x2_13751, Value(({ double t10212 = (((num(len3_13750) / 2.0) - half6_13756) - 60.0); (t10212 * ((num(call(r4_13527, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half6_13756), H8_13755})}; invoke(t10210, NM(2), SITE(6341), t10211, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t10217 = (num(x2_13751) - (num(len3_13750) / 2.0)); f689(kind4_13742, Value(t10217), made(SHAPE(110), {len3_13750, ({ Value t10213 = add(get(c2_13525, NM(486), SITE(6342)), x2_13751); add(t10213, Value((num(len3_13750) / 2.0))); }), ({ Value t10216 = f745(r4_13527, ({ const Value t10214 = get(R6_13526, NM(719), SITE(6343)); truthy(t10214) ? t10214 : get(c2_13525, NM(199), SITE(6344)); }), NAMES14_13461); add(t10216, ({ const Value t10215 = get(land2_13458->v, NM(720), SITE(6345)); !t10215.none() ? t10215 : TX(626); })); })}), c2_13525, items_13568); });
}
break;
}
} }
} }
}
Value seen4_13578 = construct(global(NM(306), SITE(6346)), nullptr, uint32_t(0)); Value sights9_13579 = ({ const Value t10218 = get(R6_13526, NM(721), SITE(6347)); ({ const Value t10219[] = {Value(function(w706, "", 1, {c2_13525, Value(reinterpret_cast<uint64_t>(owners_13483), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(REG_13459), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0)}, 2))}; invoke(t10218, NM(70), SITE(6348), t10219, uint32_t(1)); }); });
Value was_13580 = Value(array());
Value put__13581 = Value(array());
if (truthy(lengthOf(sights9_13579, SITE(6349)))) {
{ Box* x2_13761 = box((truthy(get(R6_13526, NM(177), SITE(6357))) ? ({ const Value t10228 = r4_13527; ({ Arr* t10229 = array(1); spread(t10229, get(R6_13526, NM(177), SITE(6354))); const Value t10229r = invoke(t10228, NM(664), SITE(6355), t10229->a, uint32_t(t10229->n)); keep(t10229); t10229r; }); }) : ({ const Value t10230 = r4_13527; ({ const Value t10231[] = {Value(2500.0), Value(7000.0)}; invoke(t10230, NM(664), SITE(6356), t10231, uint32_t(2)); }); })));
for (bool t10227 = false;; t10227 = true) { if (t10227) { x2_13761 = box(x2_13761->v); (void)(x2_13761->v = ({ Value t10226 = x2_13761->v; add(t10226, (truthy(get(R6_13526, NM(487), SITE(6353))) ? ({ const Value t10220 = r4_13527; ({ const Value t10221[] = {Value(1400.0), Value(2400.0)}; invoke(t10220, NM(664), SITE(6350), t10221, uint32_t(2)); }); }) : ({ Value t10225 = ({ const Value t10222 = get(R6_13526, NM(359), SITE(6351)); truthy(t10222) ? t10222 : Value(3200.0); }); add(t10225, Value(({ Value t10224 = ({ const Value t10223 = get(R6_13526, NM(722), SITE(6352)); truthy(t10223) ? t10223 : Value(5200.0); }); (num(t10224) * (-std::log((1.0 - (0.95 * num(call(r4_13527, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t10232 = x2_13761->v; less(t10232, Value((num(L5_13529) - (truthy(get(R6_13526, NM(177), SITE(6358))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f709(sights9_13579, seen4_13578, x2_13761, was_13580, put__13581), SITE(6359)))) {
{
if (truthy(({ const Value t10233 = sights9_13579; ({ const Value t10234[] = {Value(function(w712, "", 1, {seen4_13578}, 2))}; invoke(t10233, NM(597), SITE(6360), t10234, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t10237 = listOf(({ const Value t10235 = r4_13527; ({ const Value t10236[] = {f709(sights9_13579, seen4_13578, x2_13761, was_13580, put__13581)}; invoke(t10235, NM(267), SITE(6361), t10236, uint32_t(1)); }); })); Value what_13763 = element(t10237, 0.0); Value a2_13764 = element(t10237, 1.0); Value b_13765 = element(t10237, 2.0); Value flat12_13766 = element(t10237, 3.0); Value z_13767 = ({ const Value t10238 = r4_13527; ({ const Value t10239[] = {a2_13764, b_13765}; invoke(t10238, NM(664), SITE(6362), t10239, uint32_t(2)); }); });
(void)({ const Value t10240 = was_13580; ({ const Value t10241[] = {what_13763}; invoke(t10240, NM(2), SITE(6363), t10241, uint32_t(1)); }); });
if (truthy(({ const bool t10244 = !truthy(({ const Value t10242 = G.MANY3_1132; ({ const Value t10243[] = {what_13763}; invoke(t10242, NM(84), SITE(6364), t10243, uint32_t(1)); }); })); t10244 ? Value(t10244) : get(R6_13526, NM(487), SITE(6365)); }))) {
(void)({ const Value t10245 = seen4_13578; ({ const Value t10246[] = {what_13763}; invoke(t10245, NM(307), SITE(6366), t10246, uint32_t(1)); }); });
}
if (truthy(({ const Value t10250 = ({ const Value t10247 = get(R6_13526, NM(89), SITE(6367)); !truthy(t10247) ? t10247 : Value(less(z_13767, Value(130.0), 0)); }); !truthy(t10250) ? t10250 : ({ const Value t10248 = items_13568; ({ const Value t10249[] = {Value(function(w713, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13761), 0)}, 2))}; invoke(t10248, NM(73), SITE(6368), t10249, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t10251 = was_13580; invoke(t10251, NM(79), SITE(6369), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat12_13766, TX(117))) {
{
if (({ Value t10252 = element(f684(x2_13761->v, humps_13554, m3_13545, X_13543, E2_13551, H7_13549, G23_13550), 0.0); less(t10252, add(get(get(R6_13526, NM(701), SITE(6370)), NM(702), SITE(6371)), Value(14.0)), 1); })) {
{
(void)({ const Value t10253 = was_13580; invoke(t10253, NM(79), SITE(6372), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat12_13766)) {
{
double low9_13774 = 9.0; Value x12_13775 = x2_13761->v;
{ double q2_13776 = (-10.0);
for (; (q2_13776 <= 10.0); (q2_13776 = (q2_13776 + 1.0))) {
{
Value e_13777 = ({ const Value t10255[] = {({ Value t10256 = x2_13761->v; add(t10256, Value((q2_13776 * 120.0))); }), Value(Jmin(1500.0, num(x2_13761->v))), Value(({ double t10257 = (num(L5_13529) - 1500.0); Jmax(t10257, num(x2_13761->v)); }))}; call(G.clamp4_264, undefined, t10255, uint32_t(3)); }); double v_13778 = num(({ Value t10262 = ({ const Value t10258 = global(NM(14), SITE(6373)); ({ Arr* t10259 = array(1); spread(t10259, ({ const Value t10260 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t10261[] = {Value(function(w714, "", 1, {high4_13556, e_13777, humps_13554, Value(m3_13545), X_13543, E2_13551, H7_13549, G23_13550}, 2))}; invoke(t10260, NM(16), SITE(6374), t10261, uint32_t(1)); }); })); const Value t10259r = invoke(t10258, NM(130), SITE(6375), t10259->a, uint32_t(t10259->n)); keep(t10259); t10259r; }); }); add(t10262, Value((std::fabs(q2_13776) * 0.0004))); }));
if ((v_13778 < low9_13774)) {
{
(void)(low9_13774 = v_13778);
(void)(x12_13775 = e_13777);
}
}
}
} }
if ((low9_13774 > 0.034)) {
{
(void)({ const Value t10263 = was_13580; invoke(t10263, NM(79), SITE(6376), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_13761->v = x12_13775);
}
}
}
if (({ Value t10267 = lengthOf(was_13580, SITE(6377)); less(t10267, Value(Jmin(4.0, (num(get(({ const Value t10264[] = {({ const Value t10265 = sights9_13579; ({ const Value t10266[] = {Value(function(w715, "", 1, {}, 2))}; invoke(t10265, NM(16), SITE(6378), t10266, uint32_t(1)); }); })}; construct(global(NM(306), SITE(6379)), t10264, uint32_t(1)); }), NM(111), SITE(6380))) - 1.0))), 1); })) {
(void)({ const Value t10268 = was_13580; invoke(t10268, NM(224), SITE(6381), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t10271 = f707(what_13763, x2_13761->v, put__13581); truthy(t10271) ? t10271 : ({ const Value t10269 = put__13581; ({ const Value t10270[] = {Value(function(w716, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13761), 0)}, 2))}; invoke(t10269, NM(73), SITE(6382), t10270, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t10272 = was_13580; invoke(t10272, NM(79), SITE(6383), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t10273 = x2_13761->v; add(t10273, Value((num(z_13767) * 0.9))); }), L5_13529, 0) && !(equal(what_13763, TX(627)) && !f687(x2_13761->v, Value(900.0), 100.0, L5_13529, taken2_13569)))) {
(void)({ const Value t10274 = put__13581; ({ const Value t10275[] = {listed({what_13763, x2_13761->v})}; invoke(t10274, NM(2), SITE(6384), t10275, uint32_t(1)); }); });
(void)({ Value t10278 = x2_13761->v; f689(TX(616), t10278, made(SHAPE(106), {what_13763, z_13767, Value(std::floor((num(call(r4_13527, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t10276 = listed({TX(628), TX(629), TX(630), TX(631), TX(632), TX(633)}); ({ const Value t10277[] = {what_13763}; invoke(t10276, NM(443), SITE(6386), t10277, uint32_t(1)); }); })) ? f745(r4_13527, get(c2_13525, NM(199), SITE(6385)), NAMES14_13461) : TX(2))}), c2_13525, items_13568); });
}
}
} }
}
{ double x2_13782 = ({ Value t10286 = ({ const Value t10284 = r4_13527; ({ const Value t10285[] = {Value(3.0), Value(7.0)}; invoke(t10284, NM(664), SITE(6388), t10285, uint32_t(2)); }); }); (num(t10286) * G.KM_1467); });
for (; ({ double t10287 = x2_13782; (t10287 < (num(L5_13529) - 2000.0)); }); (void)(x2_13782 = ({ double t10282 = x2_13782; (t10282 + ({ Value t10281 = ({ const Value t10279 = r4_13527; ({ const Value t10280[] = {Value(9.0), Value(15.0)}; invoke(t10279, NM(664), SITE(6387), t10280, uint32_t(2)); }); }); (num(t10281) * G.KM_1467); })); }))) {
{
double at20_13783 = 0.0; double low9_13784 = 1.0;
if ((!equal(get(land2_13458->v, NM(723), SITE(6389)), Value(false)) && !equal(get(opt_13457, NM(680), SITE(6390)), Value(1.0)))) {
{ double q2_13785 = 0.0;
for (; (q2_13785 < 17.0); (q2_13785 = (q2_13785 + 1.0))) {
{
double y_13786 = ({ double t10290 = x2_13782; (t10290 + (({ double t10289 = (truthy(double(i32(q2_13785) & i32(1.0))) ? 1.0 : (-1.0)); (t10289 * double(i32((q2_13785 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_13786 < 1500.0) || (y_13786 > (num(L5_13529) - 1500.0))) || equal(({ Value t10292; t10292 = ({ const Value t10293 = land2_13458->v; const Value t10294 = get(t10293, NM(673), SITE(6391)); if (t10294.none()) goto L10291; ({ const Value t10295[] = {out10_13532, Value(y_13786)}; call(t10294, t10293, t10295, uint32_t(2)); }); }); L10291: t10292; }), Value(false)))) {
continue;
}
double v_13787 = num(({ Value t10300 = ({ const Value t10296 = global(NM(14), SITE(6392)); ({ Arr* t10297 = array(1); spread(t10297, ({ const Value t10298 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10299[] = {Value(function(w717, "", 1, {high4_13556, Value(y_13786), humps_13554, Value(m3_13545), X_13543, E2_13551, H7_13549, G23_13550}, 2))}; invoke(t10298, NM(16), SITE(6393), t10299, uint32_t(1)); }); })); const Value t10297r = invoke(t10296, NM(130), SITE(6394), t10297->a, uint32_t(t10297->n)); keep(t10297); t10297r; }); }); add(t10300, Value((q2_13785 * 0.0004))); }));
if (((v_13787 < low9_13784) && !truthy(({ const Value t10301 = taken2_13569; ({ const Value t10302[] = {Value(function(w718, "", 1, {Value(y_13786)}, 2))}; invoke(t10301, NM(73), SITE(6395), t10302, uint32_t(1)); }); })))) {
{
(void)(low9_13784 = v_13787);
(void)(at20_13783 = y_13786);
}
}
}
} }
}
if (truthy(({ const Value t10304 = ({ const double t10303 = at20_13783; !truthy(t10303) ? Value(t10303) : Value((low9_13784 < 0.06)); }); !truthy(t10304) ? t10304 : Value(f687(Value(at20_13783), Value(200.0), 200.0, L5_13529, taken2_13569)); }))) {
(void)({ double t10306 = at20_13783; f689(TX(55), Value(t10306), made(SHAPE(111), {f745(r4_13527, get(c2_13525, NM(199), SITE(6396)), NAMES14_13461), Value(std::floor((num(({ const Value t10305[] = {seed2_13456->v, Value(77.0), Value(Jround(at20_13783))}; call(G.hash_268, undefined, t10305, uint32_t(3)); })) * 1000000.0)))}), c2_13525, items_13568); });
}
}
} }
if (truthy(get(R6_13526, NM(724), SITE(6397)))) {
{ double q2_13790 = 0.0;
for (; (q2_13790 < 2.0); (q2_13790 = (q2_13790 + 1.0))) {
{
Value x2_13791 = ({ const Value t10308 = r4_13527; ({ const Value t10309[] = {Value(3000.0), Value((num(L5_13529) - 2500.0))}; invoke(t10308, NM(664), SITE(6398), t10309, uint32_t(2)); }); });
if (f687(x2_13791, Value(100.0), 150.0, L5_13529, taken2_13569)) {
(void)f689(TX(623), x2_13791, made(SHAPE(105), {f745(r4_13527, get(c2_13525, NM(199), SITE(6399)), NAMES14_13461)}), c2_13525, items_13568);
}
}
} }
}
(void)({ const Value t10310 = Value(array()); set(out10_13532, NM(156), t10310, SITE(6400)); t10310; });
{ double x2_13792 = ({ Value t10314 = ({ const Value t10312 = r4_13527; ({ const Value t10313[] = {Value(1.0), Value(9.0)}; invoke(t10312, NM(664), SITE(6401), t10313, uint32_t(2)); }); }); (num(t10314) * G.KM_1467); });
for (; ({ double t10315 = x2_13792; (t10315 < (num(L5_13529) - 3000.0)); }); ) {
{
double len3_13793 = ({ Value t10318 = ({ const Value t10316 = r4_13527; ({ const Value t10317[] = {Value(3.0), Value(11.0)}; invoke(t10316, NM(664), SITE(6402), t10317, uint32_t(2)); }); }); (num(t10318) * G.KM_1467); });
(void)({ const Value t10319 = get(out10_13532, NM(156), SITE(6403)); ({ const Value t10320[] = {made(SHAPE(112), {Value(x2_13792), Value(({ double t10321 = (num(L5_13529) - 500.0); Jmin(t10321, (x2_13792 + len3_13793)); })), ({ const bool t10324 = !!truthy(get(R6_13526, NM(726), SITE(6404))); t10324 ? Value(t10324) : ({ const Value t10322 = r4_13527; ({ const Value t10323[] = {Value(0.3)}; invoke(t10322, NM(668), SITE(6405), t10323, uint32_t(1)); }); }); })})}; invoke(t10319, NM(2), SITE(6406), t10320, uint32_t(1)); }); });
(void)(x2_13792 = ({ double t10328 = x2_13792; (t10328 + (len3_13793 + ({ Value t10327 = ({ const Value t10325 = r4_13527; ({ const Value t10326[] = {Value(4.0), Value(16.0)}; invoke(t10325, NM(664), SITE(6407), t10326, uint32_t(2)); }); }); (num(t10327) * G.KM_1467); }))); }));
}
} }
if (truthy(({ const Value t10330 = ({ const Value t10329 = get(R6_13526, NM(699), SITE(6408)); truthy(t10329) ? t10329 : get(R6_13526, NM(487), SITE(6409)); }); truthy(t10330) ? t10330 : get(R6_13526, NM(727), SITE(6410)); }))) {
(void)({ const double t10331 = 0.0; set(get(out10_13532, NM(156), SITE(6411)), NM(82), Value(t10331), SITE(6412)); t10331; });
}
(void)({ const Value t10332 = Value(array()); set(out10_13532, NM(728), t10332, SITE(6413)); t10332; });
{ double x2_13794 = 0.0;
for (; less(Value(x2_13794), L5_13529, 0); (void)(x2_13794 = ({ double t10336 = x2_13794; (t10336 + ({ Value t10335 = ({ const Value t10333 = r4_13527; ({ const Value t10334[] = {Value(3.0), Value(12.0)}; invoke(t10333, NM(664), SITE(6414), t10334, uint32_t(2)); }); }); (num(t10335) * G.KM_1467); })); }))) {
(void)({ const Value t10338 = get(out10_13532, NM(728), SITE(6415)); ({ const Value t10339[] = {({ Obj* t10340 = object(2); t10340->put(NM(7), Value(x2_13794)); copyInto(t10340, ({ const Value t10341 = r4_13527; ({ const Value t10342[] = {(equal(get(out10_13532, NM(696), SITE(6418)), TX(621)) ? listed({G.ASPHALT_1471, G.ASPHALT_1471, G.CONCRETE_1472}) : (truthy(get(R6_13526, NM(730), SITE(6417))) ? listed({G.WORN_1473, G.BROKEN_1474, G.BROKEN_1474}) : (truthy(get(R6_13526, NM(729), SITE(6416))) ? listed({G.ASPHALT_1471, G.WORN_1473, G.WORN_1473}) : listed({G.ASPHALT_1471, G.ASPHALT_1471, G.WORN_1473}))))}; invoke(t10341, NM(267), SITE(6419), t10342, uint32_t(1)); }); })); Value{t10340}; })}; invoke(t10338, NM(2), SITE(6420), t10339, uint32_t(1)); }); });
} }
if (truthy(get(R6_13526, NM(731), SITE(6421)))) {
(void)({ const Value t10343 = get(out10_13532, NM(728), SITE(6422)); ({ const Value t10344[] = {Value(function(w719, "", 2, {r4_13527, R6_13526}, 2))}; invoke(t10343, NM(21), SITE(6423), t10344, uint32_t(1)); }); });
}
(void)({ const Value t10347 = ({ Value t10345 = get(out10_13532, NM(728), SITE(6424)); Value t10346 = get(out10_13532, NM(696), SITE(6425)); f50(t10345, land2_13458->v, R6_13526, t10346, seed2_13456->v, id_13524, L5_13529, items_13568); }); set(out10_13532, NM(728), t10347, SITE(6426)); t10347; });
for (Walk t10348(get(out10_13532, NM(728), SITE(6427))); t10348.next();) { Value q2_13797 = t10348.now();
if (less(get(q2_13797, NM(7), SITE(6428)), Value(0.0), 1)) {
(void)({ const double t10351 = ({ double t10350 = (Jround((num(({ Value t10349 = get(c2_13525, NM(486), SITE(6429)); add(t10349, get(q2_13797, NM(7), SITE(6430))); })) / 10.0)) * 10.0); (t10350 - num(get(c2_13525, NM(486), SITE(6431)))); }); set(q2_13797, NM(7), Value(t10351), SITE(6432)); t10351; });
}
}
(void)({ const Value t10353 = ({ Value t10352 = get(out10_13532, NM(696), SITE(6433)); f44(land2_13458->v, R6_13526, t10352, seed2_13456->v, id_13524, L5_13529, items_13568); }); set(out10_13532, NM(732), t10353, SITE(6434)); t10353; });
if (truthy(get(R6_13526, NM(98), SITE(6435)))) {
(void)f737(out10_13532, put7_13571, seed2_13456);
}
if (truthy(racing2_13566)) {
(void)({ const Value t10354 = arcs_13557; ({ Arr* t10355 = array(1); spread(t10355, ({ const Value t10356[] = {({ const Value t10357[] = {seed2_13456->v, add(Value(9200.0), get(c2_13525, NM(495), SITE(6436))), get(c2_13525, NM(632), SITE(6437))}; call(G.dice2_1468, undefined, t10357, uint32_t(3)); }), made(SHAPE(113), {L5_13529, Value(turn8_13559), R6_13526, items_13568})}; call(G.raceBends_7397, undefined, t10356, uint32_t(2)); })); const Value t10355r = invoke(t10354, NM(2), SITE(6438), t10355->a, uint32_t(t10355->n)); keep(t10355); t10355r; }); });
}
Value tunnels_13583 = ({ const Value t10358 = items_13568; ({ const Value t10359[] = {Value(function(w720, "", 1, {}, 2))}; invoke(t10358, NM(70), SITE(6439), t10359, uint32_t(1)); }); }); Value base11_13584 = (equal(get(out10_13532, NM(696), SITE(6453)), TX(621)) ? ({ const Value t10366 = ({ Value t10361; t10361 = ({ const Value t10362 = get(land2_13458->v, NM(733), SITE(6440)); if (t10362.none()) goto L10360; get(t10362, NM(734), SITE(6441)); }); L10360: t10361; }); !t10366.none() ? t10366 : Value((truthy(({ const Value t10365 = ({ const Value t10363 = r4_13527; ({ const Value t10364[] = {Value((truthy(get(R6_13526, NM(137), SITE(6443))) ? 0.6 : 0.35))}; invoke(t10363, NM(668), SITE(6444), t10364, uint32_t(1)); }); }); !truthy(t10365) ? t10365 : get(land2_13458->v, NM(735), SITE(6445)); })) ? 0.0 : (truthy(get(R6_13526, NM(137), SITE(6442))) ? 130.0 : 120.0))); }) : (equal(get(out10_13532, NM(696), SITE(6452)), TX(492)) ? ({ const Value t10370 = ({ Value t10368; t10368 = ({ const Value t10369 = get(land2_13458->v, NM(733), SITE(6446)); if (t10369.none()) goto L10367; get(t10369, NM(487), SITE(6447)); }); L10367: t10368; }); !t10370.none() ? t10370 : Value(50.0); }) : ({ const Value t10375 = get(R6_13526, NM(733), SITE(6448)); !t10375.none() ? t10375 : (equal(get(out10_13532, NM(696), SITE(6451)), TX(622)) ? Value(80.0) : ({ const Value t10374 = ({ Value t10372; t10372 = ({ const Value t10373 = get(land2_13458->v, NM(733), SITE(6449)); if (t10373.none()) goto L10371; get(t10373, NM(736), SITE(6450)); }); L10371: t10372; }); !t10374.none() ? t10374 : Value(100.0); })); })));
Value zones_13585 = listed({listed({Value(0.0), base11_13584})});
for (Walk t10376(arcs_13557); t10376.next();) { Value o_13802 = t10376.now();
if (truthy(({ const bool t10377 = less(get(o_13802, NM(672), SITE(6454)), Value(900.0), 0); !t10377 ? Value(t10377) : base11_13584; }))) {
{
double v_13803 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_13802, NM(672), SITE(6455))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_13803), base11_13584, 0)) {
(void)({ double t10379 = (num(get(o_13802, NM(7), SITE(6456))) - 120.0); f721(Value(t10379), ({ Value t10378 = get(o_13802, NM(7), SITE(6457)); add(t10378, get(o_13802, NM(85), SITE(6458))); }), Jmax(30.0, v_13803), zones_13585); });
}
}
}
}
for (Walk t10380(tunnels_13583); t10380.next();) { Value t_13804 = t10380.now();
(void)({ double t10382 = (num(get(t_13804, NM(7), SITE(6459))) - 250.0); Value t10383 = ({ Value t10381 = get(t_13804, NM(7), SITE(6460)); add(t10381, get(t_13804, NM(85), SITE(6461))); }); f721(Value(t10382), t10383, (equal(get(out10_13532, NM(696), SITE(6462)), TX(621)) ? 100.0 : 70.0), zones_13585); });
}
(void)({ const Value t10384 = get(out10_13532, NM(728), SITE(6463)); ({ const Value t10385[] = {Value(function(w722, "", 2, {out10_13532, L5_13529, zones_13585}, 2))}; invoke(t10384, NM(21), SITE(6464), t10385, uint32_t(1)); }); });
if (equal(get(out10_13532, NM(696), SITE(6465)), TX(492))) {
{
(void)f721(Value(0.0), Value(600.0), 70.0, zones_13585);
(void)f721(Value((num(L5_13529) - 600.0)), L5_13529, 70.0, zones_13585);
}
}
Value cuts2_13587 = ({ const Value t10386 = zones_13585; ({ const Value t10387[] = {Value(1.0)}; invoke(t10386, NM(74), SITE(6466), t10387, uint32_t(1)); }); }); Value marks5_13588 = ({ const Value t10395 = ({ const Value t10393 = ({ Arr* t10388 = array(1); spread(t10388, ({ const Value t10389[] = {({ Arr* t10390 = array(2); t10390->push(Value(0.0)); spread(t10390, ({ const Value t10391 = cuts2_13587; ({ const Value t10392[] = {Value(function(w723, "", 1, {}, 2))}; invoke(t10391, NM(206), SITE(6467), t10392, uint32_t(1)); }); })); Value{t10390}; })}; construct(global(NM(306), SITE(6468)), t10389, uint32_t(1)); })); Value{t10388}; }); ({ const Value t10394[] = {Value(function(w724, "", 2, {}, 2))}; invoke(t10393, NM(78), SITE(6469), t10394, uint32_t(1)); }); }); ({ const Value t10396[] = {Value(function(w725, "", 1, {L5_13529}, 2))}; invoke(t10395, NM(70), SITE(6470), t10396, uint32_t(1)); }); }); Value lim22_13589 = ({ const Value t10397 = marks5_13588; ({ const Value t10398[] = {Value(function(w726, "", 1, {base11_13584, cuts2_13587}, 2))}; invoke(t10397, NM(16), SITE(6471), t10398, uint32_t(1)); }); });
(void)({ const Value t10399 = Value(array()); set(out10_13532, NM(737), t10399, SITE(6472)); t10399; });
{ double i_13816 = 0.0;
for (; ({ double t10401 = i_13816; less(Value(t10401), lengthOf(marks5_13588, SITE(6473)), 0); }); (i_13816 = (i_13816 + 1.0))) {
{
Value l_13817 = ({ const Value t10402 = get(out10_13532, NM(737), SITE(6474)); ({ const Value t10403[] = {Value((-1.0))}; invoke(t10402, NM(81), SITE(6475), t10403, uint32_t(1)); }); });
if (truthy(({ const Value t10413 = l_13817; !truthy(t10413) ? t10413 : ({ const bool t10412 = ({ Value t10404 = get(l_13817, NM(296), SITE(6476)); equal(t10404, element(lim22_13589, i_13816)); }); t10412 ? Value(t10412) : ({ const Value t10411 = ({ const Value t10409 = ({ const bool t10406 = (({ Value t10405 = element(lim22_13589, i_13816); less(t10405, get(l_13817, NM(296), SITE(6477)), 1); }) || !truthy(element(lim22_13589, i_13816))); !t10406 ? Value(t10406) : get(l_13817, NM(296), SITE(6478)); }); !truthy(t10409) ? t10409 : Value((({ Value t10408 = ({ const Value t10407 = element(marks5_13588, (i_13816 + 1.0)); !t10407.none() ? t10407 : L5_13529; }); (num(t10408) - num(element(marks5_13588, i_13816))); }) < 400.0)); }); !truthy(t10411) ? t10411 : Value(({ double t10410 = (i_13816 + 1.0); less(Value(t10410), lengthOf(marks5_13588, SITE(6479)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t10414 = get(out10_13532, NM(737), SITE(6480)); ({ const Value t10415[] = {made(SHAPE(114), {element(marks5_13588, i_13816), element(lim22_13589, i_13816)})}; invoke(t10414, NM(2), SITE(6481), t10415, uint32_t(1)); }); });
}
} }
(void)({ const Value t10416 = get(out10_13532, NM(737), SITE(6482)); ({ const Value t10417[] = {Value(function(w727, "", 2, {c2_13525, put7_13571, items_13568, Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0)}, 2))}; invoke(t10416, NM(21), SITE(6483), t10417, uint32_t(1)); }); });
if (truthy(get(R6_13526, NM(738), SITE(6484)))) {
(void)f729(out10_13532, put7_13571, seed2_13456);
}
(void)({ const Value t10418 = items_13568; ({ const Value t10419[] = {Value(function(w728, "", 2, {}, 2))}; invoke(t10418, NM(78), SITE(6485), t10419, uint32_t(1)); }); });
return out10_13532;
}
Value w670(const Call& c) { (void)c; Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value opt_13457 = c.fn->held_()[2]; Box* land2_13458 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* NAMES14_13461 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* levels_13467 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* wished_13480 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* owners_13483 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f670(c[0], REG_13459, seed2_13456, opt_13457, land2_13458, NAMES14_13461, N8_13474, journeys9_13466, JOURNEYS_13460, levels_13467, wished_13480, owners_13483)); }
// put7 48784
Value f689(Value kind4_13704, Value x2_13705, Value o_13706, Value c2_13525, Value items_13568) { if (missing(o_13706)) o_13706 = Value(object()); 
Value it_13707 = ({ Obj* t10525 = object(4); t10525->put(NM(83), kind4_13704); t10525->put(NM(103), add(get(c2_13525, NM(486), SITE(6517)), x2_13705)); t10525->put(NM(7), x2_13705); copyInto(t10525, o_13706); Value{t10525}; });
(void)({ const Value t10526 = items_13568; ({ const Value t10527[] = {it_13707}; invoke(t10526, NM(2), SITE(6518), t10527, uint32_t(1)); }); });
return it_13707;
}
Value w689(const Call& c) { (void)c; const Value c2_13525 = c.fn->held_()[0]; const Value items_13568 = c.fn->held_()[1]; return Value(f689(c[0], c[1], c[2], c2_13525, items_13568)); }
// steer 52125
Value f894(Value g_14791, Value S44_14792, Value Y_14793, Value dir_14794, double b_14795, Value dt_14796, double pull2_14797, Value a2_14798, Value two11_14799, Value trailer2_14800, Value lean6_14801) { Globals& G = *now_; if (missing(pull2_14797)) pull2_14797 = 0.0; if (missing(a2_14798)) a2_14798 = Value(0.0); if (missing(two11_14799)) two11_14799 = Value(false); if (missing(trailer2_14800)) trailer2_14800 = null; if (missing(lean6_14801)) lean6_14801 = null; 
double ds_14802 = ((num(S44_14792) - num(get(g_14791, NM(846), SITE(8097)))) * num(dir_14794)); double dy_14803 = ((num(Y_14793) - num(get(g_14791, NM(560), SITE(8098)))) * num(dir_14794));
if (!((std::fabs(ds_14802) < 8.0) && (std::fabs(dy_14803) < 1.6))) {
(void)({ const Value t12460 = global(NM(50), SITE(8099)); ({ const Value t12461[] = {g_14791, made(SHAPE(152), {Value(0.0), Value(0.0), Value(0.0), Value((truthy(two11_14799) ? ({ Value t12464 = ({ const Value t12462 = lean6_14801; truthy(t12462) ? t12462 : Value(0.0); }); (num(t12464) - std::atan((num(({ const Value t12463[] = {Value(pull2_14797), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12463, uint32_t(3)); })) / 9.8))); }) : 0.0)), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0)})}; invoke(t12460, NM(55), SITE(8100), t12461, uint32_t(2)); }); });
} else {
if (less(dt_14796, Value(0.0), 1)) {
{
if ((ds_14802 >= 0.0)) {
(void)({ const Value t12467 = ({ const Value t12465[] = {Value(({ double t12466 = ((b_14795 * std::sin(num(get(g_14791, NM(847), SITE(8101))))) + dy_14803); std::atan2(t12466, ((b_14795 * std::cos(num(get(g_14791, NM(847), SITE(8102))))) + ds_14802)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12465, uint32_t(3)); }); set(g_14791, NM(847), t12467, SITE(8103)); t12467; });
} else {
(void)({ const Value t12468 = g_14791; const Value t12470 = get(t12468, NM(847), SITE(8104)); const double t12471 = (num(t12470) * std::exp((ds_14802 / 2.0))); set(t12468, NM(847), Value(t12471), SITE(8105)); t12471; });
}
Value vy_14804 = ({ const Value t12472[] = {Value((dy_14803 / num(dt_14796))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12472, uint32_t(3)); }); Value v2_14805 = ({ Value t12474 = get(g_14791, NM(850), SITE(8106)); add(t12474, Value(({ double t12473 = (num(vy_14804) - num(get(g_14791, NM(850), SITE(8107)))); (t12473 * Jmin(1.0, (num(dt_14796) * 12.0))); }))); });
(void)({ const Value t12475 = g_14791; const Value t12477 = get(t12475, NM(851), SITE(8108)); const Value t12478 = add(t12477, Value(({ double t12481 = ({ Value t12480 = ({ const Value t12479[] = {Value(((num(v2_14805) - num(get(g_14791, NM(850), SITE(8109)))) / num(dt_14796))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12479, uint32_t(3)); }); (num(t12480) - num(get(g_14791, NM(851), SITE(8110)))); }); (t12481 * Jmin(1.0, (num(dt_14796) * 10.0))); }))); set(t12475, NM(851), t12478, SITE(8111)); t12478; });
(void)({ const Value t12482 = v2_14805; set(g_14791, NM(850), t12482, SITE(8112)); t12482; });
Value side8_14806 = ({ Value t12484 = get(g_14791, NM(851), SITE(8113)); add(t12484, ({ const Value t12483[] = {Value(pull2_14797), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12483, uint32_t(3)); })); });
if (!truthy(two11_14799)) {
(void)({ const Value t12485 = g_14791; const Value t12487 = get(t12485, NM(374), SITE(8114)); const Value t12488 = add(t12487, Value(({ double t12491 = ({ Value t12490 = ({ const Value t12489[] = {Value((num(side8_14806) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t12489, uint32_t(3)); }); (num(t12490) - num(get(g_14791, NM(374), SITE(8115)))); }); (t12491 * Jmin(1.0, (num(dt_14796) * 7.0))); }))); set(t12485, NM(374), t12488, SITE(8116)); t12488; });
} else {
if (equal(lean6_14801, null)) {
(void)f840(g_14791, (-num(({ const Value t12492[] = {Value(std::atan((num(side8_14806) / 9.8))), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t12492, uint32_t(3)); }))), dt_14796, MISSING);
} else {
{
Value b2_14807 = ({ const Value t12494 = g_14791; Value t12493 = get(t12494, NM(708), SITE(8117)); if (!truthy(t12493)) { t12493 = made(SHAPE(129), {Value((-std::atan((num(({ const Value t12495[] = {Value(pull2_14797), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12495, uint32_t(3)); })) / 9.8)))), Value(0.0)}); set(t12494, NM(708), t12493, SITE(8118)); } t12493; });
(void)f840(b2_14807, (-std::atan((num(({ const Value t12496[] = {Value(pull2_14797), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12496, uint32_t(3)); })) / 9.8))), dt_14796, 0.5);
(void)({ const Value t12498 = ({ const Value t12497[] = {add(lean6_14801, get(b2_14807, NM(374), SITE(8119))), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t12497, uint32_t(3)); }); set(g_14791, NM(374), t12498, SITE(8120)); t12498; });
}
}
}
(void)({ const Value t12499 = g_14791; const Value t12501 = get(t12499, NM(849), SITE(8121)); const Value t12502 = add(t12501, Value(({ double t12506 = ({ double t12505 = ({ Value t12504 = ({ const Value t12503[] = {Value((num(a2_14798) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_264, undefined, t12503, uint32_t(3)); }); (num(t12504) * (truthy(two11_14799) ? 0.6 : 1.0)); }); (t12505 - num(get(g_14791, NM(849), SITE(8122)))); }); (t12506 * Jmin(1.0, (num(dt_14796) * 6.0))); }))); set(t12499, NM(849), t12502, SITE(8123)); t12502; });
if (truthy(trailer2_14800)) {
{
double h4_14808 = Jmax(1.0, (b_14795 * 1.8)); double L5_14809 = (num(get(trailer2_14800, NM(85), SITE(8124))) * 0.75); double y12_14810 = ((-std::sin(num(get(g_14791, NM(847), SITE(8125))))) * h4_14808); Value y02_14811 = ({ const Value t12507 = get(g_14791, NM(852), SITE(8126)); !t12507.none() ? t12507 : Value(y12_14810); }); double dh_14812 = ((dy_14803 + y12_14810) - num(y02_14811));
(void)({ const double t12508 = y12_14810; set(g_14791, NM(852), Value(t12508), SITE(8127)); t12508; });
if ((ds_14802 >= 0.0)) {
(void)({ const Value t12511 = ({ const Value t12509[] = {Value(({ double t12510 = ((L5_14809 * std::sin(num(get(g_14791, NM(848), SITE(8128))))) + dh_14812); std::atan2(t12510, ((L5_14809 * std::cos(num(get(g_14791, NM(848), SITE(8129))))) + ds_14802)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12509, uint32_t(3)); }); set(g_14791, NM(848), t12511, SITE(8130)); t12511; });
} else {
(void)({ const Value t12512 = g_14791; const Value t12514 = get(t12512, NM(848), SITE(8131)); const double t12515 = (num(t12514) * std::exp((ds_14802 / 4.0))); set(t12512, NM(848), Value(t12515), SITE(8132)); t12515; });
}
(void)({ const double t12517 = (y12_14810 - (({ double t12516 = std::sin(num(get(g_14791, NM(848), SITE(8133)))); (t12516 * num(get(trailer2_14800, NM(85), SITE(8134)))); }) / 2.0)); set(g_14791, NM(394), Value(t12517), SITE(8135)); t12517; });
}
}
}
}
}
(void)({ const Value t12518 = S44_14792; set(g_14791, NM(846), t12518, SITE(8136)); t12518; });
(void)({ const Value t12519 = Y_14793; set(g_14791, NM(560), t12519, SITE(8137)); t12519; });
return g_14791;
}
// dipped 55841
double f916(double a2_15041, double b_15042, double v_15043, Value gap3_15044) { Globals& G = *now_; if (missing(gap3_15044)) gap3_15044 = Value(0.55); 
if ((a2_15041 < 0.1)) {
return 0.0;
}
double c2_15045 = (b_15042 - (0.05 * a2_15041)); Value w_15046 = add(add(gap3_15044, Value(0.55)), Value((((c2_15045 > 0.0) ? 0.2 : 0.15) * a2_15041))); Value k_15047 = add(add(gap3_15044, Value(1.3)), Value((0.42 * a2_15041))); double e_15048 = ({ double t13019 = (0.76 * std::exp((((-c2_15045) * c2_15045) / (num(w_15046) * num(w_15046))))); (t13019 + (0.24 * std::exp((((-b_15042) * b_15042) / (num(k_15047) * num(k_15047)))))); }); double u_15049 = ((v_15043 + (0.01 * a2_15041)) - (0.1 * num(({ const Value t13020[] = {Value((b_15042 - (0.02 * a2_15041))), Value(0.0), Value((0.1 * a2_15041))}; call(G.clamp4_264, undefined, t13020, uint32_t(3)); }))));
return ({ double t13027 = ({ double t13025 = (e_15048 * ({ double t13023 = (0.64 * num(({ const Value t13021[] = {Value(a2_15041), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t13021, uint32_t(3)); }))); (t13023 + (0.36 * num(({ const Value t13022[] = {Value(a2_15041), Value(3.0), Value(15.0)}; call(G.ease_267, undefined, t13022, uint32_t(3)); })))); })); (t13025 * std::exp(((-Jmax(0.0, (a2_15041 - 10.0))) / (30.0 + (14.0 * num(({ const Value t13024[] = {Value((b_15042 / a2_15041)), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t13024, uint32_t(3)); }))))))); }); (t13027 * (1.0 - num(({ const Value t13026[] = {Value(u_15049), Value((-0.03)), Value((0.12 + (0.012 * a2_15041)))}; call(G.ease_267, undefined, t13026, uint32_t(3)); })))); });
}
// function 56887
Value w937(const Call& c) { (void)c;     Value q2_15260 = c[0]; 
return element(q2_15260, 2.0);
}
// function 59846
Value w1128(const Call& c) { (void)c;   const Value base11_16022 = c.fn->held_()[0]; Box* c2_16012 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_16046 = c.fn->held_()[2]; const Value fine2_16025 = c.fn->held_()[3]; const double walks2_16018 = num(c.fn->held_()[4]);   
(void)({ const Value t16941 = base11_16022; set(c2_16012->v, NM(27), t16941, SITE(10723)); t16941; });
(void)({ const Value t16942 = c2_16012->v; ({ const Value t16943[] = {body3_16046}; invoke(t16942, NM(204), SITE(10724), t16943, uint32_t(1)); }); });
if (truthy(fine2_16025)) {
{
Value g_16094 = ({ const Value t16944 = c2_16012->v; ({ const Value t16945[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_16018) ? 0.24 : 0.0))}; invoke(t16944, NM(301), SITE(10725), t16945, uint32_t(4)); }); });
(void)({ const Value t16946 = g_16094; ({ const Value t16947[] = {Value(0.0), TX(1033)}; invoke(t16946, NM(45), SITE(10726), t16947, uint32_t(2)); }); });
(void)({ const Value t16948 = g_16094; ({ const Value t16949[] = {Value(0.4), TX(953)}; invoke(t16948, NM(45), SITE(10727), t16949, uint32_t(2)); }); });
(void)({ const Value t16950 = g_16094; ({ const Value t16951[] = {Value(1.0), TX(1034)}; invoke(t16950, NM(45), SITE(10728), t16951, uint32_t(2)); }); });
(void)({ const Value t16952 = g_16094; set(c2_16012->v, NM(27), t16952, SITE(10729)); t16952; });
(void)({ const Value t16953 = c2_16012->v; ({ const Value t16954[] = {body3_16046}; invoke(t16953, NM(204), SITE(10730), t16954, uint32_t(1)); }); });
}
}
return undefined;
}
// function 61313
Value w1178(const Call& c) { (void)c;   const Value c2_16489 = c.fn->held_()[0];   
return ({ const Value t18117 = c2_16489; invoke(t18117, NM(204), SITE(11464), nullptr, uint32_t(0)); });
}
// function 62682
Value w1243(const Call& c) { (void)c;   const Value near14_16914 = c.fn->held_()[0]; const Value i_16898 = c.fn->held_()[1];  Value X_16935 = c[0]; 
return add(f1239(X_16935, i_16898), Value(0.25));
}
// function 63578
Value w1310(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17214 = c.fn->held_()[0];  Value B14_17264 = c[0]; 
(void)({ const Value t19874 = B14_17264; ({ const Value t19875[] = {Value((G.SCOPE_2123 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t19876[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P15_17214, undefined, t19876, uint32_t(1)); })}; invoke(t19874, NM(120), SITE(12626), t19875, uint32_t(5)); }); });
(void)({ const Value t19877 = B14_17264; ({ const Value t19878[] = {listed({listed({Value((G.SCOPE_2123 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_2123 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_2123 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_2123 + 0.3)), Value(1.12)})}), ({ const Value t19879[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P15_17214, undefined, t19879, uint32_t(1)); })}; invoke(t19877, NM(581), SITE(12627), t19878, uint32_t(2)); }); });
return undefined;
}
// function 64582
Value w1435(const Call& c) { (void)c;     Value a2_17636 = c[0]; 
return Value(({ const double t21631 = 0.0; set(a2_17636, NM(723), Value(t21631), SITE(13676)); t21631; }));
}
// function 66241
static Sleeper g1657(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18117 = c[0]; 
Value L5_18118 = get(get(S44_18117, NM(219), SITE(16156)), NM(104), SITE(16157)); Value b_18119 = ({ const Value t25239 = S44_18117; ({ const Value t25240[] = {(equal(L5_18118, TX(48)) ? TX(1609) : (equal(L5_18118, TX(493)) ? TX(1610) : TX(906))), null, made(SHAPE(332), {Value((num(element(get(S44_18117, NM(603), SITE(16158)), 0.0)) - 3.0)), get(S44_18117, NM(493), SITE(16159)), Value(3.0), ({ const Value t25241 = S44_18117; ({ const Value t25242[] = {TX(1611), TX(1612), TX(1434)}; invoke(t25241, NM(1132), SITE(16160), t25242, uint32_t(3)); }); })})}; invoke(t25239, NM(1134), SITE(16161), t25240, uint32_t(3)); }); }); Value l_18120 = ({ const Value t25243[] = {S44_18117, TX(1131), Value(3.0), TX(9)}; call(G.group3_2148, undefined, t25243, uint32_t(4)); });
(void)({ const Value t25244 = S44_18117; ({ const Value t25245[] = {TX(906), Value((-6.0)), b_18119}; invoke(t25244, NM(1117), SITE(16162), t25245, uint32_t(3)); }); });
(void)({ const Value t25246 = S44_18117; ({ const Value t25247[] = {({ const Value t25248 = S44_18117; ({ Arr* t25249 = array(1); spread(t25249, ({ const Value t25250 = l_18120; ({ const Value t25251[] = {Value(function(w1658, "", 2, {S44_18117}, 2))}; invoke(t25250, NM(16), SITE(16163), t25251, uint32_t(1)); }); })); const Value t25249r = invoke(t25248, NM(292), SITE(16164), t25249->a, uint32_t(t25249->n)); keep(t25249); t25249r; }); })}; invoke(t25246, NM(453), SITE(16165), t25247, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25252 = b_18119; ({ const Value t25253[] = {get(S44_18117, NM(7), SITE(16166)), get(S44_18117, NM(493), SITE(16167)), made(SHAPE(271), {Value(3.0)})}; invoke(t25252, NM(1131), SITE(16168), t25253, uint32_t(3)); }); })});
(void)({ const Value t25254 = S44_18117; ({ const Value t25255[] = {TX(1440), Value((-8.0)), element(l_18120, 0.0)}; invoke(t25254, NM(1117), SITE(16169), t25255, uint32_t(3)); }); });
(void)({ const Value t25256 = S44_18117; ({ const Value t25257[] = {({ const Value t25258 = S44_18117; ({ Arr* t25259 = array(1); spread(t25259, ({ const Value t25260 = l_18120; ({ const Value t25261[] = {Value(function(w1659, "", 1, {}, 2))}; invoke(t25260, NM(16), SITE(16170), t25261, uint32_t(1)); }); })); const Value t25259r = invoke(t25258, NM(292), SITE(16171), t25259->a, uint32_t(t25259->n)); keep(t25259); t25259r; }); })}; invoke(t25256, NM(453), SITE(16172), t25257, uint32_t(1)); }); });
(void)({ const double t25262 = 1.0; set(b_18119, NM(990), Value(t25262), SITE(16173)); t25262; });
(void)(co_await Each{({ const Value t25263 = S44_18117; ({ const Value t25264[] = {Value(4.0)}; invoke(t25263, NM(1074), SITE(16174), t25264, uint32_t(1)); }); })});
(void)({ const double t25265 = 0.0; set(b_18119, NM(990), Value(t25265), SITE(16175)); t25265; });
Value m3_18121 = ({ const Value t25266 = S44_18117; ({ const Value t25267[] = {(equal(L5_18118, TX(48)) ? TX(1206) : TX(53)), TX(13)}; invoke(t25266, NM(1133), SITE(16176), t25267, uint32_t(2)); }); });
(void)({ const Value t25268 = (equal(L5_18118, TX(48)) ? TX(1127) : TX(1389)); set(m3_18121, NM(84), t25268, SITE(16177)); t25268; });
(void)(co_await Each{({ const Value t25269 = m3_18121; ({ const Value t25270[] = {Value((num(get(S44_18117, NM(7), SITE(16178))) - 3.0)), get(S44_18117, NM(493), SITE(16179)), made(SHAPE(282), {Value(true)})}; invoke(t25269, NM(1131), SITE(16180), t25270, uint32_t(3)); }); })});
(void)({ const Value t25271 = S44_18117; ({ const Value t25272[] = {TX(1185), Value((-10.0)), m3_18121}; invoke(t25271, NM(1117), SITE(16181), t25272, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25273 = m3_18121; ({ const Value t25274[] = {TX(286), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t25273, NM(1135), SITE(16182), t25274, uint32_t(3)); }); })});
{ double i_18125 = 0.0;
for (; (i_18125 < 2.0); (i_18125 = (i_18125 + 1.0))) {
{
(void)(co_await Each{({ const Value t25276 = b_18119; ({ const Value t25277[] = {add(get(S44_18117, NM(7), SITE(16183)), Value(3.6)), get(S44_18117, NM(493), SITE(16184)), made(SHAPE(271), {Value(2.6)})}; invoke(t25276, NM(1131), SITE(16185), t25277, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25278 = m3_18121; ({ const Value t25279[] = {Value((num(get(b_18119, NM(7), SITE(16186))) - 1.7)), get(S44_18117, NM(493), SITE(16187)), made(SHAPE(282), {Value(true)})}; invoke(t25278, NM(1131), SITE(16188), t25279, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25280 = b_18119; ({ const Value t25281[] = {Value((num(get(S44_18117, NM(7), SITE(16189))) - 1.0)), get(S44_18117, NM(493), SITE(16190)), made(SHAPE(271), {Value(2.0)})}; invoke(t25280, NM(1131), SITE(16191), t25281, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25282 = m3_18121; ({ const Value t25283[] = {TX(1382), Value(1.4)}; invoke(t25282, NM(1135), SITE(16192), t25283, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t25284 = m3_18121; ({ const Value t25285[] = {TX(1390), Value(1.2), made(SHAPE(273), {Value(1.0)})}; invoke(t25284, NM(1135), SITE(16193), t25285, uint32_t(3)); }); })});
(void)({ const Value t25286 = ({ 0.0; undefined; }); set(m3_18121, NM(84), t25286, SITE(16194)); t25286; });
(void)({ const Value t25287 = m3_18121; set(b_18119, NM(1167), t25287, SITE(16195)); t25287; });
(void)({ const bool t25288 = true; set(b_18119, NM(1138), Value(t25288), SITE(16196)); t25288; });
(void)({ const double t25289 = 1.9; set(b_18119, NM(1149), Value(t25289), SITE(16197)); t25289; });
(void)({ const double t25290 = 1.0; set(b_18119, NM(1168), Value(t25290), SITE(16198)); t25290; });
(void)(co_await Each{({ const Value t25291 = m3_18121; ({ const Value t25292[] = {TX(1129), Value(2.4)}; invoke(t25291, NM(1135), SITE(16199), t25292, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25293 = m3_18121; ({ const Value t25294[] = {Value((-1.0)), made(SHAPE(271), {Value(1.0)})}; invoke(t25293, NM(143), SITE(16200), t25294, uint32_t(2)); }); })});
co_return undefined;
}
Value w1657(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1657(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67446
static Sleeper g1797(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18520 = c[0]; 
Value l_18521 = ({ const Value t27766[] = {S44_18520, listed({TX(1399), TX(1168)}), Value(3.0)}; call(G.group4_2159, undefined, t27766, uint32_t(3)); });
(void)(co_await Each{({ const Value t27767 = S44_18520; ({ Arr* t27768 = array(1); spread(t27768, ({ const Value t27769 = l_18521; ({ const Value t27770[] = {Value(function(w1798, "", 2, {S44_18520}, 2))}; invoke(t27769, NM(16), SITE(17760), t27770, uint32_t(1)); }); })); const Value t27768r = invoke(t27767, NM(292), SITE(17761), t27768->a, uint32_t(t27768->n)); keep(t27768); t27768r; }); })});
{ double r4_18525 = 0.0;
for (; (r4_18525 < 4.0); (r4_18525 = (r4_18525 + 1.0))) {
{
Value at19_18526 = ({ Value t27774 = get(S44_18520, NM(7), SITE(17762)); add(t27774, ({ const Value t27772 = S44_18520; ({ const Value t27773[] = {Value((-2.2)), Value(2.2)}; invoke(t27772, NM(126), SITE(17763), t27773, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t27775 = S44_18520; ({ Arr* t27776 = array(1); spread(t27776, ({ const Value t27777 = l_18521; ({ const Value t27778[] = {Value(function(w1799, "", 2, {S44_18520, at19_18526}, 2))}; invoke(t27777, NM(16), SITE(17764), t27778, uint32_t(1)); }); })); const Value t27776r = invoke(t27775, NM(292), SITE(17765), t27776->a, uint32_t(t27776->n)); keep(t27776); t27776r; }); })});
if (truthy(({ const Value t27779 = S44_18520; ({ const Value t27780[] = {Value(0.5)}; invoke(t27779, NM(124), SITE(17766), t27780, uint32_t(1)); }); }))) {
(void)({ const Value t27781 = S44_18520; ({ const Value t27782[] = {TX(1412), Value((-21.0)), element(l_18521, Jmod(r4_18525, 3.0))}; invoke(t27781, NM(1117), SITE(17767), t27782, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t27783 = S44_18520; ({ const Value t27784[] = {({ const Value t27785 = element(l_18521, Jmod(r4_18525, 3.0)); ({ const Value t27786[] = {TX(1236), Value(1.4)}; invoke(t27785, NM(1135), SITE(17768), t27786, uint32_t(2)); }); }), ({ const Value t27787 = element(l_18521, Jmod((r4_18525 + 1.0), 3.0)); ({ const Value t27788[] = {TX(1179), Value(1.4)}; invoke(t27787, NM(1135), SITE(17769), t27788, uint32_t(2)); }); })}; invoke(t27783, NM(292), SITE(17770), t27784, uint32_t(2)); }); })});
}
} }
Value m3_18522 = ({ const Value t27789 = S44_18520; ({ const Value t27790[] = {TX(1342), TX(13)}; invoke(t27789, NM(1133), SITE(17771), t27790, uint32_t(2)); }); });
(void)({ const Value t27791 = ({ 0.0; undefined; }); set(m3_18522, NM(84), t27791, SITE(17772)); t27791; });
(void)(co_await Each{({ const Value t27792 = m3_18522; ({ const Value t27793[] = {Value((num(get(S44_18520, NM(7), SITE(17773))) - 4.0)), get(S44_18520, NM(493), SITE(17774)), G.slow2_2157}; invoke(t27792, NM(1131), SITE(17775), t27793, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27794 = m3_18522; ({ const Value t27795[] = {TX(1413), Value(1.8)}; invoke(t27794, NM(1135), SITE(17776), t27795, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27796 = S44_18520; ({ Arr* t27797 = array(2); t27797->push(({ const Value t27798 = m3_18522; ({ const Value t27799[] = {Value((-1.0)), G.slow2_2157}; invoke(t27798, NM(143), SITE(17777), t27799, uint32_t(2)); }); })); spread(t27797, ({ const Value t27800 = l_18521; ({ const Value t27801[] = {Value(function(w1800, "", 1, {}, 2))}; invoke(t27800, NM(16), SITE(17778), t27801, uint32_t(1)); }); })); const Value t27797r = invoke(t27796, NM(292), SITE(17779), t27797->a, uint32_t(t27797->n)); keep(t27797); t27797r; }); })});
co_return undefined;
}
Value w1797(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1797(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67481
Value w1805(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18538 = c[0]; 
return ({ const Value t27866 = a2_18538; ({ const Value t27867[] = {Value((-1.0)), G.slow2_2157}; invoke(t27866, NM(143), SITE(17823), t27867, uint32_t(2)); }); });
}
// function 74063
Value w1998(const Call& c) { (void)c;     Value a2_19957 = c[0]; Value q2_19958 = c[1]; 
return Value(Jmax(num(a2_19957), ({ double t32025 = std::fabs(num(element(q2_19958, 1.0))); (t32025 + (num(element(q2_19958, 3.0)) / 2.0)); })));
}
// function 80087
Value w2159(const Call& c) { (void)c;   const Value z_21228 = c.fn->held_()[0]; const Value w_21229 = c.fn->held_()[1]; const Value noise4_21201 = c.fn->held_()[2]; const Value sd_21205 = c.fn->held_()[3];  Value X_21231 = c[0]; 
return Value(({ double t34369 = (num(z_21228) - num(w_21229)); (t34369 + (0.16 * num(({ const Value t34368[] = {sd_21205, Value((1746.0 + double(i32(num(z_21228)) | i32(0.0)))), Value((num(X_21231) / 23.0))}; call(noise4_21201, undefined, t34368, uint32_t(3)); })))); }));
}
// go4 80310
Value f2221(Value b_21448, Box* a2_21446, Value R6_21251, Value zw_21417, Value at19_21277, Value Q6_21264, Value X0_21266, Value dX_21268, Value M7_21265) { Globals& G = *now_; 
if ((!equal(a2_21446->v, null) && ((num(b_21448) - num(a2_21446->v)) > 2.0))) {
{ double k2_21449 = std::floor((num(a2_21446->v) / 24.0));
for (; less(Value((k2_21449 * 24.0)), b_21448, 0); (k2_21449 = (k2_21449 + 1.0))) {
(void)({ const Value t34636 = R6_21251; ({ const Value t34637[] = {Value(({ Value t34638 = a2_21446->v; Jmax(num(t34638), (k2_21449 * 24.0)); })), Value(Jmin(num(b_21448), ((k2_21449 * 24.0) + 24.2))), Value(f2220(f2167(({ const Value t34639[] = {Value(((k2_21449 * 24.0) + 12.0)), a2_21446->v, b_21448}; call(G.clamp11_2547, undefined, t34639, uint32_t(3)); }), Q6_21264, X0_21266, dX_21268, M7_21265))), Value(0.78), Value(1.0)}; invoke(t34636, NM(763), SITE(22283), t34637, uint32_t(5)); }); });
} }
}
(void)(a2_21446->v = null);
return undefined;
}
// curb 80327
Value f2222(Value K2_21452, Value R6_21453) { Globals& G = *now_; 
const Value t34640 = K2_21452; needObject(t34640); Value c2_21454 = get(t34640, NM(186), SITE(22284)); Value css12_21455 = get(t34640, NM(555), SITE(22285)); Value mixc18_21456 = get(t34640, NM(556), SITE(22286)); Value L5_21457 = get(t34640, NM(207), SITE(22287)); Value WHITE36_21458 = get(t34640, NM(1229), SITE(22288)); Value on14_21459 = Value(function(w2223, "on14", 1, {R6_21453}, 2));
for (Walk t34641(listed({listed({Value(function(w2224, "", 1, {R6_21453}, 2)), Value(0.7)}), listed({Value(function(w2225, "", 1, {R6_21453}, 2)), Value(0.95)})})); t34641.next();) { const Value t34642 = listOf(t34641.now()); Value z_21463 = element(t34642, 0.0); Value a2_21464 = element(t34642, 1.0);
{
(void)({ const Value t34643 = c2_21454; invoke(t34643, NM(119), SITE(22289), nullptr, uint32_t(0)); });
(void)({ const Value t34644[] = {K2_21452, R6_21453, z_21463, on14_21459, Value(0.06)}; call(G.path2_2548, undefined, t34644, uint32_t(5)); });
(void)({ const Value t34649 = ({ const Value t34645[] = {({ const Value t34646[] = {({ const Value t34647 = L5_21457; ({ const Value t34648[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t34647, NM(193), SITE(22290), t34648, uint32_t(1)); }); }), WHITE36_21458, Value(0.1)}; call(mixc18_21456, undefined, t34646, uint32_t(3)); }), a2_21464}; call(css12_21455, undefined, t34645, uint32_t(2)); }); set(c2_21454, NM(289), t34649, SITE(22291)); t34649; });
(void)({ const double t34650 = 1.7; set(c2_21454, NM(290), Value(t34650), SITE(22292)); t34650; });
(void)({ const Value t34651 = c2_21454; invoke(t34651, NM(291), SITE(22293), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83306
Value w2324(const Call& c) { (void)c;   const double lit8_22758 = num(c.fn->held_()[0]);  Value v2_22831 = c[0]; 
return Value((num(v2_22831) * lit8_22758));
}
// function 83453
Value w2342(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38421 = c2_22125->v; invoke(t38421, NM(204), SITE(24528), nullptr, uint32_t(0)); });
}
// function 83984
Value w2387(const Call& c) { (void)c;     Value q2_23296 = c[0]; 
return Value(({ Value t39263 = get(q2_23296, NM(1498), SITE(24936)); !equal(t39263, ({ 0.0; undefined; })); }));
}
// low9 86614
Value f2581(Value X_24711, Value A4_24696, Value B15_24697, Value world_22127) { Globals& G = *now_; 
return ({ const Value t43166[] = {Value(({ double t43169 = ({ double t43167 = (num(X_24711) - num(A4_24696)); Jmin(t43167, (num(B15_24697) - num(X_24711))); }); (t43169 + (1.6 * num(({ const Value t43168[] = {get(world_22127, NM(492), SITE(27267)), Value(745.0), Value((num(X_24711) * 0.9))}; call(G.noise_269, undefined, t43168, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_267, undefined, t43166, uint32_t(3)); });
}
// line10 86816
Value f2722(Value l_25323, Value c2_25304, Value x_25308, double a2_25313, Value b_25314, Value w_25310, double base11_25329, Box* lo_25324, double span7_25328, Value h4_25311, Value air_25326) { 
return ({ const Value t44071 = l_25323; ({ const Value t44072[] = {Value(function(w2723, "", 2, {c2_25304, x_25308, Value(a2_25313), b_25314, w_25310, Value(base11_25329), Value(reinterpret_cast<uint64_t>(lo_25324), 0), Value(span7_25328), h4_25311, air_25326}, 2))}; invoke(t44071, NM(21), SITE(27925), t44072, uint32_t(1)); }); });
}
// relief 90219
Value f2793(Value K2_25727, Value n3_25728, Value z_25729, Value i0_25730, Value N8_25731, Value x02_25732, Value SP_25733, Value Y_25734) { Globals& G = *now_; 
const Value t44784 = K2_25727; needObject(t44784); Value c2_25735 = get(t44784, NM(186), SITE(28407)); Value css12_25736 = get(t44784, NM(555), SITE(28408)); Value mixc18_25737 = get(t44784, NM(556), SITE(28409)); Value L5_25738 = get(t44784, NM(207), SITE(28410)); Value sd_25739 = get(get(K2_25727, NM(500), SITE(28411)), NM(492), SITE(28412)); Value g_25740 = ({ const Value t44785[] = {K2_25727}; call(G.dusk2_2866, undefined, t44785, uint32_t(1)); }); Value air_25741 = ({ const Value t44786 = K2_25727; ({ const Value t44787[] = {z_25729}; invoke(t44786, NM(589), SITE(28413), t44787, uint32_t(1)); }); }); double hard_25742 = ({ double t44791 = ({ double t44789 = ({ double t44788 = (0.3 + (0.7 * num(get(L5_25738, NM(575), SITE(28414))))); (t44788 * (0.35 + (0.65 * num(get(L5_25738, NM(576), SITE(28415)))))); }); double t44790 = (0.75 * num(g_25740)); Jmax(Jmax(t44789, t44790), (0.5 * num(get(L5_25738, NM(576), SITE(28416))))); }); (t44791 * (1.0 - (0.55 * num(air_25741)))); }); Value Rw_25743 = element(get(get(K2_25727, NM(104), SITE(28417)), NM(855), SITE(28418)), n3_25728); Value feet4_25744 = construct(global(NM(679), SITE(28419)), nullptr, uint32_t(0)); Value dark5_25747 = ({ const Value t44792[] = {({ const Value t44793[] = {get(L5_25738, NM(104), SITE(28420)), get(L5_25738, NM(13), SITE(28421)), Value(0.4)}; call(mixc18_25737, undefined, t44793, uint32_t(3)); }), get(L5_25738, NM(579), SITE(28422)), Value((num(air_25741) * 0.6))}; call(mixc18_25737, undefined, t44792, uint32_t(3)); }); Value S44_25748 = Value(array()); Value G23_25749 = Value(array());
if ((hard_25742 < 0.05)) {
return undefined;
}
if (less(g_25740, Value(0.02), 1)) {
{
(void)({ const Value t44794 = c2_25735; invoke(t44794, NM(119), SITE(28423), nullptr, uint32_t(0)); });
{ double i_25756 = (num(N8_25731) - 1.0);
for (; (i_25756 >= 0.0); (i_25756 = (i_25756 - 1.0))) {
(void)({ const Value t44796 = c2_25735; ({ const Value t44797[] = {add(x02_25732, Value((i_25756 * num(SP_25733)))), Value(({ Value t44798 = element(Y_25734, i_25756); Jmax(num(t44798), num(f2795(Value(i_25756), i0_25730, feet4_25744, Rw_25743, K2_25727, n3_25728, z_25729))); }))}; invoke(t44796, NM(276), SITE(28424), t44797, uint32_t(2)); }); });
} }
{ double i_25757 = 0.0;
for (; less(Value(i_25757), N8_25731, 0); (i_25757 = (i_25757 + 1.0))) {
(void)({ const Value t44800 = c2_25735; ({ const Value t44801[] = {add(x02_25732, Value((i_25757 * num(SP_25733)))), element(Y_25734, i_25757)}; invoke(t44800, NM(276), SITE(28425), t44801, uint32_t(2)); }); });
} }
(void)({ const Value t44802 = c2_25735; invoke(t44802, NM(277), SITE(28426), nullptr, uint32_t(0)); });
(void)({ const Value t44805 = ({ const Value t44803[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t44804 = (0.42 * num(g_25740)); (t44804 * (1.0 - (0.4 * num(air_25741)))); }))}; call(css12_25736, undefined, t44803, uint32_t(2)); }); set(c2_25735, NM(27), t44805, SITE(28427)); t44805; });
(void)({ const Value t44806 = c2_25735; invoke(t44806, NM(204), SITE(28428), nullptr, uint32_t(0)); });
}
}
{ double i_25758 = 2.0;
for (; ({ double t44808 = i_25758; (t44808 < (num(N8_25731) - 2.0)); }); (i_25758 = (i_25758 + 1.0))) {
{
if ((({ Value t44809 = f2795(Value(i_25758), i0_25730, feet4_25744, Rw_25743, K2_25727, n3_25728, z_25729); (num(t44809) - num(element(Y_25734, i_25758))); }) < 7.0)) {
continue;
}
if ((((({ Value t44810 = element(Y_25734, i_25758); less(t44810, element(Y_25734, (i_25758 - 1.0)), 0); }) && ({ Value t44811 = element(Y_25734, i_25758); less(t44811, element(Y_25734, (i_25758 + 1.0)), 2); })) && ({ Value t44812 = element(Y_25734, i_25758); less(t44812, Value((num(element(Y_25734, (i_25758 - 2.0))) - 0.5)), 0); })) && ({ Value t44813 = element(Y_25734, i_25758); less(t44813, Value((num(element(Y_25734, (i_25758 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t44814 = S44_25748; ({ const Value t44815[] = {Value(i_25758)}; invoke(t44814, NM(2), SITE(28429), t44815, uint32_t(1)); }); });
} else {
if (({ Value t44818 = ({ const Value t44816[] = {sd_25739, add(Value(1740.0), n3_25728), add(i0_25730, Value(i_25758))}; call(G.hash_268, undefined, t44816, uint32_t(3)); }); less(t44818, Value((0.25 + (0.5 * num(({ const Value t44817[] = {sd_25739, add(Value(1754.0), n3_25728), Value((num(add(i0_25730, Value(i_25758))) / 11.0))}; call(G.noise_269, undefined, t44817, uint32_t(3)); }))))), 0); })) {
(void)({ const Value t44819 = G23_25749; ({ const Value t44820[] = {Value(i_25758)}; invoke(t44819, NM(2), SITE(28430), t44820, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t44821[] = {Value((-num(({ const Value t44822[] = {K2_25727}; call(G.sunSide_1153, undefined, t44822, uint32_t(1)); })))), Value(function(w2796, "", 2, {c2_25735, S44_25748, x02_25732, SP_25733, Y_25734, i0_25730, sd_25739, n3_25728, N8_25731, css12_25736, dark5_25747, Value(hard_25742), G23_25749, feet4_25744, Rw_25743, K2_25727, z_25729}, 2))}; call(G.halves_1154, undefined, t44821, uint32_t(2)); });
(void)({ const Value t44823 = c2_25735; invoke(t44823, NM(119), SITE(28431), nullptr, uint32_t(0)); });
for (Walk t44824(G23_25749); t44824.next();) { Value i_25780 = t44824.now();
{
Value j_25781 = add(i0_25730, i_25780); Value h4_25782 = ({ const Value t44825[] = {sd_25739, add(Value(1753.0), n3_25728), j_25781}; call(G.hash_268, undefined, t44825, uint32_t(3)); }); Value foot8_25783 = f2795(i_25780, i0_25730, feet4_25744, Rw_25743, K2_25727, n3_25728, z_25729);
if (less(h4_25782, Value(0.5), 1)) {
continue;
}
double x_25784 = (num(add(x02_25732, Value((num(i_25780) * num(SP_25733))))) - 3.0); Value y_25785 = ({ Value t44827 = element(Y_25734, i_25780); add(t44827, Value(({ double t44826 = (num(foot8_25783) - num(element(Y_25734, i_25780))); (t44826 * (0.24 + (0.4 * num(h4_25782)))); }))); }); double l_25786 = (5.0 + (12.0 * num(h4_25782)));
(void)({ const Value t44828 = c2_25735; ({ const Value t44829[] = {Value(x_25784), y_25785}; invoke(t44828, NM(326), SITE(28432), t44829, uint32_t(2)); }); });
(void)({ const Value t44830 = c2_25735; ({ const Value t44831[] = {Value((x_25784 + l_25786)), add(y_25785, Value((l_25786 * 0.3)))}; invoke(t44830, NM(276), SITE(28433), t44831, uint32_t(2)); }); });
(void)({ const Value t44832 = c2_25735; ({ const Value t44833[] = {Value((x_25784 + (l_25786 * 0.7))), add(y_25785, Value((l_25786 * 0.5)))}; invoke(t44832, NM(276), SITE(28434), t44833, uint32_t(2)); }); });
(void)({ const Value t44834 = c2_25735; invoke(t44834, NM(277), SITE(28435), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44839 = ({ const Value t44835[] = {({ const Value t44836[] = {get(L5_25738, NM(579), SITE(28436)), ({ const Value t44837 = L5_25738; ({ const Value t44838[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t44837, NM(193), SITE(28437), t44838, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_25741))))}; call(mixc18_25737, undefined, t44836, uint32_t(3)); }), Value((0.24 * hard_25742))}; call(css12_25736, undefined, t44835, uint32_t(2)); }); set(c2_25735, NM(27), t44839, SITE(28438)); t44839; });
(void)({ const Value t44840 = c2_25735; invoke(t44840, NM(204), SITE(28439), nullptr, uint32_t(0)); });
return undefined;
}
// y 91874
Value f2853(Value X_26149, Value zz_26150, Value K2_26124, Value land2_26132) { 
return ({ const Value t45704 = K2_26124; ({ const Value t45705[] = {(less(zz_26150, Value(60.0), 0) ? ({ const Value t45706 = get(K2_26124, NM(500), SITE(28949)); ({ const Value t45707[] = {X_26149}; invoke(t45706, NM(42), SITE(28950), t45707, uint32_t(1)); }); }) : ({ const Value t45708 = land2_26132; ({ const Value t45709[] = {X_26149, zz_26150}; invoke(t45708, NM(81), SITE(28951), t45709, uint32_t(2)); }); })), zz_26150}; invoke(t45704, NM(593), SITE(28952), t45705, uint32_t(2)); }); });
}
// function 92323
Value w2899(const Call& c) { (void)c;   const double a2_26478 = num(c.fn->held_()[0]); const double w_26479 = num(c.fn->held_()[1]);  Value K3_26498 = c[0]; Value P16_26499 = c[1]; 
(void)({ const Value t46299 = P16_26499; ({ const Value t46300[] = {Value(14.0), Value(function(w2900, "", 1, {Value(a2_26478), Value(w_26479), K3_26498}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46299, NM(197), SITE(29323), t46300, uint32_t(4)); }); });
(void)({ const Value t46301 = P16_26499; ({ const Value t46302[] = {Value((a2_26478 + (w_26479 / 2.0))), Value(3.0), Value((w_26479 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t46301, NM(572), SITE(29324), t46302, uint32_t(5)); }); });
return undefined;
}
// r4 93247
Value f2938(double e_26747, Value sd_26630, Value at20_26734) { Globals& G = *now_; 
return ({ const Value t46933[] = {sd_26630, Value((1738.0 + e_26747)), at20_26734}; call(G.hash_268, undefined, t46933, uint32_t(3)); });
}
// function 97948
Value w2988(const Call& c) { (void)c;   const Value x_27069 = c.fn->held_()[0]; const Value H7_27076 = c.fn->held_()[1]; const double e_27077 = num(c.fn->held_()[2]); const double y_27078 = num(c.fn->held_()[3]); const Value h4_27071 = c.fn->held_()[4];  Value a2_27086 = c[0]; 
return listed({listed({add(x_27069, Value((num(a2_27086) * 0.12))), Value((num(H7_27076) - 0.1))}), listed({add(x_27069, Value(((num(a2_27086) * e_27077) * 0.6))), Value((y_27078 + ((num(H7_27076) - num(h4_27071)) * 0.34)))}), listed({add(x_27069, Value((num(a2_27086) * e_27077))), Value(y_27078)})});
}
// function 99619
Value w3029(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27321 = c.fn->held_()[0]; const Value P15_27343 = c.fn->held_()[1]; const double X_27340 = num(c.fn->held_()[2]); const double z_27332 = num(c.fn->held_()[3]); Box* i_27339 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t48269 = get(K2_27321, NM(186), SITE(30453)); invoke(t48269, NM(35), SITE(30454), nullptr, uint32_t(0)); });
(void)({ const Value t48270 = get(K2_27321, NM(186), SITE(30455)); ({ const Value t48271[] = {Value(0.0), Value(({ Value t48275 = ({ const Value t48272 = P15_27343; ({ const Value t48273[] = {Value(0.0)}; invoke(t48272, NM(560), SITE(30456), t48273, uint32_t(1)); }); }); (num(t48275) - num(({ const Value t48274[] = {K2_27321, Value((X_27340 + 6.0)), Value((z_27332 - 1.0))}; call(G.floor5_3102, undefined, t48274, uint32_t(3)); }))); }))}; invoke(t48270, NM(187), SITE(30457), t48271, uint32_t(2)); }); });
{ double j_27346 = 0.0;
for (; (j_27346 < 3.0); (j_27346 = (j_27346 + 1.0))) {
(void)({ const Value t48277 = K2_27321; ({ const Value t48278[] = {Value(((X_27340 + 4.0) + (j_27346 * 1.7))), Value((z_27332 - 1.0)), ({ Obj* t48279 = object(4); copyInto(t48279, ({ const Value t48280 = K2_27321; ({ const Value t48281[] = {({ Value t48282 = i_27339->v; add(t48282, Value(j_27346)); })}; invoke(t48280, NM(631), SITE(30458), t48281, uint32_t(1)); }); })); t48279->put(NM(361), TX(1320)); t48279->put(NM(801), TX(1384)); t48279->put(NM(370), Value((truthy(j_27346) ? (-1.0) : 1.0))); Value{t48279}; })}; invoke(t48277, NM(505), SITE(30459), t48278, uint32_t(3)); }); });
} }
(void)({ const Value t48283 = get(K2_27321, NM(186), SITE(30460)); invoke(t48283, NM(40), SITE(30461), nullptr, uint32_t(0)); });
return undefined;
}
// sunshade 100150
Value w3063(const Call& c) { (void)c;     Value S44_27652 = c[0]; Value x_27653 = c[1]; Value col_27654 = c[2]; Value t48888 = c[3]; if (t48888.undef()) t48888 = Value(object()); const Value t48889 = t48888; needObject(t48889); Value t48890 = get(t48889, NM(140), SITE(30855)); if (t48890.undef()) t48890 = Value(2.35); Value h4_27655 = t48890; Value t48891 = get(t48889, NM(4), SITE(30856)); if (t48891.undef()) t48891 = Value(1.35); Value w_27656 = t48891; Value two11_27657 = get(t48889, NM(760), SITE(30857)); 
const Value t48892 = S44_27652; needObject(t48892); Value P15_27658 = get(t48892, NM(876), SITE(30858)); Value mat5_27659 = get(t48892, NM(559), SITE(30859));
(void)({ const Value t48893 = P15_27658; ({ const Value t48894[] = {listed({listed({listed({x_27653, Value(0.0)}), listed({x_27653, h4_27655})})}), get(S44_27652, NM(190), SITE(30860)), Value(1.3)}; invoke(t48893, NM(210), SITE(30861), t48894, uint32_t(3)); }); });
Value e_27660 = listed({listed({Value((num(x_27653) - num(w_27656))), Value((num(h4_27655) - 0.52))}), listed({Value((num(x_27653) - (num(w_27656) * 0.62))), Value((num(h4_27655) - 0.12))}), listed({x_27653, add(h4_27655, Value(0.1))}), listed({add(x_27653, Value((num(w_27656) * 0.62))), Value((num(h4_27655) - 0.12))}), listed({add(x_27653, w_27656), Value((num(h4_27655) - 0.52))}), listed({add(x_27653, Value((num(w_27656) * 0.5))), Value((num(h4_27655) - 0.44))}), listed({x_27653, Value((num(h4_27655) - 0.54))}), listed({Value((num(x_27653) - (num(w_27656) * 0.5))), Value((num(h4_27655) - 0.44))})});
(void)({ const Value t48895 = P15_27658; ({ const Value t48896[] = {e_27660, ({ const Value t48897[] = {col_27654}; call(mat5_27659, undefined, t48897, uint32_t(1)); })}; invoke(t48895, NM(562), SITE(30862), t48896, uint32_t(2)); }); });
if (truthy(two11_27657)) {
(void)({ const Value t48898 = P15_27658; ({ const Value t48899[] = {listed({listed({Value((num(x_27653) - (num(w_27656) * 0.34))), Value((num(h4_27655) - 0.48))}), listed({Value((num(x_27653) - (num(w_27656) * 0.2))), Value((num(h4_27655) - 0.02))}), listed({x_27653, add(h4_27655, Value(0.1))}), listed({add(x_27653, Value((num(w_27656) * 0.2))), Value((num(h4_27655) - 0.02))}), listed({add(x_27653, Value((num(w_27656) * 0.34))), Value((num(h4_27655) - 0.48))}), listed({x_27653, Value((num(h4_27655) - 0.54))})}), ({ const Value t48900[] = {two11_27657}; call(mat5_27659, undefined, t48900, uint32_t(1)); }), Value(false)}; invoke(t48898, NM(562), SITE(30863), t48899, uint32_t(3)); }); });
}
return undefined;
}
// seen4 101572
bool f3133(Value q2_28191, Value K2_28148, double W9_28170) { 
return (({ Value t50053 = element(q2_28191, 0.0); less(t50053, Value((num(get(get(K2_28148, NM(476), SITE(31550)), NM(7), SITE(31551))) - (W9_28170 * 1.5))), 1); }) && ({ Value t50054 = element(q2_28191, 0.0); less(t50054, add(get(K2_28148, NM(595), SITE(31552)), Value((W9_28170 * 1.5))), 0); }));
}
// r4 101594
Value f3135(double n3_28210, Value sd_28162, Value q2_28204, Box* e_28205) { Globals& G = *now_; 
return ({ const Value t50056[] = {sd_28162, Value((1944.0 + n3_28210)), element(q2_28204, 3.0), e_28205->v}; call(G.hash_268, undefined, t50056, uint32_t(4)); });
}
// function 103745
Value w3191(const Call& c) { (void)c;   const Value css12_28741 = c.fn->held_()[0]; const Value mixc18_28742 = c.fn->held_()[1]; const Value tone3_28743 = c.fn->held_()[2]; const Value z_28732 = c.fn->held_()[3]; const Value L5_28740 = c.fn->held_()[4];  Value q2_28749 = c[0]; 
return ({ const Value t51196[] = {({ const Value t51197[] = {({ const Value t51198[] = {z_28732, ({ const Value t51199 = L5_28740; ({ const Value t51200[] = {q2_28749}; invoke(t51199, NM(193), SITE(32224), t51200, uint32_t(1)); }); })}; call(tone3_28743, undefined, t51198, uint32_t(2)); }), get(L5_28740, NM(104), SITE(32225)), Value((0.1 + (0.42 * (1.0 - num(get(L5_28740, NM(576), SITE(32226)))))))}; call(mixc18_28742, undefined, t51197, uint32_t(3)); })}; call(css12_28741, undefined, t51196, uint32_t(1)); });
}
// top3 104077
double f3217(Value X_28998, Value PY_28976, Value world_28974, double z_28980, double m3_28981) { Globals& G = *now_; 
return ({ Value t51891 = ({ const Value t51888[] = {({ const Value t51889 = world_28974; ({ const Value t51890[] = {X_28998}; invoke(t51889, NM(42), SITE(32545), t51890, uint32_t(1)); }); }), Value(z_28980)}; call(PY_28976, undefined, t51888, uint32_t(2)); }); (num(t51891) - (G.DECK_3286 * m3_28981)); });
}
// snowcaps 105384
Value f3232(Value K2_29104, Value n3_29105, Value z_29106, Value i0_29107, Value N8_29108, Value x02_29109, Value dx_29110, Value SP_29111, Value Y_29112) { Globals& G = *now_; 
const Value t52002 = K2_29104; needObject(t52002); Value c2_29113 = get(t52002, NM(186), SITE(32631)); Value css12_29114 = get(t52002, NM(555), SITE(32632)); Value mixc18_29115 = get(t52002, NM(556), SITE(32633)); Value L5_29116 = get(t52002, NM(207), SITE(32634)); Value world_29117 = get(t52002, NM(500), SITE(32635)); Value sd_29118 = get(world_29117, NM(492), SITE(32636)); double low9_29120 = ({ Value t52005 = f3233(({ Value t52003 = get(K2_29104, NM(646), SITE(32637)); element(t52003, get(K2_29104, NM(647), SITE(32638))); }), world_29117, K2_29104); Jmin(num(t52005), num(f3233(({ Value t52004 = get(K2_29104, NM(646), SITE(32639)); element(t52004, get(K2_29104, NM(649), SITE(32640))); }), world_29117, K2_29104))); });
if ((low9_29120 > 6000.0)) {
return undefined;
}
double m3_29121 = ({ Value t52006 = get(K2_29104, NM(116), SITE(32641)); (num(t52006) / num(add(z_29106, get(K2_29104, NM(587), SITE(32642))))); }); Value air_29122 = ({ const Value t52007 = K2_29104; ({ const Value t52008[] = {z_29106}; invoke(t52007, NM(589), SITE(32643), t52008, uint32_t(1)); }); }); Value D11_29123 = Value(array()); Value S44_29124 = Value(array());
bool any2_29125 = false;
{ double i_29129 = 0.0;
for (; less(Value(i_29129), N8_29108, 0); (i_29129 = (i_29129 + 1.0))) {
{
double X_29130 = (num(add(i0_29107, Value(i_29129))) * num(dx_29110)); Value on14_29131 = ({ const Value t52010 = world_29117; ({ const Value t52011[] = {Value(X_29130), Value(function(w3234, "", 1, {world_29117, K2_29104}, 2))}; invoke(t52010, NM(267), SITE(32644), t52011, uint32_t(2)); }); }); double h4_29132 = (less(on14_29131, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t52012 = get(K2_29104, NM(104), SITE(32645)); ({ const Value t52013[] = {Value(X_29130), z_29106}; invoke(t52012, NM(81), SITE(32646), t52013, uint32_t(2)); }); })) - low9_29120)));
(void)({ const Value t52014 = D11_29123; ({ const Value t52015[] = {Value(h4_29132)}; invoke(t52014, NM(2), SITE(32647), t52015, uint32_t(1)); }); });
(void)({ const Value t52016 = S44_29124; ({ const Value t52017[] = {Value(Jmax(0.0, ({ double t52020 = (0.62 + (0.8 * num(({ const Value t52018[] = {sd_29118, add(Value(2520.0), n3_29105), Value((X_29130 / (num(z_29106) * 0.055)))}; call(G.noise_269, undefined, t52018, uint32_t(3)); })))); (t52020 + (0.45 * num(({ const Value t52019[] = {sd_29118, add(Value(2540.0), n3_29105), Value((X_29130 / (num(z_29106) * 0.014)))}; call(G.noise_269, undefined, t52019, uint32_t(3)); })))); })))}; invoke(t52016, NM(2), SITE(32648), t52017, uint32_t(1)); }); });
if ((h4_29132 > 0.0)) {
(void)(any2_29125 = true);
}
}
} }
if (!any2_29125) {
return undefined;
}
Value col_29126 = ({ const Value t52021[] = {({ const Value t52022[] = {({ const Value t52023 = L5_29116; ({ const Value t52024[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t52023, NM(193), SITE(32649), t52024, uint32_t(1)); }); }), get(L5_29116, NM(579), SITE(32650)), Value((0.22 + (num(air_29122) * 0.4)))}; call(mixc18_29115, undefined, t52022, uint32_t(3)); }), ({ const Value t52025[] = {({ const Value t52026 = K2_29104; ({ const Value t52027[] = {z_29106}; invoke(t52026, NM(372), SITE(32651), t52027, uint32_t(1)); }); }), G.WHITE16_3297, Value(0.05)}; call(mixc18_29115, undefined, t52025, uint32_t(3)); }), Value((1.0 - num(get(L5_29116, NM(576), SITE(32652)))))}; call(mixc18_29115, undefined, t52021, uint32_t(3)); });
Value rock3_29127 = ({ const Value t52028[] = {({ const Value t52029[] = {({ const Value t52030 = K2_29104; ({ const Value t52031[] = {z_29106}; invoke(t52030, NM(372), SITE(32653), t52031, uint32_t(1)); }); }), ({ const Value t52032 = L5_29116; ({ const Value t52033[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t52032, NM(193), SITE(32654), t52033, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_29115, undefined, t52029, uint32_t(3)); }), get(L5_29116, NM(579), SITE(32655)), Value((0.3 * num(air_29122)))}; call(mixc18_29115, undefined, t52028, uint32_t(3)); });
{ Box* e_29134 = box(Value(0.0));
for (bool t52034 = false;; t52034 = true) { if (t52034) { e_29134 = box(e_29134->v); (e_29134->v = Value((num(e_29134->v) + 1.0)));
 } if (!less(e_29134->v, Value(8.0), 0)) break;
{
double H7_29135 = ((low9_29120 + 700.0) - (125.0 * num(e_29134->v))); double thick_29136 = (26.0 + (34.0 * num(({ const Value t52035[] = {sd_29118, Value(2571.0), e_29134->v}; call(G.hash_268, undefined, t52035, uint32_t(3)); }))));
(void)({ const Value t52036 = c2_29113; invoke(t52036, NM(119), SITE(32656), nullptr, uint32_t(0)); });
Value u_29138 = f3235(0.0, i0_29107, dx_29110, sd_29118, e_29134, z_29106, K2_29104, H7_29135, Y_29112, thick_29136, m3_29121); bool any3_29139 = false;
{ double i_29145 = 1.0;
for (; less(Value(i_29145), N8_29108, 0); (i_29145 = (i_29145 + 1.0))) {
{
Value v_29146 = f3235(i_29145, i0_29107, dx_29110, sd_29118, e_29134, z_29106, K2_29104, H7_29135, Y_29112, thick_29136, m3_29121);
if (((less(element(D11_29123, i_29145), Value(0.0), 1) && less(element(D11_29123, (i_29145 - 1.0)), Value(0.0), 1)) && ((({ Value t52038 = element(u_29138, 1.0); (num(t52038) - num(element(u_29138, 0.0))); }) > 0.3) || (({ Value t52039 = element(v_29146, 1.0); (num(t52039) - num(element(v_29146, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t52040 = c2_29113; ({ const Value t52041[] = {add(x02_29109, Value(((i_29145 - 1.0) * num(SP_29111)))), element(u_29138, 0.0)}; invoke(t52040, NM(326), SITE(32657), t52041, uint32_t(2)); }); });
(void)({ const Value t52042 = c2_29113; ({ const Value t52043[] = {add(add(x02_29109, Value((i_29145 * num(SP_29111)))), Value(0.3)), element(v_29146, 0.0)}; invoke(t52042, NM(276), SITE(32658), t52043, uint32_t(2)); }); });
(void)({ const Value t52044 = c2_29113; ({ const Value t52045[] = {add(add(x02_29109, Value((i_29145 * num(SP_29111)))), Value(0.3)), element(v_29146, 1.0)}; invoke(t52044, NM(276), SITE(32659), t52045, uint32_t(2)); }); });
(void)({ const Value t52046 = c2_29113; ({ const Value t52047[] = {add(x02_29109, Value(((i_29145 - 1.0) * num(SP_29111)))), element(u_29138, 1.0)}; invoke(t52046, NM(276), SITE(32660), t52047, uint32_t(2)); }); });
(void)({ const Value t52048 = c2_29113; invoke(t52048, NM(277), SITE(32661), nullptr, uint32_t(0)); });
(void)(any3_29139 = true);
}
}
(void)(u_29138 = v_29146);
}
} }
if (any3_29139) {
{
(void)({ const Value t52050 = ({ const Value t52049[] = {rock3_29127, Value(0.3)}; call(css12_29114, undefined, t52049, uint32_t(2)); }); set(c2_29113, NM(27), t52050, SITE(32662)); t52050; });
(void)({ const Value t52051[] = {Value(function(w3236, "", 0, {c2_29113}, 2))}; call(G.plain2_1087, undefined, t52051, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t52052 = c2_29113; invoke(t52052, NM(119), SITE(32663), nullptr, uint32_t(0)); });
{ double i_29147 = 1.0;
for (; less(Value(i_29147), N8_29108, 0); (i_29147 = (i_29147 + 1.0))) {
{
double a2_29149 = f3237((i_29147 - 1.0), D11_29123, sd_29118, n3_29105, i0_29107, dx_29110, z_29106, S44_29124); double b_29150 = f3237(i_29147, D11_29123, sd_29118, n3_29105, i0_29107, dx_29110, z_29106, S44_29124);
if (((a2_29149 + b_29150) < 3.0)) {
continue;
}
(void)({ const Value t52054 = c2_29113; ({ const Value t52055[] = {add(x02_29109, Value(((i_29147 - 1.0) * num(SP_29111)))), element(Y_29112, (i_29147 - 1.0))}; invoke(t52054, NM(326), SITE(32664), t52055, uint32_t(2)); }); });
(void)({ const Value t52056 = c2_29113; ({ const Value t52057[] = {add(add(x02_29109, Value((i_29147 * num(SP_29111)))), Value(0.3)), element(Y_29112, i_29147)}; invoke(t52056, NM(276), SITE(32665), t52057, uint32_t(2)); }); });
(void)({ const Value t52058 = c2_29113; ({ const Value t52059[] = {add(add(x02_29109, Value((i_29147 * num(SP_29111)))), Value(0.3)), add(element(Y_29112, i_29147), Value((b_29150 * m3_29121)))}; invoke(t52058, NM(276), SITE(32666), t52059, uint32_t(2)); }); });
(void)({ const Value t52060 = c2_29113; ({ const Value t52061[] = {add(x02_29109, Value(((i_29147 - 1.0) * num(SP_29111)))), add(element(Y_29112, (i_29147 - 1.0)), Value((a2_29149 * m3_29121)))}; invoke(t52060, NM(276), SITE(32667), t52061, uint32_t(2)); }); });
(void)({ const Value t52062 = c2_29113; invoke(t52062, NM(277), SITE(32668), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t52064 = ({ const Value t52063[] = {col_29126, Value(0.7)}; call(css12_29114, undefined, t52063, uint32_t(2)); }); set(c2_29113, NM(27), t52064, SITE(32669)); t52064; });
(void)({ const Value t52065[] = {Value(function(w3238, "", 0, {c2_29113}, 2))}; call(G.plain2_1087, undefined, t52065, uint32_t(1)); });
(void)({ const Value t52066 = c2_29113; invoke(t52066, NM(119), SITE(32670), nullptr, uint32_t(0)); });
{ double e_29152 = 0.0;
for (; (e_29152 < 6.0); (e_29152 = (e_29152 + 1.0))) {
{
double H7_29153 = ((low9_29120 + 640.0) - (130.0 * e_29152));
bool on14_29154 = false;
{ double i_29155 = 0.0;
for (; less(Value(i_29155), N8_29108, 0); (i_29155 = (i_29155 + 1.0))) {
{
double X_29156 = (num(add(i0_29107, Value(i_29155))) * num(dx_29110)); Value y_29157 = ({ const Value t52069 = K2_29104; ({ const Value t52070[] = {Value((H7_29153 + (34.0 * num(({ const Value t52071[] = {sd_29118, Value((2550.0 + e_29152)), Value((X_29156 / (num(z_29106) * 0.05)))}; call(G.noise_269, undefined, t52071, uint32_t(3)); }))))), z_29106}; invoke(t52069, NM(593), SITE(32671), t52070, uint32_t(2)); }); }); bool yes_29158 = ((less(element(D11_29123, i_29155), Value(0.0), 1) && less(y_29157, add(element(Y_29112, i_29155), Value(2.0)), 1)) && less(({ const Value t52072[] = {sd_29118, Value((2560.0 + e_29152)), Value((X_29156 / (num(z_29106) * 0.017)))}; call(G.noise_269, undefined, t52072, uint32_t(3)); }), Value(0.26), 1));
if (yes_29158) {
(void)({ const Value t52073 = c2_29113; const Value t52074 = element(t52073, (on14_29154 ? TX(257) : TX(258))); ({ const Value t52075[] = {add(x02_29109, Value((i_29155 * num(SP_29111)))), y_29157}; call(t52074, t52073, t52075, uint32_t(2)); }); });
}
(void)(on14_29154 = yes_29158);
}
} }
}
} }
(void)({ const Value t52077 = ({ const Value t52076[] = {col_29126, Value(0.5)}; call(css12_29114, undefined, t52076, uint32_t(2)); }); set(c2_29113, NM(289), t52077, SITE(32672)); t52077; });
(void)({ const double t52078 = Jmax(0.7, (11.0 * m3_29121)); set(c2_29113, NM(290), Value(t52078), SITE(32673)); t52078; });
(void)({ const Value t52079 = c2_29113; invoke(t52079, NM(291), SITE(32674), nullptr, uint32_t(0)); });
return undefined;
}
// function 105390
Value w3234(const Call& c) { (void)c;   const Value world_29117 = c.fn->held_()[0]; const Value K2_29104 = c.fn->held_()[1];  Value q2_29133 = c[0]; 
return Value((less(f3233(q2_29133, world_29117, K2_29104), Value(6000.0), 0) ? 1.0 : 0.0));
}
// function 105700
Value w3261(const Call& c) { (void)c;   const double a2_29390 = num(c.fn->held_()[0]);  Value __29392 = c[0]; Value k_29393 = c[1]; 
return listed({listed({Value(((a2_29390 + 0.3) + (num(k_29393) * 0.4))), Value(0.2)}), listed({Value(((a2_29390 + 0.3) + (num(k_29393) * 0.4))), Value(2.6)})});
}
// r4 108278
Value f3278(double n3_29501, Value sd_29482, Value i_29479) { Globals& G = *now_; 
return ({ const Value t52919[] = {sd_29482, Value((3320.0 + n3_29501)), i_29479}; call(G.hash_268, undefined, t52919, uint32_t(3)); });
}
// mover 112352
Value f3371(Value K2_30438, Value t_30439) { Globals& G = *now_; 
const Value t54838 = K2_30438; needObject(t54838); Value PX_30440 = get(t54838, NM(592), SITE(34119)); Value PY_30441 = get(t54838, NM(593), SITE(34120)); Value f3_30442 = get(t54838, NM(116), SITE(34121)); Value dz_30443 = get(t54838, NM(587), SITE(34122)); Value s2_30444 = get(t54838, NM(103), SITE(34123)); Value box11_30445 = get(t54838, NM(476), SITE(34124)); Value right2_30446 = get(t54838, NM(595), SITE(34125)); Value world_30447 = get(t54838, NM(500), SITE(34126)); double z_30448 = 58.0; double m3_30449 = (num(f3_30442) / num(add(Value(z_30448), dz_30443))); Value a2_30450 = add(get(t_30439, NM(103), SITE(34127)), Value(160.0)); double b_30451 = (num(get(t_30439, NM(101), SITE(34128))) - 180.0);
if (((b_30451 - num(a2_30450)) < 200.0)) {
return undefined;
}
Value mat5_30452 = ({ const Value t54839[] = {K2_30438}; call(G.near6_3183, undefined, t54839, uint32_t(1)); }); Value con_30454 = ({ const Value t54840[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_30452, undefined, t54840, uint32_t(1)); }); double x02_30455 = Jmax(num(a2_30450), (num(add(s2_30444, Value((({ Value t54842 = get(box11_30445, NM(7), SITE(34129)); (num(t54842) - num(({ const Value t54841[] = {s2_30444, Value(z_30448)}; call(PX_30440, undefined, t54841, uint32_t(2)); }))); }) / m3_30449)))) - 10.0)); double x12_30456 = Jmin(b_30451, num(add(add(s2_30444, Value(((num(right2_30446) - num(({ const Value t54843[] = {s2_30444, Value(z_30448)}; call(PX_30440, undefined, t54843, uint32_t(2)); }))) / m3_30449))), Value(10.0))));
if ((x12_30456 <= x02_30455)) {
return undefined;
}
(void)({ const double t54844 = 0.9; set(get(K2_30438, NM(186), SITE(34130)), NM(290), Value(t54844), SITE(34131)); t54844; });
{ double i_30461 = std::ceil(((x02_30455 - 4.0) / 27.0));
for (; ((i_30461 * 27.0) < (x12_30456 + 4.0)); (i_30461 = (i_30461 + 1.0))) {
{
double X_30462 = (i_30461 * 27.0);
if (((less(Value(X_30462), a2_30450, 0) || (X_30462 > b_30451)) || !truthy(({ const Value t54846 = K2_30438; ({ const Value t54847[] = {Value(X_30462), Value(6.0)}; invoke(t54846, NM(598), SITE(34132), t54847, uint32_t(2)); }); })))) {
continue;
}
Value P15_30463 = ({ const Value t54848[] = {K2_30438, ({ const Value t54849[] = {Value(X_30462), Value(z_30448)}; call(PX_30440, undefined, t54849, uint32_t(2)); }), f3372(Value(X_30462), PY_30441, world_30447, z_30448), Value(m3_30449), ({ const Value t54850 = K2_30438; ({ const Value t54851[] = {get(K2_30438, NM(49), SITE(34133)), Value(0.7)}; invoke(t54850, NM(555), SITE(34134), t54851, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t54848, uint32_t(5)); });
(void)({ const Value t54852 = P15_30463; ({ const Value t54853[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_3532 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_3532 - 0.2))}), listed({Value(1.3), Value((G.LINE_3532 - 0.2))}), listed({Value(0.45), Value((G.LINE_3532 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_30454}; invoke(t54852, NM(562), SITE(34135), t54853, uint32_t(2)); }); });
(void)({ const Value t54854 = P15_30463; ({ const Value t54855[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_3532 - 1.2))}), listed({Value(0.45), Value((G.LINE_3532 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t54856[] = {K2_30438, Value(0.13)}; call(G.dark3_3498, undefined, t54856, uint32_t(2)); }), Value(false)}; invoke(t54854, NM(562), SITE(34136), t54855, uint32_t(3)); }); });
}
} }
Value go4_30457 = ({ const Value t54857 = K2_30438; ({ const Value t54858[] = {Value(x02_30455), Value(x12_30456), Value(12.0)}; invoke(t54857, NM(642), SITE(34137), t54858, uint32_t(3)); }); }); const Value t54859 = K2_30438; needObject(t54859); Value c2_30458 = get(t54859, NM(186), SITE(34138));
for (Walk t54860(listed({Value(0.0), Value(1.0)})); t54860.next();) { Value k_30471 = t54860.now();
{
double L__30472 = ((b_30451 - num(a2_30450)) - 60.0); double u_30473 = Jmod(({ double t54862 = ({ double t54861 = (num(get(K2_30438, NM(502), SITE(34139))) * 9.0); (t54861 + (Jmod(num(get(t_30439, NM(103), SITE(34140))), 97.0) * 7.0)); }); (t54862 + (num(k_30471) * L__30472)); }), (2.0 * L__30472)); Value on14_30474 = ({ const Value t54863[] = {Value(((Jmin(u_30473, ((2.0 * L__30472) - u_30473)) > L__30472) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t54863, uint32_t(3)); }); Value X_30475 = add(add(a2_30450, Value(30.0)), Value(((u_30473 < L__30472) ? u_30473 : (-1000000.0)))); Value ends4_30476 = ({ const Value t54864[] = {Value(({ double t54865 = ((num(X_30475) - num(a2_30450)) - 30.0); Jmin(t54865, ((b_30451 - 30.0) - num(X_30475))); })), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t54864, uint32_t(3)); });
if (((u_30473 > L__30472) || less(ends4_30476, Value(0.0), 2))) {
continue;
}
Value g_30477 = get(c2_30458, NM(30), SITE(34141));
(void)({ const double t54866 = ((num(g_30477) * num(ends4_30476)) * num(on14_30474)); set(c2_30458, NM(30), Value(t54866), SITE(34142)); t54866; });
for (Walk t54867(listed({Value((-6.1)), Value(6.1)})); t54867.next();) { Value d_30478 = t54867.now();
{
Value P15_30479 = ({ const Value t54868[] = {K2_30438, ({ const Value t54869[] = {add(X_30475, d_30478), Value(z_30448)}; call(PX_30440, undefined, t54869, uint32_t(2)); }), f3372(add(X_30475, d_30478), PY_30441, world_30447, z_30448), Value(m3_30449), ({ const Value t54870 = K2_30438; ({ const Value t54871[] = {get(K2_30438, NM(49), SITE(34143)), Value(0.7)}; invoke(t54870, NM(555), SITE(34144), t54871, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t54868, uint32_t(5)); });
(void)({ const Value t54872 = P15_30479; ({ const Value t54873[] = {listed({listed({Value((-5.8)), Value((G.LINE_3532 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_3532 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_3532 + 3.5)), Value((-5.0)), Value((G.LINE_3532 + 3.5))}), listed({Value(5.0), Value((G.LINE_3532 + 3.5))}), listed({Value(5.6), Value((G.LINE_3532 + 3.5)), Value(5.8), Value((G.LINE_3532 + 2.9))}), listed({Value(5.8), Value((G.LINE_3532 + 0.3))})}), ({ const Value t54874[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_30452, undefined, t54874, uint32_t(1)); })}; invoke(t54872, NM(747), SITE(34145), t54873, uint32_t(2)); }); });
(void)({ const Value t54875 = P15_30479; ({ const Value t54876[] = {Value((-5.4)), Value((G.LINE_3532 + 1.4)), Value(10.8), Value(1.4), ({ const Value t54877 = K2_30438; ({ const Value t54878[] = {({ const Value t54879 = K2_30438; ({ const Value t54880[] = {({ const Value t54881 = get(K2_30438, NM(207), SITE(34146)); ({ const Value t54882[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t54881, NM(193), SITE(34147), t54882, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K2_30438, NM(207), SITE(34148)), NM(65), SITE(34149)))))}; invoke(t54879, NM(556), SITE(34150), t54880, uint32_t(3)); }); })}; invoke(t54877, NM(555), SITE(34151), t54878, uint32_t(1)); }); })}; invoke(t54875, NM(476), SITE(34152), t54876, uint32_t(5)); }); });
(void)({ const Value t54883 = P15_30479; ({ const Value t54884[] = {Value((-5.8)), Value((G.LINE_3532 + 0.6)), Value(11.6), Value(0.35), ({ const Value t54885[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_30471)}; call(mat5_30452, undefined, t54885, uint32_t(1)); }), Value(false)}; invoke(t54883, NM(476), SITE(34153), t54884, uint32_t(6)); }); });
{ double e_30480 = 0.0;
for (; (e_30480 < 4.0); (e_30480 = (e_30480 + 1.0))) {
if (less(({ const Value t54887[] = {Value(double(i32(num(get(t_30439, NM(103), SITE(34154)))) | i32(0.0))), k_30471, add(Value(e_30480), d_30478)}; call(G.hash_268, undefined, t54887, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t54888[] = {K2_30438, P15_30479, Value(((-4.0) + (e_30480 * 2.5))), Value((G.LINE_3532 + 1.3)), ({ const Value t54889[] = {({ Value t54891 = G.SHADE_3429; element(t54891, Jmod(({ double t54890 = e_30480; (t54890 + (num(k_30471) * 2.0)); }), 6.0)); })}; call(mat5_30452, undefined, t54889, uint32_t(1)); }), ({ const Value t54892[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_30452, undefined, t54892, uint32_t(1)); }), Value(true)}; call(G.body_3506, undefined, t54888, uint32_t(7)); });
}
} }
(void)({ const Value t54893 = P15_30479; ({ const Value t54894[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_3532 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_3532 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_3532 + 0.5))}), listed({Value(1.8), Value((G.LINE_3532 + 3.3))})})}), ({ const Value t54895[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_30452, undefined, t54895, uint32_t(1)); }), Value(1.4)}; invoke(t54893, NM(210), SITE(34155), t54894, uint32_t(3)); }); });
}
}
(void)({ const Value t54896 = g_30477; set(c2_30458, NM(30), t54896, SITE(34156)); t54896; });
}
}
(void)({ double t54897 = (G.LINE_3532 - 0.3); f3373(t54897, (G.LINE_3532 + 0.5), con_30454, Value(1.0), c2_30458, go4_30457, PX_30440, z_30448, m3_30449, K2_30438, PY_30441, world_30447); });
(void)({ double t54899 = (G.LINE_3532 - 0.3); double t54900 = (G.LINE_3532 - 0.05); f3373(t54899, t54900, ({ const Value t54898[] = {K2_30438, Value(0.16)}; call(G.dark3_3498, undefined, t54898, uint32_t(2)); }), undefined, c2_30458, go4_30457, PX_30440, z_30448, m3_30449, K2_30438, PY_30441, world_30447); });
return undefined;
}
// q2 117255
Value f3460(Value l_31161, double i_31162, Value id_31154) { 
return element(l_31161, double(i32(({ Value t56537 = f3459(i_31162, id_31154); (num(t56537) * num(lengthOf(l_31161, SITE(35277)))); })) | i32(0.0)));
}
// function 117373
Value w3473(const Call& c) { (void)c;     Value v_31252 = c[0]; 
return Value((num(v_31252) * 0.35));
}
// clear2 118334
bool f3584(double X_31887, Value t_31870) { 
return !truthy(({ const Value t58441 = get(t_31870, NM(102), SITE(36381)); ({ const Value t58442[] = {Value(function(w3585, "", 1, {Value(X_31887)}, 2))}; invoke(t58441, NM(73), SITE(36382), t58442, uint32_t(1)); }); }));
}
// at19 118387
Value f3589(Value X_31916, double z_31917, Value c2_31906, Value PX_31907, Value PY_31908, Value world_31909) { 
return ({ const Value t58564 = c2_31906; ({ const Value t58565[] = {({ const Value t58566[] = {X_31916, Value(z_31917)}; call(PX_31907, undefined, t58566, uint32_t(2)); }), ({ const Value t58567[] = {add(({ const Value t58568 = world_31909; ({ const Value t58569[] = {X_31916}; invoke(t58568, NM(42), SITE(36482), t58569, uint32_t(1)); }); }), Value(((z_31917 > 28.0) ? 0.06 : 0.0))), Value(z_31917)}; call(PY_31908, undefined, t58567, uint32_t(2)); })}; invoke(t58564, NM(276), SITE(36483), t58565, uint32_t(2)); }); });
}
// pond 118557
Value f3603(Value K2_32039, Value Q6_32040, Value z_32041) { Globals& G = *now_; 
double X_32042 = ({ Value t58742 = get(get(Q6_32040, NM(550), SITE(36595)), NM(331), SITE(36596)); (num(t58742) - (num(get(get(Q6_32040, NM(550), SITE(36597)), NM(329), SITE(36598))) * 0.3)); });
if (truthy(get(K2_32039, NM(1725), SITE(36599)))) {
{
(void)({ const Value t58743 = K2_32039; ({ const Value t58744[] = {TX(2345), made(SHAPE(577), {Value(X_32042), z_32041, Value(150.0)})}; invoke(t58743, NM(1725), SITE(36600), t58744, uint32_t(2)); }); });
return undefined;
}
}
double m3_32043 = ({ Value t58745 = get(K2_32039, NM(116), SITE(36601)); (num(t58745) / num(add(z_32041, get(K2_32039, NM(587), SITE(36602))))); }); double w_32044 = 150.0; Value x_32045 = ({ const Value t58746 = K2_32039; ({ const Value t58747[] = {Value(X_32042), z_32041}; invoke(t58746, NM(592), SITE(36603), t58747, uint32_t(2)); }); }); Value y_32046 = ({ const Value t58748 = K2_32039; ({ const Value t58749[] = {({ const Value t58750 = Q6_32040; ({ const Value t58751[] = {Value(X_32042)}; invoke(t58750, NM(640), SITE(36604), t58751, uint32_t(1)); }); }), z_32041}; invoke(t58748, NM(593), SITE(36605), t58749, uint32_t(2)); }); });
if ((less(x_32045, Value((num(get(get(K2_32039, NM(476), SITE(36606)), NM(7), SITE(36607))) - (w_32044 * m3_32043))), 0) || less(x_32045, add(get(K2_32039, NM(595), SITE(36608)), Value((w_32044 * m3_32043))), 1))) {
return undefined;
}
(void)({ const Value t58752 = get(K2_32039, NM(186), SITE(36609)); invoke(t58752, NM(119), SITE(36610), nullptr, uint32_t(0)); });
(void)({ const Value t58753 = get(K2_32039, NM(186), SITE(36611)); ({ const Value t58754[] = {x_32045, add(y_32046, Value((3.0 * m3_32043))), Value((w_32044 * m3_32043)), Value(Jmax(2.0, (9.0 * m3_32043))), Value(0.0), Value(0.0), Value(G.TAU49_3689)}; invoke(t58753, NM(324), SITE(36612), t58754, uint32_t(7)); }); });
(void)({ Value t58762 = get(K2_32039, NM(186), SITE(36617)); ({ const Value t58761 = ({ const Value t58755 = K2_32039; ({ const Value t58756[] = {({ const Value t58757 = K2_32039; ({ const Value t58758[] = {({ const Value t58759 = get(K2_32039, NM(207), SITE(36613)); ({ const Value t58760[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t58759, NM(193), SITE(36614), t58760, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t58757, NM(556), SITE(36615), t58758, uint32_t(3)); }); })}; invoke(t58755, NM(555), SITE(36616), t58756, uint32_t(1)); }); }); set(t58762, NM(27), t58761, SITE(36618)); t58761; }); });
(void)({ const Value t58763 = get(K2_32039, NM(186), SITE(36619)); invoke(t58763, NM(204), SITE(36620), nullptr, uint32_t(0)); });
return undefined;
}
// css 118619
Value w3620(const Call& c) { (void)c;      
return TX(2);
}
// hi 122541
Value f3774(double X_33324, Value dx_33301, Value i0_33298, Value N8_33299, Value Y_33303) { Globals& G = *now_; 
Value u_33325 = ({ const Value t61485[] = {Value(((X_33324 / num(dx_33301)) - num(i0_33298))), Value(0.0), Value((num(N8_33299) - 1.001))}; call(G.clamp4_264, undefined, t61485, uint32_t(3)); }); double j_33326 = double(i32(num(u_33325)) | i32(0.0));
return ({ const Value t61486[] = {element(Y_33303, j_33326), element(Y_33303, (j_33326 + 1.0)), Value((num(u_33325) - j_33326))}; call(G.mix3_265, undefined, t61486, uint32_t(3)); });
}
// lo 122544
Value f3775(double X_33327, Value PY_33311, Value n3_33296, Value land2_33309, Value K2_33295, double dx2_33317, Value z2_33314) { 
return ({ const Value t61487[] = {(less(n3_33296, Value(11.0), 0) ? ({ Value t61491 = get(({ Value t61488 = get(land2_33309, NM(855), SITE(38303)); element(t61488, add(n3_33296, Value(1.0))); }), NM(140), SITE(38304)); element(t61491, ({ const Value t61489 = land2_33309; ({ const Value t61490[] = {add(n3_33296, Value(1.0)), get(K2_33295, NM(116), SITE(38305)), Value(Jround((X_33327 / dx2_33317)))}; invoke(t61489, NM(1498), SITE(38306), t61490, uint32_t(3)); }); })); }) : ({ const Value t61492 = land2_33309; ({ const Value t61493[] = {Value(X_33327), z2_33314}; invoke(t61492, NM(81), SITE(38307), t61493, uint32_t(2)); }); })), z2_33314}; call(PY_33311, undefined, t61487, uint32_t(2)); });
}
// office_ 123440
Value f3860(Value K2_34007, Value P15_34008, Value a2_34009, Value w_34010, Value s2_34011, Value X_34012, Value fl_34013, Value Z7_34014) { Globals& G = *now_; if (missing(Z7_34014)) Z7_34014 = Value(G.FZ_3969); 
const Value t62944 = K2_34007; needObject(t62944); Value L5_34015 = get(t62944, NM(207), SITE(39073)); Value f3_34016 = ({ const Value t62945[] = {K2_34007}; call(G.near6_3183, undefined, t62945, uint32_t(1)); }); double h4_34018 = 3.5; double g_34019 = 5.0; double top3_34020 = (g_34019 + (num(fl_34013) * h4_34018)); bool glass3_34021 = less(f3861(1.0, s2_34011), Value(0.5), 0); Value ti_34022 = (glass3_34021 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t62946 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t62946, double(i32((num(f3861(2.0, s2_34011)) * 4.0)) | i32(0.0))); })); Value body3_34023 = (glass3_34021 ? ({ const Value t62947 = K2_34007; ({ const Value t62948[] = {({ const Value t62949 = K2_34007; ({ const Value t62950[] = {({ const Value t62951 = K2_34007; ({ const Value t62952[] = {({ const Value t62953 = L5_34015; ({ const Value t62954[] = {ti_34022}; invoke(t62953, NM(193), SITE(39074), t62954, uint32_t(1)); }); }), get(L5_34015, NM(579), SITE(39075)), Value((0.4 * num(get(L5_34015, NM(576), SITE(39076)))))}; invoke(t62951, NM(556), SITE(39077), t62952, uint32_t(3)); }); }), get(L5_34015, NM(104), SITE(39078)), Value(0.14)}; invoke(t62949, NM(556), SITE(39079), t62950, uint32_t(3)); }); })}; invoke(t62947, NM(555), SITE(39080), t62948, uint32_t(1)); }); }) : ({ const Value t62955[] = {ti_34022}; call(f3_34016, undefined, t62955, uint32_t(1)); }));
(void)({ const Value t62956[] = {K2_34007, P15_34008, X_34012, a2_34009, w_34010, Value(top3_34020), Z7_34014, Value(16.0), ({ const Value t62957[] = {({ const Value t62958 = ti_34022; ({ const Value t62959[] = {Value(function(w3862, "", 1, {}, 2))}; invoke(t62958, NM(16), SITE(39081), t62959, uint32_t(1)); }); })}; call(f3_34016, undefined, t62957, uint32_t(1)); })}; call(G.flank2_3977, undefined, t62956, uint32_t(9)); });
(void)({ const Value t62960 = P15_34008; ({ const Value t62961[] = {a2_34009, Value(0.0), w_34010, Value(top3_34020), body3_34023}; invoke(t62960, NM(476), SITE(39082), t62961, uint32_t(5)); }); });
if (glass3_34021) {
{
(void)({ const Value t62962[] = {K2_34007, P15_34008, a2_34009, Value(g_34019), w_34010, Value((num(fl_34013) * h4_34018)), Value(Jround((num(w_34010) / 1.6))), fl_34013, s2_34011, made(SHAPE(618), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_3923, undefined, t62962, uint32_t(10)); });
}
} else {
if (less(f3861(3.0, s2_34011), Value(0.5), 0)) {
(void)({ const Value t62963[] = {K2_34007, P15_34008, add(a2_34009, Value(0.6)), Value(g_34019), Value((num(w_34010) - 1.2)), Value((num(fl_34013) * h4_34018)), Value(Jround((num(w_34010) / 2.4))), fl_34013, s2_34011, made(SHAPE(616), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_3923, undefined, t62963, uint32_t(10)); });
} else {
(void)({ const Value t62964[] = {K2_34007, P15_34008, add(a2_34009, Value(0.3)), Value(g_34019), Value((num(w_34010) - 0.6)), Value((num(fl_34013) * h4_34018)), Value(Jround((num(w_34010) / 1.8))), fl_34013, s2_34011, made(SHAPE(616), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_3923, undefined, t62964, uint32_t(10)); });
}
}
(void)({ const Value t62965 = P15_34008; ({ const Value t62966[] = {a2_34009, Value(0.0), w_34010, Value(g_34019), ({ const Value t62967[] = {(glass3_34021 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t62968 = ti_34022; ({ const Value t62969[] = {Value(function(w3863, "", 1, {}, 2))}; invoke(t62968, NM(16), SITE(39083), t62969, uint32_t(1)); }); }))}; call(f3_34016, undefined, t62967, uint32_t(1)); })}; invoke(t62965, NM(476), SITE(39084), t62966, uint32_t(5)); }); });
(void)({ const Value t62970 = P15_34008; ({ const Value t62971[] = {add(a2_34009, Value(1.0)), Value(0.2), Value((num(w_34010) - 2.0)), Value((g_34019 - 1.2)), ({ const Value t62972 = K2_34007; ({ const Value t62973[] = {({ const Value t62974 = K2_34007; ({ const Value t62975[] = {({ const Value t62976 = K2_34007; ({ const Value t62977[] = {({ const Value t62978 = L5_34015; ({ const Value t62979[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t62978, NM(193), SITE(39085), t62979, uint32_t(1)); }); }), get(L5_34015, NM(579), SITE(39086)), Value(0.2)}; invoke(t62976, NM(556), SITE(39087), t62977, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t62980[] = {K2_34007}; call(G.eve3_3916, undefined, t62980, uint32_t(1)); }))) + 0.08))}; invoke(t62974, NM(556), SITE(39088), t62975, uint32_t(3)); }); })}; invoke(t62972, NM(555), SITE(39089), t62973, uint32_t(1)); }); })}; invoke(t62970, NM(476), SITE(39090), t62971, uint32_t(5)); }); });
if (less(get(P15_34008, NM(302), SITE(39091)), Value(4.0), 1)) {
(void)({ const Value t62981 = P15_34008; ({ const Value t62982[] = {({ const Value t62983 = global(NM(122), SITE(39092)); ({ const Value t62984[] = {made(SHAPE(6), {Value(Jround((num(w_34010) / 3.0)))}), Value(function(w3864, "", 2, {a2_34009, w_34010, Value(g_34019)}, 2))}; invoke(t62983, NM(123), SITE(39093), t62984, uint32_t(2)); }); }), ({ const Value t62985[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_34016, undefined, t62985, uint32_t(1)); }), Value(1.0)}; invoke(t62981, NM(210), SITE(39094), t62982, uint32_t(3)); }); });
}
(void)({ Value t62987 = add(a2_34009, Value(1.0)); double t62988 = (num(w_34010) - 2.0); f615(K2_34007, P15_34008, t62987, 0.2, t62988, (g_34019 - 1.2), s2_34011, ({ const Value t62986[] = {K2_34007}; call(G.eve3_3916, undefined, t62986, uint32_t(1)); })); });
(void)({ const Value t62989 = P15_34008; ({ const Value t62990[] = {add(a2_34009, Value((num(w_34010) * 0.4))), Value(2.7), Value((num(w_34010) * 0.2)), Value(0.3), ({ const Value t62991[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_34016, undefined, t62991, uint32_t(1)); })}; invoke(t62989, NM(476), SITE(39095), t62990, uint32_t(5)); }); });
(void)({ const Value t62992 = P15_34008; ({ const Value t62993[] = {({ const Value t62994[] = {get(G.WORD_3913, NM(1766), SITE(39096)), s2_34011}; call(G.turnOf2_3968, undefined, t62994, uint32_t(2)); }), add(a2_34009, Value((num(w_34010) / 2.0))), Value((g_34019 - 0.82)), Value(0.6), ({ const Value t62995 = K2_34007; ({ const Value t62996[] = {({ const Value t62997 = K2_34007; ({ const Value t62998[] = {({ const Value t62999 = L5_34015; ({ const Value t63000[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t62999, NM(193), SITE(39097), t63000, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t63001[] = {K2_34007}; call(G.eve3_3916, undefined, t63001, uint32_t(1)); }))))}; invoke(t62997, NM(556), SITE(39098), t62998, uint32_t(3)); }); })}; invoke(t62995, NM(555), SITE(39099), t62996, uint32_t(1)); }); }), TX(11)}; invoke(t62992, NM(39), SITE(39100), t62993, uint32_t(6)); }); });
(void)({ const Value t63002 = P15_34008; ({ const Value t63003[] = {Value((num(a2_34009) - 0.1)), Value(top3_34020), add(w_34010, Value(0.2)), Value(0.8), ({ const Value t63004[] = {(glass3_34021 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t63005 = ti_34022; ({ const Value t63006[] = {Value(function(w3865, "", 1, {}, 2))}; invoke(t63005, NM(16), SITE(39101), t63006, uint32_t(1)); }); }))}; call(f3_34016, undefined, t63004, uint32_t(1)); })}; invoke(t63002, NM(476), SITE(39102), t63003, uint32_t(5)); }); });
if (less(f3861(6.0, s2_34011), Value(0.5), 0)) {
(void)({ const Value t63007 = P15_34008; ({ const Value t63008[] = {add(a2_34009, Value((num(w_34010) * 0.25))), Value((top3_34020 + 0.8)), Value((num(w_34010) * 0.5)), Value(2.6), ({ const Value t63009[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_34016, undefined, t63009, uint32_t(1)); })}; invoke(t63007, NM(476), SITE(39103), t63008, uint32_t(5)); }); });
}
return undefined;
}
Value w3860(const Call& c) { (void)c;  return Value(f3860(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 124443
Value w3961(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_34647 = c.fn->held_()[0]; const double a2_34648 = num(c.fn->held_()[1]); const double h4_34658 = num(c.fn->held_()[2]); const double bh_34661 = num(c.fn->held_()[3]); const double w_34649 = num(c.fn->held_()[4]); const Value K2_34646 = c.fn->held_()[5]; const double on14_34660 = num(c.fn->held_()[6]);  Value q2_34668 = c[0]; Value e_34669 = c[1]; 
return ({ const Value t64671 = P15_34647; ({ const Value t64672[] = {Value((a2_34648 - 0.1)), Value(((h4_34658 - 0.06) - ((num(add(e_34669, Value(1.0))) * bh_34661) / 3.0))), Value((w_34649 + 0.2)), Value(((bh_34661 / 3.0) + 0.02)), ({ const Value t64673[] = {K2_34646, q2_34668, Value(on14_34660)}; call(G.lit6_3918, undefined, t64673, uint32_t(3)); }), Value(false)}; invoke(t64671, NM(476), SITE(39890), t64672, uint32_t(6)); }); });
}
// function 124980
Value w3995(const Call& c) { (void)c;   const double a2_35024 = num(c.fn->held_()[0]); const double h4_35025 = num(c.fn->held_()[1]);  Value __35026 = c[0]; Value k_35027 = c[1]; 
return listed({listed({Value((a2_35024 - 1.0)), Value(((h4_35025 * num(add(k_35027, Value(1.0)))) / 7.0))}), listed({Value((a2_35024 + 6.0)), Value(((h4_35025 * num(add(k_35027, Value(1.0)))) / 7.0))})});
}
// function 125094
Value w4012(const Call& c) { (void)c;   const double y_35102 = num(c.fn->held_()[0]); const double a2_35092 = num(c.fn->held_()[1]); const Value L__35100 = c.fn->held_()[2]; const Value w_35096 = c.fn->held_()[3]; const Value K2_35090 = c.fn->held_()[4]; const Value e_35101 = c.fn->held_()[5]; const Value s2_35094 = c.fn->held_()[6]; const double d_35103 = num(c.fn->held_()[7]);  Value i_35113 = c[0]; 
return listed({listed({Value(f4011((0.2 + (num(i_35113) * 0.17)), a2_35092, L__35100, w_35096)), Value(((y_35102 + f4010((0.2 + (num(i_35113) * 0.17)), K2_35090, e_35101, s2_35094, d_35103, L__35100)) + 0.28))}), listed({Value(f4011((0.24 + (num(i_35113) * 0.17)), a2_35092, L__35100, w_35096)), Value((y_35102 + f4010((0.2 + (num(i_35113) * 0.17)), K2_35090, e_35101, s2_35094, d_35103, L__35100)))}), listed({Value(f4011((0.2 + (num(i_35113) * 0.17)), a2_35092, L__35100, w_35096)), Value(((y_35102 + f4010((0.2 + (num(i_35113) * 0.17)), K2_35090, e_35101, s2_35094, d_35103, L__35100)) - 0.28))})});
}
// sum5 129238
Value f4045(Value q2_35458) { 
return ({ Value t66827 = ({ Value t66826 = element(q2_35458, 0.0); add(t66826, element(q2_35458, 1.0)); }); add(t66827, element(q2_35458, 2.0)); });
}
// function 129313
Value w4051(const Call& c) { (void)c;     Value q2_35496 = c[0]; 
return ({ const Value t66876 = get(q2_35496, NM(1685), SITE(41001)); truthy(t66876) ? t66876 : Value(0.0); });
}
// function 129386
Value w4070(const Call& c) { (void)c;     Value q2_35620 = c[0]; 
return Value((truthy(get(q2_35620, NM(1789), SITE(41058))) ? 1.0 : 0.0));
}
// function 131335
Value w4353(const Call& c) { (void)c;   const Value T6_37601 = c.fn->held_()[0]; const Value sc_37602 = c.fn->held_()[1]; const Value L5_37603 = c.fn->held_()[2]; const Value i_37604 = c.fn->held_()[3]; const Value S44_37608 = c.fn->held_()[4];   
return f4339(T6_37601, sc_37602, L5_37603, i_37604, S44_37608);
}
// look 134995
Value w4497(const Call& c) { Globals& G = *now_; (void)c;   const Value w_38773 = c.fn->held_()[0];   
return made(SHAPE(689), {({ const Value t72162 = get(({ const Value t72161[] = {w_38773}; call(G.siteOf_4403, undefined, t72161, uint32_t(1)); }), NM(168), SITE(44283)); truthy(t72162) ? t72162 : listed({Value(102.0), Value(103.0), Value(105.0)}); }), Value(1.0)});
}
// function 137532
Value w4589(const Call& c) { (void)c;     Value s2_39600 = c[0]; 
return listed({get(s2_39600, NM(368), SITE(45364)), (truthy(get(s2_39600, NM(565), SITE(45368))) ? get(get(s2_39600, NM(565), SITE(45365)), NM(369), SITE(45366)) : get(s2_39600, NM(369), SITE(45367)))});
}
// function 137535
Value w4593(const Call& c) { (void)c;     Value s2_39607 = c[0]; Value i_39608 = c[1]; 
return i_39608;
}
// function 137536
Value w4596(const Call& c) { Globals& G = *now_; (void)c;   const Value l_39594 = c.fn->held_()[0]; const Value by3_39599 = c.fn->held_()[1]; const double G23_39597 = num(c.fn->held_()[2]); const Value box11_39595 = c.fn->held_()[3];  Value i_39612 = c[0]; Value n3_39613 = c[1]; 
Value s2_39614 = element(l_39594, i_39612);
{ double r4_39615 = 0.0; bool go4_39616 = true;
for (; (go4_39616 && (r4_39615 < 6.0)); (r4_39615 = (r4_39615 + 1.0))) {
{
(void)(go4_39616 = false);
{ double m3_39617 = 0.0;
for (; less(Value(m3_39617), n3_39613, 0); (m3_39617 = (m3_39617 + 1.0))) {
{
Value q2_39618 = element(l_39594, element(by3_39599, m3_39617));
if (!f4590(i_39612, element(by3_39599, m3_39617), box11_39595)) {
continue;
}
bool wide4_39619 = less(({ const Value t73643[] = {get(s2_39614, NM(321), SITE(45377)), get(s2_39614, NM(322), SITE(45378)), get(q2_39618, NM(321), SITE(45379)), get(q2_39618, NM(322), SITE(45380))}; call(G.cross4_4506, undefined, t73643, uint32_t(4)); }), Value(0.15), 1); bool deep4_39620 = less(({ const Value t73644[] = {get(s2_39614, NM(129), SITE(45381)), ({ Value t73645 = get(s2_39614, NM(129), SITE(45382)); add(t73645, get(s2_39614, NM(1079), SITE(45383))); }), get(q2_39618, NM(129), SITE(45384)), ({ Value t73646 = get(q2_39618, NM(129), SITE(45385)); add(t73646, get(q2_39618, NM(1079), SITE(45386))); })}; call(G.cross4_4506, undefined, t73644, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_39619 && less(({ const Value t73647[] = {Value(({ double t73650 = ({ Value t73649 = ({ Value t73648 = get(s2_39614, NM(129), SITE(45387)); add(t73648, get(s2_39614, NM(1079), SITE(45388))); }); (num(t73649) - num(get(q2_39618, NM(129), SITE(45389)))); }); (t73650 - num(get(q2_39618, NM(1079), SITE(45390)))); }))}; call(G.abs10_4497, undefined, t73647, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73651 = s2_39614; const Value t73653 = get(t73651, NM(1079), SITE(45391)); const Value t73654 = add(t73653, Value((less(get(s2_39614, NM(1079), SITE(45392)), Value(0.5), 1) ? (-G23_39597) : G23_39597))); set(t73651, NM(1079), t73654, SITE(45393)); t73654; });
(void)(go4_39616 = true);
}
}
if ((wide4_39619 && less(({ const Value t73655[] = {Value(({ Value t73656 = get(s2_39614, NM(129), SITE(45394)); (num(t73656) - num(get(q2_39618, NM(129), SITE(45395)))); }))}; call(G.abs10_4497, undefined, t73655, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73657 = s2_39614; const Value t73659 = get(t73657, NM(129), SITE(45396)); const double t73660 = (num(t73659) - G23_39597); set(t73657, NM(129), Value(t73660), SITE(45397)); t73660; });
(void)({ const Value t73661 = s2_39614; const Value t73663 = get(t73661, NM(1079), SITE(45398)); const Value t73664 = add(t73663, Value(G23_39597)); set(t73661, NM(1079), t73664, SITE(45399)); t73664; });
(void)(go4_39616 = true);
}
}
if (((((wide4_39619 && deep4_39620) && !truthy(get(s2_39614, NM(565), SITE(45400)))) && !truthy(get(q2_39618, NM(565), SITE(45401)))) && less(({ const Value t73665[] = {Value(({ Value t73666 = get(s2_39614, NM(369), SITE(45402)); (num(t73666) - num(get(q2_39618, NM(369), SITE(45403)))); }))}; call(G.abs10_4497, undefined, t73665, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73669 = ({ const Value t73667 = get(s2_39614, NM(124), SITE(45404)); ({ const Value t73668[] = {Value(function(w4597, "", 1, {s2_39614, Value(G23_39597)}, 2))}; invoke(t73667, NM(16), SITE(45405), t73668, uint32_t(1)); }); }); set(s2_39614, NM(124), t73669, SITE(45406)); t73669; });
(void)({ const Value t73670 = s2_39614; const Value t73672 = get(t73670, NM(369), SITE(45407)); const double t73673 = (num(t73672) - G23_39597); set(t73670, NM(369), Value(t73673), SITE(45408)); t73673; });
(void)(go4_39616 = true);
}
}
if ((deep4_39620 && less(({ const Value t73674[] = {Value(({ Value t73675 = get(s2_39614, NM(321), SITE(45409)); (num(t73675) - num(get(q2_39618, NM(321), SITE(45410)))); }))}; call(G.abs10_4497, undefined, t73674, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4591(s2_39614, get(s2_39614, NM(321), SITE(45411)), G23_39597);
(void)({ const Value t73676 = s2_39614; const Value t73678 = get(t73676, NM(321), SITE(45412)); const Value t73679 = add(t73678, Value(G23_39597)); set(t73676, NM(321), t73679, SITE(45413)); t73679; });
(void)(go4_39616 = true);
}
}
if ((deep4_39620 && less(({ const Value t73680[] = {Value(({ Value t73681 = get(s2_39614, NM(322), SITE(45414)); (num(t73681) - num(get(q2_39618, NM(322), SITE(45415)))); }))}; call(G.abs10_4497, undefined, t73680, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4591(s2_39614, get(s2_39614, NM(322), SITE(45416)), (-G23_39597));
(void)({ const Value t73682 = s2_39614; const Value t73684 = get(t73682, NM(322), SITE(45417)); const double t73685 = (num(t73684) - G23_39597); set(t73682, NM(322), Value(t73685), SITE(45418)); t73685; });
(void)(go4_39616 = true);
}
}
}
} }
}
} }
(void)({ const double t73687 = ({ Value t73686 = get(s2_39614, NM(322), SITE(45419)); (num(t73686) - num(get(s2_39614, NM(321), SITE(45420)))); }); set(s2_39614, NM(4), Value(t73687), SITE(45421)); t73687; });
return undefined;
}
// function 137647
Value w4603(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39644 = c.fn->held_()[0];  Value q2_39646 = c[0]; 
return Value(({ Value t73776 = ({ const Value t73775[] = {get(q2_39646, NM(321), SITE(45556)), get(q2_39646, NM(322), SITE(45557)), get(s2_39644, NM(321), SITE(45558)), get(s2_39644, NM(322), SITE(45559))}; call(G.cross4_4506, undefined, t73775, uint32_t(4)); }); less(t73776, Value((0.6 * num(get(s2_39644, NM(4), SITE(45560))))), 1); }));
}
// function 137860
Value w4645(const Call& c) { (void)c;   const Value q2_39830 = c.fn->held_()[0]; const double nl_39835 = num(c.fn->held_()[1]);  Value __39845 = c[0]; Value i_39846 = c[1]; 
return ({ Value t74182 = get(q2_39830, NM(368), SITE(45864)); add(t74182, Value(({ Value t74181 = get(q2_39830, NM(140), SITE(45865)); (num(t74181) * (truthy(({ const Value t74180 = get(q2_39830, NM(15), SITE(45866)); !truthy(t74180) ? t74180 : Value(less(get(q2_39830, NM(4), SITE(45867)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_39846)) / nl_39835)))) : (num(i_39846) / nl_39835))); }))); });
}
// doors3 140125
Value f4884(Value A3_41301, Value st6_41302) { Globals& G = *now_; 
Value c2_41303 = ({ Value t76638; t76638 = ({ const Value t76639 = get(st6_41302, NM(482), SITE(47630)); if (t76639.none()) goto L76637; get(t76639, NM(234), SITE(47631)); }); L76637: t76638; }); Value m3_41304 = get(get(A3_41301, NM(4), SITE(47632)), NM(482), SITE(47633));
if ((((!truthy(c2_41303) || !equal(get(c2_41303, NM(1140), SITE(47634)), TX(637))) || (({ Value t76640 = add(get(m3_41304, NM(103), SITE(47635)), Value(47.0)); (num(t76640) - num(get(st6_41302, NM(103), SITE(47636)))); }) > 160.0)) || ({ Value t76641 = add(get(m3_41304, NM(103), SITE(47637)), Value(47.0)); less(t76641, get(st6_41302, NM(103), SITE(47638)), 0); }))) {
return undefined;
}
Value H7_41305 = ({ const Value t76643 = A3_41301; Value t76642 = get(t76643, NM(1923), SITE(47639)); if (!truthy(t76642)) { t76642 = ({ const Value t76644[] = {Value(8.0)}; construct(G.Heap_4715, t76644, uint32_t(1)); }); set(t76643, NM(1923), t76642, SITE(47640)); } t76642; }); Value e_41306 = get(A3_41301, NM(287), SITE(47641)); double o_41307 = ((G.ER2_4602 + 0.15) + 13.94);
(void)({ const double t76645 = 0.0; set(H7_41305, NM(126), Value(t76645), SITE(47642)); t76645; });
double w_41309 = (1.0 - num(({ const Value t76646[] = {get(c2_41303, NM(1078), SITE(47643)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t76646, uint32_t(3)); })));
if ((w_41309 > 0.02)) {
for (Walk t76647(listed({listed({Value(46.0), Value((46.0 + w_41309)), Value(0.0)}), listed({Value((48.0 - w_41309)), Value(48.0), Value(1.0)})})); t76647.next();) { const Value t76648 = listOf(t76647.now()); Value x02_41313 = element(t76648, 0.0); Value x12_41314 = element(t76648, 1.0); Value k_41315 = element(t76648, 2.0);
(void)({ const Value t76649 = H7_41305; ({ const Value t76650[] = {f4885(x02_41313, 0.0, A3_41301, m3_41304, o_41307, e_41306), f4885(x12_41314, 0.0, A3_41301, m3_41304, o_41307, e_41306), f4885(x12_41314, 2.25, A3_41301, m3_41304, o_41307, e_41306), f4885(x02_41313, 2.25, A3_41301, m3_41304, o_41307, e_41306), (truthy(k_41315) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t76649, NM(1069), SITE(47644), t76650, uint32_t(6)); }); });
}
}
if (truthy(get(H7_41305, NM(126), SITE(47645)))) {
{
(void)({ const Value t76651 = get(A3_41301, NM(522), SITE(47646)); ({ const Value t76652[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76651, NM(76), SITE(47647), t76652, uint32_t(2)); }); });
(void)({ const Value t76653 = get(A3_41301, NM(522), SITE(47648)); ({ const Value t76654[] = {TX(1968), get(H7_41305, NM(116), SITE(47649)), Value((num(get(H7_41305, NM(126), SITE(47650))) * 7.0))}; invoke(t76653, NM(1015), SITE(47651), t76654, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4884(const Call& c) { (void)c;  return Value(f4884(c[0], c[1])); }
// box11 140300
Value f4907(double X0_41458, Value X1_41459, double o0_41460, Value o1_41461, double y02_41462, double y12_41463, Value c2_41464, Value mid6_41465, Value L5_41410, Value out10_41411, Value cache2_41416, Value sc_41409) { if (missing(mid6_41465)) mid6_41465 = Value(0.0); 
double i_41466 = (less(Value((num(add(Value(o0_41460), o1_41461)) / 2.0)), mid6_41465, 1) ? Jmin(o0_41460, num(o1_41461)) : Jmax(o0_41460, num(o1_41461)));
(void)f4905(Value(X0_41458), Value(X0_41458), Value(o0_41460), o1_41461, Value(y02_41462), Value(y12_41463), f4903(c2_41464, 0.88), MISSING, L5_41410, out10_41411, cache2_41416, sc_41409);
(void)f4905(Value(X0_41458), X1_41459, Value(i_41466), Value(i_41466), Value(y02_41462), Value(y12_41463), f4903(c2_41464, 0.74), MISSING, L5_41410, out10_41411, cache2_41416, sc_41409);
(void)f4906(Value(X0_41458), X1_41459, Value(o0_41460), o1_41461, y12_41463, f4903(c2_41464, 1.05), MISSING, L5_41410, out10_41411, cache2_41416, sc_41409);
if ((y02_41462 > 1.7)) {
(void)f4906(Value(X0_41458), X1_41459, Value(o0_41460), o1_41461, y02_41462, f4903(c2_41464, 0.5), MISSING, L5_41410, out10_41411, cache2_41416, sc_41409);
}
return undefined;
}
// wire3 140489
Value f4929(Value V5_41611, Value a2_41612, Value b_41613, Value sag_41614, double n3_41615) { Globals& G = *now_; 

{ double e_41621 = 0.0;
for (; (e_41621 < n3_41615); (e_41621 = (e_41621 + 1.0))) {
{
Value p_41622 = f4930((e_41621 / n3_41615), a2_41612, b_41613, sag_41614); Value q2_41623 = f4930(((e_41621 + 1.0) / n3_41615), a2_41612, b_41613, sag_41614);
(void)({ const Value t77123[] = {V5_41611, f4931(p_41622, (-0.26)), f4931(q2_41623, (-0.26)), f4931(q2_41623, 0.26), f4931(p_41622, 0.26), element(G.WIRE_4653, 0.0), Value(0.3), element(G.WIRE_4653, 1.0), Value(0.7)}; call(G.quad_4656, undefined, t77123, uint32_t(9)); });
}
} }
return undefined;
}
// tone3 140763
Value f4974(double i2_41912, double j_41913, double ledge_41914, Value l_41862, Value sd_41849, double z_41858, Value N8_41896, double i0_41891, Value ga_41900, Value gb_41901, Value c2_41894) { Globals& G = *now_; 
Value s2_41915 = get(element(l_41862, i2_41912), NM(103), SITE(48208)); Value p_41916 = ({ const Value t77509 = element(l_41862, (i2_41912 - 1.0)); truthy(t77509) ? t77509 : element(l_41862, i2_41912); }); Value q2_41917 = ({ const Value t77510 = element(l_41862, (i2_41912 + 1.0)); truthy(t77510) ? t77510 : element(l_41862, i2_41912); }); double turn8_41918 = ({ double t77513 = ({ Value t77511 = element(get(q2_41917, NM(171), SITE(48209)), j_41913); (num(t77511) - num(element(get(p_41916, NM(171), SITE(48210)), j_41913))); }); (t77513 / Jmax(6.0, ({ Value t77512 = get(q2_41917, NM(103), SITE(48211)); (num(t77512) - num(get(p_41916, NM(103), SITE(48212)))); }))); }); double k_41919 = (num(({ double t77519 = ({ double t77517 = ({ double t77516 = (0.95 + (0.13 * num(({ const Value t77514[] = {sd_41849, Value(1619.0), Value(((num(s2_41915) / 41.0) + (j_41913 * 0.8))), Value((z_41858 + (j_41913 * 0.9)))}; call(G.noise2_270, undefined, t77514, uint32_t(4)); })))); (t77516 + (0.05 * num(({ const Value t77515[] = {sd_41849, Value(1623.0), Value(((num(s2_41915) / 12.0) + (j_41913 * 3.0)))}; call(G.noise_269, undefined, t77515, uint32_t(3)); })))); }); (t77517 + ((0.06 * j_41913) / num(N8_41896))); }); add(Value(t77519), ({ const Value t77518[] = {Value((turn8_41918 * 0.35)), Value((-0.13)), Value(0.13)}; call(G.clamp4_264, undefined, t77518, uint32_t(3)); })); })) * (truthy(ledge_41914) ? 1.1 : 1.0)); Value u_41920 = (truthy(ledge_41914) ? ({ const Value t77520[] = {Value((0.24 + (0.5 * num(({ const Value t77521[] = {sd_41849, Value(1622.0), Value((num(s2_41915) / 26.0)), Value(j_41913)}; call(G.noise2_270, undefined, t77521, uint32_t(4)); })))))}; call(G.clamp4_264, undefined, t77520, uint32_t(1)); }) : Value(0.0)); Value g_41921 = ((i2_41912 == i0_41891) ? ga_41900 : gb_41901);
return listed({Value((num(({ Value t77523 = element(c2_41894, 0.0); add(t77523, Value((({ Value t77522 = element(g_41921, 0.0); (num(t77522) - num(element(c2_41894, 0.0))); }) * num(u_41920)))); })) * k_41919)), Value((num(({ Value t77525 = element(c2_41894, 1.0); add(t77525, Value((({ Value t77524 = element(g_41921, 1.0); (num(t77524) - num(element(c2_41894, 1.0))); }) * num(u_41920)))); })) * k_41919)), Value((num(({ Value t77527 = element(c2_41894, 2.0); add(t77527, Value((({ Value t77526 = element(g_41921, 2.0); (num(t77526) - num(element(c2_41894, 2.0))); }) * num(u_41920)))); })) * k_41919))});
}
// spot7 140792
Value f4986(double X_41981, Value z_41982, Value side8_41983, Value sc_41931, Value out10_41935) { 
Value p_41984 = ({ const Value t77640 = sc_41931; ({ const Value t77641[] = {Value(X_41981), out10_41935}; invoke(t77640, NM(178), SITE(48262), t77641, uint32_t(2)); }); }); double o_41985 = (less(side8_41983, Value(0.0), 0) ? (num(z_41982) - 30.0) : (num(add(get(p_41984, NM(1788), SITE(48263)), z_41982)) - 47.5));
return made(SHAPE(739), {p_41984, Value(o_41985), ({ const Value t77642 = sc_41931; ({ const Value t77643[] = {p_41984, side8_41983, Value(o_41985), Value(X_41981)}; invoke(t77642, NM(1268), SITE(48264), t77643, uint32_t(4)); }); }), Value(function(w4987, "e", 1, {p_41984, side8_41983, Value(o_41985), out10_41935}, 2))});
}
// pond2 140809
Value f4992(double X_42008, double z_42009, Value side8_42010, double r4_42011, double b_42012, Value c2_42013, Value rim4_42014, Value L5_41932, Value sc_41931, Value out10_41935) { 
double M7_42015 = 12.0; double y_42016 = (0.12 + (z_42009 * 0.0012)); Value s2_42017 = f4986(X_42008, Value(z_42009), side8_42010, sc_41931, out10_41935); Value mid6_42018 = ({ const Value t77651 = s2_42017; ({ const Value t77652[] = {add(add(get(s2_42017, NM(140), SITE(48270)), Value(y_42016)), Value(0.06))}; invoke(t77651, NM(549), SITE(48271), t77652, uint32_t(1)); }); }); Value edge8_42019 = ({ const Value t77653 = global(NM(122), SITE(48272)); ({ const Value t77654[] = {made(SHAPE(6), {Value(M7_42015)}), Value(function(w4993, "", 2, {Value(M7_42015), Value(X_42008), Value(r4_42011), Value(z_42009), Value(b_42012), side8_42010, Value(y_42016), sc_41931, out10_41935}, 2))}; invoke(t77653, NM(123), SITE(48273), t77654, uint32_t(2)); }); }); double at0_42020 = Jmod(X_42008, 4000.0);
for (Walk t77655(listed({listed({Value(1.0), rim4_42014, Value(0.0)}), listed({Value(0.9), c2_42013, Value(1.0)})})); t77655.next();) { const Value t77656 = listOf(t77655.now()); Value k_42027 = element(t77656, 0.0); Value col_42028 = element(t77656, 1.0); Value kind3_42029 = element(t77656, 2.0);
{
Value l_42030 = ({ const Value t77657 = edge8_42019; ({ const Value t77658[] = {Value(function(w4994, "", 1, {k_42027, mid6_42018, Value(at0_42020), side8_42010, Value(z_42009)}, 2))}; invoke(t77657, NM(16), SITE(48274), t77658, uint32_t(1)); }); });
{ double i_42036 = 1.0;
for (; ((i_42036 + 2.0) < M7_42015); (void)(i_42036 = (i_42036 + 2.0))) {
(void)({ const Value t77660 = L5_41932; ({ const Value t77661[] = {element(element(l_42030, 0.0), 0.0), element(element(l_42030, i_42036), 0.0), element(element(l_42030, (i_42036 + 1.0)), 0.0), element(element(l_42030, (i_42036 + 2.0)), 0.0), col_42028, kind3_42029, element(element(l_42030, 0.0), 1.0), element(element(l_42030, i_42036), 1.0), element(element(l_42030, (i_42036 + 1.0)), 1.0), element(element(l_42030, (i_42036 + 2.0)), 1.0)}; invoke(t77660, NM(1069), SITE(48275), t77661, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// function 144675
Value w5142(const Call& c) { (void)c;   const double kS_42510 = num(c.fn->held_()[0]); const double S44_42502 = num(c.fn->held_()[1]); const double sideY_42511 = num(c.fn->held_()[2]); const double TT_42504 = num(c.fn->held_()[3]);  Value p_42876 = c[0]; 
return ({ Value t79491 = element(p_42876, 2.0); f5113(t79491, element(p_42876, 1.0), kS_42510, S44_42502, sideY_42511, TT_42504); });
}
// function 145486
Value w5279(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_43608 = c.fn->held_()[0]; const Value K2_43611 = c.fn->held_()[1]; const Value more8_43613 = c.fn->held_()[2]; const Value names6_43612 = c.fn->held_()[3]; const Value two11_43615 = c.fn->held_()[4]; const Value body3_43614 = c.fn->held_()[5]; const Value gl_43607 = c.fn->held_()[6]; const Value out10_43609 = c.fn->held_()[7];  Value p_43628 = c[0]; Value n3_43629 = c[1]; 
Value side8_43630 = f5051(made(SHAPE(781), {get(q2_43608, NM(83), SITE(49590)), get(q2_43608, NM(148), SITE(49591)), get(q2_43608, NM(373), SITE(49592)), get(q2_43608, NM(1950), SITE(49593)), (less(lengthOf(get(K2_43611, NM(798), SITE(49594)), SITE(49595)), Value(1.0), 1) ? n3_43629 : ({ 0.0; undefined; })), more8_43613})); double h4_43631 = (num(get(p_43628, NM(227), SITE(49596))) * 100.0); Value E2_43632 = ({ const Value t80034 = ({ Value t80033 = G.KINDS_471; element(t80033, element(names6_43612, n3_43629)); }); truthy(t80034) ? t80034 : f5078(((h4_43631 > 220.0) ? 245.0 : 180.0), h4_43631, ((h4_43631 > 220.0) ? 200.0 : 95.0), Value((h4_43631 > 220.0))); });
(void)({ const Value t80039 = ({ const bool t80038 = !!truthy(get(side8_43630, NM(294), SITE(49597))); !t80038 ? Value(t80038) : ({ const Value t80035 = regex(TX(2759), ""); ({ const Value t80036[] = {({ const Value t80037 = element(names6_43612, n3_43629); truthy(t80037) ? t80037 : TX(2); })}; invoke(t80035, NM(72), SITE(49598), t80036, uint32_t(1)); }); }); }); set(side8_43630, NM(294), t80039, SITE(49599)); t80039; });
(void)({ Value t80043 = (truthy(({ const Value t80041 = ({ const Value t80040 = n3_43629; !truthy(t80040) ? t80040 : two11_43615; }); !truthy(t80041) ? t80041 : Value(!truthy(get(p_43628, NM(284), SITE(49600)))); })) ? two11_43615 : body3_43614); Value t80044 = (truthy(n3_43629) ? null : two11_43615); f5278(side8_43630, E2_43632, t80043, t80044, more8_43613, (num(({ Value t80042 = get(p_43628, NM(166), SITE(49601)); add(t80042, get(p_43628, NM(158), SITE(49602))); })) / 2.0), n3_43629, gl_43607, q2_43608, out10_43609); });
return undefined;
}
// lines4 155804
Value w5389(const Call& c) { Globals& G = *now_; (void)c;     Value lists_44568 = restArgs(c, 0); 
for (Walk t81971(({ const Value t81972 = lists_44568; invoke(t81972, NM(212), SITE(50906), nullptr, uint32_t(0)); })); t81971.next();) { Value c2_44569 = t81971.now();
for (Walk t81973(listed({get(c2_44569, NM(735), SITE(50907)), get(c2_44569, NM(1270), SITE(50908))})); t81973.next();) { Value v_44570 = t81973.now();
if (truthy(v_44570)) {
(void)({ const Value t81982 = ({ const Value t81981 = ({ Value t81974 = G.LINES5_5122; element(t81974, get(c2_44569, NM(495), SITE(50909))); }); truthy(t81981) ? t81981 : ({ Value t81976; t81976 = ({ const Value t81979 = ({ const Value t81977 = get(v_44570, NM(1994), SITE(50910)); if (t81977.none()) goto L81975; ({ const Value t81978[] = {regex(TX(2792), "g"), TX(2793)}; invoke(t81977, NM(1659), SITE(50911), t81978, uint32_t(2)); }); }); ({ const Value t81980[] = {regex(TX(2794), "g"), TX(2795)}; invoke(t81979, NM(1659), SITE(50912), t81980, uint32_t(2)); }); }); L81975: t81976; }); }); set(v_44570, NM(1994), t81982, SITE(50913)); t81982; });
}
}
}
return undefined;
}
// rename 155951
Value f5407(Value c2_44607, Value v_44608) { Globals& G = *now_; 
Value n3_44609 = call(G.all5_5152, undefined, nullptr, uint32_t(0)); Value t_44610 = ({ const Value t82094[] = {v_44608}; call(G.clean2_5153, undefined, t82094, uint32_t(1)); });
if ((!truthy(t_44610) || equal(t_44610, get(get(c2_44607, NM(1270), SITE(51032)), NM(91), SITE(51033))))) {
(void)eraseAt(n3_44609, get(c2_44607, NM(495), SITE(51034)));
} else {
(void)({ const Value t82095 = t_44610; put(n3_44609, get(c2_44607, NM(495), SITE(51035)), t82095); t82095; });
}
(void)({ const Value t82096 = G.store4_5148; ({ const Value t82097[] = {TX(2865), n3_44609}; invoke(t82096, NM(76), SITE(51036), t82097, uint32_t(2)); }); });
return ({ const Value t82098[] = {c2_44607}; call(G.called_5155, undefined, t82098, uint32_t(1)); });
}
// function 156005
Value w5411(const Call& c) { (void)c;   const Value el2_44637 = c.fn->held_()[0]; const Value o_44639 = c.fn->held_()[1]; const Value i_44638 = c.fn->held_()[2];   
if (truthy(get(el2_44637, NM(2017), SITE(51122)))) {
(void)({ const Value t82208 = ({ const Value t82207 = get(o_44639, NM(1760), SITE(51123)); truthy(t82207) ? t82207 : Value(function(w5412, "", 0, {el2_44637, i_44638, o_44639}, 2)); }); call(t82208, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 156421
Value w5421(const Call& c) { (void)c;   const double d_44690 = num(c.fn->held_()[0]);  Value p_44692 = c[0]; 
return Value(less(p_44692, Value(d_44690), 3));
}
// function 171272
Value w5549(const Call& c) { (void)c;   Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_45690 = c.fn->held_()[1]; const Value c2_45688 = c.fn->held_()[2];  Value x_45693 = c[0]; 
return ({ const bool t84039 = equal(get(element(FAULTS2_45603->v, get(x_45693, NM(116), SITE(52606))), NM(1946), SITE(52607)), TX(178)); !t84039 ? Value(t84039) : ({ const Value t84038 = ({ const Value t84034 = get(o_45690, NM(2146), SITE(52608)); ({ const Value t84035[] = {Value(function(w5550, "", 1, {x_45693}, 2))}; invoke(t84034, NM(73), SITE(52609), t84035, uint32_t(1)); }); }); truthy(t84038) ? t84038 : Value(!truthy(({ const Value t84036 = get(get(c2_45688, NM(717), SITE(52610)), NM(1688), SITE(52611)); ({ const Value t84037[] = {get(x_45693, NM(116), SITE(52612))}; invoke(t84036, NM(443), SITE(52613), t84037, uint32_t(1)); }); }))); }); });
}
// function 172653
Value w5694(const Call& c) { (void)c;     const Value t85178 = listOf(c[0]); Value i_46118 = element(t85178, 0.0); Value v_46119 = element(t85178, 1.0); 
return listed({i_46118, v_46119});
}
// text2 172711
Value f5700(Value s2_46131, Value id_46132, Box* ctx_46021, Value run9_46022, Box* n3_46020, Value D11_46019) { Globals& G = *now_; 
Value x_46133 = f5693(s2_46131, n3_46020, D11_46019); Value c2_46134 = element(G.SCENES_5690, id_46132);
return made(SHAPE(883), {id_46132, ({ const Value t85196[] = {get(c2_46134, NM(76), SITE(53820)), x_46133}; call(run9_46022, undefined, t85196, uint32_t(2)); }), ({ const Value t85197[] = {get(c2_46134, NM(107), SITE(53821)), x_46133}; call(run9_46022, undefined, t85197, uint32_t(2)); }), ({ const Value t85198[] = {get(c2_46134, NM(2235), SITE(53822)), x_46133}; call(run9_46022, undefined, t85198, uint32_t(2)); })});
}
Value w5700(const Call& c) { (void)c; Box* ctx_46021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_46022 = c.fn->held_()[1]; Box* n3_46020 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_46019 = c.fn->held_()[3]; return Value(f5700(c[0], c[1], ctx_46021, run9_46022, n3_46020, D11_46019)); }
// enter 172954
Value w5737(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_46176 = c.fn->held_()[0]; const Value own9_46177 = c.fn->held_()[1]; const Value need3_46165 = c.fn->held_()[2]; const Value may_46187 = c.fn->held_()[3]; const Value terms_46190 = c.fn->held_()[4]; const Value cash3_46178 = c.fn->held_()[5]; const Value evening3_46175 = c.fn->held_()[6]; const Value day17_46192 = c.fn->held_()[7]; const Value pay3_46167 = c.fn->held_()[8]; const Value stamp3_46164 = c.fn->held_()[9]; const Value D11_46161 = c.fn->held_()[10]; const Value ready7_46174 = c.fn->held_()[11]; const Value round53_46171 = c.fn->held_()[12]; const Value speedOf_46184 = c.fn->held_()[13]; const Value wrecks_46188 = c.fn->held_()[14]; const Value worth3_46172 = c.fn->held_()[15]; const Value RIVALS2_46163 = c.fn->held_()[16]; const Value CARS7_46162 = c.fn->held_()[17];  Value s2_46255 = c[0]; Value id_46256 = c[1]; 
(void)({ const Value t85371[] = {s2_46255}; call(free4_46176, undefined, t85371, uint32_t(1)); });
Value q2_46257 = ({ Value t85373; t85373 = ({ const Value t85374 = get(s2_46255, NM(2089), SITE(53986)); if (t85374.none()) goto L85372; get(t85374, NM(219), SITE(53987)); }); L85372: t85373; }); Value c2_46258 = ({ const Value t85375[] = {s2_46255, id_46256}; call(own9_46177, undefined, t85375, uint32_t(2)); });
(void)({ const Value t85376[] = {q2_46257, TX(3295)}; call(need3_46165, undefined, t85376, uint32_t(2)); });
Value no_46259 = f5718(s2_46255, c2_46258, D11_46161, stamp3_46164, ready7_46174);
(void)({ const Value t85377[] = {Value(!truthy(no_46259)), no_46259}; call(need3_46165, undefined, t85377, uint32_t(2)); });
(void)({ const Value t85378[] = {Value(less(get(s2_46255, NM(2120), SITE(53988)), Value(0.0), 3)), TX(3296)}; call(need3_46165, undefined, t85378, uint32_t(2)); });
Value t_46260 = f5722(s2_46255, c2_46258, undefined, round53_46171, speedOf_46184, D11_46161, wrecks_46188, worth3_46172);
(void)({ const Value t85379[] = {s2_46255, get(t_46260, NM(2248), SITE(53989))}; call(cash3_46178, undefined, t85379, uint32_t(2)); });
(void)({ const Value t85380[] = {s2_46255}; call(evening3_46175, undefined, t85380, uint32_t(1)); });
Value k_46261 = ({ const Value t85381[] = {get(q2_46257, NM(80), SITE(53990))}; call(G.courseIn_5720, undefined, t85381, uint32_t(1)); }); Value rival_46262 = f5724(s2_46255, c2_46258, q2_46257, speedOf_46184, RIVALS2_46163, stamp3_46164, D11_46161, CARS7_46162);
(void)({ const Value t85384 = made(SHAPE(892), {TX(3297), TX(3297), get(k_46261, NM(91), SITE(53991)), f5726(s2_46255, stamp3_46164), get(q2_46257, NM(80), SITE(53992)), get(q2_46257, NM(104), SITE(53993)), get(c2_46258, NM(80), SITE(53994)), get(c2_46258, NM(495), SITE(53995)), TX(2396), TX(2), get(t_46260, NM(2248), SITE(53996)), get(t_46260, NM(2247), SITE(53997)), get(t_46260, NM(87), SITE(53998)), get(q2_46257, NM(2249), SITE(53999)), rival_46262, Value((1.0 + std::floor((num(({ const Value t85382[] = {({ const Value t85383 = get(s2_46255, NM(492), SITE(54000)); truthy(t85383) ? t85383 : Value(1.0); }), get(q2_46257, NM(4), SITE(54001)), Value(4160.0), get(c2_46258, NM(80), SITE(54002))}; call(G.hash_268, undefined, t85382, uint32_t(4)); })) * 1000000.0)))), Value(array()), Value(array()), Value(array()), Value(array())}); set(s2_46255, NM(2254), t85384, SITE(54003)); t85384; });
(void)({ const Value t85385[] = {s2_46255, Value((-num(get(t_46260, NM(2248), SITE(54004))))), TX(3298)}; call(pay3_46167, undefined, t85385, uint32_t(3)); });
(void)f5729(s2_46255, stamp3_46164);
Value b_46263 = f5727(s2_46255, TX(2396), made(SHAPE(893), {rival_46262}));
if (truthy(b_46263)) {
{
(void)({ const Value t85386 = b_46263; set(get(s2_46255, NM(2254), SITE(54005)), NM(2216), t85386, SITE(54006)); t85386; });
(void)({ Value t85389 = get(get(s2_46255, NM(2089), SITE(54007)), NM(2250), SITE(54008)); Value t85390 = get(b_46263, NM(152), SITE(54009)); ({ const Value t85388 = ({ const Value t85387[] = {s2_46255}; call(stamp3_46164, undefined, t85387, uint32_t(1)); }); put(t85389, t85390, t85388); t85388; }); });
}
}
return undefined;
}
// function 173350
Value w5770(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_46379 = c.fn->held_()[0]; Box* n3_46376 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_46374 = c.fn->held_()[2]; const Value l_46375 = c.fn->held_()[3]; const Value s2_46373 = c.fn->held_()[4];  Value __46380 = c[0]; Value k_46381 = c[1]; 
Value w_46382 = get(element(G.CLASSES_5775, c2_46379), NM(425), SITE(54396)); double m3_46383 = ({ const double t85786 = num(n3_46376->v); n3_46376->v = Value((t85786 + 1.0)); t85786; });
return made(SHAPE(914), {glue({element(f3_46374, Jmod(m3_46383, 30.0)), TX(67), element(l_46375, Jmod((m3_46383 + (11.0 * std::floor((m3_46383 / 30.0)))), 30.0))}), ({ Value t85787 = element(G.LOCALCARS_5797, c2_46379); element(t85787, Jmod(num(k_46381), num(lengthOf(element(G.LOCALCARS_5797, c2_46379), SITE(54397))))); }), ({ const Value t85788[] = {Value(({ Value t85790 = get(w_46382, NM(1596), SITE(54398)); (num(t85790) * num(({ const Value t85789[] = {s2_46373, Value(0.6), Value(1.5)}; call(G.between5_5734, undefined, t85789, uint32_t(3)); }))); }))}; call(G.r3_5726, undefined, t85788, uint32_t(1)); }), ({ const Value t85791[] = {Value(({ Value t85793 = get(w_46382, NM(2300), SITE(54399)); (num(t85793) * num(({ const Value t85792[] = {s2_46373, Value(0.8), Value(1.3)}; call(G.between5_5734, undefined, t85792, uint32_t(3)); }))); }))}; call(G.r3_5726, undefined, t85791, uint32_t(1)); }), ({ const Value t85794[] = {Value(({ Value t85796 = get(w_46382, NM(540), SITE(54400)); (num(t85796) * num(({ const Value t85795[] = {s2_46373, Value(0.75), Value(1.4)}; call(G.between5_5734, undefined, t85795, uint32_t(3)); }))); }))}; call(G.r3_5726, undefined, t85794, uint32_t(1)); }), ({ const Value t85797[] = {({ const Value t85798[] = {s2_46373, Value(0.99), Value(1.04)}; call(G.between5_5734, undefined, t85798, uint32_t(3)); })}; call(G.r3_5726, undefined, t85797, uint32_t(1)); }), Value(0.01)});
}
// function 173890
Value w5829(const Call& c) { (void)c;   const Value here3_46596 = c.fn->held_()[0]; const Value had_46595 = c.fn->held_()[1];  Value t_46603 = c[0]; 
return Value((!truthy(({ const Value t86537 = here3_46596; ({ const Value t86538[] = {t_46603}; invoke(t86537, NM(443), SITE(55002), t86538, uint32_t(1)); }); })) && !truthy(({ const Value t86539 = had_46595; ({ const Value t86540[] = {t_46603}; invoke(t86539, NM(443), SITE(55003), t86540, uint32_t(1)); }); }))));
}
// job 174098
Value f5857(Value s2_46689, Value car3_46690, Value what_46691, Value who3_46692) { Globals& G = *now_; 
Value c2_46693 = ({ Value t86817 = G.CARS6_5739; element(t86817, get(car3_46690, NM(495), SITE(55253))); }); Value h4_46694 = element(G.HANDS_5773, who3_46692); Value j_46695 = element(G.JOBS_5909, what_46691); Value f3_46696 = element(G.FAULTS_5761, what_46691); Value part3_46697 = ({ const Value t86824 = ({ Value t86819; t86819 = ({ const Value t86820 = j_46695; if (t86820.none()) goto L86818; get(t86820, NM(1946), SITE(55254)); }); L86818: t86819; }); truthy(t86824) ? t86824 : ({ Value t86822; t86822 = ({ const Value t86823 = f3_46696; if (t86823.none()) goto L86821; get(t86823, NM(1946), SITE(55255)); }); L86821: t86822; }); }); Value b_46698 = ({ const Value t86825[] = {get(car3_46690, NM(495), SITE(55256))}; call(G.baseOf2_5812, undefined, t86825, uint32_t(1)); });
Value full_46699 = undefined;
if (truthy(f3_46696)) {
(void)(full_46699 = (equal(what_46691, TX(3024)) ? get(c2_46693, NM(2278), SITE(55257)) : (equal(what_46691, TX(1672)) ? get(c2_46693, NM(2150), SITE(55258)) : Value(({ Value t86826 = get(f3_46696, NM(781), SITE(55259)); (num(t86826) * num(element(b_46698, part3_46697))); })))));
}
if (truthy(({ const Value t86829 = f3_46696; !truthy(t86829) ? t86829 : Value(!truthy(({ const Value t86827 = G.ONCE4_5764; ({ const Value t86828[] = {what_46691}; invoke(t86827, NM(443), SITE(55260), t86828, uint32_t(1)); }); }))); }))) {
(void)(full_46699 = Value(({ Value t86834 = full_46699; (num(t86834) * num(({ const Value t86830[] = {({ const Value t86833 = ({ const Value t86831 = get(car3_46690, NM(2146), SITE(55261)); ({ const Value t86832[] = {Value(function(w5858, "", 1, {what_46691}, 2))}; invoke(t86831, NM(208), SITE(55262), t86832, uint32_t(1)); }); }); truthy(t86833) ? t86833 : Value(object()); })}; call(G.grown5_5763, undefined, t86830, uint32_t(1)); }))); })));
} else {
if (truthy(f3_46696)) {
} else {
if (equal(what_46691, TX(3517))) {
(void)(full_46699 = Value(((((num(get(c2_46693, NM(2260), SITE(55263))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_46691, TX(120))) {
(void)(full_46699 = ({ Value t86837 = ({ const Value t86835[] = {get(car3_46690, NM(495), SITE(55264)), Value(Jmax(4.0, (92.0 - num(get(car3_46690, NM(6), SITE(55265))))))}; call(G.bodyBill_5822, undefined, t86835, uint32_t(2)); }); add(t86837, Value((truthy(({ const Value t86836[] = {car3_46690, TX(3033)}; call(G.has8_5810, undefined, t86836, uint32_t(2)); })) ? (num(get(c2_46693, NM(2260), SITE(55266))) * 0.14) : 0.0))); }));
} else {
(void)(full_46699 = Value(({ double t86839 = ({ Value t86838 = get(j_46695, NM(152), SITE(55267)); (num(t86838) * num(element(b_46698, part3_46697))); }); (t86839 * ((equal(what_46691, TX(3518)) && less(get(car3_46690, NM(2001), SITE(55268)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_46699 = Value(({ double t86840 = (equal(get(c2_46693, NM(83), SITE(55269)), TX(1613)) ? 15.0 : 45.0); Jmax(t86840, num(full_46699)); })));
double parts5_46700 = (num(full_46699) * 0.6); double hours2_46701 = ({ double t86842 = Jmax(1.5, ((num(full_46699) * 0.4) / 110.0)); (t86842 * num((equal(who3_46692, TX(3154)) ? Value(1.0) : ({ const Value t86841[] = {car3_46690}; call(G.labour_5862, undefined, t86841, uint32_t(1)); })))); }); bool hard_46702 = ((less(get(c2_46693, NM(2260), SITE(55270)), Value(100000.0), 1) || (equal(get(car3_46690, NM(495), SITE(55271)), Value(21.0)) && equal(part3_46697, TX(178)))) && !truthy(({ const Value t86845 = ({ const Value t86843 = f3_46696; !truthy(t86843) ? t86843 : Value(!equal(part3_46697, TX(178))); }); !truthy(t86845) ? t86845 : Value(less(({ const Value t86844 = get(car3_46690, NM(2200), SITE(55272)); truthy(t86844) ? t86844 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_46703 = ({ const Value t86846[] = {Value((equal(who3_46692, TX(3154)) ? parts5_46700 : (parts5_46700 + (hours2_46701 * num(get(h4_46694, NM(1720), SITE(55273)))))))}; call(G.round52_5729, undefined, t86846, uint32_t(1)); }); double evenings_46704 = (equal(who3_46692, TX(3154)) ? Jmax(1.0, Jround((hours2_46701 / 3.0))) : 0.0); Value weeks4_46705 = (equal(who3_46692, TX(3154)) ? Value(0.0) : ({ Value t86847 = get(h4_46694, NM(2191), SITE(55274)); add(t86847, Value((((equal(who3_46692, TX(3160)) && equal(part3_46697, TX(3027))) && less(full_46699, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_46706 = (truthy(get(car3_46690, NM(2160), SITE(55284))) ? TX(3519) : (truthy(({ const Value t86855 = get(car3_46690, NM(288), SITE(55282)); !truthy(t86855) ? t86855 : ({ const Value t86853 = listed({TX(3527), TX(3518)}); ({ const Value t86854[] = {what_46691}; invoke(t86853, NM(443), SITE(55283), t86854, uint32_t(1)); }); }); })) ? TX(3520) : (truthy(({ const bool t86852 = equal(what_46691, TX(3517)); !t86852 ? Value(t86852) : get(car3_46690, NM(456), SITE(55281)); })) ? TX(3521) : ((equal(what_46691, TX(3527)) && less(get(car3_46690, NM(2001), SITE(55280)), Value(0.0), 2)) ? TX(3522) : ((equal(who3_46692, TX(3154)) && hard_46702) ? TX(3523) : ((equal(who3_46692, TX(3158)) && hard_46702) ? TX(3524) : ((equal(who3_46692, TX(3159)) && !truthy(({ const Value t86851[] = {get(car3_46690, NM(495), SITE(55279)), part3_46697}; call(G.ollieDoes_5774, undefined, t86851, uint32_t(2)); }))) ? TX(3204) : (truthy(get(car3_46690, NM(2147), SITE(55278))) ? TX(3525) : (({ Value t86850 = get(car3_46690, NM(143), SITE(55277)); less(t86850, ({ const Value t86849[] = {s2_46689}; call(G.stamp2_5842, undefined, t86849, uint32_t(1)); }), 1); }) ? ({ const Value t86848[] = {s2_46689, car3_46690}; call(G.whoHas_5992, undefined, t86848, uint32_t(2)); }) : (less(cost_46703, get(s2_46689, NM(2120), SITE(55276)), 1) ? TX(3526) : ((equal(who3_46692, TX(3154)) && less(get(s2_46689, NM(2187), SITE(55275)), Value(1.0), 0)) ? TX(3199) : TX(2))))))))))));
Value chance_46707 = (equal(who3_46692, TX(3154)) ? ({ const Value t86856[] = {Value(({ double t86858 = ((0.42 * (1.0 - (num(get(s2_46689, NM(260), SITE(55285))) / 100.0))) * ((hours2_46701 > 10.0) ? 1.3 : 1.0)); (t86858 * (1.0 - ((0.4 * num(({ const Value t86857 = get(car3_46690, NM(2200), SITE(55286)); truthy(t86857) ? t86857 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp41_5724, undefined, t86856, uint32_t(3)); }) : get(h4_46694, NM(2201), SITE(55287)));
return made(SHAPE(942), {cost_46703, Value(evenings_46704), weeks4_46705, off3_46706, chance_46707});
}
// function 175802
Value w5937(const Call& c) { (void)c;   const Value e_46978 = c.fn->held_()[0];  Value l_47008 = c[0]; 
return (truthy(get(e_46978, NM(211), SITE(56779))) ? ({ Obj* t88261 = object(2); copyInto(t88261, l_47008); t88261->put(NM(2305), null); Value{t88261}; }) : l_47008);
}
// function 176078
Value w5969(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47103 = c.fn->held_()[0];  Value c2_47121 = c[0]; 
return ({ const Value t88811[] = {s2_47103, c2_47121}; call(G.ready6_5840, undefined, t88811, uint32_t(2)); });
}
// yard2 177002
Value f6021(Value p_47266, Value w_47267, Value h4_47268, Value s2_47269, Value t_47270, Value where_47271) { Globals& G = *now_; 
Value d_47272 = ({ const Value t89185[] = {({ const Value t89186 = get(s2_47269, NM(488), SITE(57607)); !t89186.none() ? t89186 : Value(14.0); })}; call(G.dayOf4_6014, undefined, t89185, uint32_t(1)); }); Value dusk5_47273 = ({ const Value t89187[] = {Value((1.0 - (std::fabs((num(d_47272) - 0.45)) * 2.6)))}; call(G.clamp8_2410, undefined, t89187, uint32_t(1)); }); Value wet7_47274 = ({ const Value t89188 = get(s2_47269, NM(754), SITE(57608)); truthy(t89188) ? t89188 : Value(0.0); }); double grey2_47275 = (truthy(wet7_47274) ? 0.7 : 0.0); Value up6_47276 = ({ const Value t89189[] = {({ const Value t89190[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_47272}; call(G.mixc15_6012, undefined, t89190, uint32_t(3)); }), ({ const Value t89191 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t89192[] = {Value(function(w6022, "", 1, {d_47272}, 2))}; invoke(t89191, NM(16), SITE(57609), t89192, uint32_t(1)); }); }), Value(grey2_47275)}; call(G.mixc15_6012, undefined, t89189, uint32_t(3)); }); Value lo_47277 = ({ const Value t89193[] = {({ const Value t89194[] = {({ const Value t89195[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_47272}; call(G.mixc15_6012, undefined, t89195, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk5_47273) * (1.0 - grey2_47275)))}; call(G.mixc15_6012, undefined, t89194, uint32_t(3)); }), ({ const Value t89196 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t89197[] = {Value(function(w6023, "", 1, {d_47272}, 2))}; invoke(t89196, NM(16), SITE(57610), t89197, uint32_t(1)); }); }), Value(grey2_47275)}; call(G.mixc15_6012, undefined, t89193, uint32_t(3)); }); Value dim15_47278 = Value(function(w6024, "dim15", 1, {d_47272}, 2)); double g_47279 = (num(h4_47268) * 0.16);
(void)({ const Value t89198 = p_47266; ({ const Value t89199[] = {Value(0.0), Value(0.0), w_47267, h4_47268, Value(function(w6026, "", 1, {w_47267, h4_47268, lo_47277, up6_47276, d_47272, wet7_47274, t_47270, where_47271, Value(g_47279), dim15_47278, s2_47269}, 2))}; invoke(t89198, NM(121), SITE(57611), t89199, uint32_t(5)); }); });
Value bars7_47280 = (equal(where_47271, TX(3122)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_47306 = 1.0;
for (; ({ double t89201 = n3_47306; less(Value(t89201), element(bars7_47280, 0.0), 0); }); (n3_47306 = (n3_47306 + 1.0))) {
(void)({ const Value t89202 = p_47266; ({ const Value t89203[] = {Value((({ double t89204 = (num(w_47267) * n3_47306); (t89204 / num(element(bars7_47280, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_47268, TX(4079), Value(0.0)}; invoke(t89202, NM(61), SITE(57612), t89203, uint32_t(6)); }); });
} }
{ double n3_47307 = 1.0;
for (; ({ double t89206 = n3_47307; less(Value(t89206), element(bars7_47280, 1.0), 0); }); (n3_47307 = (n3_47307 + 1.0))) {
(void)({ const Value t89207 = p_47266; ({ const Value t89208[] = {Value(0.0), Value((({ double t89209 = (num(h4_47268) * n3_47307); (t89209 / num(element(bars7_47280, 1.0))); }) - 0.012)), w_47267, Value(0.024), TX(4079), Value(0.0)}; invoke(t89207, NM(61), SITE(57613), t89208, uint32_t(6)); }); });
} }
if (equal(where_47271, TX(3122))) {
{
(void)({ const Value t89210 = p_47266; ({ const Value t89211[] = {listed({listed({Value((num(w_47267) * 0.76)), Value((num(h4_47268) * 0.98))}), listed({Value((num(w_47267) * 0.84)), Value((num(h4_47268) * 0.8))}), listed({Value((num(w_47267) * 0.81)), Value((num(h4_47268) * 0.72))}), listed({Value((num(w_47267) * 0.93)), Value((num(h4_47268) * 0.53))})}), TX(4080), Value(0.006)}; invoke(t89210, NM(117), SITE(57614), t89211, uint32_t(3)); }); });
(void)({ const Value t89212 = p_47266; ({ const Value t89213[] = {listed({listed({Value((num(w_47267) * 0.84)), Value((num(h4_47268) * 0.8))}), listed({Value((num(w_47267) * 0.95)), Value((num(h4_47268) * 0.84))})}), TX(4081), Value(0.005)}; invoke(t89212, NM(117), SITE(57615), t89213, uint32_t(3)); }); });
(void)({ const Value t89214 = p_47266; ({ const Value t89215[] = {Value((num(w_47267) * 0.85)), Value((num(h4_47268) * 0.74)), Value(function(w6027, "", 1, {}, 2)), Value(0.5)}; invoke(t89214, NM(664), SITE(57616), t89215, uint32_t(4)); }); });
}
}
(void)({ const Value t89216 = p_47266; ({ const Value t89217[] = {listed({listed({Value((0.06 * num(w_47267))), Value((num(h4_47268) * 0.95))}), listed({Value((0.2 * num(w_47267))), Value((num(h4_47268) * 0.55))})}), TX(4082), Value(0.04)}; invoke(t89216, NM(117), SITE(57617), t89217, uint32_t(3)); }); });
return undefined;
}
// function 177291
Value w6082(const Call& c) { (void)c;     Value p2_47463 = c[0]; 
(void)({ const Value t89625 = p2_47463; ({ const Value t89626[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(4131), Value(0.02)}; invoke(t89625, NM(171), SITE(57845), t89626, uint32_t(6)); }); });
(void)({ const Value t89627 = p2_47463; ({ const Value t89628[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(4131)}; invoke(t89627, NM(124), SITE(57846), t89628, uint32_t(2)); }); });
(void)({ const Value t89629 = p2_47463; ({ const Value t89630[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(4131), Value(0.026)}; invoke(t89629, NM(171), SITE(57847), t89630, uint32_t(6)); }); });
return undefined;
}
// function 178634
Value w6183(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47753 = c.fn->held_()[0];  Value p2_47854 = c[0]; 
return ({ const Value t90490[] = {p2_47854, made(SHAPE(1019), {get(s2_47753, NM(167), SITE(58374))})}; call(G.under9_6102, undefined, t90490, uint32_t(2)); });
}
// function 179448
Value w6246(const Call& c) { (void)c;   const Value dim15_48040 = c.fn->held_()[0]; const Value D11_48038 = c.fn->held_()[1];  Value p2_48097 = c[0]; 
(void)({ const Value t91089 = p2_48097; ({ const Value t91090[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t91091[] = {TX(4424)}; call(dim15_48040, undefined, t91091, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t91089, NM(61), SITE(58713), t91090, uint32_t(7)); }); });
(void)({ const Value t91092 = p2_48097; ({ const Value t91093[] = {get(D11_48038, NM(1287), SITE(58714)), Value(0.1), Value(0.035), Value(0.12), TX(4425)}; invoke(t91092, NM(174), SITE(58715), t91093, uint32_t(5)); }); });
return undefined;
}
// idle3 180559
Value f6331(Value t_48309, Value P15_48310, Value s2_48311) { 
Value l_48312 = listed({listed({TX(1121), made(SHAPE(185), {TX(1074), TX(4578)})}), listed({TX(1381), made(SHAPE(185), {TX(4620), TX(4377)})}), listed({TX(1209)}), listed({TX(1442)}), listed({TX(500), made(SHAPE(182), {TX(1227)})}), listed({TX(1396)}), listed({TX(498), made(SHAPE(182), {TX(498)})})}); double q2_48313 = (num(t_48309) / 7.4); double i_48314 = std::floor(q2_48313); const Value t91957 = listOf(element(l_48312, ({ Value t91956 = add(Value((i_48314 * 3.0)), ({ const Value t91955 = get(s2_48311, NM(126), SITE(59133)); truthy(t91955) ? t91955 : Value(0.0); })); Jmod(num(t91956), num(lengthOf(l_48312, SITE(59134)))); }))); Value pose4_48315 = element(t91957, 0.0); Value o_48316 = element(t91957, 1.0);
return ({ Obj* t91958 = object(6); t91958->put(NM(425), TX(3154)); t91958->put(NM(7), get(P15_48310, NM(715), SITE(59135))); t91958->put(NM(361), pose4_48315); t91958->put(NM(174), Value(((q2_48313 - i_48314) * 7.4))); t91958->put(NM(370), Value(1.0)); copyInto(t91958, o_48316); Value{t91958}; });
}
Value w6331(const Call& c) { (void)c;  return Value(f6331(c[0], c[1], c[2])); }
// function 180567
Value w6333(const Call& c) { (void)c;     Value p2_48327 = c[0]; 
(void)({ const Value t91977 = p2_48327; ({ const Value t91978[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4567)}; invoke(t91977, NM(61), SITE(59170), t91978, uint32_t(5)); }); });
(void)({ const Value t91979 = p2_48327; ({ const Value t91980[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4621), Value(0.0)}; invoke(t91979, NM(61), SITE(59171), t91980, uint32_t(6)); }); });
(void)({ const Value t91981 = listed({listed({TX(4142), Value(0.1), TX(4622)}), listed({TX(4623), Value(0.2), TX(4624)}), listed({TX(4625), Value(0.3), TX(4389)})}); ({ const Value t91982[] = {Value(function(w6334, "", 1, {p2_48327}, 2))}; invoke(t91981, NM(21), SITE(59172), t91982, uint32_t(1)); }); });
(void)({ const Value t91983 = p2_48327; ({ const Value t91984[] = {TX(4626), Value(0.2), Value((-0.035)), Value(0.034), TX(4484)}; invoke(t91983, NM(174), SITE(59173), t91984, uint32_t(5)); }); });
return undefined;
}
// function 181376
Value w6371(const Call& c) { (void)c;   const Value t_48439 = c.fn->held_()[0]; const Value X_48435 = c.fn->held_()[1]; const Value u_48440 = c.fn->held_()[2];  Value p_48444 = c[0]; 
if (less(t_48439, Value(10.6), 1)) {
(void)({ const Value t92316 = p_48444; ({ const Value t92317[] = {add(X_48435, Value(1.62)), Value(0.0), Value(function(w6372, "", 1, {}, 2))}; invoke(t92316, NM(664), SITE(59318), t92317, uint32_t(3)); }); });
} else {
(void)({ const Value t92318 = p_48444; ({ const Value t92319[] = {X_48435, Value(0.12), Value(function(w6373, "", 1, {u_48440, t_48439}, 2))}; invoke(t92318, NM(664), SITE(59319), t92319, uint32_t(3)); }); });
}
return undefined;
}
// function 181457
Value w6395(const Call& c) { (void)c;   const Value G23_48479 = c.fn->held_()[0]; const double dx_48494 = num(c.fn->held_()[1]);  Value m3_48497 = c[0]; Value n3_48498 = c[1]; 
(void)({ const double t92503 = (({ Value t92502 = get(G23_48479, NM(394), SITE(59414)); (num(t92502) - (truthy(n3_48498) ? 0.28 : 0.62)); }) + dx_48494); set(m3_48497, NM(7), Value(t92503), SITE(59415)); t92503; });
(void)({ const double t92504 = 1.0; set(m3_48497, NM(370), Value(t92504), SITE(59416)); t92504; });
(void)({ const double t92505 = (((dx_48494 / 0.42) * 1.0) + (num(n3_48498) * 1.3)); set(m3_48497, NM(496), Value(t92505), SITE(59417)); t92505; });
(void)({ const Value t92506 = made(SHAPE(1048), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_48497, NM(876), t92506, SITE(59418)); t92506; });
(void)({ const double t92507 = 1.0; set(m3_48497, NM(400), Value(t92507), SITE(59419)); t92507; });
(void)({ const Value t92508 = TX(1600); set(m3_48497, NM(361), t92508, SITE(59420)); t92508; });
(void)({ const double t92509 = (truthy(n3_48498) ? 0.0 : 1.0); set(m3_48497, NM(493), Value(t92509), SITE(59421)); t92509; });
return undefined;
}
// function 181494
Value w6403(const Call& c) { (void)c;   const Value p2_48521 = c.fn->held_()[0];  Value s2_48522 = c[0]; Value n3_48523 = c[1]; 
return ({ const Value t92555 = p2_48521; ({ const Value t92556[] = {s2_48522, Value(0.0), Value((0.2 - (num(n3_48523) * 0.045))), Value(0.036), TX(4701)}; invoke(t92555, NM(174), SITE(59462), t92556, uint32_t(5)); }); });
}
// function 181895
Value w6525(const Call& c) { (void)c;   const Value d1_48889 = c.fn->held_()[0]; const Value d0_48888 = c.fn->held_()[1];  Value q2_48895 = c[0]; 
return Value(({ Value t93210 = get(q2_48895, NM(80), SITE(59918)); equal(t93210, ({ Value t93207; t93207 = ({ const Value t93209 = ({ const Value t93208 = d1_48889; truthy(t93208) ? t93208 : d0_48888; }); if (t93209.none()) goto L93206; get(t93209, NM(80), SITE(59919)); }); L93206: t93207; })); }));
}
// fx 182382
Value w6623(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49304 = c.fn->held_()[0]; const double wx_49300 = num(c.fn->held_()[1]); const double wy_49301 = num(c.fn->held_()[2]); const Value t_49303 = c.fn->held_()[3];  Value x_49307 = c[0]; Value V5_49308 = c[1]; Value X_49309 = c[2]; 
if (truthy(arc2_49304)) {
(void)({ const Value t93898[] = {x_49307, ({ const Value t93899[] = {Value(wx_49300)}; call(X_49309, undefined, t93899, uint32_t(1)); }), Value(({ Value t93900 = get(V5_49308, NM(8), SITE(60322)); (num(t93900) - (wy_49301 * num(get(V5_49308, NM(152), SITE(60323))))); })), get(V5_49308, NM(152), SITE(60324)), t_49303, Value(22.0), Value(0.7)}; call(G.sparks2_6034, undefined, t93898, uint32_t(7)); });
}
return undefined;
}
// talk2 183495
Value f6667(Value ctx_49516, Value st6_49517, Value id_49518) { Globals& G = *now_; 
Value q2_49519 = get(st6_49517, NM(2252), SITE(60515));
(void)({ const Value t94233[] = {G.soon_6322}; call(global(NM(1331), SITE(60516)), undefined, t94233, uint32_t(1)); });
if ((!truthy(q2_49519) || !truthy(ctx_49516))) {
return undefined;
}
(void)({ const Value t94234 = G.voice2_6320; ({ const Value t94235[] = {ctx_49516, get(st6_49517, NM(673), SITE(60517))}; invoke(t94234, NM(818), SITE(60518), t94235, uint32_t(2)); }); });
Value now4_49520 = call(G.clock4_6323, undefined, nullptr, uint32_t(0)); double rest5_49521 = (num(G.until_6321) - num(now4_49520)); double first4_49522 = Jmax(0.0, (-num(get(q2_49519, NM(174), SITE(60519)))));
if ((((rest5_49521 <= 0.0) || (rest5_49521 > 1.6)) || !truthy(get(get(G.voice2_6320, NM(220), SITE(60520)), NM(111), SITE(60521))))) {
(void)({ const Value t94236 = G.voice2_6320; invoke(t94236, NM(1154), SITE(60522), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t94237 = ((rest5_49521 > first4_49522) && (rest5_49521 <= 1.6)); !t94237 ? Value(t94237) : get(get(G.voice2_6320, NM(220), SITE(60523)), NM(111), SITE(60524)); }))) {
{
(void)({ const double t94238 = Jmin(num(get(q2_49519, NM(174), SITE(60525))), ((-rest5_49521) - 0.12)); set(q2_49519, NM(174), Value(t94238), SITE(60526)); t94238; });
(void)(G.soon_6322 = ({ const Value t94239[] = {Value(function(w6669, "", 0, {st6_49517, q2_49519, id_49518}, 2)), Value(((rest5_49521 + 0.12) * 1000.0))}; call(global(NM(223), SITE(60527)), undefined, t94239, uint32_t(2)); }));
}
} else {
(void)f6668(first4_49522, id_49518, st6_49517, q2_49519);
}
return undefined;
}
// at 185016
Value w6700(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49681 = c.fn->held_()[0]; const Value go4_49693 = c.fn->held_()[1]; const Value z_49686 = c.fn->held_()[2]; const Value a2_49682 = c.fn->held_()[3]; const Value t1_49689 = c.fn->held_()[4]; const Value kick_49688 = c.fn->held_()[5]; const Value t2_49690 = c.fn->held_()[6]; const bool back6_49691 = truthy(c.fn->held_()[7]); const bool dealer2_49683 = truthy(c.fn->held_()[8]); const Value len0_49692 = c.fn->held_()[9]; const Value d_49679 = c.fn->held_()[10]; const Value f3_49685 = c.fn->held_()[11]; const bool girls_49696 = truthy(c.fn->held_()[12]); const Value foot8_49695 = c.fn->held_()[13]; const Value b_49684 = c.fn->held_()[14]; const Value P15_49680 = c.fn->held_()[15];  Value t_49698 = c[0]; 
Value g_49699 = ({ const Value t94589[] = {G23_49681, Value((num(t_49698) - num(go4_49693)))}; call(G.away_6374, undefined, t94589, uint32_t(2)); }); Value m3_49700 = ({ const Value t94590 = z_49686; ({ const Value t94591[] = {t_49698}; invoke(t94590, NM(81), SITE(60835), t94591, uint32_t(1)); }); }); Value y_49701 = made(SHAPE(1079), {TX(3154), add(a2_49682, Value(1.0)), Value((-1.0)), (less(t_49698, Value((num(t1_49689) - 1.0)), 0) ? ((less(t_49698, kick_49688, 1) && less(t_49698, add(kick_49688, Value(1.6)), 0)) ? TX(1129) : TX(1396)) : TX(500)), t_49698}); Value it_49702 = Value(array());
if (truthy(({ const Value t94593 = ({ const Value t94592 = m3_49700; !truthy(t94592) ? t94592 : Value(less(t_49698, Value((num(t1_49689) - 0.6)), 1)); }); !truthy(t94593) ? t94593 : Value(less(t_49698, add(t2_49690, Value(1.6)), 0)); }))) {
{
(void)({ const Value t94594 = it_49702; ({ const Value t94595[] = {f6692(m3_49700, y_49701, t_49698, t1_49689, TX(3343)), f6692(y_49701, m3_49700, t_49698, t2_49690, TX(4878))}; invoke(t94594, NM(2), SITE(60836), t94595, uint32_t(2)); }); });
if (truthy(({ const Value t94596[] = {t_49698, add(t1_49689, Value(1.6)), Value((num(t2_49690) - 0.6))}; call(G.on11_6359, undefined, t94596, uint32_t(3)); }))) {
{
(void)({ const Value t94597 = TX(3343); set(y_49701, NM(84), t94597, SITE(60837)); t94597; });
(void)({ const Value t94598 = made(SHAPE(160), {listed({Value((0.3 + (0.03 * std::sin((num(t_49698) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_49701, NM(876), t94598, SITE(60838)); t94598; });
}
}
}
}
if (less(t_49698, go4_49693, 1)) {
{
(void)({ const Value t94599 = ((back6_49691 && less(t_49698, add(go4_49693, Value(2.0)), 0)) ? TX(500) : ((less(t_49698, add(go4_49693, Value(1.4)), 1) && !dealer2_49683) ? (back6_49691 ? TX(1382) : TX(1442)) : TX(1413))); set(y_49701, NM(361), t94599, SITE(60839)); t94599; });
if ((back6_49691 && less(t_49698, add(go4_49693, Value(2.0)), 0))) {
(void)({ const Value t94600 = made(SHAPE(1090), {listed({Value(0.34), Value(0.3)})}); set(y_49701, NM(876), t94600, SITE(60840)); t94600; });
}
}
}
if (truthy(({ const Value t94601 = m3_49700; !truthy(t94601) ? t94601 : Value(less(t_49698, len0_49692, 1)); }))) {
(void)({ const double t94602 = 1.0; set(m3_49700, NM(493), Value(t94602), SITE(60841)); t94602; });
}
Value girl_49703 = ((equal(get(d_49679, NM(425), SITE(60843)), TX(1168)) && less(t_49698, add(len0_49692, Value(1.0)), 0)) ? made(SHAPE(1169), {TX(1168), add(get(G23_49681, NM(166), SITE(60842)), Value(0.02)), Value((-1.0)), TX(4669), t_49698, Value(1.0)}) : null);
return made(SHAPE(1161), {made(SHAPE(1170), {g_49699, Value((num(g_49699) / num(get(f3_49685, NM(61), SITE(60844))))), Value((num(g_49699) / num(get(f3_49685, NM(61), SITE(60845))))), Value(0.0), Value(((less(t_49698, go4_49693, 1) || (girls_49696 && less(t_49698, add(kick_49688, Value(2.2)), 1))) && !truthy(foot8_49695))), Value((less(t_49698, add(kick_49688, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_49698) - num(kick_49688))) * 0.06))) : ((girls_49696 && less(t_49698, add(kick_49688, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_49698) * 90.0))) : 0.0))), Value(((less(t_49698, get(z_49686, NM(174), SITE(60846)), 1) && !truthy(foot8_49695)) ? 1.0 : 0.0))}), ({ Arr* t94603 = array(4); spread(t94603, (truthy(({ const Value t94605 = foot8_49695; !truthy(t94605) ? t94605 : Value(less(t_49698, get(z_49686, NM(174), SITE(60847)), 1)); })) ? listed({({ const Value t94604[] = {b_49684, G23_49681, t_49698, g_49699}; call(G.leads_6375, undefined, t94604, uint32_t(4)); })}) : Value(array()))); spread(t94603, (truthy(girl_49703) ? listed({girl_49703}) : Value(array()))); t94603->push(y_49701); spread(t94603, (truthy(m3_49700) ? listed({m3_49700}) : Value(array()))); Value{t94603}; }), (dealer2_49683 ? listed({Value(function(w6701, "", 1, {P15_49680}, 2))}) : Value(array())), listed({Value(function(w6703, "", 1, {G23_49681, d_49679}, 2))}), ({ Arr* t94606 = array(3); t94606->push(Value(function(w6704, "", 1, {g_49699, G23_49681, d_49679, t_49698}, 2))); spread(t94606, ({ const Value t94607 = it_49702; ({ const Value t94608[] = {global(NM(332), SITE(60848))}; invoke(t94607, NM(70), SITE(60849), t94608, uint32_t(1)); }); })); spread(t94606, (truthy(({ const bool t94610 = back6_49691; !t94610 ? Value(t94610) : ({ const Value t94609[] = {t_49698, go4_49693, add(go4_49693, Value(2.0))}; call(G.on11_6359, undefined, t94609, uint32_t(3)); }); })) ? listed({Value(function(w6706, "", 1, {y_49701}, 2))}) : Value(array()))); Value{t94606}; })});
}
// seen 981
Value w7085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_50965 = c[0]; Value cab3_50966 = c[1]; 
return ((!truthy(get(G.EYE_113, NM(680), SITE(65205))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? get(self, NM(186), SITE(65199)) : (truthy(cab3_50966) ? get(self, NM(2712), SITE(65200)) : (less(n3_50965, lengthOf(get(self, NM(293), SITE(65203)), SITE(65204)), 0) ? get(self, NM(186), SITE(65201)) : get(self, NM(293), SITE(65202)))));
}
// told 985
Value w7086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50967 = c[0]; Value n3_50968 = c[1]; Value l_50969 = c[2]; Value y_50970 = c[3]; Value v_50971 = c[4]; Value grey2_50972 = c[5]; Value close3_50973 = c[6]; 
(void)({ const Value t99002[] = {x_50967, n3_50968, l_50969, y_50970, Value(11.5), grey2_50972}; call(G.label_60, undefined, t99002, uint32_t(6)); });
(void)({ Value t99004 = add(l_50969, Value((truthy(close3_50973) ? 19.0 : 25.0))); Value t99005 = ({ const Value t99003[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t99003, uint32_t(2)); }); f4(x_50967, Value(std::ceil(num(v_50971))), t99004, y_50970, t99005, (less(v_50971, Value(60.0), 1) ? get(G.C_30, NM(39), SITE(65206)) : (less(v_50971, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(65207)) : get(G.C_30, NM(24), SITE(65208)))), TX(13)); });
return undefined;
}
// function 1469
Value w7156(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_51317 = c.fn->held_()[0]; const Value red_51324 = c.fn->held_()[1]; const Value ratios_51316 = c.fn->held_()[2]; const Value x_51319 = c.fn->held_()[3]; Box* from4_51330 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_51326 = num(c.fn->held_()[5]); const Value w_51320 = c.fn->held_()[6]; const Value h4_51321 = c.fn->held_()[7]; const double foot8_51323 = num(c.fn->held_()[8]);  Value k_51336 = c[0]; Value g_51337 = c[1]; 
Value r12_51338 = ({ const Value t99779 = element(shiftAt_51317, g_51337); !t99779.none() ? t99779 : red_51324; }); double r0_51339 = (truthy(g_51337) ? ({ double t99781 = (num(({ const Value t99780 = element(shiftAt_51317, (num(g_51337) - 1.0)); !t99780.none() ? t99780 : red_51324; })) * num(k_51336)); (t99781 / num(element(ratios_51316, (num(g_51337) - 1.0)))); }) : 0.0); Value a2_51340 = listed({Value(f7154(f7153(Value(r0_51339), k_51336), vmax_51326, w_51320)), Value(f7155(Value(r0_51339), h4_51321, foot8_51323, red_51324))}); Value b_51341 = listed({Value(f7154(f7153(r12_51338, k_51336), vmax_51326, w_51320)), Value(f7155(r12_51338, h4_51321, foot8_51323, red_51324))});
(void)({ const Value t99782 = get(G.C_30, NM(211), SITE(65956)); set(x_51319, NM(289), t99782, SITE(65957)); t99782; });
(void)({ const double t99783 = 1.8; set(x_51319, NM(290), Value(t99783), SITE(65958)); t99783; });
(void)({ const Value t99784 = x_51319; invoke(t99784, NM(119), SITE(65959), nullptr, uint32_t(0)); });
if (truthy(g_51337)) {
{
(void)({ const Value t99785 = x_51319; ({ const Value t99786[] = {Value(f7154(num(from4_51330->v), vmax_51326, w_51320)), Value(f7155(({ const Value t99787 = element(shiftAt_51317, (num(g_51337) - 1.0)); !t99787.none() ? t99787 : red_51324; }), h4_51321, foot8_51323, red_51324))}; invoke(t99785, NM(326), SITE(65960), t99786, uint32_t(2)); }); });
(void)({ const Value t99788 = x_51319; ({ Arr* t99789 = array(1); spread(t99789, a2_51340); const Value t99789r = invoke(t99788, NM(276), SITE(65961), t99789->a, uint32_t(t99789->n)); keep(t99789); t99789r; }); });
}
} else {
(void)({ const Value t99790 = x_51319; ({ Arr* t99791 = array(1); spread(t99791, a2_51340); const Value t99791r = invoke(t99790, NM(326), SITE(65962), t99791->a, uint32_t(t99791->n)); keep(t99791); t99791r; }); });
}
(void)({ const Value t99792 = x_51319; ({ Arr* t99793 = array(1); spread(t99793, b_51341); const Value t99793r = invoke(t99792, NM(276), SITE(65963), t99793->a, uint32_t(t99793->n)); keep(t99793); t99793r; }); });
(void)({ const Value t99794 = x_51319; invoke(t99794, NM(291), SITE(65964), nullptr, uint32_t(0)); });
(void)(from4_51330->v = Value(f7153(r12_51338, k_51336)));
(void)({ const Value t99795[] = {x_51319, Value(toStr(add(g_51337, Value(1.0)))), Value(((num(({ Value t99796 = element(a2_51340, 0.0); add(t99796, element(b_51341, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t99797 = element(a2_51340, 1.0); add(t99797, element(b_51341, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(39), SITE(65965)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99795, uint32_t(8)); });
return undefined;
}
// live 2418
Value w7234(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51348 = c.fn->held_()[0]; const Value water5_51347 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value clamp65_51344 = c.fn->held_()[3]; const Value SANS3_51356 = c.fn->held_()[4]; const Value SOFT11_51360 = c.fn->held_()[5]; const Value TOP17_51364 = c.fn->held_()[6]; const Value bodyOf3_51354 = c.fn->held_()[7]; const Value U2_51353 = c.fn->held_()[8];  Value p_51870 = c[0]; Value S44_51871 = c[1]; Value D11_51872 = c[2]; Value v_51873 = c[3]; 
Value t_51874 = get(v_51873, NM(174), SITE(66749)); Value N8_51875 = TX(5842); Value hub2_51876 = TX(1913);
(void)({ const Value t101125 = listed({({ const Value t101123[] = {t_51874, D11_51872}; call(fuel2_51348, undefined, t101123, uint32_t(2)); }), ({ const Value t101124[] = {t_51874}; call(water5_51347, undefined, t101124, uint32_t(1)); })}); ({ const Value t101126[] = {Value(function(w7235, "", 2, {p_51870, clk2_51342, clamp65_51344, N8_51875, hub2_51876, self}, 2))}; invoke(t101125, NM(21), SITE(66750), t101126, uint32_t(1)); }); });
(void)({ const Value t101132 = listed({listed({TX(5832), ({ const Value t101127 = get(v_51873, NM(220), SITE(66751)); !truthy(t101127) ? t101127 : Value(!truthy(get(t_51874, NM(2542), SITE(66752)))); })}), listed({TX(5832), ({ const Value t101130 = ({ const Value t101128 = get(v_51873, NM(220), SITE(66753)); !truthy(t101128) ? t101128 : get(t_51874, NM(2542), SITE(66754)); }); !truthy(t101130) ? t101130 : Value(less(({ const Value t101129 = get(t_51874, NM(2710), SITE(66755)); truthy(t101129) ? t101129 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5556), ({ const Value t101131 = get(v_51873, NM(220), SITE(66756)); !truthy(t101131) ? t101131 : Value(!!truthy(get(t_51874, NM(2711), SITE(66757)))); })}), listed({TX(5832), Value(!!truthy(get(t_51874, NM(1516), SITE(66758))))})}); ({ const Value t101133[] = {Value(function(w7236, "", 2, {p_51870}, 2))}; invoke(t101132, NM(21), SITE(66759), t101133, uint32_t(1)); }); });
(void)f7158(p_51870, get(v_51873, NM(1114), SITE(66760)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51360);
(void)({ const Value t101134 = p_51870; ({ const Value t101135[] = {get(v_51873, NM(38), SITE(66761)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t101136 = v_51873; ({ const Value t101137[] = {TX(5835), TX(5843)}; invoke(t101136, NM(190), SITE(66762), t101137, uint32_t(2)); }); }), ({ Obj* t101138 = object(2); copyInto(t101138, SANS3_51356); t101138->put(NM(1961), Value(14.0)); Value{t101138}; })}; invoke(t101134, NM(2746), SITE(66763), t101135, uint32_t(6)); }); });
for (Walk t101139(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t101141[] = {Value(((-128.0) + (256.0 * num(f7163(v_51873, f7159(D11_51872, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t101141, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t101142 = p_51870; ({ const Value t101143[] = {S44_51871, get(v_51873, NM(0), SITE(66764))}; invoke(t101142, NM(1506), SITE(66765), t101143, uint32_t(2)); }); })})})); t101139.next();) { const Value t101140 = listOf(t101139.now()); Value X_51884 = element(t101140, 0.0); Value y_51885 = element(t101140, 1.0); Value L5_51886 = element(t101140, 2.0); Value w_51887 = element(t101140, 3.0);
{
(void)({ const Value t101144 = p_51870; ({ const Value t101145[] = {X_51884, y_51885, w_51887, TX(5565), L5_51886, Value(3.0), N8_51875, Value(0.0)}; invoke(t101144, NM(1516), SITE(66766), t101145, uint32_t(8)); }); });
(void)({ const Value t101146 = p_51870; ({ const Value t101147[] = {X_51884, y_51885, Value(9.0), hub2_51876}; invoke(t101146, NM(349), SITE(66767), t101147, uint32_t(4)); }); });
(void)({ const Value t101148 = p_51870; ({ const Value t101149[] = {X_51884, y_51885, Value(9.0), Value(0.9), TX(5844)}; invoke(t101148, NM(48), SITE(66768), t101149, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2611
Value w7252(const Call& c) { (void)c;   const Value clk2_51342 = c.fn->held_()[0]; const Value SANS3_51356 = c.fn->held_()[1]; const Value U2_51353 = c.fn->held_()[2];  Value p_51994 = c[0]; Value S44_51995 = c[1]; Value D11_51996 = c[2]; 
Value W9_51997 = TX(5884);
(void)({ const Value t101413 = p_51994; ({ const Value t101414[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t101415 = p_51994; ({ const Value t101416[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5885), TX(5724), TX(5574)}; invoke(t101415, NM(335), SITE(66924), t101416, uint32_t(7)); }); }), TX(5886), Value(1.4)}; invoke(t101413, NM(476), SITE(66925), t101414, uint32_t(8)); }); });
for (Walk t101417(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t101417.next();) { const Value t101418 = listOf(t101417.now()); Value a2_51998 = element(t101418, 0.0); Value b_51999 = element(t101418, 1.0);
{
(void)({ const Value t101419 = p_51994; ({ const Value t101420[] = {a2_51998, b_51999, Value(4.4), TX(5887)}; invoke(t101419, NM(349), SITE(66926), t101420, uint32_t(4)); }); });
(void)({ const Value t101421 = p_51994; ({ const Value t101422[] = {Value((num(a2_51998) - 0.6)), Value((num(b_51999) - 0.8)), Value(2.6), TX(5733)}; invoke(t101421, NM(349), SITE(66927), t101422, uint32_t(4)); }); });
}
}
(void)({ const Value t101423 = p_51994; ({ const Value t101424[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t101425 = p_51994; ({ const Value t101426[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4380), TX(5888)}; invoke(t101425, NM(335), SITE(66928), t101426, uint32_t(6)); }); })}; invoke(t101423, NM(349), SITE(66929), t101424, uint32_t(4)); }); });
(void)({ const Value t101427 = p_51994; ({ const Value t101428[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5516)}; invoke(t101427, NM(349), SITE(66930), t101428, uint32_t(4)); }); });
(void)({ const Value t101429 = p_51994; ({ const Value t101430[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(676), TX(5889)}; invoke(t101429, NM(914), SITE(66931), t101430, uint32_t(5)); }); });
(void)({ const Value t101431 = p_51994; ({ const Value t101432[] = {S44_51995, Value(85.0), made(SHAPE(1326), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W9_51997, W9_51997, TX(5890)}), Value(5.0), TX(5794)})}; invoke(t101431, NM(2747), SITE(66932), t101432, uint32_t(3)); }); });
(void)({ const Value t101433 = p_51994; ({ const Value t101434[] = {S44_51995, Value(60.0), Value(16.0), W9_51997, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.54), Value(0.13), Value(1.0)}), TX(5891)})}; invoke(t101433, NM(2748), SITE(66933), t101434, uint32_t(5)); }); });
(void)({ const Value t101435 = p_51994; ({ const Value t101436[] = {add(TX(5780), get(S44_51995, NM(2749), SITE(66934))), Value((-48.0)), Value(34.0), Value(7.4), TX(5892), made(SHAPE(1301), {Value(56.0)})}; invoke(t101435, NM(440), SITE(66935), t101436, uint32_t(6)); }); });
for (Walk t101437(listed({listed({Value((-49.0)), TX(4146), listed({TX(10), TX(5893), TX(4583)})}), listed({Value(47.0), TX(5494), listed({TX(4343), TX(5894), TX(5895)})})})); t101437.next();) { const Value t101438 = listOf(t101437.now()); Value y_52000 = element(t101438, 0.0); Value s2_52001 = element(t101438, 1.0); Value l_52002 = element(t101438, 2.0);
{
(void)({ const Value t101439 = p_51994; ({ const Value t101440[] = {Value(106.0), y_52000, Value(44.0), ({ const Value t101441 = p_51994; ({ const Value t101442[] = {Value(0.0), Value((num(y_52000) - 44.0)), Value(0.0), add(y_52000, Value(44.0)), TX(4380), TX(5888)}; invoke(t101441, NM(335), SITE(66936), t101442, uint32_t(6)); }); })}; invoke(t101439, NM(349), SITE(66937), t101440, uint32_t(4)); }); });
(void)({ const Value t101443 = p_51994; ({ const Value t101444[] = {Value(106.0), y_52000, Value(41.4), TX(5516)}; invoke(t101443, NM(349), SITE(66938), t101444, uint32_t(4)); }); });
(void)({ const Value t101445 = p_51994; ({ const Value t101446[] = {Value(106.0), y_52000, Value(40.0), TX(676), TX(5889)}; invoke(t101445, NM(914), SITE(66939), t101446, uint32_t(5)); }); });
{ double k_52003 = 0.0;
for (; (k_52003 <= 8.0); (k_52003 = (k_52003 + 1.0))) {
{
Value w_52004 = ({ const Value t101448[] = {Value(((-120.0) + (30.0 * k_52003)))}; call(clk2_51342, undefined, t101448, uint32_t(1)); }); double c2_52005 = std::cos(num(w_52004)); double q2_52006 = std::sin(num(w_52004)); bool b_52007 = (Jmod(k_52003, 4.0) == 0.0);
(void)({ const Value t101449 = p_51994; ({ const Value t101450[] = {W9_51997, Value((b_52007 ? 2.2 : 1.1)), Value((106.0 + (c2_52005 * 37.0))), add(y_52000, Value((q2_52006 * 37.0))), Value((106.0 + (c2_52005 * (b_52007 ? 30.0 : 33.0)))), add(y_52000, Value((q2_52006 * (b_52007 ? 30.0 : 33.0))))}; invoke(t101449, NM(49), SITE(66940), t101450, uint32_t(6)); }); });
if (b_52007) {
(void)({ const Value t101451 = p_51994; ({ const Value t101452[] = {Value(toStr(Value(Jround(num(element(l_52002, (k_52003 / 4.0))))))), Value((106.0 + (c2_52005 * 20.0))), ({ Value t101453 = add(y_52000, Value((q2_52006 * 20.0))); add(t101453, Value(((k_52003 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W9_51997, ({ Obj* t101454 = object(2); copyInto(t101454, SANS3_51356); t101454->put(NM(1961), Value(17.0)); Value{t101454}; })}; invoke(t101451, NM(2746), SITE(66941), t101452, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101455 = p_51994; ({ const Value t101456[] = {s2_52001, Value(106.0), add(y_52000, Value(25.0)), Value(6.4), TX(5892), made(SHAPE(1311), {Value(5.0), Value(30.0)})}; invoke(t101455, NM(440), SITE(66942), t101456, uint32_t(6)); }); });
}
}
(void)({ const Value t101457 = p_51994; ({ const Value t101458[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5896), TX(5897), Value(0.7)}; invoke(t101457, NM(154), SITE(66943), t101458, uint32_t(8)); }); });
if (!truthy(get(p_51994, NM(2348), SITE(66944)))) {
(void)({ const Value t101459 = p_51994; ({ const Value t101460[] = {TX(5897), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t101459, NM(49), SITE(66945), t101460, uint32_t(6)); }); });
}
if (!truthy(get(p_51994, NM(2348), SITE(66946)))) {
(void)({ const Value t101461 = p_51994; ({ const Value t101462[] = {get(U2_51353, NM(126), SITE(66947)), Value((-23.0)), Value(61.0), Value(5.4), TX(5898), made(SHAPE(1311), {Value(5.0), Value(13.0)})}; invoke(t101461, NM(440), SITE(66948), t101462, uint32_t(6)); }); });
}
return undefined;
}
// back 2826
Value w7268(const Call& c) { (void)c; Value self = c.self;  const Value figured_51372 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4];  Value p_52124 = c[0]; Value S44_52125 = c[1]; Value D11_52126 = c[2]; 
Value W9_52127 = TX(5947); Value st6_52128 = made(SHAPE(1271), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t101754 = p_52124; ({ const Value t101755[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t101756 = p_52124; ({ const Value t101757[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5948), TX(4445), TX(1913)}; invoke(t101756, NM(335), SITE(67120), t101757, uint32_t(7)); }); }), TX(5889), Value(1.4)}; invoke(t101754, NM(581), SITE(67121), t101755, uint32_t(5)); }); });
(void)({ const Value t101758 = p_52124; ({ const Value t101759[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5622), TX(5644), Value(1.0)}; invoke(t101758, NM(581), SITE(67122), t101759, uint32_t(5)); }); });
(void)({ const Value t101760[] = {p_52124, Value((-58.0)), Value(2.0), Value(55.0), f7159(D11_52126, TOP17_51364, bodyOf3_51354), made(SHAPE(1325), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st6_52128, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_51372, undefined, t101760, uint32_t(6)); });
(void)({ const Value t101761 = p_52124; ({ const Value t101762[] = {get(U2_51353, NM(126), SITE(67123)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5949)}; invoke(t101761, NM(440), SITE(67124), t101762, uint32_t(5)); }); });
(void)({ const Value t101763 = p_52124; ({ const Value t101764[] = {S44_52125, get(S44_52125, NM(24), SITE(67125)), get(S44_52125, NM(130), SITE(67126)), Value(52.6), Value(3.8), TX(5950)}; invoke(t101763, NM(1116), SITE(67127), t101764, uint32_t(6)); }); });
(void)({ const Value t101765 = p_52124; ({ const Value t101766[] = {S44_52125, Value(55.0), made(SHAPE(1326), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W9_52127, W9_52127, TX(5951)}), Value(5.0), TX(5794)})}; invoke(t101765, NM(2747), SITE(67128), t101766, uint32_t(3)); }); });
(void)({ const Value t101767 = p_52124; ({ const Value t101768[] = {S44_52125, Value(40.0), Value(11.2), W9_52127, made(SHAPE(1298), {st6_52128, TX(5794)})}; invoke(t101767, NM(2748), SITE(67129), t101768, uint32_t(5)); }); });
(void)({ const Value t101769 = p_52124; ({ const Value t101770[] = {add(add(TX(5533), get(S44_52125, NM(2749), SITE(67130))), TX(5952)), Value(58.0), Value((-20.0)), Value(6.0), TX(5949), made(SHAPE(1301), {Value(44.0)})}; invoke(t101769, NM(440), SITE(67131), t101770, uint32_t(6)); }); });
{ double k_52129 = 0.0;
for (; (k_52129 <= 4.0); (k_52129 = (k_52129 + 1.0))) {
{
Value w_52130 = ({ const Value t101772[] = {Value((212.0 - (16.0 * k_52129)))}; call(clk2_51342, undefined, t101772, uint32_t(1)); }); double c2_52131 = std::cos(num(w_52130)); double s2_52132 = std::sin(num(w_52130));
(void)({ const Value t101773 = p_52124; ({ const Value t101774[] = {((k_52129 > 3.0) ? TX(5953) : W9_52127), Value((truthy(Jmod(k_52129, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_52131 * 55.0))), Value((2.0 + (s2_52132 * 55.0))), Value((58.0 + (c2_52131 * 50.5))), Value((2.0 + (s2_52132 * 50.5)))}; invoke(t101773, NM(49), SITE(67132), t101774, uint32_t(6)); }); });
}
} }
if ((!truthy(get(p_52124, NM(382), SITE(67133))) && ((5.4 * num(get(p_52124, NM(152), SITE(67134)))) > 5.0))) {
(void)({ const Value t101775 = p_52124; ({ const Value t101776[] = {TX(3364), Value(58.0), Value(64.0), Value(5.4), TX(5949), made(SHAPE(186), {Value(5.0)})}; invoke(t101775, NM(440), SITE(67135), t101776, uint32_t(6)); }); });
} else {
(void)({ const Value t101777 = p_52124; ({ const Value t101778[] = {TX(5954), Value(58.0), Value(39.5), Value(Jmax(8.0, (8.6 / num(get(p_52124, NM(152), SITE(67136)))))), TX(5949)}; invoke(t101777, NM(653), SITE(67137), t101778, uint32_t(5)); }); });
}
for (Walk t101779(get(self, NM(1257), SITE(67138))); t101779.next();) { const Value t101780 = listOf(t101779.now()); Value X_52133 = element(t101780, 0.0); Value y_52134 = element(t101780, 1.0);
for (Walk t101781(listed({Value((-1.0)), Value(1.0)})); t101781.next();) { Value d_52135 = t101781.now();
{
{ double k_52136 = 0.0;
for (; (k_52136 <= 4.0); (k_52136 = (k_52136 + 1.0))) {
{
Value w_52137 = ({ const Value t101783[] = {Value((num(d_52135) * (130.0 - (20.0 * k_52136))))}; call(clk2_51342, undefined, t101783, uint32_t(1)); }); double c2_52138 = std::cos(num(w_52137)); double s2_52139 = std::sin(num(w_52137)); bool hot3_52140 = (less(X_52133, Value(0.0), 0) ? (less(d_52135, Value(0.0), 0) ? (k_52136 == 4.0) : (k_52136 == 0.0)) : (k_52136 == 0.0));
(void)({ const Value t101784 = p_52124; ({ const Value t101785[] = {(hot3_52140 ? TX(5953) : W9_52127), Value((truthy(Jmod(k_52136, 2.0)) ? 1.0 : 2.0)), add(X_52133, Value((c2_52138 * 27.0))), add(y_52134, Value((s2_52139 * 27.0))), add(X_52133, Value((c2_52138 * (truthy(Jmod(k_52136, 2.0)) ? 23.4 : 21.0)))), add(y_52134, Value((s2_52139 * (truthy(Jmod(k_52136, 2.0)) ? 23.4 : 21.0))))}; invoke(t101784, NM(49), SITE(67139), t101785, uint32_t(6)); }); });
}
} }
(void)({ const Value t101786 = p_52124; ({ const Value t101787[] = {(less(X_52133, Value(0.0), 0) ? (less(d_52135, Value(0.0), 0) ? TX(5493) : TX(5490)) : (less(d_52135, Value(0.0), 0) ? TX(4146) : TX(1826))), add(X_52133, Value((num(d_52135) * 11.0))), Value((num(y_52134) - 28.0)), Value(5.2), TX(5949), made(SHAPE(1316), {Value(20.0), Value(5.0)})}; invoke(t101786, NM(440), SITE(67140), t101787, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 3042
Value w7286(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52258 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value clamp65_51344 = c.fn->held_()[2]; const Value N8_52263 = c.fn->held_()[3]; const Value hub2_52264 = c.fn->held_()[4];  Value f3_52265 = c[0]; Value i_52266 = c[1]; 
const Value t102128 = listOf(element(get(self, NM(1257), SITE(67338)), i_52266)); Value X_52267 = element(t102128, 0.0); Value y_52268 = element(t102128, 1.0); Value r4_52269 = element(t102128, 5.0); double q2_52270 = (num(r4_52269) / 26.0);
(void)({ const Value t102129 = p_52258; ({ const Value t102130[] = {X_52267, y_52268, ({ const Value t102131[] = {Value(((-120.0) + (240.0 * num(({ const Value t102132[] = {f3_52265, Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t102132, uint32_t(3)); })))))}; call(clk2_51342, undefined, t102131, uint32_t(1)); }), TX(5536), Value((22.0 * q2_52270)), Value(1.8), N8_52263, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102129, NM(1516), SITE(67339), t102130, uint32_t(9)); }); });
(void)({ const Value t102133 = p_52258; ({ const Value t102134[] = {X_52267, y_52268, Value((5.0 * q2_52270)), hub2_52264}; invoke(t102133, NM(349), SITE(67340), t102134, uint32_t(4)); }); });
(void)({ const Value t102135 = p_52258; ({ const Value t102136[] = {X_52267, y_52268, Value((5.0 * q2_52270)), Value(0.7), TX(6017)}; invoke(t102135, NM(48), SITE(67341), t102136, uint32_t(5)); }); });
return undefined;
}
// max 3249
Value w7305(const Call& c) { (void)c;     Value r4_52402 = c[0]; 
return Value((std::ceil(((num(r4_52402) * 1.1) / 1000.0)) * 1000.0));
}
// arc2 3476
Value f7330(Value f3_52551, Value t_52552, Value c2_52553, Value p_52541, Value S44_52542) { 
{ Value r4_52554 = f3_52551;
for (; ({ Value t102802 = r4_52554; less(t102802, Value((num(t_52552) - 1.0)), 0); }); (void)(r4_52554 = add(r4_52554, Value(500.0)))) {
(void)({ const Value t102803 = p_52541; ({ const Value t102804[] = {S44_52542, add(r4_52554, Value(25.0)), Value(Jmin(num(add(r4_52554, Value(475.0))), num(t_52552))), Value(60.5), Value(3.6), c2_52553}; invoke(t102803, NM(1116), SITE(67718), t102804, uint32_t(6)); }); });
} }
return undefined;
}
// crystal 4929
Value w7423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53158 = c[0]; 
Value h4_53159 = ({ const Value t103933[] = {q2_53158}; call(G.hue_149, undefined, t103933, uint32_t(1)); });
return Value((((({ Value t103934 = get(h4_53159, NM(127), SITE(68462)); (num(t103934) - num(get(h4_53159, NM(61), SITE(68463)))); }) >= 6.0) && (({ Value t103935 = get(h4_53159, NM(127), SITE(68464)); (num(t103935) - num(get(h4_53159, NM(129), SITE(68465)))); }) >= 7.0)) && less(get(h4_53159, NM(117), SITE(68466)), Value(0.4), 1)));
}
// figs 4939
Value w7427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_53170 = c[0]; Value px3_53171 = c[1]; Value py2_53172 = c[2]; Value h4_53173 = c[3]; Value color_53174 = c[4]; Value st6_53175 = c[5]; Value rot_53176 = c[6]; 
return ({ const Value t103947[] = {s2_53170, px3_53171, py2_53172, h4_53173, ({ const Value t103948 = self; ({ const Value t103949[] = {color_53174}; invoke(t103948, NM(186), SITE(68471), t103949, uint32_t(1)); }); }), st6_53175, rot_53176}; call(superGet(HOMECLASS, NM(2746), false, self), self, t103947, uint32_t(7)); });
}
// low 6238
Value w7542(const Call& c) { (void)c; Value self = c.self;    Value p_53754 = c[0]; Value f3_53755 = c[1]; Value c2_53756 = c[2]; 
Value x_53757 = add(({ const Value t105904 = self; ({ const Value t105905[] = {f3_53755}; invoke(t105904, NM(477), SITE(69708), t105905, uint32_t(1)); }); }), Value(8.0)); Value y_53758 = add(({ const Value t105906 = self; ({ const Value t105907[] = {f3_53755}; invoke(t105906, NM(560), SITE(69709), t105907, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t105908 = p_53754; ({ const Value t105909[] = {listed({Value((num(x_53757) - 4.0)), add(y_53758, Value(1.6)), add(x_53757, Value(4.2)), Value((num(y_53758) - 3.0)), add(x_53757, Value(2.8)), add(y_53758, Value(3.0)), Value((num(x_53757) - 5.4)), add(y_53758, Value(7.6))})}; invoke(t105908, NM(314), SITE(69710), t105909, uint32_t(1)); }); });
(void)({ const Value t105910 = c2_53756; set(get(p_53754, NM(7), SITE(69711)), NM(27), t105910, SITE(69712)); t105910; });
(void)({ const Value t105911 = get(p_53754, NM(7), SITE(69713)); invoke(t105911, NM(204), SITE(69714), nullptr, uint32_t(0)); });
return undefined;
}
// function 7075
Value w7636(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value L5_54177 = c.fn->held_()[0]; const Value quiet4_54173 = c.fn->held_()[1]; const Value none2_54175 = c.fn->held_()[2]; const Value D11_54165 = c.fn->held_()[3]; const Value S44_54166 = c.fn->held_()[4];  Value b_54203 = c[0]; 
(void)({ const Value t107270 = self; ({ const Value t107271[] = {b_54203, L5_54177, Value(function(w7637, "", 1, {b_54203, quiet4_54173, none2_54175, D11_54165, S44_54166, self}, 2))}; invoke(t107270, NM(1174), SITE(70815), t107271, uint32_t(3)); }); });
for (Walk t107272(get(L5_54177, NM(2780), SITE(70816))); t107272.next();) { Value q2_54206 = t107272.now();
if (truthy(get(q2_54206, NM(61), SITE(70817)))) {
{
(void)({ const double t107273 = 1.6; set(b_54203, NM(290), Value(t107273), SITE(70818)); t107273; });
(void)({ const Value t107274 = TX(6689); set(b_54203, NM(289), t107274, SITE(70819)); t107274; });
(void)({ const Value t107275 = b_54203; invoke(t107275, NM(119), SITE(70820), nullptr, uint32_t(0)); });
(void)({ const Value t107276 = b_54203; ({ const Value t107277[] = {get(q2_54206, NM(302), SITE(70821)), get(q2_54206, NM(186), SITE(70822)), Value((num(get(q2_54206, NM(61), SITE(70823))) - 0.8)), Value(0.0), Value(G.TAU2_135)}; invoke(t107276, NM(275), SITE(70824), t107277, uint32_t(5)); }); });
(void)({ const Value t107278 = b_54203; invoke(t107278, NM(291), SITE(70825), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// v 7507
Value w7683(const Call& c) { Globals& G = *now_; (void)c;     Value t_54417 = c[0]; 
return Value(({ double t107687 = std::fabs(num(({ const Value t107686 = get(t_54417, NM(1992), SITE(71259)); truthy(t107686) ? t107686 : Value(0.0); }))); (t107687 * num(get(G.U_21, NM(152), SITE(71260)))); }));
}
// function 8023
Value w7743(const Call& c) { (void)c;     Value c3_54649 = c[0]; 
return Value(equal(get(c3_54649, NM(152), SITE(71621)), TX(54)));
}
// face7 8159
Value w7765(const Call& c) { (void)c;   const Value x_54721 = c.fn->held_()[0]; const Value X_54741 = c.fn->held_()[1]; const Value Y_54742 = c.fn->held_()[2]; const Value r4_54743 = c.fn->held_()[3]; const Value ink2_54730 = c.fn->held_()[4]; const Value F6_54746 = c.fn->held_()[5]; const Value tone3_54722 = c.fn->held_()[6]; const Value glow4_54723 = c.fn->held_()[7];  Value a2_54748 = c[0]; Value b_54749 = c[1]; 
Value g_54750 = ({ const Value t108352 = x_54721; ({ const Value t108353[] = {X_54741, Value((num(Y_54742) - (num(r4_54743) * 0.3))), Value((num(r4_54743) * 0.1)), X_54741, Y_54742, r4_54743}; invoke(t108352, NM(44), SITE(71895), t108353, uint32_t(6)); }); });
(void)({ const Value t108354 = g_54750; ({ const Value t108355[] = {Value(0.0), f7764(a2_54748, ({ Value t108357; t108357 = ({ const Value t108358 = F6_54746; if (t108358.none()) goto L108356; element(t108358, 0.0); }); L108356: t108357; }), undefined, tone3_54722, glow4_54723)}; invoke(t108354, NM(45), SITE(71896), t108355, uint32_t(2)); }); });
(void)({ const Value t108359 = g_54750; ({ const Value t108360[] = {Value(1.0), f7764(b_54749, ({ Value t108362; t108362 = ({ const Value t108363 = F6_54746; if (t108363.none()) goto L108361; element(t108363, 1.0); }); L108361: t108362; }), undefined, tone3_54722, glow4_54723)}; invoke(t108359, NM(45), SITE(71897), t108360, uint32_t(2)); }); });
return g_54750;
}
// constructor 8587
Value w7806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t108983 = false; set(self, NM(220), Value(t108983), SITE(72496)); t108983; });
(void)({ const Value t108984 = Value(array()); set(self, NM(855), t108984, SITE(72497)); t108984; });
(void)({ const Value t108985 = construct(global(NM(679), SITE(72498)), nullptr, uint32_t(0)); set(self, NM(2250), t108985, SITE(72499)); t108985; });
(void)({ const double t108986 = 0.0; set(self, NM(126), Value(t108986), SITE(72500)); t108986; });
(void)({ const double t108987 = 0.0; set(self, NM(1290), Value(t108987), SITE(72501)); t108987; });
(void)({ const double t108988 = 0.0; set(self, NM(2333), Value(t108988), SITE(72502)); t108988; });
(void)({ const double t108989 = 0.0; set(self, NM(2807), Value(t108989), SITE(72503)); t108989; });
(void)({ const double t108990 = 0.0; set(self, NM(1074), Value(t108990), SITE(72504)); t108990; });
(void)({ const Value t108991 = self; invoke(t108991, NM(530), SITE(72505), nullptr, uint32_t(0)); });
return self;
}
// ease 9030
Value w7875(const Call& c) { Globals& G = *now_; (void)c;     Value x_55208 = c[0]; Value a2_55209 = c[1]; Value b_55210 = c[2]; 
return ({ const Value t109621[] = {({ const Value t109622[] = {Value(({ double t109623 = (num(x_55208) - num(a2_55209)); (t109623 / (num(b_55210) - num(a2_55209))); }))}; call(G.clamp4_264, undefined, t109622, uint32_t(1)); })}; call(G.S2_266, undefined, t109621, uint32_t(1)); });
}
// bush3 10067
Value f7938(double X_55612, double z_55613, double W9_55614, double H7_55615, Value col_55616, double k_55617, Value f3_55564, Value dz_55565, double sm_55580, Value PX_55566, Value PY_55567, Value world_55568, Value q2_55578, Value box11_55574, Value right2_55575, Value open11_55581, Value c2_55563, Value css12_55571) { Globals& G = *now_; 
double m3_55618 = (num(f3_55564) / num(add(Value(z_55613), dz_55565))); double sx_55619 = (sm_55580 * m3_55618); double w_55620 = (W9_55614 * m3_55618); Value x_55621 = ({ const Value t110416[] = {Value(X_55612), Value(z_55613)}; call(PX_55566, undefined, t110416, uint32_t(2)); }); Value y_55622 = ({ const Value t110417[] = {({ const Value t110418 = world_55568; ({ const Value t110419[] = {Value(X_55612)}; invoke(t110418, NM(42), SITE(73653), t110419, uint32_t(1)); }); }), Value(z_55613)}; call(PY_55567, undefined, t110417, uint32_t(2)); }); double a2_55623 = (((w_55620 / (w_55620 + sx_55619)) * num(q2_55578)) * k_55617);
if (((({ Value t110420 = add(add(x_55621, Value(w_55620)), Value(sx_55619)); less(t110420, get(box11_55574, NM(7), SITE(73654)), 0); }) || less(Value(((num(x_55621) - w_55620) - sx_55619)), right2_55575, 1)) || !truthy(({ const Value t110421[] = {Value(X_55612)}; call(open11_55581, undefined, t110421, uint32_t(1)); })))) {
return undefined;
}
double h4_55624 = (H7_55615 * m3_55618); double x02_55625 = (num(x_55621) - ((w_55620 + sx_55619) / 2.0)); Value x12_55626 = add(x_55621, Value(((w_55620 + sx_55619) / 2.0))); Value g_55627 = ({ const Value t110422 = c2_55563; ({ const Value t110423[] = {Value(x02_55625), Value(0.0), x12_55626, Value(0.0)}; invoke(t110422, NM(301), SITE(73655), t110423, uint32_t(4)); }); }); Value e_55628 = ({ const Value t110424[] = {Value((sx_55619 / (w_55620 + sx_55619))), Value(0.08), Value(0.5)}; call(G.clamp4_264, undefined, t110424, uint32_t(3)); });
(void)({ const Value t110425 = g_55627; ({ const Value t110426[] = {Value(0.0), ({ const Value t110427[] = {col_55616, Value(0.0)}; call(css12_55571, undefined, t110427, uint32_t(2)); })}; invoke(t110425, NM(45), SITE(73656), t110426, uint32_t(2)); }); });
(void)({ const Value t110428 = g_55627; ({ const Value t110429[] = {e_55628, ({ const Value t110430[] = {col_55616, Value(a2_55623)}; call(css12_55571, undefined, t110430, uint32_t(2)); })}; invoke(t110428, NM(45), SITE(73657), t110429, uint32_t(2)); }); });
(void)({ const Value t110431 = g_55627; ({ const Value t110432[] = {Value((1.0 - num(e_55628))), ({ const Value t110433[] = {col_55616, Value(a2_55623)}; call(css12_55571, undefined, t110433, uint32_t(2)); })}; invoke(t110431, NM(45), SITE(73658), t110432, uint32_t(2)); }); });
(void)({ const Value t110434 = g_55627; ({ const Value t110435[] = {Value(1.0), ({ const Value t110436[] = {col_55616, Value(0.0)}; call(css12_55571, undefined, t110436, uint32_t(2)); })}; invoke(t110434, NM(45), SITE(73659), t110435, uint32_t(2)); }); });
(void)({ const Value t110437 = g_55627; set(c2_55563, NM(27), t110437, SITE(73660)); t110437; });
(void)({ const Value t110438 = c2_55563; invoke(t110438, NM(119), SITE(73661), nullptr, uint32_t(0)); });
(void)({ const Value t110439 = c2_55563; ({ const Value t110440[] = {x_55621, y_55622, Value(((w_55620 + sx_55619) / 2.0)), Value(h4_55624), Value(0.0), Value(M_PI), Value(G.TAU5_316)}; invoke(t110439, NM(324), SITE(73662), t110440, uint32_t(7)); }); });
(void)({ const Value t110441 = c2_55563; invoke(t110441, NM(204), SITE(73663), nullptr, uint32_t(0)); });
return undefined;
}
// seat 11379
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56299 = c[0]; Value x_56300 = c[1]; Value y_56301 = c[2]; Value t111603 = c[3]; if (t111603.undef()) t111603 = Value(1.0); Value s2_56302 = t111603; Value t111604 = c[4]; if (t111604.undef()) t111604 = Value(0.45); Value a2_56303 = t111604; 
return ({ const Value t111605 = P15_56299; ({ const Value t111606[] = {({ const Value t111607[] = {listed({Value((num(x_56300) - (11.0 * num(s2_56302)))), Value((num(y_56301) - (14.0 * num(s2_56302)))), Value(3.0)}), listed({add(x_56300, Value((11.0 * num(s2_56302)))), Value((num(y_56301) - (14.0 * num(s2_56302)))), Value(3.0)}), listed({add(x_56300, Value((9.0 * num(s2_56302)))), add(y_56301, Value((7.0 * num(s2_56302)))), Value(5.0)}), listed({Value((num(x_56300) - (9.0 * num(s2_56302)))), add(y_56301, Value((7.0 * num(s2_56302)))), Value(5.0)})}; call(G.pp_444, undefined, t111607, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_56303}; invoke(t111605, NM(129), SITE(74166), t111606, uint32_t(3)); }); });
}
// vents 12435
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56501 = c[0]; Value x02_56502 = c[1]; Value x12_56503 = c[2]; Value y02_56504 = c[3]; Value y12_56505 = c[4]; Value n3_56506 = c[5]; Value t112515 = c[6]; if (t112515.undef()) t112515 = TX(70); Value col_56507 = t112515; 
Value d_56508 = ({ const Value t112516[] = {x02_56502, y02_56504, x12_56503, y12_56505, Value(1.5)}; call(G.bx3_445, undefined, t112516, uint32_t(5)); });
(void)({ const Value t112517 = P15_56501; ({ const Value t112518[] = {d_56508, TX(119), Value(0.55)}; invoke(t112517, NM(116), SITE(74436), t112518, uint32_t(3)); }); });
{ double i_56509 = 0.0;
for (; less(Value(i_56509), n3_56506, 0); (i_56509 = (i_56509 + 1.0))) {
{
Value y_56510 = ({ const Value t112520[] = {({ const Value t112521[] = {y02_56504, y12_56505, Value(((i_56509 + 0.5) / num(n3_56506)))}; call(G.I_443, undefined, t112521, uint32_t(3)); })}; call(G.N2_442, undefined, t112520, uint32_t(1)); });
(void)({ const Value t112522 = P15_56501; ({ const Value t112523[] = {glue({TX(89), add(x02_56502, Value(1.5)), TX(1), y_56510, TX(69), Value((num(x12_56503) - 1.5)), TX(1), y_56510}), Value(1.3), col_56507, Value(0.9)}; invoke(t112522, NM(117), SITE(74437), t112523, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 12531
Value w8174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56521 = c[0]; 
Value o_56522 = ({ const Value t112643[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112643, uint32_t(7)); });
(void)({ const Value t112644 = P15_56521; ({ const Value t112645[] = {o_56522, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.25), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112644, NM(127), SITE(74472), t112645, uint32_t(4)); }); });
(void)({ const Value t112646 = P15_56521; ({ const Value t112647[] = {({ const Value t112648[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx3_445, undefined, t112648, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112646, NM(116), SITE(74473), t112647, uint32_t(3)); }); });
(void)({ const Value t112649 = P15_56521; ({ const Value t112650[] = {({ const Value t112651[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx3_445, undefined, t112651, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112649, NM(116), SITE(74474), t112650, uint32_t(3)); }); });
(void)({ const Value t112652[] = {P15_56521, ({ const Value t112653[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx3_445, undefined, t112653, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one_488, undefined, t112652, uint32_t(5)); });
(void)f115(P15_56521, listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}), undefined);
(void)({ const Value t112654 = P15_56521; ({ const Value t112655[] = {({ const Value t112656[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112656, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112654, NM(127), SITE(74475), t112655, uint32_t(4)); }); });
(void)f97(P15_56521, ({ const Value t112657[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t112657, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t112658 = P15_56521; ({ const Value t112659[] = {TX(143), ({ const Value t112660[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t112660, uint32_t(5)); })}; invoke(t112658, NM(133), SITE(74476), t112659, uint32_t(2)); }); });
(void)({ const Value t112661[] = {P15_56521, ({ const Value t112662[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan_447, undefined, t112662, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole_470, undefined, t112661, uint32_t(4)); });
(void)({ const Value t112663[] = {P15_56521, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7256, undefined, t112663, uint32_t(6)); });
(void)({ const Value t112664 = P15_56521; ({ const Value t112665[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t112664, NM(136), SITE(74477), t112665, uint32_t(4)); }); });
(void)({ const Value t112666 = P15_56521; ({ const Value t112667[] = {({ const Value t112668[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx3_445, undefined, t112668, uint32_t(5)); }), G.KEI_464}; invoke(t112666, NM(116), SITE(74478), t112667, uint32_t(2)); }); });
return undefined;
}
// back 13723
Value w8266(const Call& c) { (void)c;     Value P15_56714 = c[0]; 
(void)f128(P15_56714, 1.0);
(void)f118(P15_56714, 104.0, undefined);
return undefined;
}
// lamps 13926
Value w8276(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56735 = c[0]; 
(void)({ Value t114071 = ({ const Value t114070[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_444, undefined, t114070, uint32_t(4)); }); f97(P16_56735, t114071, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t114072 = P16_56735; ({ const Value t114073[] = {TX(143), ({ const Value t114074[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_444, undefined, t114074, uint32_t(4)); })}; invoke(t114072, NM(133), SITE(74876), t114073, uint32_t(2)); }); });
(void)({ const Value t114075 = P16_56735; ({ const Value t114076[] = {({ const Value t114077[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov3_446, undefined, t114077, uint32_t(3)); }), TX(70)}; invoke(t114075, NM(129), SITE(74877), t114076, uint32_t(2)); }); });
(void)f107(P16_56735, 76.0, 60.0, 4.0);
return undefined;
}
// back 14497
Value w8322(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56859 = c[0]; 
(void)({ const Value t114649 = P15_56859; ({ const Value t114650[] = {({ const Value t114651[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114651, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t114649, NM(131), SITE(75062), t114650, uint32_t(4)); }); });
(void)f117(P15_56859, 121.0, 132.0, 395.0, made(SHAPE(1420), {listed({Value(30.0), Value(74.0)})}));
{ double y_56860 = 150.0;
for (; (y_56860 < 390.0); (void)(y_56860 = (y_56860 + 22.0))) {
(void)({ const Value t114653 = P15_56859; ({ const Value t114654[] = {glue({TX(7073), Value(y_56860), TX(7074), Value((y_56860 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t114653, NM(128), SITE(75063), t114654, uint32_t(4)); }); });
} }
(void)f118(P15_56859, 128.0, undefined);
(void)({ const Value t114655[] = {P15_56859, Value(138.0)}; call(G.sheets_522, undefined, t114655, uint32_t(2)); });
(void)({ const Value t114656[] = {P15_56859, Value(118.0), Value(398.6)}; call(G.tops_524, undefined, t114656, uint32_t(3)); });
return undefined;
}
// leg 14934
Value w8354(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56939 = c[0]; Value h4_56940 = c[1]; Value k_56941 = c[2]; Value f3_56942 = c[3]; Value col_56943 = c[4]; Value t115175 = c[5]; if (t115175.undef()) t115175 = Value(15.0); Value w_56944 = t115175; Value t115176 = c[6]; if (t115176.undef()) t115176 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_56945 = t115176; 
if (truthy(({ const Value t115177 = P15_56939; invoke(t115177, NM(200), SITE(75230), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115178 = P15_56939; ({ const Value t115179[] = {glue({TX(89), element(f3_56942, 0.0), TX(1), add(element(f3_56942, 1.0), Value(5.0)), TX(69), element(k_56941, 0.0), TX(1), element(k_56941, 1.0)}), Value((num(w_56944) * 0.82)), col_56943, Value(1.0)}; invoke(t115178, NM(128), SITE(75231), t115179, uint32_t(4)); }); });
(void)({ const Value t115180 = P15_56939; ({ const Value t115181[] = {glue({TX(89), element(h4_56940, 0.0), TX(1), element(h4_56940, 1.0), TX(69), element(k_56941, 0.0), TX(1), element(k_56941, 1.0)}), w_56944, col_56943, Value(1.0)}; invoke(t115180, NM(128), SITE(75232), t115181, uint32_t(4)); }); });
(void)({ const Value t115182 = P15_56939; ({ const Value t115183[] = {glue({TX(89), ({ Value t115184 = element(f3_56942, 0.0); add(t115184, Value((num(w_56944) * 0.2))); }), TX(1), add(element(f3_56942, 1.0), Value(6.0)), TX(69), ({ Value t115185 = element(k_56941, 0.0); add(t115185, Value((num(w_56944) * 0.22))); }), TX(1), element(k_56941, 1.0), TX(69), ({ Value t115186 = element(h4_56940, 0.0); add(t115186, Value((num(w_56944) * 0.2))); }), TX(1), add(element(h4_56940, 1.0), Value(2.0))}), Value((num(w_56944) * 0.3)), TX(70), Value(0.22)}; invoke(t115182, NM(128), SITE(75233), t115183, uint32_t(4)); }); });
(void)({ const Value t115187 = P15_56939; ({ const Value t115188[] = {({ const Value t115189[] = {Value((num(element(f3_56942, 0.0)) - 5.0)), Value((num(element(f3_56942, 1.0)) - 4.0)), add(element(f3_56942, 0.0), Value(6.0)), add(element(f3_56942, 1.0), Value(7.0)), Value(3.4)}; call(G.bx3_445, undefined, t115189, uint32_t(5)); }), shoe_56945}; invoke(t115187, NM(129), SITE(75234), t115188, uint32_t(2)); }); });
return undefined;
}
// function 15388
Value w8381(const Call& c) { (void)c;     Value __57055 = c[0]; Value i_57056 = c[1]; 
return Value(double(i32(num(i_57056)) & i32(1.0)));
}
// lid 15745
Value w8410(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57118 = c[0]; 
(void)({ const Value t116181 = P15_57118; ({ const Value t116182[] = {({ const Value t116183[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t116183, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116181, NM(116), SITE(75618), t116182, uint32_t(3)); }); });
return undefined;
}
// dash 17405
Value w8504(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57497 = c[0]; 
(void)({ const Value t119132 = P15_57497; ({ const Value t119133[] = {({ const Value t119134[] = {TX(7801)}; call(G.s_576, undefined, t119134, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t119132, NM(116), SITE(76604), t119133, uint32_t(2)); }); });
(void)({ const Value t119135 = P15_57497; ({ const Value t119136[] = {({ const Value t119137[] = {TX(7802)}; call(G.s_576, undefined, t119137, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t119135, NM(127), SITE(76605), t119136, uint32_t(4)); }); });
Value H7_57498 = ({ const Value t119138[] = {TX(7803)}; call(G.s_576, undefined, t119138, uint32_t(1)); });
(void)({ const Value t119139 = P15_57497; ({ const Value t119140[] = {H7_57498, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119139, NM(116), SITE(76606), t119140, uint32_t(2)); }); });
(void)({ const Value t119141 = P15_57497; ({ const Value t119142[] = {H7_57498, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t119141, NM(127), SITE(76607), t119142, uint32_t(4)); }); });
Value I2_57499 = ({ const Value t119143[] = {TX(7804)}; call(G.s_576, undefined, t119143, uint32_t(1)); });
(void)({ const Value t119144 = P15_57497; ({ const Value t119145[] = {I2_57499, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t119144, NM(116), SITE(76608), t119145, uint32_t(2)); }); });
(void)({ const Value t119146 = P15_57497; ({ const Value t119147[] = {I2_57499, Value(0.4), TX(70), Value(0.8)}; invoke(t119146, NM(117), SITE(76609), t119147, uint32_t(4)); }); });
(void)({ const Value t119148 = P15_57497; ({ const Value t119149[] = {({ const Value t119150[] = {TX(7805)}; call(G.s_576, undefined, t119150, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t119148, NM(116), SITE(76610), t119149, uint32_t(3)); }); });
(void)({ const Value t119151 = P15_57497; ({ const Value t119152[] = {({ const Value t119153[] = {TX(7806)}; call(G.s_576, undefined, t119153, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t119151, NM(116), SITE(76611), t119152, uint32_t(3)); }); });
(void)({ const Value t119154 = P15_57497; ({ const Value t119155[] = {({ const Value t119156[] = {TX(7807)}; call(G.s_576, undefined, t119156, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t119154, NM(116), SITE(76612), t119155, uint32_t(2)); }); });
(void)({ const Value t119157 = P15_57497; ({ const Value t119158[] = {({ const Value t119159[] = {TX(7808)}; call(G.s_576, undefined, t119159, uint32_t(1)); }), TX(70)}; invoke(t119157, NM(116), SITE(76613), t119158, uint32_t(2)); }); });
{ double i_57500 = 0.0;
for (; (i_57500 < 5.0); (i_57500 = (i_57500 + 1.0))) {
(void)({ const Value t119161 = P15_57497; ({ const Value t119162[] = {({ const Value t119163[] = {Value(((-46.6) + (i_57500 * 1.5))), Value(((-23.4) + (i_57500 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box3_580, undefined, t119163, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t119161, NM(116), SITE(76614), t119162, uint32_t(3)); }); });
} }
(void)({ const Value t119164 = P15_57497; ({ const Value t119165[] = {({ const Value t119166[] = {TX(7809)}; call(G.s_576, undefined, t119166, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t119164, NM(116), SITE(76615), t119165, uint32_t(2)); }); });
(void)({ const Value t119167 = P15_57497; ({ const Value t119168[] = {({ const Value t119169[] = {TX(7810)}; call(G.s_576, undefined, t119169, uint32_t(1)); }), TX(70)}; invoke(t119167, NM(116), SITE(76616), t119168, uint32_t(2)); }); });
(void)({ const Value t119170 = P15_57497; ({ const Value t119171[] = {({ const Value t119172[] = {TX(7811)}; call(G.s_576, undefined, t119172, uint32_t(1)); }), TX(70)}; invoke(t119170, NM(116), SITE(76617), t119171, uint32_t(2)); }); });
for (Walk t119173(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t119173.next();) { const Value t119174 = listOf(t119173.now()); Value x_57501 = element(t119174, 0.0); Value y_57502 = element(t119174, 1.0); Value q2_57503 = element(t119174, 2.0);
{
(void)({ const Value t119175 = P15_57497; ({ const Value t119176[] = {({ const Value t119177[] = {x_57501, y_57502, Value(7.1)}; call(G.ring_579, undefined, t119177, uint32_t(3)); }), TX(70)}; invoke(t119175, NM(116), SITE(76618), t119176, uint32_t(2)); }); });
(void)({ const Value t119178 = P15_57497; ({ const Value t119179[] = {({ const Value t119180[] = {x_57501, y_57502, Value(6.8)}; call(G.ring_579, undefined, t119180, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t119178, NM(117), SITE(76619), t119179, uint32_t(4)); }); });
(void)({ const Value t119181 = P15_57497; ({ const Value t119182[] = {({ const Value t119183[] = {x_57501, y_57502, Value(4.1)}; call(G.ring_579, undefined, t119183, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t119181, NM(117), SITE(76620), t119182, uint32_t(4)); }); });
{ double i_57504 = 0.0;
for (; (i_57504 < 3.0); (i_57504 = (i_57504 + 1.0))) {
{
Value v_57505 = add(q2_57503, Value((i_57504 * 2.094)));
(void)({ const Value t119185 = P15_57497; ({ const Value t119186[] = {glue({TX(89), x_57501, TX(1), y_57502, TX(69), add(x_57501, Value((std::cos(num(v_57505)) * 6.4))), TX(1), add(y_57502, Value((std::sin(num(v_57505)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t119185, NM(117), SITE(76621), t119186, uint32_t(4)); }); });
}
} }
(void)({ const Value t119187 = P15_57497; ({ const Value t119188[] = {({ const Value t119189[] = {x_57501, y_57502, Value(1.7)}; call(G.ring_579, undefined, t119189, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t119187, NM(116), SITE(76622), t119188, uint32_t(2)); }); });
}
}
{ double i_57506 = 0.0;
for (; (i_57506 < 4.0); (i_57506 = (i_57506 + 1.0))) {
(void)({ const Value t119191 = P15_57497; ({ const Value t119192[] = {({ const Value t119193[] = {Value(((-61.6) + (i_57506 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box3_580, undefined, t119193, uint32_t(5)); }), TX(70)}; invoke(t119191, NM(116), SITE(76623), t119192, uint32_t(2)); }); });
} }
(void)({ const Value t119194 = P15_57497; ({ const Value t119195[] = {({ const Value t119196[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box3_580, undefined, t119196, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t119194, NM(117), SITE(76624), t119195, uint32_t(4)); }); });
for (Walk t119197(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t119197.next();) { const Value t119198 = listOf(t119197.now()); Value x_57507 = element(t119198, 0.0); Value y_57508 = element(t119198, 1.0);
{
(void)({ const Value t119199 = P15_57497; ({ const Value t119200[] = {({ const Value t119201[] = {x_57507, y_57508, Value(4.0)}; call(G.ring_579, undefined, t119201, uint32_t(3)); }), TX(70)}; invoke(t119199, NM(116), SITE(76625), t119200, uint32_t(2)); }); });
(void)({ const Value t119202 = P15_57497; ({ const Value t119203[] = {({ const Value t119204[] = {x_57507, y_57508, Value(3.7)}; call(G.ring_579, undefined, t119204, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t119202, NM(117), SITE(76626), t119203, uint32_t(4)); }); });
}
}
(void)({ const Value t119205 = P15_57497; ({ const Value t119206[] = {({ const Value t119207[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box3_580, undefined, t119207, uint32_t(5)); }), TX(70)}; invoke(t119205, NM(116), SITE(76627), t119206, uint32_t(2)); }); });
(void)({ const Value t119208 = P15_57497; ({ const Value t119209[] = {({ const Value t119210[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring_579, undefined, t119210, uint32_t(3)); }), TX(70)}; invoke(t119208, NM(116), SITE(76628), t119209, uint32_t(2)); }); });
(void)({ const Value t119211 = P15_57497; ({ const Value t119212[] = {({ const Value t119213[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring_579, undefined, t119213, uint32_t(3)); }), TX(70)}; invoke(t119211, NM(116), SITE(76629), t119212, uint32_t(2)); }); });
(void)({ const Value t119214 = P15_57497; ({ const Value t119215[] = {({ const Value t119216[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring_579, undefined, t119216, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t119214, NM(117), SITE(76630), t119215, uint32_t(4)); }); });
(void)({ const Value t119217 = P15_57497; ({ const Value t119218[] = {({ const Value t119219[] = {TX(7812)}; call(G.s_576, undefined, t119219, uint32_t(1)); }), TX(70)}; invoke(t119217, NM(116), SITE(76631), t119218, uint32_t(2)); }); });
{ double q2_57509 = 0.0;
for (; (q2_57509 < 4.0); (q2_57509 = (q2_57509 + 1.0))) {
(void)({ const Value t119221 = P15_57497; ({ const Value t119222[] = {glue({TX(89), Value(((-78.6) - (q2_57509 * 0.5))), TX(1), Value(((-30.4) - (q2_57509 * 1.9))), TX(69), Value(((-83.8) - (q2_57509 * 0.1))), TX(1), Value(((-30.9) - (q2_57509 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t119221, NM(117), SITE(76632), t119222, uint32_t(4)); }); });
} }
(void)({ const Value t119223 = P15_57497; ({ const Value t119224[] = {({ const Value t119225[] = {TX(7813)}; call(G.s_576, undefined, t119225, uint32_t(1)); }), Value(0.45), TX(70), Value(0.8)}; invoke(t119223, NM(117), SITE(76633), t119224, uint32_t(4)); }); });
(void)({ const Value t119226 = P15_57497; ({ const Value t119227[] = {({ const Value t119228[] = {TX(7814)}; call(G.s_576, undefined, t119228, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t119226, NM(117), SITE(76634), t119227, uint32_t(4)); }); });
(void)({ const Value t119229 = P15_57497; ({ const Value t119230[] = {({ const Value t119231[] = {TX(7815)}; call(G.s_576, undefined, t119231, uint32_t(1)); }), TX(70)}; invoke(t119229, NM(116), SITE(76635), t119230, uint32_t(2)); }); });
(void)({ const Value t119232 = P15_57497; ({ const Value t119233[] = {({ const Value t119234[] = {TX(7816)}; call(G.s_576, undefined, t119234, uint32_t(1)); }), TX(70)}; invoke(t119232, NM(116), SITE(76636), t119233, uint32_t(2)); }); });
(void)({ const Value t119235 = P15_57497; ({ const Value t119236[] = {({ const Value t119237[] = {TX(7817)}; call(G.s_576, undefined, t119237, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t119235, NM(116), SITE(76637), t119236, uint32_t(2)); }); });
return undefined;
}
// HAND 19714
Value w8566(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57884 = c[0]; 
Value d_57885 = ({ const Value t121345[] = {({ const Value t121346[] = {get(a2_57884, NM(183), SITE(77412)), get(a2_57884, NM(2892), SITE(77413))}; call(G.sub_627, undefined, t121346, uint32_t(2)); })}; call(G.unit2_630, undefined, t121345, uint32_t(1)); });
return listed({({ const Value t121347[] = {({ const Value t121348[] = {get(a2_57884, NM(605), SITE(77414)), get(a2_57884, NM(2892), SITE(77415)), Value(0.8)}; call(G.at2_635, undefined, t121348, uint32_t(3)); }), Value(3.9), Value(3.9)}; call(G.st_636, undefined, t121347, uint32_t(3)); }), ({ const Value t121349[] = {get(a2_57884, NM(2892), SITE(77416)), Value(3.6), Value(3.8)}; call(G.st_636, undefined, t121349, uint32_t(3)); }), ({ const Value t121350[] = {({ const Value t121351[] = {get(a2_57884, NM(183), SITE(77417)), d_57885, Value((-2.6))}; call(G.add_626, undefined, t121351, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_636, undefined, t121350, uint32_t(3)); }), ({ const Value t121352[] = {({ const Value t121353[] = {get(a2_57884, NM(183), SITE(77418)), d_57885, Value(1.2)}; call(G.add_626, undefined, t121353, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_636, undefined, t121352, uint32_t(3)); }), ({ const Value t121354[] = {({ const Value t121355[] = {get(a2_57884, NM(183), SITE(77419)), d_57885, Value(3.4)}; call(G.add_626, undefined, t121355, uint32_t(3)); }), Value(2.8), Value(3.8)}; call(G.st_636, undefined, t121354, uint32_t(3)); })});
}
// skull 19994
Value w8597(const Call& c) { Globals& G = *now_; (void)c;     Value x_57960 = c[0]; Value y_57961 = c[1]; 
return listed({({ const Value t121501[] = {x_57960, Value((num(y_57961) - 6.5)), Value(5.0)}; call(G.st2_657, undefined, t121501, uint32_t(3)); }), ({ const Value t121502[] = {x_57960, Value((num(y_57961) - 1.0)), Value(7.5)}; call(G.st2_657, undefined, t121502, uint32_t(3)); }), ({ const Value t121503[] = {x_57960, add(y_57961, Value(3.0)), Value(7.8)}; call(G.st2_657, undefined, t121503, uint32_t(3)); }), ({ const Value t121504[] = {x_57960, add(y_57961, Value(5.1)), Value(6.4)}; call(G.st2_657, undefined, t121504, uint32_t(3)); })});
}
// end 20013
Value w8607(const Call& c) { Globals& G = *now_; (void)c;     Value S44_57988 = c[0]; Value bare6_57989 = c[1]; Value at19_57990 = c[2]; Value front7_57991 = c[3]; 
Value J4_57992 = ({ const Value t121552[] = {S44_57988}; call(G.sitting_656, undefined, t121552, uint32_t(1)); }); Value C7_57993 = element(get(J4_57992, NM(254), SITE(77570)), 1.0); Value H7_57994 = get(J4_57992, NM(255), SITE(77571)); Value l_57995 = ({ const Value t121555 = ({ const Value t121553 = f188(J4_57992, made(SHAPE(1435), {Value(1.0)})); ({ const Value t121554[] = {Value(function(w8608, "", 1, {}, 2))}; invoke(t121553, NM(70), SITE(77572), t121554, uint32_t(1)); }); }); ({ const Value t121556[] = {Value(function(w8609, "", 1, {at19_57990}, 2))}; invoke(t121555, NM(16), SITE(77573), t121556, uint32_t(1)); }); });
(void)({ const Value t121557 = l_57995; ({ const Value t121558[] = {({ const Value t121559[] = {at19_57990, element(H7_57994, 1.0)}; call(G.skull_659, undefined, t121559, uint32_t(2)); })}; invoke(t121557, NM(2), SITE(77574), t121558, uint32_t(1)); }); });
(void)f8611(at19_57990, l_57995, C7_57993, bare6_57989, H7_57994);
if ((std::fabs(num(at19_57990)) > 20.0)) {
(void)f8611(Value((-num(at19_57990))), l_57995, C7_57993, bare6_57989, H7_57994);
}
if (truthy(({ const Value t121560 = front7_57991; !truthy(t121560) ? t121560 : element(S44_57988, 3.0); }))) {
(void)({ const Value t121561 = l_57995; ({ const Value t121562[] = {({ const Value t121566 = ({ Arr* t121563 = array(1); spread(t121563, ({ const Value t121565 = ({ const Value t121564[] = {Value(9.0)}; call(global(NM(122), SITE(77575)), undefined, t121564, uint32_t(1)); }); invoke(t121565, NM(112), SITE(77576), nullptr, uint32_t(0)); })); Value{t121563}; }); ({ const Value t121567[] = {Value(function(w8613, "", 1, {at19_57990, S44_57988}, 2))}; invoke(t121566, NM(16), SITE(77577), t121567, uint32_t(1)); }); })}; invoke(t121561, NM(2), SITE(77578), t121562, uint32_t(1)); }); });
}
return l_57995;
}
// function 24001
Value w8671(const Call& c) { (void)c;   const Value y_58180 = c.fn->held_()[0]; const Value t_58177 = c.fn->held_()[1];  Value v_58183 = c[0]; Value n3_58184 = c[1]; 
return ({ const Value t121979 = ({ const Value t121977 = Value(Jround(num(add(v_58183, Value(((num(element(y_58180, n3_58184)) - num(v_58183)) * num(t_58177))))))); ({ const Value t121978[] = {Value(16.0)}; invoke(t121977, NM(1197), SITE(77811), t121978, uint32_t(1)); }); }); ({ const Value t121980[] = {Value(2.0), TX(10)}; invoke(t121979, NM(1198), SITE(77812), t121980, uint32_t(2)); }); });
}
// function 24033
Value w8689(const Call& c) { (void)c;   const Value h4_58213 = c.fn->held_()[0];  Value n3_58214 = c[0]; 
return ({ const Value t122089[] = {({ const Value t122090 = h4_58213; ({ const Value t122091[] = {n3_58214, add(n3_58214, Value(2.0))}; invoke(t122090, NM(74), SITE(77867), t122091, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77866)), undefined, t122089, uint32_t(2)); });
}
// front 25598
Value w8734(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58399 = c[0]; 
(void)({ const Value t122500 = P15_58399; ({ const Value t122501[] = {({ const Value t122502[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122502, uint32_t(4)); }), TX(70)}; invoke(t122500, NM(116), SITE(77999), t122501, uint32_t(2)); }); });
(void)({ const Value t122503 = P15_58399; ({ const Value t122504[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t122503, NM(150), SITE(78000), t122504, uint32_t(3)); }); });
(void)({ const Value t122505[] = {P15_58399, ({ const Value t122506[] = {G.E41f_758}; call(G.half_737, undefined, t122506, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint_744, undefined, t122505, uint32_t(6)); });
(void)({ const Value t122507[] = {P15_58399, ({ const Value t122508[] = {TX(8219)}; call(G.half_737, undefined, t122508, uint32_t(1)); }), ({ const Value t122509[] = {TX(8220)}; call(G.half_737, undefined, t122509, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane2_746, undefined, t122507, uint32_t(5)); });
(void)({ const Value t122510 = P15_58399; ({ const Value t122511[] = {({ const Value t122512[] = {TX(8221)}; call(G.half_737, undefined, t122512, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t122510, NM(127), SITE(78001), t122511, uint32_t(4)); }); });
(void)({ const Value t122513 = P15_58399; ({ const Value t122514[] = {({ const Value t122515[] = {TX(8222)}; call(G.run2_740, undefined, t122515, uint32_t(1)); }), Value(1.1), TX(70), Value(1.0)}; invoke(t122513, NM(117), SITE(78002), t122514, uint32_t(4)); }); });
(void)({ const Value t122516 = P15_58399; ({ const Value t122517[] = {({ const Value t122518[] = {TX(8223)}; call(G.run2_740, undefined, t122518, uint32_t(1)); }), Value(1.1), TX(70), Value(1.0)}; invoke(t122516, NM(117), SITE(78003), t122517, uint32_t(4)); }); });
(void)({ const Value t122519 = P15_58399; ({ const Value t122520[] = {({ const Value t122521[] = {TX(8224)}; call(G.run2_740, undefined, t122521, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t122519, NM(117), SITE(78004), t122520, uint32_t(4)); }); });
(void)({ const Value t122522 = P15_58399; ({ const Value t122523[] = {({ const Value t122524[] = {TX(8225)}; call(G.run2_740, undefined, t122524, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t122522, NM(117), SITE(78005), t122523, uint32_t(4)); }); });
(void)({ const Value t122525 = P15_58399; ({ const Value t122526[] = {({ const Value t122527[] = {TX(8226)}; call(G.half_737, undefined, t122527, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.26)}), listed({Value(0.25), TX(113), Value(0.34)}), listed({Value(0.6), TX(113), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t122525, NM(127), SITE(78006), t122526, uint32_t(4)); }); });
(void)({ const Value t122528 = P15_58399; ({ const Value t122529[] = {({ const Value t122530[] = {TX(8227)}; call(G.arch_738, undefined, t122530, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t122528, NM(117), SITE(78007), t122529, uint32_t(4)); }); });
(void)({ const Value t122531 = P15_58399; ({ const Value t122532[] = {({ const Value t122533[] = {TX(8228)}; call(G.run2_740, undefined, t122533, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t122531, NM(128), SITE(78008), t122532, uint32_t(4)); }); });
for (Walk t122534(listed({Value((-1.0)), Value(1.0)})); t122534.next();) { Value s2_58401 = t122534.now();
{
Value q2_58402 = ({ const Value t122535[] = {glue({Value((num(s2_58401) * 8.0)), TX(8229), Value((num(s2_58401) * 8.4)), TX(8230), Value((num(s2_58401) * 9.6)), TX(8231), Value((num(s2_58401) * 13.0)), TX(8232), Value((num(s2_58401) * 17.0)), TX(8233), Value((num(s2_58401) * 21.0)), TX(8234)})}; call(G.shut_739, undefined, t122535, uint32_t(1)); });
(void)({ const Value t122536 = P15_58399; ({ const Value t122537[] = {q2_58402, Value(({ double t122538 = (num(s2_58401) * 8.0); Jmin(t122538, (num(s2_58401) * 21.0)); })), Value(({ double t122539 = (num(s2_58401) * 8.0); Jmax(t122539, (num(s2_58401) * 21.0)); })), (less(s2_58401, Value(0.0), 1) ? listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.22), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})}) : listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.78), TX(113), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.4)})}))}; invoke(t122536, NM(131), SITE(78009), t122537, uint32_t(4)); }); });
}
}
(void)({ const Value t122540 = P15_58399; ({ const Value t122541[] = {({ const Value t122542[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov4_741, undefined, t122542, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.15)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t122540, NM(135), SITE(78010), t122541, uint32_t(4)); }); });
(void)({ const Value t122543 = P15_58399; ({ const Value t122544[] = {({ const Value t122545[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov4_741, undefined, t122545, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122543, NM(129), SITE(78011), t122544, uint32_t(2)); }); });
(void)({ const Value t122546 = P15_58399; ({ const Value t122547[] = {({ const Value t122548[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov4_741, undefined, t122548, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t122546, NM(129), SITE(78012), t122547, uint32_t(2)); }); });
(void)({ const Value t122549 = P15_58399; ({ const Value t122550[] = {({ const Value t122551[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov4_741, undefined, t122551, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(92), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t122549, NM(135), SITE(78013), t122550, uint32_t(4)); }); });
(void)({ const Value t122552 = P15_58399; ({ const Value t122553[] = {TX(143), ({ const Value t122554[] = {TX(8235)}; call(G.shut_739, undefined, t122554, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t122552, NM(133), SITE(78014), t122553, uint32_t(3)); }); });
(void)({ const Value t122555 = P15_58399; ({ const Value t122556[] = {({ const Value t122557[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov4_741, undefined, t122557, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t122555, NM(129), SITE(78015), t122556, uint32_t(2)); }); });
(void)({ const Value t122558 = P15_58399; ({ const Value t122559[] = {TX(117), ({ const Value t122560[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov4_741, undefined, t122560, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t122558, NM(133), SITE(78016), t122559, uint32_t(3)); }); });
(void)({ const Value t122561 = P15_58399; ({ const Value t122562[] = {TX(7019), TX(8236), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t122561, NM(133), SITE(78017), t122562, uint32_t(3)); }); });
(void)({ const Value t122563 = P15_58399; ({ const Value t122564[] = {({ const Value t122565[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov4_741, undefined, t122565, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t122563, NM(135), SITE(78018), t122564, uint32_t(4)); }); });
(void)({ const Value t122566 = P15_58399; ({ const Value t122567[] = {({ const Value t122568[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov4_741, undefined, t122568, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t122566, NM(129), SITE(78019), t122567, uint32_t(3)); }); });
(void)({ const Value t122569 = P15_58399; ({ const Value t122570[] = {({ const Value t122571[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov4_741, undefined, t122571, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t122569, NM(135), SITE(78020), t122570, uint32_t(4)); }); });
(void)({ const Value t122572 = P15_58399; ({ const Value t122573[] = {({ const Value t122574[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov4_741, undefined, t122574, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122572, NM(129), SITE(78021), t122573, uint32_t(2)); }); });
(void)({ const Value t122575 = P15_58399; ({ const Value t122576[] = {TX(7019), ({ const Value t122577[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov4_741, undefined, t122577, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t122575, NM(133), SITE(78022), t122576, uint32_t(3)); }); });
(void)({ const Value t122578 = P15_58399; ({ const Value t122579[] = {({ const Value t122580[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov4_741, undefined, t122580, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(92), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t122578, NM(135), SITE(78023), t122579, uint32_t(4)); }); });
(void)({ const Value t122581 = P15_58399; ({ const Value t122582[] = {({ const Value t122583[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov4_741, undefined, t122583, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t122581, NM(128), SITE(78024), t122582, uint32_t(4)); }); });
(void)({ const Value t122584 = P15_58399; ({ const Value t122585[] = {({ const Value t122586[] = {TX(8237)}; call(G.half_737, undefined, t122586, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(0.9), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.28)})})}; invoke(t122584, NM(127), SITE(78025), t122585, uint32_t(4)); }); });
(void)({ const Value t122587 = P15_58399; ({ const Value t122588[] = {({ const Value t122589[] = {TX(8238)}; call(G.arch_738, undefined, t122589, uint32_t(1)); }), Value(0.5), TX(113), Value(0.35)}; invoke(t122587, NM(117), SITE(78026), t122588, uint32_t(4)); }); });
(void)({ const Value t122590 = P15_58399; ({ const Value t122591[] = {({ const Value t122592[] = {TX(8239)}; call(G.shut_739, undefined, t122592, uint32_t(1)); }), TX(116)}; invoke(t122590, NM(129), SITE(78027), t122591, uint32_t(2)); }); });
(void)({ const Value t122593 = P15_58399; ({ const Value t122594[] = {({ const Value t122595[] = {TX(8239)}; call(G.shut_739, undefined, t122595, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t122593, NM(135), SITE(78028), t122594, uint32_t(4)); }); });
(void)({ const Value t122596 = P15_58399; ({ const Value t122597[] = {({ const Value t122598[] = {TX(8239)}; call(G.shut_739, undefined, t122598, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t122596, NM(128), SITE(78029), t122597, uint32_t(4)); }); });
(void)({ const Value t122599 = P15_58399; ({ const Value t122600[] = {({ const Value t122601[] = {TX(8240)}; call(G.half_737, undefined, t122601, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t122599, NM(116), SITE(78030), t122600, uint32_t(2)); }); });
(void)({ const Value t122602 = P15_58399; ({ const Value t122603[] = {({ const Value t122604[] = {TX(8240)}; call(G.half_737, undefined, t122604, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t122602, NM(117), SITE(78031), t122603, uint32_t(4)); }); });
(void)({ const Value t122605 = P15_58399; ({ const Value t122606[] = {({ const Value t122607[] = {TX(8241)}; call(G.half_737, undefined, t122607, uint32_t(1)); }), TX(70)}; invoke(t122605, NM(116), SITE(78032), t122606, uint32_t(2)); }); });
(void)({ const Value t122608 = P15_58399; ({ const Value t122609[] = {({ const Value t122610[] = {TX(8242)}; call(G.arch_738, undefined, t122610, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t122608, NM(117), SITE(78033), t122609, uint32_t(4)); }); });
(void)({ const Value t122611 = P15_58399; ({ const Value t122612[] = {({ const Value t122613[] = {TX(8243)}; call(G.half_737, undefined, t122613, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t122611, NM(127), SITE(78034), t122612, uint32_t(4)); }); });
(void)({ const Value t122614 = P15_58399; ({ const Value t122615[] = {({ const Value t122616[] = {TX(8244)}; call(G.run2_740, undefined, t122616, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122614, NM(128), SITE(78035), t122615, uint32_t(4)); }); });
Value M7_58400 = ({ const Value t122617[] = {TX(8245)}; call(G.half_737, undefined, t122617, uint32_t(1)); });
(void)({ const Value t122618 = P15_58399; ({ const Value t122619[] = {M7_58400, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t122618, NM(116), SITE(78036), t122619, uint32_t(2)); }); });
(void)({ const Value t122620 = P15_58399; ({ const Value t122621[] = {M7_58400, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t122620, NM(127), SITE(78037), t122621, uint32_t(4)); }); });
(void)({ const Value t122622 = P15_58399; ({ const Value t122623[] = {M7_58400, Value(0.4), TX(123), Value(0.7)}; invoke(t122622, NM(117), SITE(78038), t122623, uint32_t(4)); }); });
(void)({ const Value t122624 = P15_58399; ({ const Value t122625[] = {({ const Value t122626[] = {TX(8246)}; call(G.half_737, undefined, t122626, uint32_t(1)); }), TX(70)}; invoke(t122624, NM(116), SITE(78039), t122625, uint32_t(2)); }); });
for (Walk t122627(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t122627.next();) { Value y_58403 = t122627.now();
(void)({ const Value t122628 = P15_58399; ({ const Value t122629[] = {glue({TX(89), ({ const Value t122630[] = {Value(((-41.0) - ((num(y_58403) - 22.0) * 0.6)))}; call(G.R_733, undefined, t122630, uint32_t(1)); }), TX(1), y_58403, TX(7340), ({ const Value t122631[] = {Value((41.0 + ((num(y_58403) - 22.0) * 0.6)))}; call(G.R_733, undefined, t122631, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t122628, NM(117), SITE(78040), t122629, uint32_t(4)); }); });
}
(void)({ const Value t122632 = P15_58399; ({ const Value t122633[] = {({ const Value t122634[] = {TX(8247)}; call(G.arch_738, undefined, t122634, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t122632, NM(117), SITE(78041), t122633, uint32_t(4)); }); });
(void)({ const Value t122635 = P15_58399; ({ const Value t122636[] = {({ const Value t122637[] = {TX(8248)}; call(G.shut_739, undefined, t122637, uint32_t(1)); }), TX(70)}; invoke(t122635, NM(129), SITE(78042), t122636, uint32_t(2)); }); });
(void)({ const Value t122638 = P15_58399; ({ const Value t122639[] = {({ const Value t122640[] = {TX(8249)}; call(G.shut_739, undefined, t122640, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t122638, NM(135), SITE(78043), t122639, uint32_t(4)); }); });
(void)({ const Value t122641 = P15_58399; ({ const Value t122642[] = {({ const Value t122643[] = {TX(8250)}; call(G.run2_740, undefined, t122643, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t122641, NM(128), SITE(78044), t122642, uint32_t(4)); }); });
(void)({ const Value t122644 = P15_58399; ({ const Value t122645[] = {({ const Value t122646[] = {TX(8251)}; call(G.half_737, undefined, t122646, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t122644, NM(127), SITE(78045), t122645, uint32_t(4)); }); });
(void)({ const Value t122647 = P15_58399; ({ const Value t122648[] = {({ const Value t122649[] = {TX(8252)}; call(G.shut_739, undefined, t122649, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t122647, NM(135), SITE(78046), t122648, uint32_t(4)); }); });
(void)({ const Value t122650 = P15_58399; ({ const Value t122651[] = {({ const Value t122652[] = {TX(8253)}; call(G.run2_740, undefined, t122652, uint32_t(1)); }), Value(0.6), TX(70), Value(0.9)}; invoke(t122650, NM(128), SITE(78047), t122651, uint32_t(4)); }); });
(void)({ const Value t122653 = P15_58399; ({ const Value t122654[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t122653, NM(136), SITE(78048), t122654, uint32_t(4)); }); });
(void)({ const Value t122655 = P15_58399; ({ const Value t122656[] = {({ const Value t122657[] = {TX(8254)}; call(G.run2_740, undefined, t122657, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122655, NM(128), SITE(78049), t122656, uint32_t(4)); }); });
return undefined;
}
// draw 27234
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58682 = c[0]; 
(void)({ const Value t125921[] = {P15_58682, TX(8859), Value(2.6), TX(128)}; call(G.tube4_756, undefined, t125921, uint32_t(4)); });
(void)({ const Value t125922[] = {P15_58682, ({ const Value t125923[] = {TX(8860)}; call(G.run2_740, undefined, t125923, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t125922, uint32_t(5)); });
(void)({ const Value t125924 = P15_58682; ({ const Value t125925[] = {({ const Value t125926[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t125926, uint32_t(5)); }), TX(70)}; invoke(t125924, NM(129), SITE(79130), t125925, uint32_t(2)); }); });
(void)({ const Value t125927 = P15_58682; ({ const Value t125928[] = {({ const Value t125929[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov4_741, undefined, t125929, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t125927, NM(129), SITE(79131), t125928, uint32_t(3)); }); });
(void)({ const Value t125930[] = {P15_58682, TX(8861), Value(5.6), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125930, uint32_t(5)); });
(void)({ const Value t125931 = P15_58682; ({ const Value t125932[] = {({ const Value t125933[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t125933, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t125931, NM(129), SITE(79132), t125932, uint32_t(2)); }); });
return undefined;
}
// draw 28607
Value w8873(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59037 = c[0]; 
Value o_59038 = ({ const Value t127415[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127415, uint32_t(3)); });
(void)({ const Value t127416 = P15_59037; ({ const Value t127417[] = {o_59038, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t127416, NM(117), SITE(79707), t127417, uint32_t(4)); }); });
(void)({ const Value t127418 = P15_59037; ({ const Value t127419[] = {({ const Value t127420[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t127420, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t127418, NM(117), SITE(79708), t127419, uint32_t(4)); }); });
(void)({ const Value t127421 = P15_59037; ({ const Value t127422[] = {({ const Value t127423[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_805, undefined, t127423, uint32_t(3)); }), Value(0.3), TX(59), Value(0.8)}; invoke(t127421, NM(117), SITE(79709), t127422, uint32_t(4)); }); });
(void)({ const Value t127424 = P15_59037; ({ const Value t127425[] = {TX(9104), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t127424, NM(129), SITE(79710), t127425, uint32_t(2)); }); });
(void)({ const Value t127426 = P15_59037; ({ const Value t127427[] = {TX(9105), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t127426, NM(116), SITE(79711), t127427, uint32_t(2)); }); });
Value H7_59039 = TX(9106);
(void)({ const Value t127428 = P15_59037; ({ const Value t127429[] = {H7_59039, TX(119)}; invoke(t127428, NM(116), SITE(79712), t127429, uint32_t(2)); }); });
(void)({ const Value t127430 = P15_59037; ({ const Value t127431[] = {H7_59039, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t127430, NM(127), SITE(79713), t127431, uint32_t(4)); }); });
(void)({ const Value t127432 = P15_59037; ({ const Value t127433[] = {H7_59039, Value(0.4), TX(70), Value(0.8)}; invoke(t127432, NM(117), SITE(79714), t127433, uint32_t(4)); }); });
(void)({ const Value t127434 = P15_59037; ({ const Value t127435[] = {({ const Value t127436[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_805, undefined, t127436, uint32_t(3)); }), TX(70)}; invoke(t127434, NM(116), SITE(79715), t127435, uint32_t(2)); }); });
(void)({ const Value t127437 = P15_59037; ({ const Value t127438[] = {({ const Value t127439[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_805, undefined, t127439, uint32_t(3)); }), Value(0.35), TX(129), Value(0.7)}; invoke(t127437, NM(117), SITE(79716), t127438, uint32_t(4)); }); });
return undefined;
}
// mesh 31573
Value w9007(const Call& c) { (void)c;     Value P15_59786 = c[0]; Value x02_59787 = c[1]; Value x12_59788 = c[2]; Value y02_59789 = c[3]; Value y12_59790 = c[4]; Value t132449 = c[5]; if (t132449.undef()) t132449 = Value(3.0); Value n3_59791 = t132449; Value t132450 = c[6]; if (t132450.undef()) t132450 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_59792 = t132450; Value t132451 = c[7]; if (t132451.undef()) t132451 = Value(0.55); Value a2_59793 = t132451; 
{ Box* x_59794 = box(Value((num(x02_59787) - (num(y12_59790) - num(y02_59789)))));
for (bool t132452 = false;; t132452 = true) { if (t132452) { x_59794 = box(x_59794->v); (void)(x_59794->v = add(x_59794->v, n3_59791));
 } if (!less(x_59794->v, x12_59788, 0)) break;
{

(void)f9008(y02_59789, y12_59790, x02_59787, x_59794, y12_59790, y02_59789, x12_59788, P15_59786, col_59792, a2_59793);
(void)f9008(y12_59790, y02_59789, x02_59787, x_59794, y12_59790, y02_59789, x12_59788, P15_59786, col_59792, a2_59793);
}
} }
return undefined;
}
// dash 31966
Value w9025(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59911 = c[0]; 
(void)({ const Value t133113 = P15_59911; ({ const Value t133114[] = {TX(10283), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t133113, NM(116), SITE(81952), t133114, uint32_t(2)); }); });
(void)({ const Value t133115 = P15_59911; ({ const Value t133116[] = {TX(10284), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t133115, NM(127), SITE(81953), t133116, uint32_t(4)); }); });
(void)({ const Value t133117 = P15_59911; ({ const Value t133118[] = {TX(10285), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t133117, NM(127), SITE(81954), t133118, uint32_t(4)); }); });
Value H7_59912 = TX(10286);
(void)({ const Value t133119 = P15_59911; ({ const Value t133120[] = {H7_59912, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t133119, NM(116), SITE(81955), t133120, uint32_t(2)); }); });
(void)({ const Value t133121 = P15_59911; ({ const Value t133122[] = {TX(10287), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t133121, NM(127), SITE(81956), t133122, uint32_t(4)); }); });
(void)({ const Value t133123 = P15_59911; ({ const Value t133124[] = {TX(10288), Value(0.35), TX(70), Value(0.9)}; invoke(t133123, NM(117), SITE(81957), t133124, uint32_t(4)); }); });
(void)({ const Value t133125 = P15_59911; ({ const Value t133126[] = {TX(10289), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t133125, NM(116), SITE(81958), t133126, uint32_t(2)); }); });
for (Walk t133127(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t133127.next();) { const Value t133128 = listOf(t133127.now()); Value x_59915 = element(t133128, 0.0); Value w_59916 = element(t133128, 1.0);
{
(void)({ const Value t133129 = P15_59911; ({ const Value t133130[] = {({ const Value t133131[] = {x_59915, Value((-28.0)), add(w_59916, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_876, undefined, t133131, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t133129, NM(116), SITE(81959), t133130, uint32_t(2)); }); });
(void)({ const Value t133132 = P15_59911; ({ const Value t133133[] = {({ const Value t133134[] = {x_59915, Value((-28.0)), w_59916, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t133134, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t133132, NM(116), SITE(81960), t133133, uint32_t(2)); }); });
(void)({ const Value t133135 = P15_59911; ({ const Value t133136[] = {({ const Value t133137[] = {x_59915, Value((-28.0)), w_59916, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t133137, uint32_t(5)); }), Value(0.25), TX(70), Value(1.0)}; invoke(t133135, NM(117), SITE(81961), t133136, uint32_t(4)); }); });
}
}
(void)({ const Value t133138 = P15_59911; ({ const Value t133139[] = {({ const Value t133140[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t133140, uint32_t(5)); }), TX(70)}; invoke(t133138, NM(116), SITE(81962), t133139, uint32_t(2)); }); });
(void)({ const Value t133141 = P15_59911; ({ const Value t133142[] = {({ const Value t133143[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t133143, uint32_t(5)); }), TX(70)}; invoke(t133141, NM(116), SITE(81963), t133142, uint32_t(2)); }); });
for (Walk t133144(listed({Value((-26.0)), Value((-30.6))})); t133144.next();) { Value y_59917 = t133144.now();
{
(void)({ const Value t133145 = P15_59911; ({ const Value t133146[] = {({ const Value t133147[] = {Value((-27.0)), y_59917, Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t133147, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t133145, NM(117), SITE(81964), t133146, uint32_t(4)); }); });
(void)({ const Value t133148 = P15_59911; ({ const Value t133149[] = {({ const Value t133150[] = {Value((-27.0)), y_59917, Value(5.0), Value(2.4), Value(0.3)}; call(G.box5_806, undefined, t133150, uint32_t(5)); }), Value((num(y_59917) - 1.2)), add(y_59917, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t133148, NM(127), SITE(81965), t133149, uint32_t(4)); }); });
}
}
(void)({ const Value t133151 = P15_59911; ({ const Value t133152[] = {TX(10290), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t133151, NM(116), SITE(81966), t133152, uint32_t(2)); }); });
(void)({ const Value t133153 = P15_59911; ({ const Value t133154[] = {TX(10291), Value(0.25), TX(129), Value(0.6)}; invoke(t133153, NM(117), SITE(81967), t133154, uint32_t(4)); }); });
Value O2_59913 = TX(10292);
(void)({ const Value t133155 = P15_59911; ({ const Value t133156[] = {O2_59913, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t133155, NM(116), SITE(81968), t133156, uint32_t(2)); }); });
(void)({ const Value t133157 = P15_59911; ({ const Value t133158[] = {O2_59913, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t133157, NM(117), SITE(81969), t133158, uint32_t(4)); }); });
(void)({ const Value t133159[] = {P15_59911, G.ALFA_875}; call(G.dark_868, undefined, t133159, uint32_t(2)); });
(void)({ const Value t133160 = P15_59911; ({ const Value t133161[] = {({ const Value t133162[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_805, undefined, t133162, uint32_t(3)); }), TX(70)}; invoke(t133160, NM(116), SITE(81970), t133161, uint32_t(2)); }); });
{ double i_59918 = 0.0;
for (; (i_59918 < 7.0); (i_59918 = (i_59918 + 1.0))) {
{
double x_59919 = (27.2 + (i_59918 * 2.7)); bool g_59920 = (i_59918 < 3.0);
(void)({ const Value t133164 = P15_59911; ({ const Value t133165[] = {({ const Value t133166[] = {Value(x_59919), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t133166, uint32_t(5)); }), (g_59920 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t133164, NM(116), SITE(81971), t133165, uint32_t(2)); }); });
if (g_59920) {
{
(void)({ const Value t133167 = P15_59911; ({ const Value t133168[] = {({ const Value t133169[] = {Value(x_59919), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box5_806, undefined, t133169, uint32_t(5)); }), (truthy(i_59918) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t133167, NM(116), SITE(81972), t133168, uint32_t(2)); }); });
(void)({ const Value t133170 = P15_59911; ({ const Value t133171[] = {({ const Value t133172[] = {Value(x_59919), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box5_806, undefined, t133172, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133170, NM(127), SITE(81973), t133171, uint32_t(4)); }); });
}
} else {
(void)({ const Value t133173 = P15_59911; ({ const Value t133174[] = {({ const Value t133175[] = {Value(x_59919), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t133175, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t133173, NM(117), SITE(81974), t133174, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t133176 = P15_59911; ({ const Value t133177[] = {TX(10293), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t133176, NM(116), SITE(81975), t133177, uint32_t(2)); }); });
for (Walk t133178(listed({Value(29.0), Value(41.4)})); t133178.next();) { Value x_59921 = t133178.now();
(void)({ const Value t133179[] = {P15_59911, x_59921, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_832, undefined, t133179, uint32_t(6)); });
}
(void)({ const Value t133180 = P15_59911; ({ const Value t133181[] = {({ const Value t133182[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t133182, uint32_t(5)); }), TX(70)}; invoke(t133180, NM(116), SITE(81976), t133181, uint32_t(2)); }); });
(void)({ const Value t133183 = P15_59911; ({ const Value t133184[] = {({ const Value t133185[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t133185, uint32_t(5)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t133183, NM(117), SITE(81977), t133184, uint32_t(4)); }); });
(void)({ const Value t133186 = P15_59911; ({ const Value t133187[] = {TX(10294), TX(70), Value(0.18)}; invoke(t133186, NM(116), SITE(81978), t133187, uint32_t(3)); }); });
for (Walk t133188(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t133188.next();) { const Value t133189 = listOf(t133188.now()); Value x_59922 = element(t133189, 0.0); Value y_59923 = element(t133189, 1.0); Value r4_59924 = element(t133189, 2.0);
{
(void)({ const Value t133190 = P15_59911; ({ const Value t133191[] = {({ const Value t133192[] = {x_59922, y_59923, add(r4_59924, Value(0.7))}; call(G.ell_805, undefined, t133192, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t133190, NM(116), SITE(81979), t133191, uint32_t(2)); }); });
(void)({ const Value t133193 = P15_59911; ({ const Value t133194[] = {({ const Value t133195[] = {x_59922, y_59923, r4_59924}; call(G.ell_805, undefined, t133195, uint32_t(3)); }), TX(70)}; invoke(t133193, NM(116), SITE(81980), t133194, uint32_t(2)); }); });
{ double k_59925 = (-2.0);
for (; (k_59925 < 3.0); (k_59925 = (k_59925 + 1.0))) {
(void)({ const Value t133197 = P15_59911; ({ const Value t133198[] = {glue({TX(89), Value((num(x_59922) - std::sqrt(({ double t133200 = (num(r4_59924) * num(r4_59924)); (t133200 - (({ double t133199 = k_59925; (t133199 * k_59925); }) * 1.8)); })))), TX(1), add(y_59923, Value((k_59925 * 1.34))), TX(69), add(x_59922, Value(std::sqrt(({ double t133202 = (num(r4_59924) * num(r4_59924)); (t133202 - (({ double t133201 = k_59925; (t133201 * k_59925); }) * 1.8)); })))), TX(1), add(y_59923, Value((k_59925 * 1.34)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t133197, NM(117), SITE(81981), t133198, uint32_t(4)); }); });
} }
(void)({ const Value t133203 = P15_59911; ({ const Value t133204[] = {({ const Value t133205[] = {x_59922, y_59923, Value(1.0)}; call(G.ell_805, undefined, t133205, uint32_t(3)); }), TX(129)}; invoke(t133203, NM(116), SITE(81982), t133204, uint32_t(2)); }); });
}
}
Value G23_59914 = TX(10295);
(void)({ const Value t133206 = P15_59911; ({ const Value t133207[] = {G23_59914, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t133206, NM(127), SITE(81983), t133207, uint32_t(4)); }); });
(void)({ const Value t133208 = P15_59911; ({ const Value t133209[] = {G23_59914, Value(0.4), TX(70), Value(0.8)}; invoke(t133208, NM(117), SITE(81984), t133209, uint32_t(4)); }); });
(void)({ const Value t133210 = P15_59911; ({ const Value t133211[] = {({ const Value t133212[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t133212, uint32_t(5)); }), TX(70)}; invoke(t133210, NM(116), SITE(81985), t133211, uint32_t(2)); }); });
(void)({ const Value t133213[] = {P15_59911, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror_811, undefined, t133213, uint32_t(5)); });
return undefined;
}
// draw 34631
Value w9120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60564 = c[0]; 
Value c2_60565 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t138086[] = {P15_60564, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_60565}; call(G.spoke2_749, undefined, t138086, uint32_t(5)); });
(void)({ const Value t138087[] = {P15_60564, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_60565}; call(G.spoke2_749, undefined, t138087, uint32_t(5)); });
(void)({ const Value t138088[] = {P15_60564, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_60565}; call(G.spoke2_749, undefined, t138088, uint32_t(5)); });
for (Walk t138089(listed({TX(11197), TX(11198), TX(11199)})); t138089.next();) { Value s2_60566 = t138089.now();
(void)({ const Value t138090 = P15_60564; ({ const Value t138091[] = {s2_60566, Value(0.5), TX(92), Value(0.14)}; invoke(t138090, NM(117), SITE(83770), t138091, uint32_t(4)); }); });
}
(void)({ const Value t138092[] = {P15_60564, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim_748, undefined, t138092, uint32_t(4)); });
(void)({ const Value t138093 = P15_60564; ({ const Value t138094[] = {({ const Value t138095[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t138095, uint32_t(3)); }), c2_60565}; invoke(t138093, NM(116), SITE(83771), t138094, uint32_t(2)); }); });
(void)({ const Value t138096 = P15_60564; ({ const Value t138097[] = {({ const Value t138098[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t138098, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t138096, NM(117), SITE(83772), t138097, uint32_t(4)); }); });
{ double i_60567 = 0.0;
for (; (i_60567 < 6.0); (i_60567 = (i_60567 + 1.0))) {
{
double t_60568 = (((i_60567 * M_PI) / 3.0) + 0.52);
(void)({ const Value t138100 = P15_60564; ({ const Value t138101[] = {({ const Value t138102[] = {Value((std::cos(t_60568) * 4.3)), Value((std::sin(t_60568) * 4.3)), Value(0.5)}; call(G.ov4_741, undefined, t138102, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138100, NM(116), SITE(83773), t138101, uint32_t(2)); }); });
}
} }
(void)({ const Value t138103 = P15_60564; ({ const Value t138104[] = {({ const Value t138105[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138105, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t138103, NM(127), SITE(83774), t138104, uint32_t(4)); }); });
(void)({ const Value t138106 = P15_60564; ({ const Value t138107[] = {({ const Value t138108[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138108, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t138106, NM(117), SITE(83775), t138107, uint32_t(4)); }); });
return undefined;
}
// bonnet 34760
Value w9123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60598 = c[0]; 
Value N8_60599 = ({ const Value t138308[] = {TX(11243)}; call(G.shut_739, undefined, t138308, uint32_t(1)); });
(void)({ const Value t138309 = P15_60598; ({ const Value t138310[] = {N8_60599, TX(120)}; invoke(t138309, NM(116), SITE(83853), t138310, uint32_t(2)); }); });
(void)({ const Value t138311 = P15_60598; ({ const Value t138312[] = {N8_60599, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t138311, NM(127), SITE(83854), t138312, uint32_t(4)); }); });
(void)({ const Value t138313 = P15_60598; ({ const Value t138314[] = {({ const Value t138315[] = {TX(11244)}; call(G.run2_740, undefined, t138315, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138313, NM(117), SITE(83855), t138314, uint32_t(4)); }); });
for (Walk t138316(listed({Value((-92.0)), Value(32.0)})); t138316.next();) { Value x_60600 = t138316.now();
{
(void)({ const Value t138317 = P15_60598; ({ const Value t138318[] = {({ const Value t138319[] = {glue({Value((num(x_60600) - 14.0)), TX(7700), Value((num(x_60600) - 8.0)), TX(11245), x_60600, TX(11246), add(x_60600, Value(8.0)), TX(11247), add(x_60600, Value(12.0)), TX(11248)})}; call(G.shut_739, undefined, t138319, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138317, NM(127), SITE(83856), t138318, uint32_t(4)); }); });
{ double i_60601 = 0.0;
for (; (i_60601 < 4.0); (i_60601 = (i_60601 + 1.0))) {
(void)({ const Value t138321 = P15_60598; ({ const Value t138322[] = {glue({TX(89), Value((num(x_60600) - 7.0)), TX(1), Value(((-15.2) - (i_60601 * 1.1))), TX(69), add(x_60600, Value(7.0)), TX(1), Value(((-15.4) - (i_60601 * 1.1)))}), Value(0.4), TX(70), Value(0.55)}; invoke(t138321, NM(117), SITE(83857), t138322, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// R3 35607
Value w9215(const Call& c) { (void)c;     Value n3_61129 = c[0]; 
return Value((Jround((num(n3_61129) * 100.0)) / 100.0));
}
// S44 35800
Value w9262(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_61362 = c.fn->held_()[0]; const Value u_61355 = c.fn->held_()[1]; const Value v_61356 = c.fn->held_()[2];  Value m3_61372 = c[0]; 
return ({ const Value t140270 = self; ({ const Value t140271[] = {({ const Value t140272 = f366(a2_61362, m3_61372); ({ const Value t140273[] = {Value(function(w9263, "", 1, {u_61355, v_61356}, 2))}; invoke(t140272, NM(16), SITE(84471), t140273, uint32_t(1)); }); })}; invoke(t140270, NM(124), SITE(84472), t140271, uint32_t(1)); }); });
}
// door 36150
Value w9285(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61449 = c[0]; 
Value I2_61450 = TX(11387);
(void)({ const Value t140633 = D11_61449; ({ const Value t140634[] = {I2_61450, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t140633, NM(116), SITE(84643), t140634, uint32_t(2)); }); });
(void)({ const Value t140635 = D11_61449; ({ const Value t140636[] = {I2_61450, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140635, NM(127), SITE(84644), t140636, uint32_t(2)); }); });
(void)({ const Value t140637 = D11_61449; ({ const Value t140638[] = {I2_61450, Value(0.4), TX(70), Value(0.8)}; invoke(t140637, NM(48), SITE(84645), t140638, uint32_t(4)); }); });
(void)({ const Value t140639 = D11_61449; ({ const Value t140640[] = {({ const Value t140641 = D11_61449; ({ const Value t140642[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140641, NM(476), SITE(84646), t140642, uint32_t(5)); }); }), TX(70)}; invoke(t140639, NM(116), SITE(84647), t140640, uint32_t(2)); }); });
(void)({ const Value t140643 = D11_61449; ({ const Value t140644[] = {({ const Value t140645 = D11_61449; ({ const Value t140646[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140645, NM(476), SITE(84648), t140646, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t140643, NM(48), SITE(84649), t140644, uint32_t(4)); }); });
(void)({ const Value t140647 = D11_61449; ({ const Value t140648[] = {({ const Value t140649 = D11_61449; ({ const Value t140650[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t140649, NM(476), SITE(84650), t140650, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t140647, NM(116), SITE(84651), t140648, uint32_t(4)); }); });
(void)({ const Value t140651 = D11_61449; ({ const Value t140652[] = {TX(11388), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t140651, NM(116), SITE(84652), t140652, uint32_t(4)); }); });
(void)({ const Value t140653 = D11_61449; ({ const Value t140654[] = {TX(11389), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t140653, NM(117), SITE(84653), t140654, uint32_t(5)); }); });
for (Walk t140655(listed({Value(14.0), Value(18.0), Value(22.0)})); t140655.next();) { Value b_61451 = t140655.now();
(void)({ const Value t140656 = D11_61449; ({ const Value t140657[] = {({ const Value t140658 = D11_61449; ({ const Value t140659[] = {b_61451, Value(17.3), add(b_61451, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t140658, NM(476), SITE(84654), t140659, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t140656, NM(116), SITE(84655), t140657, uint32_t(4)); }); });
}
(void)({ const Value t140660 = D11_61449; ({ const Value t140661[] = {TX(11390), Value(0.45), TX(70), Value(0.7)}; invoke(t140660, NM(117), SITE(84656), t140661, uint32_t(4)); }); });
(void)({ const Value t140662[] = {D11_61449, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_956, undefined, t140662, uint32_t(4)); });
return undefined;
}
// over 37504
Value w9362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61720 = c[0]; Value n3_61721 = c[1]; 
Value L5_61722 = ({ Value t142172; t142172 = ({ const Value t142174 = ({ Value t142173 = G.COWL_973; element(t142173, get(self, NM(1141), SITE(85383))); }); if (t142174.none()) goto L142171; element(t142174, n3_61721); }); L142171: t142172; });
if (!truthy(L5_61722)) {
return Value((-16.0));
}
double q2_61723 = ((({ double t142175 = (-num(x_61720)); (t142175 * num(get(self, NM(103), SITE(85384)))); }) + 60.0) / 3.0); double i_61724 = Jmax(0.0, Jmin((num(lengthOf(L5_61722, SITE(85385))) - 2.0), std::floor(q2_61723))); Value a2_61725 = element(L5_61722, i_61724); Value b_61726 = element(L5_61722, (i_61724 + 1.0)); double t_61727 = Jmax(0.0, Jmin(1.0, (q2_61723 - i_61724)));
return Value((num(add(a2_61725, Value(((num(b_61726) - num(a2_61725)) * t_61727)))) / 10.0));
}
// na 37611
Value w9387(const Call& c) { (void)c;     Value p_61795 = c[0]; 
return ({ const Value t142298 = Value((num(p_61795) * 12.8)); ({ const Value t142299[] = {Value(2.0)}; invoke(t142298, NM(437), SITE(85458), t142299, uint32_t(1)); }); });
}
// gr 37611
Value w9391(const Call& c) { (void)c;     Value p_61799 = c[0]; 
return ({ const Value t142305 = Value((num(p_61799) * 1.1)); ({ const Value t142306[] = {Value(2.0)}; invoke(t142305, NM(437), SITE(85461), t142306, uint32_t(1)); }); });
}
// niche 37788
Value w9402(const Call& c) { (void)c;     Value q2_61836 = c[0]; 
return (equal(get(q2_61836, NM(478), SITE(85490)), TX(490)) ? made(SHAPE(1508), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_61836, NM(478), SITE(85489)), TX(491)) ? made(SHAPE(1508), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// h4 38591
Value w9471(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_62041 = c.fn->held_()[0];  Value e_62050 = c[0]; Value t142777 = c[1]; if (t142777.undef()) t142777 = Value(0.0); Value k_62051 = t142777; 
return ({ const Value t142778[] = {get(self, NM(492), SITE(85813)), add(Value(1430.0), e_62050), i_62041, k_62051}; call(G.hash_268, undefined, t142778, uint32_t(4)); });
}
// shores 40139
Value w9577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62573 = c[0]; Value X_62574 = c[1]; Value t143515 = c[2]; if (t143515.undef()) t143515 = Value(false); Value on14_62575 = t143515; 
double u_62576 = ({ double t143516 = (num(X_62574) - num(get(b_62573, NM(103), SITE(86421)))); (t143516 / num(get(b_62573, NM(295), SITE(86422)))); }); double a2_62577 = Jmin(1.0, std::fabs(u_62576));
if (((a2_62577 >= 1.0) && !truthy(on14_62575))) {
return null;
}
Value sd_62578 = get(get(self, NM(4), SITE(86423)), NM(492), SITE(86424)); double n3_62579 = double(i32(num(get(b_62573, NM(495), SITE(86425)))) & i32(65535.0));
if (truthy(get(get(b_62573, NM(152), SITE(86426)), NM(617), SITE(86427)))) {
{
double away3_62584 = (1.0 + (4.5 * Jpow(num(({ const Value t143517[] = {Value(a2_62577), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t143517, uint32_t(3)); })), 2.0))); double bend4_62585 = (truthy(get(get(b_62573, NM(152), SITE(86430)), NM(707), SITE(86431))) ? 1.0 : ({ double t143520 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t143518[] = {sd_62578, Value((2640.0 + n3_62579)), Value((num(X_62574) / (num(get(b_62573, NM(450), SITE(86428))) * 1.9)))}; call(G.noise_269, undefined, t143518, uint32_t(3)); }))))); (t143520 + (0.05 * num(({ const Value t143519[] = {sd_62578, Value((2641.0 + n3_62579)), Value((num(X_62574) / (num(get(b_62573, NM(450), SITE(86429))) * 0.5)))}; call(G.noise_269, undefined, t143519, uint32_t(3)); })))); })); double z_62586 = ((num(get(b_62573, NM(450), SITE(86432))) * away3_62584) * bend4_62585);
return listed({Value(z_62586), Value((z_62586 + ({ double t143525 = ({ double t143523 = ({ Value t143521 = get(b_62573, NM(57), SITE(86433)); (num(t143521) - num(get(b_62573, NM(450), SITE(86434)))); }); (t143523 * (truthy(get(get(b_62573, NM(152), SITE(86436)), NM(707), SITE(86437))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t143522[] = {sd_62578, Value((2642.0 + n3_62579)), Value((num(X_62574) / (num(get(b_62573, NM(450), SITE(86435))) * 0.8)))}; call(G.noise_269, undefined, t143522, uint32_t(3)); })))))); }); (t143525 * (1.0 - num(({ const Value t143524[] = {Value(a2_62577), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t143524, uint32_t(3)); })))); })))});
}
}
double v_62580 = (truthy(get(get(b_62573, NM(152), SITE(86438)), NM(707), SITE(86439))) ? (1.0 - num(({ const Value t143526[] = {Value(a2_62577), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t143526, uint32_t(3)); }))) : Jpow((1.0 - (a2_62577 * a2_62577)), 0.42)); double s1_62581 = (90.0 + (num(get(b_62573, NM(450), SITE(86440))) * 0.5)); double p_62582 = (v_62580 * num(({ const Value t143527[] = {Value(({ double t143530 = (0.86 + (0.14 * num(({ const Value t143528[] = {sd_62578, Value((2643.0 + n3_62579)), Value((num(X_62574) / s1_62581))}; call(G.noise_269, undefined, t143528, uint32_t(3)); })))); (t143530 - (0.05 * std::fabs(num(({ const Value t143529[] = {sd_62578, Value((2645.0 + n3_62579)), Value(((num(X_62574) / s1_62581) * 3.3))}; call(G.noise_269, undefined, t143529, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_264, undefined, t143527, uint32_t(3)); }))); double q2_62583 = (v_62580 * num(({ const Value t143531[] = {Value(({ double t143534 = (0.8 + (0.24 * num(({ const Value t143532[] = {sd_62578, Value((2644.0 + n3_62579)), Value((num(X_62574) / (s1_62581 * 1.3)))}; call(G.noise_269, undefined, t143532, uint32_t(3)); })))); (t143534 + (0.07 * num(({ const Value t143533[] = {sd_62578, Value((2646.0 + n3_62579)), Value(((num(X_62574) / s1_62581) * 3.1))}; call(G.noise_269, undefined, t143533, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_264, undefined, t143531, uint32_t(3)); })));
return listed({Value(({ Value t143536 = get(b_62573, NM(58), SITE(86441)); (num(t143536) * std::exp(({ double t143535 = (-num(get(b_62573, NM(329), SITE(86442)))); (t143535 * (truthy(get(get(b_62573, NM(152), SITE(86443)), NM(707), SITE(86444))) ? v_62580 : p_62582)); }))); })), Value(({ Value t143538 = get(b_62573, NM(58), SITE(86445)); (num(t143538) * std::exp(({ Value t143537 = get(b_62573, NM(329), SITE(86446)); (num(t143537) * (truthy(get(get(b_62573, NM(152), SITE(86447)), NM(707), SITE(86448))) ? v_62580 : q2_62583)); }))); }))});
}
// hallig 40721
Value w9609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62811 = c[0]; Value i_62812 = c[1]; Value T6_62813 = c[2]; 
const Value t144171 = T6_62813; needObject(t144171); Value r4_62814 = get(t144171, NM(61), SITE(86865)); double m3_62815 = Jmax(num(get(T6_62813, NM(302), SITE(86866))), 0.3); Value y_62816 = ({ const Value t144172 = K2_62811; ({ const Value t144173[] = {Value(0.0), get(i_62812, NM(493), SITE(86867))}; invoke(t144172, NM(593), SITE(86868), t144173, uint32_t(2)); }); }); Value P15_62817 = ({ const Value t144174[] = {K2_62811, get(T6_62813, NM(477), SITE(86869)), y_62816, Value(m3_62815), get(T6_62813, NM(49), SITE(86870))}; call(G.pen_1193, undefined, t144174, uint32_t(5)); });
(void)({ const double t144175 = 0.8; set(get(K2_62811, NM(186), SITE(86871)), NM(290), Value(t144175), SITE(86872)); t144175; });
(void)({ const Value t144176 = P15_62817; ({ const Value t144177[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t144178 = K2_62811; ({ const Value t144179[] = {({ const Value t144180 = K2_62811; ({ const Value t144181[] = {get(i_62812, NM(493), SITE(86873)), ({ const Value t144182 = K2_62811; ({ const Value t144183[] = {({ const Value t144184 = get(K2_62811, NM(207), SITE(86874)); ({ const Value t144185[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t144184, NM(193), SITE(86875), t144185, uint32_t(1)); }); })}; invoke(t144182, NM(584), SITE(86876), t144183, uint32_t(1)); }); })}; invoke(t144180, NM(372), SITE(86877), t144181, uint32_t(2)); }); })}; invoke(t144178, NM(555), SITE(86878), t144179, uint32_t(1)); }); })}; invoke(t144176, NM(562), SITE(86879), t144177, uint32_t(2)); }); });
{ double e_62818 = 0.0;
for (; (e_62818 < 4.0); (e_62818 = (e_62818 + 1.0))) {
{
double a2_62819 = ((-23.0) + (e_62818 * 12.4)); double w_62820 = (8.0 + (3.0 * num(({ const Value t144187[] = {Value(e_62818)}; call(r4_62814, undefined, t144187, uint32_t(1)); }))));
(void)({ const Value t144188 = P15_62817; ({ const Value t144189[] = {Value(a2_62819), Value(6.6), Value(w_62820), Value(4.0), ({ const Value t144190 = T6_62813; ({ const Value t144191[] = {(less(({ const Value t144192[] = {Value((e_62818 + 9.0))}; call(r4_62814, undefined, t144192, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t144190, NM(559), SITE(86880), t144191, uint32_t(1)); }); })}; invoke(t144188, NM(476), SITE(86881), t144189, uint32_t(5)); }); });
(void)({ const Value t144193 = P15_62817; ({ const Value t144194[] = {listed({listed({Value((a2_62819 - 0.8)), Value(10.4)}), listed({Value((a2_62819 + 2.0)), Value(16.0)}), listed({Value(((a2_62819 + w_62820) - 2.0)), Value(16.0)}), listed({Value(((a2_62819 + w_62820) + 0.8)), Value(10.4)})}), ({ const Value t144195 = T6_62813; ({ const Value t144196[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t144195, NM(559), SITE(86882), t144196, uint32_t(1)); }); })}; invoke(t144193, NM(562), SITE(86883), t144194, uint32_t(2)); }); });
}
} }
(void)({ Value t144200 = get(K2_62811, NM(186), SITE(86885)); ({ const Value t144199 = ({ const Value t144197 = T6_62813; ({ const Value t144198[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t144197, NM(559), SITE(86884), t144198, uint32_t(1)); }); }); set(t144200, NM(27), t144199, SITE(86886)); t144199; }); });
(void)({ const Value t144201 = get(K2_62811, NM(186), SITE(86887)); invoke(t144201, NM(119), SITE(86888), nullptr, uint32_t(0)); });
(void)({ const Value t144202 = get(K2_62811, NM(186), SITE(86889)); ({ const Value t144203[] = {({ const Value t144204 = P15_62817; ({ const Value t144205[] = {Value(30.0)}; invoke(t144204, NM(477), SITE(86890), t144205, uint32_t(1)); }); }), ({ const Value t144206 = P15_62817; ({ const Value t144207[] = {Value(9.6)}; invoke(t144206, NM(560), SITE(86891), t144207, uint32_t(1)); }); }), Value((3.6 * m3_62815)), Value(0.0), Value(G.TAU11_1188)}; invoke(t144202, NM(275), SITE(86892), t144203, uint32_t(5)); }); });
(void)({ const Value t144208 = get(K2_62811, NM(186), SITE(86893)); invoke(t144208, NM(204), SITE(86894), nullptr, uint32_t(0)); });
if (less(get(get(K2_62811, NM(207), SITE(86895)), NM(65), SITE(86896)), Value(0.01), 1)) {
{
(void)({ Value t144212 = get(K2_62811, NM(186), SITE(86898)); ({ const Value t144211 = ({ const Value t144209 = T6_62813; ({ const Value t144210[] = {Value(0.9)}; invoke(t144209, NM(66), SITE(86897), t144210, uint32_t(1)); }); }); set(t144212, NM(27), t144211, SITE(86899)); t144211; }); });
for (Walk t144213(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t144213.next();) { Value a2_62821 = t144213.now();
(void)({ const Value t144214 = get(K2_62811, NM(186), SITE(86900)); ({ const Value t144215[] = {({ const Value t144216 = P15_62817; ({ const Value t144217[] = {a2_62821}; invoke(t144216, NM(477), SITE(86901), t144217, uint32_t(1)); }); }), ({ const Value t144218 = P15_62817; ({ const Value t144219[] = {Value(9.4)}; invoke(t144218, NM(560), SITE(86902), t144219, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t144214, NM(46), SITE(86903), t144215, uint32_t(4)); }); });
}
}
}
return undefined;
}
// strandkorb 41061
Value w9641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63004 = c[0]; Value q2_63005 = c[1]; Value T6_63006 = c[2]; 
if (less(get(get(K2_63004, NM(501), SITE(87165)), NM(490), SITE(87166)), Value(9.0), 0)) {
return undefined;
}
double n3_63007 = (5.0 + double(i32((num(({ const Value t144565 = T6_63006; ({ const Value t144566[] = {Value(1.0)}; invoke(t144565, NM(61), SITE(87167), t144566, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_63008 = 0.0;
for (; (e_63008 < n3_63007); (e_63008 = (e_63008 + 1.0))) {
{
Value X_63009 = ({ Value t144570 = ({ Value t144568 = get(T6_63006, NM(477), SITE(87168)); add(t144568, Value(((e_63008 - (n3_63007 / 2.0)) * 4.4))); }); add(t144570, Value((2.0 * num(({ const Value t144569[] = {get(q2_63005, NM(495), SITE(87169)), Value(e_63008)}; call(G.hash_268, undefined, t144569, uint32_t(2)); }))))); }); const Value t144573 = listOf(({ const Value t144571 = T6_63006; ({ const Value t144572[] = {X_63009}; invoke(t144571, NM(81), SITE(87170), t144572, uint32_t(1)); }); })); Value x_63010 = element(t144573, 0.0); Value y_63011 = element(t144573, 1.0); double m3_63012 = (num(get(T6_63006, NM(302), SITE(87171))) * 1.1); Value P15_63013 = ({ const Value t144574[] = {K2_63004, x_63010, y_63011, Value(m3_63012), get(T6_63006, NM(190), SITE(87172)), Value((less(({ const Value t144575[] = {get(q2_63005, NM(495), SITE(87173)), Value(e_63008), Value(1.0)}; call(G.hash_268, undefined, t144575, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1193, undefined, t144574, uint32_t(6)); }); Value stripe_63014 = ({ Value t144577 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t144577, double(i32((num(({ const Value t144576[] = {get(q2_63005, NM(495), SITE(87174)), Value(e_63008), Value(2.0)}; call(G.hash_268, undefined, t144576, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t144578 = 0.8; set(get(K2_63004, NM(186), SITE(87175)), NM(290), Value(t144578), SITE(87176)); t144578; });
(void)({ const Value t144579 = P15_63013; ({ const Value t144580[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t144581 = T6_63006; ({ const Value t144582[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t144581, NM(204), SITE(87177), t144582, uint32_t(1)); }); })}; invoke(t144579, NM(562), SITE(87178), t144580, uint32_t(2)); }); });
(void)({ const Value t144583 = P15_63013; ({ const Value t144584[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t144585 = T6_63006; ({ const Value t144586[] = {stripe_63014}; invoke(t144585, NM(204), SITE(87179), t144586, uint32_t(1)); }); })}; invoke(t144583, NM(562), SITE(87180), t144584, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 41494
Value w9686(const Call& c) { (void)c;   const Value k_63227 = c.fn->held_()[0];  Value v_63229 = c[0]; 
return Value((num(v_63229) * num(k_63227)));
}
// promenade 41618
Value w9691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63255 = c[0]; Value l_63256 = c[1]; Value T6_63257 = c[2]; 
Value P15_63258 = f477(K2_63255, made(SHAPE(88), {get(element(l_63256, 0.0), NM(7), SITE(87521)), get(element(l_63256, 0.0), NM(8), SITE(87522)), get(T6_63257, NM(302), SITE(87523)), ({ const Value t145236[] = {K2_63255, get(T6_63257, NM(493), SITE(87524))}; call(G.matAt_1241, undefined, t145236, uint32_t(2)); }), get(T6_63257, NM(190), SITE(87525)), get(T6_63257, NM(61), SITE(87526))}), undefined); double w_63259 = ({ double t145240 = ({ Value t145239 = get(({ const Value t145237 = l_63256; ({ const Value t145238[] = {Value((-1.0))}; invoke(t145237, NM(81), SITE(87527), t145238, uint32_t(1)); }); }), NM(7), SITE(87528)); (num(t145239) - num(get(element(l_63256, 0.0), NM(7), SITE(87529)))); }); (t145240 / num(get(T6_63257, NM(302), SITE(87530)))); });
(void)({ const Value t145241 = P15_63258; ({ const Value t145242[] = {({ Arr* t145243 = array(3); t145243->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_63259), Value(1.05)})})); t145243->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_63259), Value(0.6)})})); spread(t145243, ({ const Value t145244 = l_63256; ({ const Value t145245[] = {Value(function(w9693, "", 1, {l_63256, T6_63257}, 2))}; invoke(t145244, NM(16), SITE(87531), t145245, uint32_t(1)); }); })); Value{t145243}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t145241, NM(210), SITE(87532), t145242, uint32_t(3)); }); });
for (Walk t145246(l_63256); t145246.next();) { Value p_63263 = t145246.now();
{
if ((Jmod(num(get(p_63263, NM(495), SITE(87533))), 7.0) == 3.0)) {
{
double u_63264 = f9692(p_63263, l_63256, T6_63257);
(void)({ const Value t145247 = P15_63258; ({ const Value t145248[] = {listed({listed({listed({Value(u_63264), Value(0.0)}), listed({Value(u_63264), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t145247, NM(210), SITE(87534), t145248, uint32_t(3)); }); });
(void)({ const Value t145249 = P15_63258; ({ const Value t145250[] = {Value((u_63264 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t145249, NM(476), SITE(87535), t145250, uint32_t(5)); }); });
(void)({ const Value t145251 = P15_63258; ({ const Value t145252[] = {Value(u_63264), Value(4.8), Value(3.0), G.WARM4_1157, Value(1.0), Value(0.4)}; invoke(t145251, NM(133), SITE(87536), t145252, uint32_t(6)); }); });
(void)({ const Value t145253 = P15_63258; ({ const Value t145254[] = {Value(u_63264), Value(4.7), Value(3.6), G.WARM4_1157, Value(0.2), Value(0.4)}; invoke(t145253, NM(572), SITE(87537), t145254, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t145255 = (Jmod(num(get(p_63263, NM(495), SITE(87538))), 7.0) == 6.0); !t145255 ? Value(t145255) : Value(double(i32(num(get(T6_63257, NM(127), SITE(87539)))) & i32(1.0))); }))) {
(void)({ const Value t145256 = P15_63258; ({ const Value t145257[] = {Value(f9692(p_63263, l_63256, T6_63257)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_63263, NM(140), SITE(87540)))))), TX(225), Value(double(i32(num(({ Value t145258 = get(p_63263, NM(495), SITE(87541)); add(t145258, get(T6_63257, NM(127), SITE(87542))); }))) & i32(7.0)))}; invoke(t145256, NM(574), SITE(87543), t145257, uint32_t(5)); }); });
}
}
}
return undefined;
}
// sure 41641
Value w9699(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63266 = c.fn->held_()[0]; const Value z_63268 = c.fn->held_()[1];  Value g_63281 = c[0]; 
return ({ const Value t145269[] = {K2_63266, Value((equal(z_63268, Value(900.0)) ? 620.0 : 330.0)), g_63281, Value(104.0)}; call(G.kindAt_1233, undefined, t145269, uint32_t(4)); });
}
// function 42472
Value w9819(const Call& c) { (void)c;     Value x_63833 = c[0]; 
return ({ const Value t146793 = listed({Value(1.15), Value(1.6), Value(2.0), Value(2.45), Value(2.95), Value(3.4), Value(3.8)}); ({ const Value t146794[] = {Value(function(w9820, "", 2, {x_63833}, 2))}; invoke(t146793, NM(206), SITE(88516), t146794, uint32_t(1)); }); });
}
// hut 42882
Value w9845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63944 = c[0]; Value x_63945 = c[1]; Value y_63946 = c[2]; Value m3_63947 = c[3]; Value seed2_63948 = c[4]; Value mat5_63949 = c[5]; Value stone3_63950 = c[6]; 
const Value t147054 = K2_63944; needObject(t147054); Value c2_63951 = get(t147054, NM(186), SITE(88680)); double w_63952 = (6.0 + (3.0 * num(({ const Value t147055[] = {seed2_63948, Value(1.0)}; call(G.hash_268, undefined, t147055, uint32_t(2)); }))));
(void)({ const Value t147056 = get(K2_63944, NM(190), SITE(88681)); set(c2_63951, NM(289), t147056, SITE(88682)); t147056; });
(void)({ const double t147057 = (less(m3_63947, Value(3.0), 1) ? 1.0 : 0.7); set(c2_63951, NM(290), Value(t147057), SITE(88683)); t147057; });

(void)({ Value t147059 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_63952), Value(2.4)}), listed({Value(w_63952), Value((-0.3))})}); f9848(t147059, ({ const Value t147058[] = {(truthy(stone3_63950) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_63949, undefined, t147058, uint32_t(1)); }), c2_63951, x_63945, m3_63947, y_63946); });
(void)({ Value t147062 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_63952 - 0.2)), Value(4.3)}), listed({Value((w_63952 + 0.8)), Value(2.2)})}); f9848(t147062, (less(get(K2_63944, NM(613), SITE(88684)), Value(0.3), 1) ? ({ const Value t147060[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63949, undefined, t147060, uint32_t(1)); }) : ({ const Value t147061[] = {(truthy(stone3_63950) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_63949, undefined, t147061, uint32_t(1)); })), c2_63951, x_63945, m3_63947, y_63946); });
if (less(m3_63947, Value(1.0), 1)) {
{
(void)({ const Value t147070 = ({ const Value t147063 = K2_63944; ({ const Value t147064[] = {({ const Value t147065[] = {K2_63944, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t147066 = get(K2_63944, NM(207), SITE(88685)); ({ const Value t147067[] = {({ const Value t147068[] = {seed2_63948, Value(2.0)}; call(G.hash_268, undefined, t147068, uint32_t(2)); }), ({ const Value t147069[] = {seed2_63948, Value(3.0)}; call(G.hash_268, undefined, t147069, uint32_t(2)); })}; invoke(t147066, NM(154), SITE(88686), t147067, uint32_t(2)); }); }))))}; call(G.lamp2_1347, undefined, t147065, uint32_t(3)); })}; invoke(t147063, NM(555), SITE(88687), t147064, uint32_t(1)); }); }); set(c2_63951, NM(27), t147070, SITE(88688)); t147070; });
(void)({ const Value t147071 = c2_63951; ({ const Value t147072[] = {f9846(Value((w_63952 * 0.22)), x_63945, m3_63947), Value(f9847(Value(1.7), y_63946, m3_63947)), Value((0.9 * num(m3_63947))), Value((0.8 * num(m3_63947)))}; invoke(t147071, NM(46), SITE(88689), t147072, uint32_t(4)); }); });
(void)({ const Value t147073 = c2_63951; ({ const Value t147074[] = {f9846(Value((w_63952 * 0.6)), x_63945, m3_63947), Value(f9847(Value(1.8), y_63946, m3_63947)), Value((1.0 * num(m3_63947))), Value((1.8 * num(m3_63947)))}; invoke(t147073, NM(46), SITE(88690), t147074, uint32_t(4)); }); });
if ((!truthy(stone3_63950) && less(m3_63947, Value(3.0), 1))) {
{
(void)({ const Value t147075 = c2_63951; invoke(t147075, NM(119), SITE(88691), nullptr, uint32_t(0)); });
{ double b_63963 = 0.4;
for (; (b_63963 < 2.3); (void)(b_63963 = (b_63963 + 0.4))) {
{
(void)({ const Value t147077 = c2_63951; ({ const Value t147078[] = {f9846(Value(0.0), x_63945, m3_63947), Value(f9847(Value(b_63963), y_63946, m3_63947))}; invoke(t147077, NM(326), SITE(88692), t147078, uint32_t(2)); }); });
(void)({ const Value t147079 = c2_63951; ({ const Value t147080[] = {f9846(Value(w_63952), x_63945, m3_63947), Value(f9847(Value(b_63963), y_63946, m3_63947))}; invoke(t147079, NM(276), SITE(88693), t147080, uint32_t(2)); }); });
}
} }
(void)({ const double t147081 = 0.5; set(c2_63951, NM(290), Value(t147081), SITE(88694)); t147081; });
(void)({ const Value t147082 = c2_63951; invoke(t147082, NM(291), SITE(88695), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_63952);
}
// alphorn 43918
Value w9930(const Call& c) { (void)c;     Value K2_64495 = c[0]; Value q2_64496 = c[1]; Value T6_64497 = c[2]; 
const Value t148641 = K2_64495; needObject(t148641); Value c2_64498 = get(t148641, NM(186), SITE(89838)); const Value t148642 = T6_64497; needObject(t148642); Value m3_64499 = get(t148642, NM(302), SITE(89839));
{ double j_64500 = 0.0;
for (; (j_64500 < 3.0); (j_64500 = (j_64500 + 1.0))) {
{
double X_64501 = (num(({ Value t148644 = get(q2_64496, NM(103), SITE(89840)); add(t148644, Value((j_64500 * 4.6))); })) - 4.0); const Value t148647 = listOf(({ const Value t148645 = T6_64497; ({ const Value t148646[] = {Value(X_64501)}; invoke(t148645, NM(81), SITE(89841), t148646, uint32_t(1)); }); })); Value x_64502 = element(t148647, 0.0); Value y_64503 = element(t148647, 1.0);
(void)({ const Value t148648 = K2_64495; ({ const Value t148649[] = {Value(X_64501), get(q2_64496, NM(493), SITE(89842)), made(SHAPE(1551), {TX(11701), TX(1425), Value(2.0), TX(1425), TX(1074), Value(1.0)})}; invoke(t148648, NM(505), SITE(89843), t148649, uint32_t(3)); }); });
(void)({ const Value t148652 = ({ const Value t148650 = T6_64497; ({ const Value t148651[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t148650, NM(204), SITE(89844), t148651, uint32_t(1)); }); }); set(c2_64498, NM(289), t148652, SITE(89845)); t148652; });
(void)({ const Value t148653 = TX(225); set(c2_64498, NM(325), t148653, SITE(89846)); t148653; });
(void)({ const double t148654 = Jmax(1.2, (0.09 * num(m3_64499))); set(c2_64498, NM(290), Value(t148654), SITE(89847)); t148654; });
(void)({ const Value t148655 = c2_64498; invoke(t148655, NM(119), SITE(89848), nullptr, uint32_t(0)); });
(void)({ const Value t148656 = c2_64498; ({ const Value t148657[] = {add(x_64502, Value((0.2 * num(m3_64499)))), Value((num(y_64503) - (1.48 * num(m3_64499))))}; invoke(t148656, NM(326), SITE(89849), t148657, uint32_t(2)); }); });
(void)({ const Value t148658 = c2_64498; ({ const Value t148659[] = {add(x_64502, Value((2.9 * num(m3_64499)))), Value((num(y_64503) - (0.2 * num(m3_64499))))}; invoke(t148658, NM(276), SITE(89850), t148659, uint32_t(2)); }); });
(void)({ const Value t148660 = c2_64498; invoke(t148660, NM(291), SITE(89851), nullptr, uint32_t(0)); });
(void)({ const double t148661 = Jmax(1.8, (0.2 * num(m3_64499))); set(c2_64498, NM(290), Value(t148661), SITE(89852)); t148661; });
(void)({ const Value t148662 = c2_64498; invoke(t148662, NM(119), SITE(89853), nullptr, uint32_t(0)); });
(void)({ const Value t148663 = c2_64498; ({ const Value t148664[] = {add(x_64502, Value((2.5 * num(m3_64499)))), Value((num(y_64503) - (0.32 * num(m3_64499))))}; invoke(t148663, NM(326), SITE(89854), t148664, uint32_t(2)); }); });
(void)({ const Value t148665 = c2_64498; ({ const Value t148666[] = {add(x_64502, Value((3.1 * num(m3_64499)))), y_64503, add(x_64502, Value((3.4 * num(m3_64499)))), Value((num(y_64503) - (0.42 * num(m3_64499))))}; invoke(t148665, NM(327), SITE(89855), t148666, uint32_t(4)); }); });
(void)({ const Value t148667 = c2_64498; invoke(t148667, NM(291), SITE(89856), nullptr, uint32_t(0)); });
(void)({ const Value t148668 = TX(241); set(c2_64498, NM(325), t148668, SITE(89857)); t148668; });
}
} }
(void)({ double t148670 = ({ Value t148669 = get(T6_64497, NM(7), SITE(89858)); (num(t148669) - (7.0 * num(m3_64499))); }); Value t148671 = get(T6_64497, NM(8), SITE(89859)); f582(K2_64495, Value(t148670), t148671, m3_64499, 5.0, get(q2_64496, NM(495), SITE(89860))); });
return undefined;
}
// bigbridge 44959
Value w9983(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64942 = c[0]; Value i_64943 = c[1]; Value T6_64944 = c[2]; 
Value P15_64945 = f477(K2_64942, T6_64944, made(SHAPE(273), {Value((less(({ const Value t150078 = T6_64944; ({ const Value t150079[] = {Value(1.0)}; invoke(t150078, NM(61), SITE(90849), t150079, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D11_64946 = 54.0; Value col_64947 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t150080 = P15_64945; ({ const Value t150081[] = {listed({listed({Value((-520.0)), Value((D11_64946 - 12.0))}), listed({Value((-162.0)), Value(D11_64946)}), listed({Value(162.0), Value(D11_64946)}), listed({Value(520.0), Value((D11_64946 - 14.0))}), listed({Value(520.0), Value((D11_64946 - 17.0))}), listed({Value(162.0), Value((D11_64946 - 4.0))}), listed({Value((-162.0)), Value((D11_64946 - 4.0))}), listed({Value((-520.0)), Value((D11_64946 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t150080, NM(562), SITE(90850), t150081, uint32_t(2)); }); });
{ double e_64948 = 0.0;
for (; (e_64948 < 9.0); (e_64948 = (e_64948 + 1.0))) {
for (Walk t150083(listed({Value((-1.0)), Value(1.0)})); t150083.next();) { Value d_64949 = t150083.now();
if ((e_64948 > 1.0)) {
(void)({ const Value t150084 = P15_64945; ({ const Value t150085[] = {Value(((num(d_64949) * (170.0 + (e_64948 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D11_64946 - 5.0) - (e_64948 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t150084, NM(476), SITE(90851), t150085, uint32_t(6)); }); });
}
}
} }
for (Walk t150086(listed({Value((-162.0)), Value(162.0)})); t150086.next();) { Value a2_64950 = t150086.now();
{
(void)({ const Value t150087 = P15_64945; ({ const Value t150088[] = {listed({listed({Value((num(a2_64950) - 9.0)), Value((-8.0))}), listed({Value((num(a2_64950) - 7.0)), Value(D11_64946)}), listed({Value((num(a2_64950) - 2.0)), Value(100.0)}), listed({Value((num(a2_64950) - 1.6)), Value(135.0)}), listed({add(a2_64950, Value(1.6)), Value(135.0)}), listed({add(a2_64950, Value(2.0)), Value(100.0)}), listed({add(a2_64950, Value(7.0)), Value(D11_64946)}), listed({add(a2_64950, Value(9.0)), Value((-8.0))}), listed({add(a2_64950, Value(5.0)), Value((-8.0))}), listed({add(a2_64950, Value(3.6)), Value(D11_64946)}), listed({a2_64950, Value(96.0)}), listed({Value((num(a2_64950) - 3.6)), Value(D11_64946)}), listed({Value((num(a2_64950) - 5.0)), Value((-8.0))})}), col_64947}; invoke(t150087, NM(562), SITE(90852), t150088, uint32_t(2)); }); });
Value l_64951 = Value(array());
{ double e_64952 = 1.0;
for (; (e_64952 < 9.0); (e_64952 = (e_64952 + 1.0))) {
for (Walk t150090(listed({Value((-1.0)), Value(1.0)})); t150090.next();) { Value d_64953 = t150090.now();
(void)({ const Value t150091 = l_64951; ({ const Value t150092[] = {listed({listed({a2_64950, Value((132.0 - (e_64952 * 3.0)))}), listed({add(a2_64950, Value(((num(d_64953) * e_64952) * 18.0))), Value(D11_64946)})})}; invoke(t150091, NM(2), SITE(90853), t150092, uint32_t(1)); }); });
}
} }
(void)({ const Value t150093 = P15_64945; ({ const Value t150094[] = {l_64951, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t150093, NM(210), SITE(90854), t150094, uint32_t(3)); }); });
(void)({ const Value t150095 = P15_64945; ({ const Value t150096[] = {a2_64950, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150095, NM(133), SITE(90855), t150096, uint32_t(4)); }); });
for (Walk t150097(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t150097.next();) { Value u_64954 = t150097.now();
(void)({ const Value t150098 = P15_64945; ({ const Value t150099[] = {a2_64950, u_64954, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t150098, NM(133), SITE(90856), t150099, uint32_t(5)); }); });
}
}
}
{ double e_64955 = (-8.0);
for (; (e_64955 < 9.0); (e_64955 = (e_64955 + 1.0))) {
{
Value x_64956 = ({ const Value t150101[] = {K2_64942, Value(1040.0), Value((17.0 + Jmod(e_64955, 3.0))), ({ const Value t150102[] = {get(i_64943, NM(492), SITE(90857)), Value((e_64955 + 20.0))}; call(G.hash_268, undefined, t150102, uint32_t(2)); }), Value((truthy(double(i32(e_64955) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t150101, uint32_t(5)); });
(void)({ const Value t150103 = P15_64945; ({ const Value t150104[] = {x_64956, Value((D11_64946 - (Jmax(0.0, (std::fabs(num(x_64956)) - 162.0)) * 0.036))), Value((less(({ const Value t150105[] = {get(i_64943, NM(492), SITE(90858)), Value((e_64955 + 40.0))}; call(G.hash_268, undefined, t150105, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t150106[] = {get(i_64943, NM(492), SITE(90859)), Value((e_64955 + 40.0))}; call(G.hash_268, undefined, t150106, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t150107 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t150107, Jmod((e_64955 + 9.0), 3.0)); }), Value(false)}; invoke(t150103, NM(476), SITE(90860), t150104, uint32_t(6)); }); });
(void)({ const Value t150108 = P15_64945; ({ const Value t150109[] = {x_64956, Value(((D11_64946 + 2.0) - (Jmax(0.0, (std::fabs(num(x_64956)) - 162.0)) * 0.036))), Value(1.4), G.WHITE3_1156, Value(0.8), Value(0.6)}; invoke(t150108, NM(133), SITE(90861), t150109, uint32_t(6)); }); });
}
} }
return undefined;
}
// houseboats 45500
Value w10018(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65264 = c[0]; Value i_65265 = c[1]; Value T6_65266 = c[2]; 
Value R6_65267 = ({ const Value t151077[] = {K2_65264}; call(G.river2_1370, undefined, t151077, uint32_t(1)); });
if (!truthy(R6_65267)) {
return undefined;
}
Value y_65268 = ({ const Value t151078 = K2_65264; ({ const Value t151079[] = {get(R6_65267, NM(702), SITE(91439)), get(i_65265, NM(493), SITE(91440))}; invoke(t151078, NM(593), SITE(91441), t151079, uint32_t(2)); }); }); double n3_65269 = 4.0;
{ double e_65271 = 0.0;
for (; (e_65271 < n3_65269); (e_65271 = (e_65271 + 1.0))) {
{
Value P16_65272 = ({ Value t151082 = ({ Obj* t151081 = object(2); copyInto(t151081, T6_65266); t151081->put(NM(8), y_65268); Value{t151081}; }); f477(K2_65264, t151082, made(SHAPE(1570), {Value(((e_65271 - (n3_65269 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_65273 = ({ Value t151084 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t151084, Jmod(num(({ double t151083 = e_65271; add(Value(t151083), get(i_65265, NM(492), SITE(91442))); })), 4.0)); }); double b_65274 = (0.08 * std::sin(({ double t151085 = (num(get(K2_65264, NM(502), SITE(91443))) * 0.7); (t151085 + (e_65271 * 2.0)); })));
(void)({ const Value t151086 = P16_65272; ({ const Value t151087[] = {Value((-6.0)), Value(b_65274), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t151086, NM(476), SITE(91444), t151087, uint32_t(5)); }); });
(void)({ const Value t151088 = P16_65272; ({ const Value t151089[] = {Value((-4.6)), Value((0.8 + b_65274)), Value(8.6), Value(2.5), q2_65273}; invoke(t151088, NM(476), SITE(91445), t151089, uint32_t(5)); }); });
(void)({ const Value t151090 = P16_65272; ({ const Value t151091[] = {Value((-5.0)), Value((3.3 + b_65274)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151090, NM(476), SITE(91446), t151091, uint32_t(5)); }); });
(void)({ const Value t151092 = P16_65272; ({ const Value t151093[] = {Value((-4.0)), Value((1.4 + b_65274)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t151094 = get(i_65265, NM(492), SITE(91447)); add(t151094, Value(e_65271)); })}; invoke(t151092, NM(569), SITE(91448), t151093, uint32_t(9)); }); });
(void)({ const Value t151095 = P16_65272; ({ const Value t151096[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_65274))}), listed({Value(4.2), Value((1.8 + b_65274))}), listed({Value(6.2), Value((1.8 + b_65274))}), listed({Value(6.2), Value((0.8 + b_65274))})})}), get(P16_65272, NM(190), SITE(91449)), Value(0.7)}; invoke(t151095, NM(210), SITE(91450), t151096, uint32_t(3)); }); });
if (((less(({ const Value t151097 = T6_65266; ({ const Value t151098[] = {Value(3.0), Value(e_65271)}; invoke(t151097, NM(61), SITE(91451), t151098, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K2_65264, NM(501), SITE(91452)), NM(490), SITE(91453)), Value(12.0), 1)) && less(get(get(K2_65264, NM(207), SITE(91454)), NM(630), SITE(91455)), Value((-3.0)), 1))) {
{
(void)({ const Value t151099 = P16_65272; ({ const Value t151100[] = {Value((-1.0)), Value((3.6 + b_65274)), Value(0.6), Value(1.5), ({ Value t151101 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t151101, double(i32(e_65271) & i32(1.0))); }), Value(false)}; invoke(t151099, NM(476), SITE(91456), t151100, uint32_t(6)); }); });
(void)({ const Value t151102 = P16_65272; ({ const Value t151103[] = {Value((-0.7)), Value((5.4 + b_65274)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t151102, NM(349), SITE(91457), t151103, uint32_t(5)); }); });
}
}
(void)({ const Value t151104[] = {K2_65264, P16_65272, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror3_1168, undefined, t151104, uint32_t(5)); });
}
} }
Value P15_65270 = f477(K2_65264, ({ Obj* t151105 = object(2); copyInto(t151105, T6_65266); t151105->put(NM(8), y_65268); Value{t151105}; }), undefined);
(void)({ const Value t151106 = P15_65270; ({ const Value t151107[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t151106, NM(476), SITE(91458), t151107, uint32_t(5)); }); });
return undefined;
}
// function 45775
Value w10037(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65411 = c[0]; Value i_65412 = c[1]; Value T6_65413 = c[2]; 
double g_65414 = (num(({ const Value t151602 = K2_65411; ({ const Value t151603[] = {Value(0.55), get(T6_65413, NM(302), SITE(91767))}; invoke(t151602, NM(34), SITE(91768), t151603, uint32_t(2)); }); })) * 1.15); Value B14_65415 = f477(K2_65411, T6_65413, made(SHAPE(965), {Value(g_65414)})); double up6_65416 = 30.0; double k_65417 = double(i32((num(({ const Value t151604 = T6_65413; ({ const Value t151605[] = {Value(1.0)}; invoke(t151604, NM(61), SITE(91769), t151605, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_65418 = (less(({ const Value t151606 = T6_65413; ({ const Value t151607[] = {Value(2.0)}; invoke(t151606, NM(61), SITE(91770), t151607, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_65419 = f477(K2_65411, T6_65413, made(SHAPE(1566), {Value(g_65414), Value(up6_65416), Value(dir_65418)})); Value wall6_65420 = ({ Value t151610 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t151610, double(i32((num(({ const Value t151608 = T6_65413; ({ const Value t151609[] = {Value(3.0)}; invoke(t151608, NM(61), SITE(91771), t151609, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade10_65421 = ({ const Value t151611 = wall6_65420; ({ const Value t151612[] = {Value(function(w10038, "", 1, {}, 2))}; invoke(t151611, NM(16), SITE(91772), t151612, uint32_t(1)); }); }); Value roof6_65422 = (less(({ const Value t151613 = T6_65413; ({ const Value t151614[] = {Value(4.0)}; invoke(t151613, NM(61), SITE(91773), t151614, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_1161 : G.SLATE_1160);
(void)({ const Value t151615 = B14_65415; ({ const Value t151616[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_65416 + 1.0))}), listed({Value(44.0), Value((up6_65416 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T6_65413, NM(1409), SITE(91774))}; invoke(t151615, NM(562), SITE(91775), t151616, uint32_t(2)); }); });
(void)({ const Value t151617 = B14_65415; ({ const Value t151618[] = {listed({listed({Value(30.0), Value(up6_65416)}), listed({Value(44.0), Value((up6_65416 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t151617, NM(215), SITE(91776), t151618, uint32_t(2)); }); });
{ double e_65432 = 0.0;
for (; (e_65432 < 9.0); (e_65432 = (e_65432 + 1.0))) {
{
double a2_65433 = ({ double t151622 = ((-92.0) + (e_65432 * 23.0)); (t151622 + (9.0 * num(({ const Value t151620 = T6_65413; ({ const Value t151621[] = {Value(5.0), Value(e_65432)}; invoke(t151620, NM(61), SITE(91777), t151621, uint32_t(2)); }); })))); }); double b_65434 = ((std::fabs(a2_65433) < 44.0) ? (10.0 + (8.0 * num(({ const Value t151623 = T6_65413; ({ const Value t151624[] = {Value(6.0), Value(e_65432)}; invoke(t151623, NM(61), SITE(91778), t151624, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_65433) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t151625 = B14_65415; ({ const Value t151626[] = {Value(a2_65433), Value(b_65434), Value((9.0 + (6.0 * num(({ const Value t151627 = T6_65413; ({ const Value t151628[] = {Value(7.0), Value(e_65432)}; invoke(t151627, NM(61), SITE(91779), t151628, uint32_t(2)); }); }))))), (less(({ const Value t151629 = T6_65413; ({ const Value t151630[] = {Value(8.0), Value(e_65432)}; invoke(t151629, NM(61), SITE(91780), t151630, uint32_t(2)); }); }), Value(0.4), 0) ? TX(537) : TX(225)), Value(e_65432)}; invoke(t151625, NM(574), SITE(91781), t151626, uint32_t(5)); }); });
}
} }
(void)({ const Value t151631 = P15_65419; ({ const Value t151632[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t151631, NM(562), SITE(91782), t151632, uint32_t(2)); }); });
if ((k_65417 == 0.0)) {
{
(void)({ const Value t151633 = P15_65419; ({ const Value t151634[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade10_65421}; invoke(t151633, NM(570), SITE(91783), t151634, uint32_t(5)); }); });
(void)({ const Value t151635 = P15_65419; ({ const Value t151636[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t151637 = P15_65419; ({ const Value t151638[] = {roof6_65422}; invoke(t151637, NM(565), SITE(91784), t151638, uint32_t(1)); }); })}; invoke(t151635, NM(562), SITE(91785), t151636, uint32_t(2)); }); });
(void)({ const Value t151639 = P15_65419; ({ const Value t151640[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_65412, NM(492), SITE(91786))}; invoke(t151639, NM(569), SITE(91787), t151640, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t151641 = P15_65419; ({ const Value t151642[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_65417 == 1.0) ? 29.0 : 32.0)), shade10_65421}; invoke(t151641, NM(476), SITE(91788), t151642, uint32_t(5)); }); });
(void)({ const Value t151643 = P15_65419; ({ const Value t151644[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_65412, NM(492), SITE(91789))}; invoke(t151643, NM(569), SITE(91790), t151644, uint32_t(9)); }); });
if ((k_65417 == 1.0)) {
(void)({ const Value t151645 = P15_65419; ({ const Value t151646[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t151647 = P15_65419; ({ const Value t151648[] = {roof6_65422}; invoke(t151647, NM(565), SITE(91791), t151648, uint32_t(1)); }); })}; invoke(t151645, NM(562), SITE(91792), t151646, uint32_t(2)); }); });
} else {
{
(void)({ const Value t151649 = P15_65419; ({ const Value t151650[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade10_65421}; invoke(t151649, NM(476), SITE(91793), t151650, uint32_t(5)); }); });
(void)f10039((-7.8), 32.4, 12.6, shade10_65421, P15_65419, T6_65413, g_65414);
}
}
}
}
(void)({ const Value t151651 = P15_65419; ({ const Value t151652[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall6_65420, roof6_65422, Value(1.5)}; invoke(t151651, NM(282), SITE(91794), t151652, uint32_t(8)); }); });
(void)({ const Value t151653 = P15_65419; ({ const Value t151654[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_65412, NM(492), SITE(91795)), Value(1.0))}; invoke(t151653, NM(569), SITE(91796), t151654, uint32_t(9)); }); });
(void)({ const Value t151655 = P15_65419; ({ const Value t151656[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_65412, NM(492), SITE(91797)), Value(2.0))}; invoke(t151655, NM(569), SITE(91798), t151656, uint32_t(9)); }); });
(void)({ const Value t151657 = P15_65419; ({ const Value t151658[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall6_65420, roof6_65422, Value(1.0)}; invoke(t151657, NM(282), SITE(91799), t151658, uint32_t(8)); }); });
(void)({ const Value t151659 = P15_65419; ({ const Value t151660[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_65412, NM(492), SITE(91800)), Value(3.0))}; invoke(t151659, NM(569), SITE(91801), t151660, uint32_t(9)); }); });
(void)({ const Value t151661 = P15_65419; ({ const Value t151662[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall6_65420}; invoke(t151661, NM(476), SITE(91802), t151662, uint32_t(5)); }); });
(void)f10039((-38.0), 5.6, 80.0, wall6_65420, P15_65419, T6_65413, g_65414);
(void)({ const Value t151663 = P15_65419; ({ const Value t151664[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_65412, NM(492), SITE(91803)), Value(5.0)), made(SHAPE(1572), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t151663, NM(569), SITE(91804), t151664, uint32_t(10)); }); });
for (Walk t151665(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t151665.next();) { const Value t151666 = listOf(t151665.now()); Value a2_65435 = element(t151666, 0.0); Value h4_65436 = element(t151666, 1.0);
{
(void)({ const Value t151667 = P15_65419; ({ const Value t151668[] = {a2_65435, Value((-5.0)), Value(8.0), add(h4_65436, Value(5.0)), wall6_65420}; invoke(t151667, NM(570), SITE(91805), t151668, uint32_t(5)); }); });
(void)({ const Value t151669 = P15_65419; ({ const Value t151670[] = {listed({listed({Value((num(a2_65435) - 0.7)), Value((num(h4_65436) - 0.2))}), listed({add(a2_65435, Value(4.0)), add(h4_65436, Value(8.0))}), listed({add(a2_65435, Value(8.7)), Value((num(h4_65436) - 0.2))})}), ({ const Value t151671 = P15_65419; ({ const Value t151672[] = {roof6_65422}; invoke(t151671, NM(565), SITE(91806), t151672, uint32_t(1)); }); })}; invoke(t151669, NM(562), SITE(91807), t151670, uint32_t(2)); }); });
(void)({ const Value t151673 = P15_65419; ({ const Value t151674[] = {add(a2_65435, Value(3.3)), Value((num(h4_65436) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_65412, NM(492), SITE(91808)), a2_65435)}; invoke(t151673, NM(569), SITE(91809), t151674, uint32_t(9)); }); });
}
}
(void)({ const Value t151675 = P15_65419; ({ const Value t151676[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall6_65420}; invoke(t151675, NM(476), SITE(91810), t151676, uint32_t(5)); }); });
(void)({ const Value t151677 = P15_65419; ({ const Value t151678[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t151679 = P15_65419; ({ const Value t151680[] = {roof6_65422}; invoke(t151679, NM(565), SITE(91811), t151680, uint32_t(1)); }); })}; invoke(t151677, NM(562), SITE(91812), t151678, uint32_t(2)); }); });
(void)({ const Value t151681 = P15_65419; ({ const Value t151682[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t151681, NM(562), SITE(91813), t151682, uint32_t(2)); }); });
(void)({ const Value t151683 = P15_65419; ({ const Value t151684[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_65417)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_65417)})})}), get(P15_65419, NM(190), SITE(91814)), Value(0.9)}; invoke(t151683, NM(210), SITE(91815), t151684, uint32_t(3)); }); });
Value f3_65424 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_65417); double t_65425 = (num(get(K2_65411, NM(502), SITE(91816))) * 2.6);
(void)({ const Value t151685 = P15_65419; ({ const Value t151686[] = {listed({listed({Value((-1.5)), f3_65424}), listed({Value(2.6), Value(((num(f3_65424) - 0.4) + (0.3 * std::sin(t_65425))))}), listed({Value(2.6), Value(((num(f3_65424) - 2.2) + (0.3 * std::sin(t_65425))))}), listed({Value((-1.5)), Value((num(f3_65424) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t151685, NM(562), SITE(91817), t151686, uint32_t(2)); }); });
(void)({ const Value t151687 = P15_65419; ({ const Value t151688[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t151687, NM(567), SITE(91818), t151688, uint32_t(3)); }); });
(void)({ const Value t151689 = P15_65419; ({ const Value t151690[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t151689, NM(567), SITE(91819), t151690, uint32_t(3)); }); });
(void)({ const Value t151691 = P15_65419; ({ const Value t151692[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t151691, NM(567), SITE(91820), t151692, uint32_t(3)); }); });
return undefined;
}
// pit 45896
Value w10050(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65487 = c[0]; Value X_65488 = c[1]; 
return ({ const Value t151862[] = {({ const Value t151863[] = {sd_65487, Value(1680.0), Value((num(X_65488) / 2900.0))}; call(G.noise_269, undefined, t151863, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_267, undefined, t151862, uint32_t(3)); });
}
// seats 49763
Value w10299(const Call& c) { Globals& G = *now_; (void)c;     Value key7_66672 = c[0]; Value ride6_66673 = c[1]; Value bench2_66674 = c[2]; 
(void)({ const Value t154394 = ride6_66673; put(G.RIDER_1570, key7_66672, t154394); t154394; });
(void)eraseAt(G.RODE_1571, add(key7_66672, Value(0.0)));
(void)({ Value t154396 = G.BENCH_1561; ({ const Value t154395 = made(SHAPE(336), {bench2_66674}); put(t154396, key7_66672, t154395); t154395; }); });
return undefined;
}
// function 49909
Value w10324(const Call& c) { (void)c;   const Value n3_66730 = c.fn->held_()[0];  Value i_66731 = c[0]; 
return Value(equal(Value(Jmod(num(i_66731), 3.0)), n3_66730));
}
// sledge 50067
Value w10343(const Call& c) { (void)c;     Value c2_66784 = c[0]; Value a2_66785 = c[1]; Value b_66786 = c[2]; Value y_66787 = c[3]; 
double m3_66788 = (num(add(a2_66785, b_66786)) / 2.0);
(void)({ const Value t154626 = c2_66784; ({ const Value t154627[] = {Value((m3_66788 - 0.6)), add(y_66787, Value(0.08))}; invoke(t154626, NM(326), SITE(93558), t154627, uint32_t(2)); }); });
(void)({ const Value t154628 = c2_66784; ({ const Value t154629[] = {Value((m3_66788 + 0.4)), add(y_66787, Value(0.08))}; invoke(t154628, NM(276), SITE(93559), t154629, uint32_t(2)); }); });
(void)({ const Value t154630 = c2_66784; ({ const Value t154631[] = {Value((m3_66788 + 0.65)), add(y_66787, Value(0.1)), Value((m3_66788 + 0.6)), add(y_66787, Value(0.36))}; invoke(t154630, NM(327), SITE(93560), t154631, uint32_t(4)); }); });
(void)({ const Value t154632 = c2_66784; ({ const Value t154633[] = {Value((m3_66788 - 0.55)), add(y_66787, Value(0.3))}; invoke(t154632, NM(326), SITE(93561), t154633, uint32_t(2)); }); });
(void)({ const Value t154634 = c2_66784; ({ const Value t154635[] = {Value((m3_66788 + 0.5)), add(y_66787, Value(0.3))}; invoke(t154634, NM(276), SITE(93562), t154635, uint32_t(2)); }); });
(void)({ const Value t154636 = c2_66784; ({ const Value t154637[] = {Value((m3_66788 - 0.4)), add(y_66787, Value(0.08))}; invoke(t154636, NM(326), SITE(93563), t154637, uint32_t(2)); }); });
(void)({ const Value t154638 = c2_66784; ({ const Value t154639[] = {Value((m3_66788 - 0.4)), add(y_66787, Value(0.3))}; invoke(t154638, NM(276), SITE(93564), t154639, uint32_t(2)); }); });
(void)({ const Value t154640 = c2_66784; ({ const Value t154641[] = {Value((m3_66788 + 0.2)), add(y_66787, Value(0.08))}; invoke(t154640, NM(326), SITE(93565), t154641, uint32_t(2)); }); });
(void)({ const Value t154642 = c2_66784; ({ const Value t154643[] = {Value((m3_66788 + 0.2)), add(y_66787, Value(0.3))}; invoke(t154642, NM(276), SITE(93566), t154643, uint32_t(2)); }); });
return undefined;
}
// constructor 54205
Value w10653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_68422 = c[0]; 
(void)({ const Value t159097 = w_68422; set(self, NM(4), t159097, SITE(98172)); t159097; });
(void)({ const Value t159098 = f879(get(w_68422, NM(104), SITE(98173))); set(self, NM(790), t159098, SITE(98174)); t159098; });
(void)({ const Value t159100 = ({ const Value t159099[] = {w_68422}; construct(G.Way_1639, t159099, uint32_t(1)); }); set(self, NM(474), t159100, SITE(98175)); t159100; });
(void)({ const Value t159101 = Value(array()); set(self, NM(117), t159101, SITE(98176)); t159101; });
(void)({ const Value t159102 = Value(array()); set(self, NM(1139), t159102, SITE(98177)); t159102; });
(void)({ const Value t159103 = null; set(self, NM(502), t159103, SITE(98178)); t159103; });
(void)({ const double t159104 = 0.0; set(self, NM(103), Value(t159104), SITE(98179)); t159104; });
(void)({ const double t159105 = 0.0; set(self, NM(296), Value(t159105), SITE(98180)); t159105; });
(void)({ const double t159106 = 0.0; set(self, NM(143), Value(t159106), SITE(98181)); t159106; });
(void)({ const double t159107 = 0.0; set(self, NM(792), Value(t159107), SITE(98182)); t159107; });
(void)({ const bool t159108 = false; set(self, NM(3034), Value(t159108), SITE(98183)); t159108; });
(void)({ const double t159109 = 99.0; set(self, NM(1318), Value(t159109), SITE(98184)); t159109; });
(void)({ const double t159110 = 0.0; set(self, NM(126), Value(t159110), SITE(98185)); t159110; });
(void)({ const Value t159111 = Value(array()); set(self, NM(1453), t159111, SITE(98186)); t159111; });
(void)({ const Value t159112 = Value(array()); set(self, NM(450), t159112, SITE(98187)); t159112; });
(void)({ const double t159113 = 0.0; set(self, NM(429), Value(t159113), SITE(98188)); t159113; });
(void)({ const double t159114 = 4.6; set(self, NM(85), Value(t159114), SITE(98189)); t159114; });
(void)({ const bool t159116 = ({ const bool t159115 = false; set(self, NM(2372), Value(t159115), SITE(98190)); t159115; }); set(self, NM(393), Value(t159116), SITE(98191)); t159116; });
(void)({ const double t159117 = 0.0; set(self, NM(1931), Value(t159117), SITE(98192)); t159117; });
(void)({ const Value t159118 = null; set(self, NM(1639), t159118, SITE(98193)); t159118; });
(void)({ const double t159119 = 0.0; set(self, NM(227), Value(t159119), SITE(98194)); t159119; });
(void)({ const double t159120 = 0.0; set(self, NM(2025), Value(t159120), SITE(98195)); t159120; });
(void)({ const bool t159121 = false; set(self, NM(12), Value(t159121), SITE(98196)); t159121; });
(void)({ const double t159122 = 260.0; set(self, NM(57), Value(t159122), SITE(98197)); t159122; });
(void)({ const double t159123 = 0.0; set(self, NM(224), Value(t159123), SITE(98198)); t159123; });
(void)({ const Value t159124 = Value(array()); set(self, NM(2996), t159124, SITE(98199)); t159124; });
(void)({ const Value t159126 = ({ const Value t159125[] = {self}; construct(G.Honking_1625, t159125, uint32_t(1)); }); set(self, NM(1450), t159126, SITE(98200)); t159126; });
(void)({ const Value t159128 = ({ const Value t159127[] = {self}; construct(G.Fast_1675, t159127, uint32_t(1)); }); set(self, NM(845), t159128, SITE(98201)); t159128; });
(void)({ const Value t159130 = ({ const Value t159129[] = {self}; construct(G.Close_1681, t159129, uint32_t(1)); }); set(self, NM(1049), t159130, SITE(98202)); t159130; });
(void)({ const Value t159132 = ({ const Value t159131[] = {self}; construct(G.Known_1686, t159131, uint32_t(1)); }); set(self, NM(817), t159132, SITE(98203)); t159132; });
(void)({ const Value t159134 = ({ const Value t159133[] = {self}; construct(G.Lights_1682, t159133, uint32_t(1)); }); set(self, NM(98), t159134, SITE(98204)); t159134; });
(void)({ const Value t159135 = G.nearOf_298; set(self, NM(3002), t159135, SITE(98205)); t159135; });
(void)({ const Value t159136 = G.farOf_299; set(self, NM(3003), t159136, SITE(98206)); t159136; });
(void)({ const double t159137 = 0.0; set(self, NM(1588), Value(t159137), SITE(98207)); t159137; });
(void)({ const double t159138 = 0.0; set(self, NM(3022), Value(t159138), SITE(98208)); t159138; });
(void)({ const double t159139 = 0.0; set(self, NM(3080), Value(t159139), SITE(98209)); t159139; });
(void)({ const bool t159140 = false; set(self, NM(1892), Value(t159140), SITE(98210)); t159140; });
(void)({ const Value t159141 = Value(function(w10654, "", 0, {self}, 2)); set(self, NM(374), t159141, SITE(98211)); t159141; });
(void)({ const Value t159143 = ({ const Value t159142[] = {self}; construct(G.Hand_1714, t159142, uint32_t(1)); }); set(self, NM(1516), t159143, SITE(98212)); t159143; });
(void)({ const Value t159145 = ({ const Value t159144[] = {self}; construct(G.Solid_1699, t159144, uint32_t(1)); }); set(self, NM(1189), t159145, SITE(98213)); t159145; });
(void)({ const Value t159147 = ({ const Value t159146[] = {self}; construct(G.Round_1722, t159146, uint32_t(1)); }); set(self, NM(15), t159147, SITE(98214)); t159147; });
(void)({ const Value t159149 = ({ const Value t159148[] = {self}; construct(G.Past_1730, t159148, uint32_t(1)); }); set(self, NM(3025), t159149, SITE(98215)); t159149; });
(void)({ const double t159150 = 0.0; set(self, NM(3046), Value(t159150), SITE(98216)); t159150; });
(void)({ const Value t159151 = Value(array()); set(self, NM(668), t159151, SITE(98217)); t159151; });
(void)({ const Value t159152 = made(SHAPE(1664), {null, Value((-99.0)), Value(1.0)}); set(self, NM(280), t159152, SITE(98218)); t159152; });
(void)({ const Value t159153 = listed({Value((-G.FAR2_1758)), Value((-G.FAR2_1758))}); set(self, NM(1563), t159153, SITE(98219)); t159153; });
return self;
}
// wish 54267
Value w10659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68429 = c[0]; Value p_68430 = c[1]; 
Value v_68431 = (truthy(get(p_68430, NM(346), SITE(98265))) ? get(o_68429, NM(735), SITE(98261)) : Value(({ double t159181 = ({ Value t159179 = ({ const Value t159177 = self; ({ const Value t159178[] = {p_68430}; invoke(t159177, NM(746), SITE(98262), t159178, uint32_t(1)); }); }); (num(t159179) * num(get(o_68429, NM(116), SITE(98263)))); }); (t159181 * num(({ const Value t159180 = get(o_68429, NM(110), SITE(98264)); truthy(t159180) ? t159180 : Value(1.0); }))); })));
if (({ Value t159182 = v_68431; less(t159182, get(o_68429, NM(440), SITE(98266)), 1); })) {
(void)(v_68431 = get(o_68429, NM(440), SITE(98267)));
}
if (truthy(get(p_68430, NM(733), SITE(98268)))) {
(void)(v_68431 = Value(({ Value t159184 = v_68431; Jmin(num(t159184), ({ double t159183 = (num(get(p_68430, NM(733), SITE(98269))) / 3.6); (t159183 * num(get(o_68429, NM(159), SITE(98270)))); })); })));
}
if (less(get(p_68430, NM(747), SITE(98271)), Value(0.0001), 1)) {
(void)(v_68431 = Value(({ Value t159186 = v_68431; Jmin(num(t159186), std::sqrt(({ Value t159185 = get(o_68429, NM(271), SITE(98272)); (num(t159185) / num(get(p_68430, NM(747), SITE(98273)))); }))); })));
}
return Value(({ Value t159191 = v_68431; (num(t159191) * (1.0 - num(({ const Value t159190 = ({ Value t159188; t159188 = ({ const Value t159189 = get(get(self, NM(4), SITE(98274)), NM(693), SITE(98275)); if (t159189.none()) goto L159187; get(t159189, NM(746), SITE(98276)); }); L159187: t159188; }); truthy(t159190) ? t159190 : Value(0.0); })))); }));
}
// swing 54444
Value w10677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68520 = c[0]; 
return Value(Jmin(0.2, (({ double t159509 = std::fabs(num(({ const Value t159508 = ({ Value t159506; t159506 = ({ const Value t159507 = get(o_68520, NM(665), SITE(98590)); if (t159507.none()) goto L159505; get(t159507, NM(847), SITE(98591)); }); L159505: t159506; }); truthy(t159508) ? t159508 : Value(0.0); }))); (t159509 * num(get(o_68520, NM(85), SITE(98592)))); }) * 0.1)));
}
// comes 54506
Value w10687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68564 = c[0]; Value secs2_68565 = c[1]; 
Value E2_68566 = add(({ Value t159582 = ({ const Value t159580 = self; ({ const Value t159581[] = {o_68564}; invoke(t159580, NM(3076), SITE(98651), t159581, uint32_t(1)); }); }); add(t159582, Value((num(get(o_68564, NM(85), SITE(98652))) / 2.0))); }), Value(10.0));
return ({ const Value t159583 = get(self, NM(117), SITE(98653)); ({ const Value t159584[] = {Value(function(w10688, "", 1, {o_68564, secs2_68565, E2_68566}, 2))}; invoke(t159583, NM(73), SITE(98654), t159584, uint32_t(1)); }); });
}
// function 55946
Value w10744(const Call& c) { (void)c;     Value v_69023 = c[0]; 
return Value(Jround((num(v_69023) * 4.0)));
}
// function 56189
Value w10790(const Call& c) { (void)c;   const Value o_69155 = c.fn->held_()[0]; const Value u_69162 = c.fn->held_()[1];   
return Value((num(add(o_69155, u_69162)) - 0.2));
}
// function 56462
Value w10842(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69476 = c.fn->held_()[0]; const Value dirt2_69483 = c.fn->held_()[1]; const Value area6_69479 = c.fn->held_()[2]; const Value j_69475 = c.fn->held_()[3];  Value h4_69485 = c[0]; 
Value X_69486 = add(S03_69476, Value(({ Value t162083 = ({ const Value t162082[] = {Value(0.0)}; call(h4_69485, undefined, t162082, uint32_t(1)); }); (num(t162083) * G.CELL6_1813); }))); double l_69487 = (5.0 + (14.0 * num(({ const Value t162084[] = {Value(1.0)}; call(h4_69485, undefined, t162084, uint32_t(1)); })))); Value o_69488 = ({ Value t162086 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t162086, double(i32((num(({ const Value t162085[] = {Value(2.0)}; call(h4_69485, undefined, t162085, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t162089 = ({ const Value t162087[] = {X_69486}; call(dirt2_69483, undefined, t162087, uint32_t(1)); }); !truthy(t162089) ? t162089 : ({ const Value t162088[] = {add(X_69486, Value(l_69487))}; call(dirt2_69483, undefined, t162088, uint32_t(1)); }); }))) {
(void)({ const Value t162090[] = {({ const Value t162091 = self; ({ const Value t162092[] = {add(X_69486, Value((l_69487 / 2.0))), o_69488, Value((0.45 + (0.5 * num(({ const Value t162093[] = {Value(3.0)}; call(h4_69485, undefined, t162093, uint32_t(1)); }))))), Value((l_69487 / 1.6)), ({ double t162096 = (num(j_69475) * 3.0); add(Value(t162096), ({ const Value t162094[] = {Value((num(({ const Value t162095[] = {Value(4.0)}; call(h4_69485, undefined, t162095, uint32_t(1)); })) * 900.0))}; call(G.floor_1820, undefined, t162094, uint32_t(1)); })); })}; invoke(t162091, NM(1958), SITE(101186), t162092, uint32_t(5)); }); }), Value((less(({ const Value t162097[] = {Value(5.0)}; call(h4_69485, undefined, t162097, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(287), {Value(3.0)})}; call(area6_69479, undefined, t162090, uint32_t(3)); });
}
return undefined;
}
// function 56476
Value w10844(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_69476 = c.fn->held_()[0]; const Value near14_69481 = c.fn->held_()[1]; const Value far8_69482 = c.fn->held_()[2]; const Value dirt2_69483 = c.fn->held_()[3]; const Value area6_69479 = c.fn->held_()[4]; const Value j_69475 = c.fn->held_()[5];  Value h4_69497 = c[0]; Value i_69498 = c[1]; 
Value X_69499 = add(S03_69476, Value(({ Value t162118 = ({ const Value t162117[] = {Value(0.0)}; call(h4_69497, undefined, t162117, uint32_t(1)); }); (num(t162118) * G.CELL6_1813); }))); Value o_69500 = ({ Value t162122 = listed({add(({ const Value t162119[] = {X_69499}; call(near14_69481, undefined, t162119, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t162120[] = {X_69499}; call(far8_69482, undefined, t162120, uint32_t(1)); })) - 0.6))}); element(t162122, double(i32((num(({ const Value t162121[] = {Value(1.0)}; call(h4_69497, undefined, t162121, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t162123[] = {X_69499}; call(dirt2_69483, undefined, t162123, uint32_t(1)); }))) {
{ double e_69501 = 0.0;
for (; (e_69501 < 3.0); (e_69501 = (e_69501 + 1.0))) {
(void)({ const Value t162125[] = {({ const Value t162126 = self; ({ const Value t162127[] = {add(X_69499, Value(({ double t162129 = (e_69501 - 1.0); (t162129 * (0.5 + (1.2 * num(({ const Value t162128[] = {Value(2.0)}; call(h4_69497, undefined, t162128, uint32_t(1)); }))))); }))), add(o_69500, Value(((num(({ const Value t162130 = self; ({ const Value t162131[] = {Value(210.0), add(Value((num(j_69475) * 8.0)), i_69498), Value(e_69501)}; invoke(t162130, NM(140), SITE(101190), t162131, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t162132 = self; ({ const Value t162133[] = {Value(211.0), add(Value((num(j_69475) * 8.0)), i_69498), Value(e_69501)}; invoke(t162132, NM(140), SITE(101191), t162133, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t162135 = ({ double t162134 = (num(j_69475) * 64.0); (t162134 + (num(i_69498) * 4.0)); }); (t162135 + e_69501); }))}; invoke(t162126, NM(1958), SITE(101192), t162127, uint32_t(5)); }); }), Value((truthy(double(i32(e_69501) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(287), {Value(0.3)})}; call(area6_69479, undefined, t162125, uint32_t(3)); });
} }
}
return undefined;
}
// function 56557
Value w10866(const Call& c) { (void)c;     Value p_69586 = c[0]; Value q2_69587 = c[1]; 
return Value((num(p_69586) - num(q2_69587)));
}
// under 56668
Value w10912(const Call& c) { Globals& G = *now_; (void)c;     Value t_69663 = c[0]; 
return made(SHAPE(1709), {Value(0.14), Value(((-num(G.PI3_1847)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t162412[] = {Value((num(t_69663) * 5.0))}; call(G.sin3_1842, undefined, t162412, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// drum 56701
Value w10927(const Call& c) { Globals& G = *now_; (void)c;     Value t_69684 = c[0]; 
return made(SHAPE(1706), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t162460[] = {Value(0.0), ({ const Value t162461[] = {Value((num(t_69684) * 13.0))}; call(G.sin3_1842, undefined, t162461, uint32_t(1)); })}; call(G.max3_1845, undefined, t162460, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t162462[] = {Value(0.0), ({ const Value t162463[] = {Value(((num(t_69684) * 13.0) + 2.4))}; call(G.sin3_1842, undefined, t162463, uint32_t(1)); })}; call(G.max3_1845, undefined, t162462, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t162464[] = {Value((num(t_69684) * 6.5))}; call(G.sin3_1842, undefined, t162464, uint32_t(1)); }))))});
}
// function 60451
Value w11052(const Call& c) { (void)c;   const double X_70000 = num(c.fn->held_()[0]); const double Y_70001 = num(c.fn->held_()[1]);  Value p_70005 = c[0]; 
return Value(({ double t162992 = (num(element(p_70005, 0.0)) - X_70000); Jhypot(t162992, (num(element(p_70005, 1.0)) - Y_70001)); }));
}
// function 61217
Value w11125(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double e_70309 = num(c.fn->held_()[0]); const Value F6_70308 = c.fn->held_()[1]; const Value X_70306 = c.fn->held_()[2]; const Value w_70307 = c.fn->held_()[3];   
return Value((45.0 + Jmax(0.0, Jmin(e_70309, num(({ const Value t163594[] = {Value(e_70309), Value((num(add(F6_70308, Value(3.2))) - 45.0)), ({ const Value t163595[] = {Value(std::fabs(({ Value t163600 = ({ const Value t163596 = get(self, NM(104), SITE(101914)); ({ const Value t163597[] = {X_70306, Value(53.0)}; invoke(t163596, NM(81), SITE(101915), t163597, uint32_t(2)); }); }); (num(t163600) - num(({ const Value t163598 = w_70307; ({ const Value t163599[] = {X_70306}; invoke(t163598, NM(42), SITE(101916), t163599, uint32_t(1)); }); }))); }))), Value(1.2), Value(2.6)}; call(G.ease_267, undefined, t163595, uint32_t(3)); })}; call(G.mix3_265, undefined, t163594, uint32_t(3)); }))))));
}
// top2 62135
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70577 = c[0]; Value T6_70578 = c[1]; Value q2_70579 = c[2]; 
return (less(get(K2_70577, NM(613), SITE(102587)), Value(0.3), 1) ? ({ const Value t164415 = K2_70577; ({ const Value t164416[] = {({ const Value t164417 = T6_70578; ({ const Value t164418[] = {q2_70579}; invoke(t164417, NM(876), SITE(102582), t164418, uint32_t(1)); }); }), ({ const Value t164419 = T6_70578; ({ const Value t164420[] = {G.SNOW_2075}; invoke(t164419, NM(876), SITE(102583), t164420, uint32_t(1)); }); }), Value(Jmin(1.0, (num(get(K2_70577, NM(613), SITE(102584))) * 1.3)))}; invoke(t164415, NM(556), SITE(102585), t164416, uint32_t(3)); }); }) : ({ const Value t164421 = T6_70578; ({ const Value t164422[] = {q2_70579}; invoke(t164421, NM(876), SITE(102586), t164422, uint32_t(1)); }); }));
}
// function 62168
Value w11215(const Call& c) { (void)c;   const Value x_70605 = c.fn->held_()[0]; const Value r4_70606 = c.fn->held_()[1];  Value a2_70607 = c[0]; 
return listed({listed({Value((num(x_70605) - (num(r4_70606) * std::cos(num(a2_70607))))), Value((num(r4_70606) - (num(r4_70606) * std::sin(num(a2_70607)))))}), listed({add(x_70605, Value((num(r4_70606) * std::cos(num(a2_70607))))), add(r4_70606, Value((num(r4_70606) * std::sin(num(a2_70607)))))})});
}
// tint 62799
Value w11252(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70842 = c[0]; Value i_70843 = c[1]; Value look7_70844 = c[2]; Value ink2_70845 = c[3]; 
const Value t165237 = K2_70842; needObject(t165237); Value css12_70846 = get(t165237, NM(555), SITE(102949)); Value mixc18_70847 = get(t165237, NM(556), SITE(102950)); Value L5_70848 = get(t165237, NM(207), SITE(102951)); Value P15_70849 = Value(function(w11253, "P15", 1, {mixc18_70847, L5_70848}, 2));
return made(SHAPE(176), {P15_70849, ink2_70845, Value(function(w11254, "glow", 0, {css12_70846, L5_70848}, 2)), get(L5_70848, NM(65), SITE(102952)), Value(function(w11255, "r", 1, {i_70843}, 2)), ({ const Value t165238[] = {get(K2_70842, NM(500), SITE(102953)), i_70843, ({ const Value t165239 = get(look7_70844, NM(1096), SITE(102954)); truthy(t165239) ? t165239 : G.ACCENT_2094; })}; call(G.accentOf_1313, undefined, t165238, uint32_t(3)); })});
}
// glow 62804
Value w11254(const Call& c) { (void)c;   const Value css12_70846 = c.fn->held_()[0]; const Value L5_70848 = c.fn->held_()[1];  Value t165245 = c[0]; if (t165245.undef()) t165245 = Value(1.0); Value al_70852 = t165245; 
return ({ const Value t165246[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_70848, NM(65), SITE(102959))))) * num(al_70852)))}; call(css12_70846, undefined, t165246, uint32_t(2)); });
}
// function 63128
Value w11284(const Call& c) { (void)c;   const Value but_70968 = c.fn->held_()[0]; const Value lane3_70965 = c.fn->held_()[1];  Value g_70978 = c[0]; 
return Value(((!equal(g_70978, but_70968) && equal(get(g_70978, NM(776), SITE(103320)), lane3_70965)) && !truthy(get(g_70978, NM(1139), SITE(103321)))));
}
// function 63527
Value w11324(const Call& c) { Globals& G = *now_; (void)c;   const Value b_71133 = c.fn->held_()[0]; const Value u_71134 = c.fn->held_()[1];  Value v_71135 = c[0]; Value q2_71136 = c[1]; 
return add(v_71135, Value(({ double t166297 = (num(element(b_71133, q2_71136)) - num(v_71135)); (t166297 * num(({ const Value t166296[] = {u_71134}; call(G.clamp4_264, undefined, t166296, uint32_t(1)); }))); })));
}
// low2 63604
Value w11325(const Call& c) { (void)c;     Value g_71137 = c[0]; 
double y_71138 = 1.0;
for (Walk t166298((truthy(get(g_71137, NM(51), SITE(103964))) ? ({ const Value t166300 = get(g_71137, NM(51), SITE(103962)); invoke(t166300, NM(212), SITE(103963), nullptr, uint32_t(0)); }) : g_71137)); t166298.next();) { const Value t166299 = listOf(t166298.now()); Value a2_71139 = element(t166299, 0.0); Value b_71140 = element(t166299, 1.0);
if ((std::fabs(num(a2_71139)) > 0.035)) {
(void)(y_71138 = Jmin(y_71138, num(b_71140)));
}
}
return Value(y_71138);
}
// group4 67144
Value w11384(const Call& c) { (void)c;     Value S44_71314 = c[0]; Value who3_71315 = c[1]; Value n3_71316 = c[2]; Value t167073 = c[3]; if (t167073.undef()) t167073 = TX(13); Value from4_71317 = t167073; Value t167074 = c[4]; if (t167074.undef()) t167074 = Value(1.0); Value gap3_71318 = t167074; 
return ({ const Value t167075 = global(NM(122), SITE(104532)); ({ const Value t167076[] = {made(SHAPE(6), {n3_71316}), Value(function(w11385, "", 2, {S44_71314, who3_71315, from4_71317, gap3_71318}, 2))}; invoke(t167075, NM(123), SITE(104533), t167076, uint32_t(2)); }); });
}
// function 68559
static Sleeper g11441(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71488 = c[0]; 
Value n3_71489 = ({ const Value t168357 = S44_71488; ({ const Value t168358[] = {Value(2.0), Value(3.0)}; invoke(t168357, NM(1132), SITE(105452), t168358, uint32_t(2)); }); }); Value l_71490 = Value(array());
{ double i_71491 = 0.0;
for (; less(Value(i_71491), n3_71489, 0); (i_71491 = (i_71491 + 1.0))) {
{
Value a2_71492 = ({ const Value t168360 = S44_71488; ({ const Value t168361[] = {({ const Value t168362 = S44_71488; ({ const Value t168363[] = {TX(1165), TX(1342), TX(1119)}; invoke(t168362, NM(1132), SITE(105453), t168363, uint32_t(3)); }); }), TX(13)}; invoke(t168360, NM(1133), SITE(105454), t168361, uint32_t(2)); }); });
(void)({ const Value t168364 = a2_71492; const Value t168366 = get(t168364, NM(7), SITE(105455)); const double t168367 = (num(t168366) - (i_71491 * 0.8)); set(t168364, NM(7), Value(t168367), SITE(105456)); t168367; });
(void)({ const Value t168368 = l_71490; ({ const Value t168369[] = {a2_71492}; invoke(t168368, NM(2), SITE(105457), t168369, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t168370 = S44_71488; ({ Arr* t168371 = array(1); spread(t168371, ({ const Value t168372 = l_71490; ({ const Value t168373[] = {Value(function(w11442, "", 2, {S44_71488}, 2))}; invoke(t168372, NM(16), SITE(105458), t168373, uint32_t(1)); }); })); const Value t168371r = invoke(t168370, NM(292), SITE(105459), t168371->a, uint32_t(t168371->n)); keep(t168371); t168371r; }); })});
(void)({ const Value t168374 = l_71490; ({ const Value t168375[] = {Value(function(w11443, "", 1, {}, 2))}; invoke(t168374, NM(21), SITE(105460), t168375, uint32_t(1)); }); });
{ double i_71496 = 0.0;
for (; (i_71496 < 3.0); (i_71496 = (i_71496 + 1.0))) {
{
(void)(co_await Each{({ const Value t168377 = S44_71488; ({ Arr* t168378 = array(2); t168378->push(({ const Value t168379 = element(l_71490, 0.0); ({ const Value t168380[] = {TX(1445), Value(2.6), made(SHAPE(182), {TX(498)})}; invoke(t168379, NM(1135), SITE(105461), t168380, uint32_t(3)); }); })); spread(t168378, ({ const Value t168383 = ({ const Value t168381 = l_71490; ({ const Value t168382[] = {Value(1.0)}; invoke(t168381, NM(74), SITE(105462), t168382, uint32_t(1)); }); }); ({ const Value t168384[] = {Value(function(w11444, "", 1, {S44_71488}, 2))}; invoke(t168383, NM(16), SITE(105463), t168384, uint32_t(1)); }); })); const Value t168378r = invoke(t168377, NM(292), SITE(105464), t168378->a, uint32_t(t168378->n)); keep(t168378); t168378r; }); })});
if (truthy(({ const Value t168385 = S44_71488; ({ const Value t168386[] = {Value(0.5)}; invoke(t168385, NM(124), SITE(105465), t168386, uint32_t(1)); }); }))) {
(void)({ const Value t168387 = S44_71488; ({ const Value t168388[] = {TX(1388), Value((-20.0)), element(l_71490, 0.0)}; invoke(t168387, NM(1117), SITE(105466), t168388, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t168389 = element(l_71490, 0.0); ({ const Value t168390[] = {TX(498), Value(3.0), made(SHAPE(182), {TX(498)})}; invoke(t168389, NM(1135), SITE(105467), t168390, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168391 = S44_71488; ({ Arr* t168392 = array(1); spread(t168392, ({ const Value t168393 = l_71490; ({ const Value t168394[] = {Value(function(w11445, "", 1, {}, 2))}; invoke(t168393, NM(16), SITE(105468), t168394, uint32_t(1)); }); })); const Value t168392r = invoke(t168391, NM(292), SITE(105469), t168392->a, uint32_t(t168392->n)); keep(t168392); t168392r; }); })});
co_return undefined;
}
Value w11441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68658
Value w11456(const Call& c) { (void)c;     Value j_71529 = c[0]; 
return get(j_71529, NM(1077), SITE(105594));
}
// function 68685
static Sleeper g11460(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71539 = c[0]; 
Value a2_71540 = ({ const Value t168617 = S44_71539; ({ const Value t168618[] = {TX(1131)}; invoke(t168617, NM(1133), SITE(105629), t168618, uint32_t(1)); }); });
(void)({ const Value t168619 = TX(512); set(a2_71540, NM(84), t168619, SITE(105630)); t168619; });
(void)({ const Value t168622 = ({ const Value t168620 = S44_71539; ({ const Value t168621[] = {TX(513), TX(11932), TX(846), TX(11933)}; invoke(t168620, NM(1132), SITE(105631), t168621, uint32_t(4)); }); }); set(a2_71540, NM(512), t168622, SITE(105632)); t168622; });
(void)({ const Value t168623 = TX(1375); set(a2_71540, NM(723), t168623, SITE(105633)); t168623; });
(void)(co_await Each{({ const Value t168624 = a2_71540; ({ const Value t168625[] = {get(S44_71539, NM(7), SITE(105634)), get(S44_71539, NM(493), SITE(105635))}; invoke(t168624, NM(1131), SITE(105636), t168625, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168626 = a2_71540; ({ const Value t168627[] = {({ const Value t168628 = S44_71539; ({ const Value t168629[] = {TX(499), TX(1375)}; invoke(t168628, NM(1132), SITE(105637), t168629, uint32_t(2)); }); }), ({ const Value t168630 = S44_71539; ({ const Value t168631[] = {Value(6.0), Value(14.0)}; invoke(t168630, NM(126), SITE(105638), t168631, uint32_t(2)); }); })}; invoke(t168626, NM(1135), SITE(105639), t168627, uint32_t(2)); }); })});
if (truthy(({ const bool t168634 = less(get(get(S44_71539, NM(219), SITE(105640)), NM(578), SITE(105641)), Value(9.0), 1); !t168634 ? Value(t168634) : ({ const Value t168632 = S44_71539; ({ const Value t168633[] = {Value(0.5)}; invoke(t168632, NM(124), SITE(105642), t168633, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t168635 = a2_71540; ({ const Value t168636[] = {TX(1383), Value(3.0)}; invoke(t168635, NM(1135), SITE(105643), t168636, uint32_t(2)); }); })});
(void)({ const Value t168637 = ({ 0.0; undefined; }); set(a2_71540, NM(84), t168637, SITE(105644)); t168637; });
(void)({ const Value t168638 = S44_71539; ({ const Value t168639[] = {TX(1440), Value((-20.0)), a2_71540}; invoke(t168638, NM(1117), SITE(105645), t168639, uint32_t(3)); }); });
(void)({ const double t168640 = 0.0; set(a2_71540, NM(723), Value(t168640), SITE(105646)); t168640; });
(void)(co_await Each{({ const Value t168641 = a2_71540; ({ const Value t168642[] = {TX(1382), Value(1.5)}; invoke(t168641, NM(1135), SITE(105647), t168642, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168643 = a2_71540; ({ const Value t168644[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t168643, NM(143), SITE(105648), t168644, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t168645 = a2_71540; invoke(t168645, NM(143), SITE(105649), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11460(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11460(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70326
Value w11572(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_71918 = c.fn->held_()[0];  Value g_71921 = c[0]; 
return ({ const Value t170215 = ({ const bool t170211 = less(get(g_71921, NM(174), SITE(106960)), Value(0.0), 0); t170211 ? Value(t170211) : get(g_71921, NM(1139), SITE(106961)); }); !truthy(t170215) ? t170215 : ({ const Value t170212[] = {g_71921, ({ Value t170213 = get(a2_71918, NM(7), SITE(106962)); add(t170213, get(get(self, NM(1140), SITE(106963)), NM(103), SITE(106964))); }), get(a2_71918, NM(493), SITE(106965)), Value(((num(({ const Value t170214[] = {g_71921}; call(G.width_2027, undefined, t170214, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near4_2218, undefined, t170212, uint32_t(5)); }); });
}
// all 70373
Value w11581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_71942 = Value(array());
for (Walk t170276(get(self, NM(3162), SITE(107032))); t170276.next();) { Value S44_71943 = t170276.now();
(void)({ const Value t170277 = l_71942; ({ Arr* t170278 = array(1); spread(t170278, get(S44_71943, NM(117), SITE(107033))); const Value t170278r = invoke(t170277, NM(2), SITE(107034), t170278->a, uint32_t(t170278->n)); keep(t170278); t170278r; }); });
}
if (truthy(get(self, NM(3164), SITE(107035)))) {
(void)({ const Value t170279 = l_71942; ({ Arr* t170280 = array(1); spread(t170280, get(get(self, NM(3164), SITE(107036)), NM(117), SITE(107037))); const Value t170280r = invoke(t170279, NM(2), SITE(107038), t170280->a, uint32_t(t170280->n)); keep(t170280); t170280r; }); });
}
return l_71942;
}
// spot 70499
Value w11615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72022 = c[0]; 
if ((({ Value t170510 = get(p_72022, NM(1175), SITE(107257)); !equal(t170510, ({ 0.0; undefined; })); }) && !(({ Value t170511 = get(p_72022, NM(1175), SITE(107258)); less(t170511, add(element(get(self, NM(603), SITE(107259)), 0.0), Value(1.0)), 1); }) && ({ Value t170512 = get(p_72022, NM(1175), SITE(107260)); less(t170512, Value((num(element(get(self, NM(603), SITE(107261)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_72022, NM(1116), SITE(107262)), TX(1109))) {
{
Value F6_72037 = ({ const Value t170514 = ({ const Value t170513 = get(self, NM(1668), SITE(107263)); truthy(t170513) ? t170513 : Value(array()); }); ({ const Value t170515[] = {Value(function(w11616, "", 1, {self}, 2))}; invoke(t170514, NM(70), SITE(107264), t170515, uint32_t(1)); }); });
return (({ Value t170516 = lengthOf(F6_72037, SITE(107266)); less(t170516, Value((truthy(get(self, NM(1892), SITE(107267))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1806), {get(element(F6_72037, 0.0), NM(7), SITE(107265)), Value(25.2), Value(0.0), TX(1109)}) : null);
}
}
Box* zn_72023 = box((truthy(({ const Value t170521 = global(NM(122), SITE(107273)); ({ const Value t170522[] = {get(p_72022, NM(1116), SITE(107274))}; invoke(t170521, NM(785), SITE(107275), t170522, uint32_t(1)); }); })) ? ({ Value t170519 = get(p_72022, NM(1116), SITE(107268)); element(t170519, double(i32(({ Value t170518 = ({ const Value t170517 = self; invoke(t170517, NM(1387), SITE(107269), nullptr, uint32_t(0)); }); (num(t170518) * num(lengthOf(get(p_72022, NM(1116), SITE(107270)), SITE(107271)))); })) | i32(0.0))); }) : ({ const Value t170520 = get(p_72022, NM(1116), SITE(107272)); truthy(t170520) ? t170520 : TX(501); })));
Value w_72024 = ({ const Value t170523 = get(p_72022, NM(4), SITE(107276)); truthy(t170523) ? t170523 : Value(2.4); });
if ((((equal(zn_72023->v, TX(272)) && !equal(get(get(self, NM(1140), SITE(107277)), NM(83), SITE(107278)), TX(55))) && ({ Value t170524 = element(get(self, NM(603), SITE(107279)), 0.0); less(t170524, Value(((-12.0) - num(w_72024))), 1); })) && ({ Value t170525 = element(get(self, NM(603), SITE(107280)), 1.0); less(t170525, add(Value(18.0), w_72024), 0); }))) {
(void)(zn_72023->v = TX(1116));
}
if (equal(zn_72023->v, TX(1125))) {
(void)(zn_72023->v = TX(1116));
}
if (truthy(({ const Value t170529 = ({ const Value t170528 = ({ const Value t170527 = ({ const bool t170526 = equal(zn_72023->v, TX(1116)); !t170526 ? Value(t170526) : get(self, NM(287), SITE(107281)); }); !truthy(t170527) ? t170527 : Value(!equal(get(get(self, NM(1140), SITE(107282)), NM(83), SITE(107283)), TX(55))); }); !truthy(t170528) ? t170528 : get(self, NM(1062), SITE(107284)); }); !truthy(t170529) ? t170529 : Value(less(get(get(self, NM(1062), SITE(107285)), NM(493), SITE(107286)), Value(17.0), 1)); }))) {
{
if ((!truthy(({ const Value t170530 = global(NM(122), SITE(107287)); ({ const Value t170531[] = {get(p_72022, NM(1116), SITE(107288))}; invoke(t170530, NM(785), SITE(107289), t170531, uint32_t(1)); }); })) || !truthy(({ const Value t170532 = get(p_72022, NM(1116), SITE(107290)); ({ const Value t170533[] = {TX(501)}; invoke(t170532, NM(443), SITE(107291), t170533, uint32_t(1)); }); })))) {
return null;
}
(void)(zn_72023->v = TX(501));
}
}
Value z_72025 = ((equal(zn_72023->v, TX(1145)) && equal(get(get(self, NM(1140), SITE(107293)), NM(83), SITE(107294)), TX(55))) ? Value(22.9) : ({ const Value t170535 = ({ Value t170534 = G.Z2_2208; element(t170534, zn_72023->v); }); !t170535.none() ? t170535 : get(G.Z2_2208, NM(496), SITE(107292)); })); Value E2_72026 = get(self, NM(287), SITE(107295)); double near14_72027 = (truthy(E2_72026) ? ({ Value t170536 = add(z_72025, get(E2_72026, NM(587), SITE(107296))); (num(t170536) / num(add(Value(21.5), get(E2_72026, NM(587), SITE(107297))))); }) : 1.0); const Value t170539 = listOf(({ const Value t170537 = get(self, NM(603), SITE(107298)); ({ const Value t170538[] = {Value(function(w11617, "", 1, {E2_72026, Value(near14_72027)}, 2))}; invoke(t170537, NM(16), SITE(107299), t170538, uint32_t(1)); }); })); Value a2_72028 = element(t170539, 0.0); Value b_72029 = element(t170539, 1.0); Value P15_72030 = get(self, NM(1140), SITE(107300)); Value R6_72031 = (equal(get(P15_72030, NM(83), SITE(107301)), TX(55)) ? made(SHAPE(1807), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1808), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t170541 = listOf(({ const Value t170540 = element(R6_72031, zn_72023->v); truthy(t170540) ? t170540 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_72032 = element(t170541, 0.0); Value hi_72033 = element(t170541, 1.0); Value A3_72034 = ({ const Value t170542[] = {lo_72032, add(add(a2_72028, Value((num(w_72024) / 2.0))), Value(0.6))}; call(G.max9_2201, undefined, t170542, uint32_t(2)); }); Value B14_72035 = ({ const Value t170543[] = {hi_72033, Value(((num(b_72029) - (num(w_72024) / 2.0)) - 0.6))}; call(G.min9_2200, undefined, t170543, uint32_t(2)); });
if (less(B14_72035, A3_72034, 0)) {
return (truthy(get(p_72022, NM(1119), SITE(107302))) ? made(SHAPE(1806), {({ const Value t170544[] = {Value((num(add(a2_72028, b_72029)) / 2.0)), lo_72032, hi_72033}; call(G.clamp7_2206, undefined, t170544, uint32_t(3)); }), z_72025, Value(0.0), zn_72023->v}) : null);
}
Value best2_72036 = null;
{ double n3_72040 = 0.0;
for (; (n3_72040 < 48.0); (n3_72040 = (n3_72040 + 1.0))) {
{
Value x_72041 = add(A3_72034, Value(({ double t170547 = (num(B14_72035) - num(A3_72034)); (t170547 * num(({ const Value t170546 = self; invoke(t170546, NM(1387), SITE(107303), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_72023->v, TX(272)) && !equal(get(P15_72030, NM(83), SITE(107304)), TX(55))) && less(x_72041, Value((-11.0)), 1)) && less(x_72041, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t170552 = ({ const bool t170548 = equal(zn_72023->v, TX(1125)); !t170548 ? Value(t170548) : get(self, NM(1062), SITE(107305)); }); !truthy(t170552) ? t170552 : Value(({ Value t170551 = ({ const Value t170549[] = {Value((num(x_72041) - num(get(get(self, NM(1062), SITE(107306)), NM(7), SITE(107307)))))}; call(G.abs8_2202, undefined, t170549, uint32_t(1)); }); less(t170551, Value(({ double t170550 = (num(get(get(self, NM(1062), SITE(107308)), NM(85), SITE(107309))) / 2.0); (t170550 + (num(w_72024) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_72023->v, TX(1531)) || equal(zn_72023->v, TX(501))) && ({ Value t170555 = ({ const Value t170553[] = {Value((num(x_72041) - num(({ const Value t170554 = get(P15_72030, NM(1078), SITE(107310)); !t170554.none() ? t170554 : Value(99.0); }))))}; call(G.abs8_2202, undefined, t170553, uint32_t(1)); }); less(t170555, Value(((num(w_72024) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t170556 = get(self, NM(3162), SITE(107311)); ({ const Value t170557[] = {Value(function(w11618, "", 1, {Value(reinterpret_cast<uint64_t>(zn_72023), 0), x_72041, w_72024}, 2))}; invoke(t170556, NM(73), SITE(107312), t170557, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t170558 = self; ({ const Value t170559[] = {x_72041, z_72025, w_72024, Value((n3_72040 > 43.0))}; invoke(t170558, NM(1858), SITE(107313), t170559, uint32_t(4)); }); }))) {
continue;
}
Value cover3_72042 = ({ const Value t170560 = self; ({ const Value t170561[] = {x_72041, z_72025, Value(((equal(get(p_72022, NM(61), SITE(107314)), Value(0.0)) && less(w_72024, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t170560, NM(3167), SITE(107315), t170561, uint32_t(3)); }); });
if (less(cover3_72042, Value(0.05), 1)) {
{
if ((!truthy(best2_72036) || less(cover3_72042, get(best2_72036, NM(1063), SITE(107316)), 0))) {
(void)(best2_72036 = made(SHAPE(1809), {x_72041, z_72025, w_72024, zn_72023->v, cover3_72042}));
}
continue;
}
}
return made(SHAPE(1806), {x_72041, z_72025, w_72024, zn_72023->v});
}
} }
if (truthy(best2_72036)) {
return best2_72036;
}
return (truthy(get(p_72022, NM(1119), SITE(107318))) ? made(SHAPE(1806), {add(A3_72034, Value(({ double t170563 = (num(B14_72035) - num(A3_72034)); (t170563 * num(({ const Value t170562 = self; invoke(t170562, NM(1387), SITE(107317), nullptr, uint32_t(0)); }))); }))), z_72025, Value(0.0), zn_72023->v}) : null);
}
// function 70513
Value w11617(const Call& c) { (void)c;   const Value E2_72026 = c.fn->held_()[0]; const double near14_72027 = num(c.fn->held_()[1]);  Value q2_72039 = c[0]; 
return (truthy(E2_72026) ? ({ Value t170566 = get(E2_72026, NM(103), SITE(107324)); add(t170566, Value(((num(q2_72039) - num(get(E2_72026, NM(103), SITE(107325)))) * near14_72027))); }) : q2_72039);
}
// grill 71181
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72739 = c[0]; Value a2_72740 = c[1]; Value x_72741 = c[2]; Value y_72742 = c[3]; Value m3_72743 = c[4]; Value t_72744 = c[5]; Value line10_72745 = c[6]; 
Value P15_72746 = ({ const Value t171656[] = {K2_72739, a2_72740, x_72741, y_72742, m3_72743, line10_72745}; call(G.pen2_2224, undefined, t171656, uint32_t(6)); });
(void)({ const Value t171657 = P15_72746; ({ const Value t171658[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t171659[] = {TX(2322)}; call(t_72744, undefined, t171659, uint32_t(1)); })}; invoke(t171657, NM(49), SITE(107991), t171658, uint32_t(2)); }); });
(void)({ const Value t171660 = P15_72746; ({ const Value t171661[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t171662[] = {TX(2322)}; call(t_72744, undefined, t171662, uint32_t(1)); })}; invoke(t171660, NM(49), SITE(107992), t171661, uint32_t(2)); }); });
(void)({ const Value t171663 = P15_72746; ({ const Value t171664[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t171665[] = {TX(11933)}; call(t_72744, undefined, t171665, uint32_t(1)); })}; invoke(t171663, NM(581), SITE(107993), t171664, uint32_t(2)); }); });
{ double i_72747 = 0.0;
for (; (i_72747 < 4.0); (i_72747 = (i_72747 + 1.0))) {
(void)({ const Value t171667 = P15_72746; ({ const Value t171668[] = {Value(((-0.26) + (i_72747 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t171669[] = {TX(12008)}; call(t_72744, undefined, t171669, uint32_t(1)); }), Value(false)}; invoke(t171667, NM(476), SITE(107994), t171668, uint32_t(6)); }); });
} }
(void)({ const Value t171670 = G.THINGS_2227; ({ const Value t171671[] = {K2_72739, made(SHAPE(1812), {Value(0.9), Value(0.25), Value(1.0)}), x_72741, y_72742, m3_72743, t_72744}; invoke(t171670, NM(573), SITE(107995), t171671, uint32_t(6)); }); });
return undefined;
}
// function 71263
Value w11739(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st6_72762 = c.fn->held_()[0];  const Value t171831 = listOf(c[0]); Value k2_72778 = element(t171831, 0.0); 
Value K3_72779 = element(G.KIND8_2228, k2_72778);
return Value((((!truthy(({ const Value t171832 = get(self, NM(1290), SITE(108163)); ({ const Value t171833[] = {k2_72778}; invoke(t171832, NM(443), SITE(108164), t171833, uint32_t(1)); }); })) && (truthy(get(K3_72779, NM(1200), SITE(108169))) ? (({ Value t171834 = get(st6_72762, NM(65), SITE(108165)); less(t171834, Value((equal(k2_72778, TX(12010)) ? 1.1 : 0.35)), 0); }) && less(get(st6_72762, NM(489), SITE(108166)), Value(0.1), 0)) : (less(get(st6_72762, NM(65), SITE(108167)), Value(0.5), 0) && less(get(st6_72762, NM(489), SITE(108168)), Value(0.3), 0)))) && ((!equal(k2_72778, TX(2029)) || less(get(st6_72762, NM(583), SITE(108170)), Value(0.25), 1)) || (less(get(st6_72762, NM(1479), SITE(108171)), Value(0.3), 0) && less(get(st6_72762, NM(1479), SITE(108172)), Value(0.05), 1)))) && ((!equal(k2_72778, TX(11641)) && !equal(k2_72778, TX(12011))) || less(get(st6_72762, NM(1479), SITE(108173)), Value(0.55), 1))));
}
// blink 71619
Value w11752(const Call& c) { (void)c;     Value c2_72844 = c[0]; Value x_72845 = c[1]; Value y_72846 = c[2]; Value o_72847 = c[3]; 
if ((Jmod(num(get(o_72847, NM(502), SITE(108469))), 1.1) < 0.12)) {
{
(void)({ const Value t172259 = ({ const Value t172257 = o_72847; ({ const Value t172258[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_72847, NM(65), SITE(108470))}; invoke(t172257, NM(555), SITE(108471), t172258, uint32_t(2)); }); }); set(c2_72844, NM(27), t172259, SITE(108472)); t172259; });
(void)({ const Value t172260 = c2_72844; ({ const Value t172261[] = {Value((num(x_72845) - 1.0)), add(y_72846, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t172260, NM(46), SITE(108473), t172261, uint32_t(4)); }); });
}
}
return undefined;
}
// engineSize 72801
Value w11830(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_2437;
}
// mouse 72816
Value w11845(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_2469;
}
// bell2 73931
Value w11936(const Call& c) { (void)c;     Value x_73709 = c[0]; const Value t173551 = listOf(c[1]); Value m3_73710 = element(t173551, 0.0); Value w_73711 = element(t173551, 1.0); 
return Value(std::exp((-Jpow(((num(x_73709) - num(m3_73710)) / num(w_73711)), 2.0))));
}
// add11 75143
Value f11992(Value k_73975, double w_73976, Value l_73971) { 
return ({ const Value t174391 = l_73971; ({ const Value t174392[] = {listed({k_73975, Value(w_73976)})}; invoke(t174391, NM(2), SITE(109846), t174392, uint32_t(1)); }); });
}
// line 75186
Value w12000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t174444 = get(self, NM(3188), SITE(109889)); equal(t174444, Value(G.LIVE2_2350)); })) {
return (truthy(get(self, NM(1015), SITE(109896))) ? glue({get(get(self, NM(1140), SITE(109890)), NM(91), SITE(109891)), TX(12044), Value(Jround(num(get(get(self, NM(1015), SITE(109892)), NM(490), SITE(109893))))), TX(12045), G.CREDIT_2360}) : glue({TX(12046), get(get(self, NM(1140), SITE(109894)), NM(91), SITE(109895)), TX(12047), G.CREDIT_2360}));
}
Value n3_73993 = get(self, NM(219), SITE(109897)); Value T6_73994 = ({ const Value t174448 = ({ Value t174446; t174446 = ({ const Value t174447 = get(self, NM(1290), SITE(109898)); if (t174447.none()) goto L174445; get(t174447, NM(490), SITE(109899)); }); L174445: t174446; }); !t174448.none() ? t174448 : Value(10.0); });
if ((((equal(n3_73993, TX(12048)) || equal(n3_73993, TX(12039))) || equal(n3_73993, TX(12034))) && less(get(self, NM(766), SITE(109900)), Value(14.0), 1))) {
return TX(12049);
}
if ((equal(n3_73993, TX(12040)) && !truthy(get(self, NM(744), SITE(109901))))) {
return TX(12050);
}
return (({ Value t174449 = get(self, NM(3188), SITE(109903)); equal(t174449, Value(G.RANDOM_2351)); }) ? get(self, NM(91), SITE(109902)) : TX(2));
}
// soak 75492
Value w12012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74098 = c[0]; Value o_74099 = c[1]; Value rate_74100 = c[2]; 
Value g_74101 = get(self, NM(640), SITE(110411)); Value T6_74102 = get(o_74099, NM(490), SITE(110412)); double m3_74103 = ({ double t175003 = (num(dt_74098) / 60.0); (t175003 * num(({ const Value t175002[] = {rate_74100, Value(12.0), Value(90.0)}; call(G.clamp4_264, undefined, t175002, uint32_t(3)); }))); }); bool dry6_74104 = !!truthy(get(o_74099, NM(720), SITE(110413))); Value r4_74105 = (dry6_74104 ? Value(0.0) : get(o_74099, NM(489), SITE(110414))); double liquid_74106 = ({ Value t175005 = ({ const Value t175004[] = {r4_74105}; call(G.mmh_2366, undefined, t175004, uint32_t(1)); }); (num(t175005) * (1.0 - num(get(o_74099, NM(1106), SITE(110415))))); }); double I2_74107 = (liquid_74106 + Jmin(2.6, (({ Value t175006 = get(g_74101, NM(2921), SITE(110416)); (num(t175006) * Jmax(0.0, (num(T6_74102) - 0.5))); }) * 0.3))); Value was_74108 = ({ const Value t175008 = ({ const bool t175007 = equal(get(self, NM(219), SITE(110417)), TX(3548)); !t175007 ? Value(t175007) : get(o_74099, NM(758), SITE(110418)); }); truthy(t175008) ? t175008 : Value(0.0); });
double aim3_74109 = ({ Value t175010 = ({ const Value t175009[] = {Value(I2_74107)}; call(G.film_2372, undefined, t175009, uint32_t(1)); }); double t175011 = (num(was_74108) * 0.2); double t175012 = ((less(get(o_74099, NM(1250), SITE(110420)), Value(0.5), 1) && less(T6_74102, Value(0.0), 1)) ? (0.02 * num(get(o_74099, NM(1250), SITE(110419)))) : 0.0); Jmax(Jmax(Jmax(num(t175010), t175011), t175012), ((less(get(g_74101, NM(561), SITE(110422)), Value(0.1), 1) && less(T6_74102, Value((-4.0)), 1)) ? (0.1 * num(get(g_74101, NM(561), SITE(110421)))) : 0.0)); });
if (less(Value(aim3_74109), get(g_74101, NM(767), SITE(110423)), 1)) {
(void)({ const Value t175013 = g_74101; const Value t175015 = get(t175013, NM(767), SITE(110424)); const Value t175016 = add(t175015, Value(({ double t175017 = (aim3_74109 - num(get(g_74101, NM(767), SITE(110425)))); (t175017 * (1.0 - std::exp(((-num(dt_74098)) / 11.0)))); }))); set(t175013, NM(767), t175016, SITE(110426)); t175016; });
} else {
{
if (less(get(g_74101, NM(767), SITE(110427)), Value(0.25), 1)) {
(void)({ const Value t175018 = g_74101; const Value t175020 = get(t175018, NM(767), SITE(110428)); const double t175021 = (num(t175020) - ({ double t175022 = ((num(get(g_74101, NM(767), SITE(110429))) - Jmax(0.25, aim3_74109)) + 0.01); (t175022 * (1.0 - std::exp(((-num(dt_74098)) / 22.0)))); })); set(t175018, NM(767), Value(t175021), SITE(110430)); t175021; });
}
(void)({ const double t175026 = Jmax(aim3_74109, ({ Value t175025 = get(g_74101, NM(767), SITE(110431)); (num(t175025) - ({ double t175024 = (({ double t175023 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T6_74102))))) * (1.0 + (0.1 * num(get(o_74099, NM(600), SITE(110432)))))); (t175023 * (1.0 - (0.5 * num(get(o_74099, NM(533), SITE(110433)))))); }) * m3_74103); (t175024 * (less(get(self, NM(1159), SITE(110434)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_74101, NM(767), Value(t175026), SITE(110435)); t175026; });
}
}
(void)({ const Value t175030 = ({ const Value t175027[] = {Value(({ Value t175029 = ({ Value t175028 = get(g_74101, NM(1071), SITE(110436)); add(t175028, Value(((((I2_74107 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_74101, NM(1071), SITE(110437))) - 1.2)))) * m3_74103))); }); (num(t175029) - (((0.004 + (0.0004 * Jmax(0.0, num(T6_74102)))) * (less(get(g_74101, NM(1071), SITE(110438)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_74103)); })), Value(0.0), Value(12.0)}; call(G.clamp4_264, undefined, t175027, uint32_t(3)); }); set(g_74101, NM(1071), t175030, SITE(110439)); t175030; });
(void)({ const Value t175032 = ({ const Value t175031[] = {add(get(g_74101, NM(567), SITE(110440)), Value((((Jmax(0.0, (I2_74107 - 24.0)) / 60.0) - 0.12) * m3_74103))), Value(0.0), Value(26.0)}; call(G.clamp4_264, undefined, t175031, uint32_t(3)); }); set(g_74101, NM(567), t175032, SITE(110441)); t175032; });
double fall3_74110 = ((5.0 * Jpow(num(r4_74105), 1.4)) * num(get(o_74099, NM(1106), SITE(110442))));
(void)({ const Value t175038 = ({ const Value t175033[] = {Value((({ double t175037 = ({ Value t175034 = add(get(g_74101, NM(2921), SITE(110443)), Value(((fall3_74110 / 60.0) * m3_74103))); (num(t175034) - ((Jmax(0.0, (num(T6_74102) - 0.5)) * 0.06) * m3_74103)); }); (t175037 - ((({ Value t175036 = get(g_74101, NM(2921), SITE(110444)); (num(t175036) * num(({ const Value t175035[] = {T6_74102, Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t175035, uint32_t(3)); }))); }) * num(dt_74098)) / 22.0)); }) - (truthy(liquid_74106) ? ((liquid_74106 * 0.004) * m3_74103) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t175033, uint32_t(3)); }); set(g_74101, NM(2921), t175038, SITE(110445)); t175038; });
(void)({ const Value t175042 = ({ const Value t175039[] = {({ Value t175041 = get(g_74101, NM(561), SITE(110446)); add(t175041, Value((((((fall3_74110 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t175040[] = {Value((num(T6_74102) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t175040, uint32_t(3)); })) / 25.0)) * num(dt_74098)))); })}; call(G.clamp4_264, undefined, t175039, uint32_t(1)); }); set(g_74101, NM(561), t175042, SITE(110447)); t175042; });
(void)({ const Value t175046 = ({ const Value t175043[] = {({ Value t175045 = get(g_74101, NM(3187), SITE(110448)); add(t175045, Value(((equal(get(self, NM(219), SITE(110449)), TX(12034)) && less(T6_74102, Value(0.0), 0)) ? (num(dt_74098) / 40.0) : ({ double t175044 = ((-num(dt_74098)) / 90.0); (t175044 - ((Jmax(0.0, num(T6_74102)) * num(dt_74098)) / 60.0)); })))); })}; call(G.clamp4_264, undefined, t175043, uint32_t(1)); }); set(g_74101, NM(3187), t175046, SITE(110450)); t175046; });
double most2_74111 = (less(get(g_74101, NM(3187), SITE(110452)), Value(0.3), 1) ? 0.34 : (less(get(g_74101, NM(561), SITE(110451)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t175053 = ({ const Value t175047[] = {Value(((less(T6_74102, Value((-0.5)), 0) && less(get(g_74101, NM(3185), SITE(110460)), Value(most2_74111), 1)) ? Jmax(most2_74111, ({ Value t175048 = get(g_74101, NM(3185), SITE(110453)); (num(t175048) - (num(dt_74098) / 40.0)); })) : ({ double t175052 = Jmax(most2_74111, num(get(g_74101, NM(3185), SITE(110454)))); Jmin(t175052, num(({ Value t175051 = get(g_74101, NM(3185), SITE(110455)); add(t175051, Value((less(T6_74102, Value((-0.5)), 0) ? (((less(get(g_74101, NM(767), SITE(110457)), Value(0.04), 1) || less(get(g_74101, NM(3187), SITE(110458)), Value(0.3), 1)) || less(get(g_74101, NM(561), SITE(110459)), Value(0.5), 1)) ? ({ double t175049 = (num(dt_74098) / 80.0); (t175049 * (less(get(g_74101, NM(3187), SITE(110456)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_74098)) / 300.0)) : (((-num(({ const Value t175050[] = {T6_74102, Value(0.3), Value(0.9)}; call(G.clamp4_264, undefined, t175050, uint32_t(3)); }))) * num(dt_74098)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t175047, uint32_t(3)); }); set(g_74101, NM(3185), t175053, SITE(110461)); t175053; });
if ((less(T6_74102, Value((-1.0)), 0) && !truthy(liquid_74106))) {
(void)({ const double t175055 = Jmax(0.0, ({ Value t175054 = get(g_74101, NM(767), SITE(110462)); (num(t175054) - (num(dt_74098) / 200.0)); })); set(g_74101, NM(767), Value(t175055), SITE(110463)); t175055; });
}
{
double u_74112 = ({ double t175060 = (0.96 * num(({ const Value t175056[] = {Value(({ Value t175057 = get(g_74101, NM(561), SITE(110464)); Jmax(num(t175057), (num(get(g_74101, NM(2921), SITE(110465))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_267, undefined, t175056, uint32_t(3)); }))); double t175061 = (0.92 * num(({ const Value t175058[] = {get(o_74099, NM(1282), SITE(110466)), Value(0.34), Value(0.8)}; call(G.ease_267, undefined, t175058, uint32_t(3)); }))); Jmax(Jmax(t175060, t175061), (0.42 * num(({ const Value t175059[] = {get(o_74099, NM(1462), SITE(110467)), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t175059, uint32_t(3)); })))); });
(void)({ const double t175064 = (less(Value(u_74112), get(g_74101, NM(1270), SITE(110471)), 1) ? Jmin(u_74112, num(({ Value t175062 = get(g_74101, NM(1270), SITE(110468)); add(t175062, Value((num(dt_74098) / (less(get(self, NM(1159), SITE(110469)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_74112, ({ Value t175063 = get(g_74101, NM(1270), SITE(110470)); (num(t175063) - (num(dt_74098) / 80.0)); }))); set(g_74101, NM(1270), Value(t175064), SITE(110472)); t175064; });
}
(void)({ const Value t175068 = ({ const Value t175065[] = {Value(({ Value t175067 = ({ Value t175066 = get(g_74101, NM(534), SITE(110473)); add(t175066, Value((dry6_74104 ? 0.0 : (less(get(o_74099, NM(534), SITE(110475)), Value(0.15), 1) ? ((num(get(o_74099, NM(534), SITE(110474))) * num(dt_74098)) / 45.0) : ((-num(dt_74098)) / 220.0))))); }); (num(t175067) - ((num(r4_74105) * num(dt_74098)) / 30.0)); }))}; call(G.clamp4_264, undefined, t175065, uint32_t(1)); }); set(g_74101, NM(534), t175068, SITE(110476)); t175068; });
return undefined;
}
// floods 75555
Value w12020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74152 = c[0]; Value b_74153 = c[1]; 
Value out10_74154 = Value(array()); double G23_74155 = 900.0; Value w_74156 = get(self, NM(500), SITE(110520));
if (less(get(get(self, NM(640), SITE(110521)), NM(567), SITE(110522)), Value(2.0), 0)) {
return out10_74154;
}
{ double i_74157 = (std::floor((num(a2_74152) / G23_74155)) - 1.0);
for (; ({ double t175146 = i_74157; (t175146 <= (std::floor((num(b_74153) / G23_74155)) + 1.0)); }); (i_74157 = (i_74157 + 1.0))) {
{
Box* d_74158 = box(({ const Value t175147 = get(self, NM(3200), SITE(110523)); ({ const Value t175148[] = {Value(i_74157)}; invoke(t175147, NM(75), SITE(110524), t175148, uint32_t(1)); }); }));
if (({ Value t175149 = d_74158->v; equal(t175149, ({ 0.0; undefined; })); })) {
{
(void)(d_74158->v = null);
Value lo_74163 = Value(1000000000.0); Value at19_74164 = Value(0.0);
{ double q2_74167 = 0.0;
for (; (q2_74167 <= G23_74155); (void)(q2_74167 = (q2_74167 + 30.0))) {
{
Value h4_74168 = ({ const Value t175151 = w_74156; ({ const Value t175152[] = {Value(({ double t175153 = (i_74157 * G23_74155); (t175153 + q2_74167); }))}; invoke(t175151, NM(42), SITE(110525), t175152, uint32_t(1)); }); });
if (less(h4_74168, lo_74163, 0)) {
{
(void)(lo_74163 = h4_74168);
(void)(at19_74164 = Value(({ double t175154 = (i_74157 * G23_74155); (t175154 + q2_74167); })));
}
}
}
} }
{ double e_74169 = 15.0;
for (; (e_74169 > 0.4); (void)(e_74169 = (e_74169 / 2.0))) {
for (Walk t175156(listed({Value(({ Value t175157 = at19_74164; (num(t175157) - e_74169); })), ({ Value t175158 = at19_74164; add(t175158, Value(e_74169)); })})); t175156.next();) { Value q2_74170 = t175156.now();
if (({ Value t175161 = ({ const Value t175159 = w_74156; ({ const Value t175160[] = {q2_74170}; invoke(t175159, NM(42), SITE(110526), t175160, uint32_t(1)); }); }); less(t175161, lo_74163, 0); })) {
{
(void)(lo_74163 = ({ const Value t175162 = w_74156; ({ const Value t175163[] = {q2_74170}; invoke(t175162, NM(42), SITE(110527), t175163, uint32_t(1)); }); }));
(void)(at19_74164 = q2_74170);
}
}
}
} }
Value p_74165 = ({ const Value t175164 = w_74156; ({ const Value t175165[] = {at19_74164, Value(12.0)}; invoke(t175164, NM(81), SITE(110528), t175165, uint32_t(2)); }); }); double slope2_74166 = ({ double t175171 = ({ Value t175170 = ({ const Value t175166 = w_74156; ({ const Value t175167[] = {Value((num(at19_74164) - 120.0))}; invoke(t175166, NM(42), SITE(110529), t175167, uint32_t(1)); }); }); Jmin(num(t175170), num(({ const Value t175168 = w_74156; ({ const Value t175169[] = {add(at19_74164, Value(120.0))}; invoke(t175168, NM(42), SITE(110530), t175169, uint32_t(1)); }); }))); }); (t175171 - num(lo_74163)); });
if ((((((((({ Value t175172 = at19_74164; less(t175172, Value(((i_74157 * G23_74155) + 30.0)), 1); }) && ({ Value t175173 = at19_74164; less(t175173, Value((((i_74157 * G23_74155) + G23_74155) - 30.0)), 0); })) && (slope2_74166 > 0.5)) && !truthy(get(p_74165, NM(720), SITE(110531)))) && !truthy(get(p_74165, NM(751), SITE(110532)))) && !truthy(get(p_74165, NM(487), SITE(110533)))) && !truthy(lengthOf(({ const Value t175174 = w_74156; ({ const Value t175175[] = {Value((num(at19_74164) - 160.0)), add(at19_74164, Value(160.0)), TX(54)}; invoke(t175174, NM(100), SITE(110534), t175175, uint32_t(3)); }); }), SITE(110535)))) && less(get(p_74165, NM(42), SITE(110536)), Value(1500.0), 0))) {
(void)(d_74158->v = made(SHAPE(1856), {at19_74164, lo_74163}));
}
if (less(get(get(self, NM(3200), SITE(110537)), NM(111), SITE(110538)), Value(60.0), 1)) {
(void)({ const Value t175176 = get(self, NM(3200), SITE(110539)); invoke(t175176, NM(530), SITE(110540), nullptr, uint32_t(0)); });
}
(void)({ const Value t175177 = get(self, NM(3200), SITE(110541)); ({ const Value t175178[] = {Value(i_74157), d_74158->v}; invoke(t175177, NM(76), SITE(110542), t175178, uint32_t(2)); }); });
}
}
if (!truthy(d_74158->v)) {
continue;
}
Value top3_74159 = ({ Value t175179 = get(d_74158->v, NM(319), SITE(110543)); add(t175179, Value((num(get(get(self, NM(640), SITE(110544)), NM(567), SITE(110545))) / 100.0))); }); double l_74161 = f12021((-1.0), w_74156, d_74158, top3_74159); double r4_74162 = f12021(1.0, w_74156, d_74158, top3_74159);
if (((less(add(get(d_74158->v, NM(103), SITE(110546)), Value(r4_74162)), a2_74152, 1) && less(Value((num(get(d_74158->v, NM(103), SITE(110547))) - l_74161)), b_74153, 0)) && ((l_74161 + r4_74162) > 6.0))) {
(void)({ const Value t175180 = out10_74154; ({ const Value t175181[] = {made(SHAPE(1857), {get(d_74158->v, NM(103), SITE(110548)), Value((num(get(d_74158->v, NM(103), SITE(110549))) - l_74161)), add(get(d_74158->v, NM(103), SITE(110550)), Value(r4_74162)), top3_74159})}; invoke(t175180, NM(2), SITE(110551), t175181, uint32_t(1)); }); });
}
}
} }
return out10_74154;
}
// function 76359
Value w12085(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74395 = c.fn->held_()[0]; const double side8_74413 = num(c.fn->held_()[1]); const Value st6_74403 = c.fn->held_()[2]; const Value time_74398 = c.fn->held_()[3]; const Value P15_74400 = c.fn->held_()[4]; const Value snow2_74411 = c.fn->held_()[5];   
(void)({ const Value t176174 = c2_74395; ({ const Value t176175[] = {Value(({ double t176177 = ((side8_74413 * 0.35) * num(({ const Value t176176[] = {st6_74403, Value(0.42), Value(0.55)}; call(G.ease_267, undefined, t176176, uint32_t(3)); }))); (t176177 * std::fabs(std::sin((num(time_74398) * 2.2)))); }))}; invoke(t176174, NM(279), SITE(111283), t176175, uint32_t(1)); }); });
(void)({ const Value t176178 = c2_74395; invoke(t176178, NM(119), SITE(111284), nullptr, uint32_t(0)); });
for (Walk t176179(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t176179.next();) { Value X_74437 = t176179.now();
{
(void)({ const Value t176180 = c2_74395; ({ const Value t176181[] = {X_74437, Value(0.0)}; invoke(t176180, NM(326), SITE(111285), t176181, uint32_t(2)); }); });
(void)({ const Value t176182 = c2_74395; ({ const Value t176183[] = {Value((num(X_74437) * 0.95)), Value(0.82)}; invoke(t176182, NM(276), SITE(111286), t176183, uint32_t(2)); }); });
}
}
(void)({ const Value t176184 = c2_74395; invoke(t176184, NM(291), SITE(111287), nullptr, uint32_t(0)); });
(void)({ const Value t176186 = ({ const Value t176185[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74400, undefined, t176185, uint32_t(1)); }); set(c2_74395, NM(27), t176186, SITE(111288)); t176186; });
(void)({ const Value t176187 = c2_74395; invoke(t176187, NM(119), SITE(111289), nullptr, uint32_t(0)); });
(void)({ const Value t176188 = c2_74395; ({ const Value t176189[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_2392)}; invoke(t176188, NM(324), SITE(111290), t176189, uint32_t(7)); }); });
(void)({ const Value t176190 = c2_74395; invoke(t176190, NM(204), SITE(111291), nullptr, uint32_t(0)); });
(void)({ const Value t176191 = snow2_74411; set(c2_74395, NM(27), t176191, SITE(111292)); t176191; });
(void)({ const Value t176192 = c2_74395; invoke(t176192, NM(204), SITE(111293), nullptr, uint32_t(0)); });
(void)({ const Value t176193 = c2_74395; invoke(t176193, NM(291), SITE(111294), nullptr, uint32_t(0)); });
return undefined;
}
// dress 76947
Value w12133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74761 = c[0]; Value X_74762 = c[1]; Value o_74763 = c[2]; 
return ({ const Value t177010 = get(self, NM(110), SITE(112024)); ({ const Value t177011[] = {o_74763, X_74762, K2_74761}; invoke(t177010, NM(1571), SITE(112025), t177011, uint32_t(3)); }); });
}
// at 77751
Value w12189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75554 = c[0]; Value Y_75555 = c[1]; Value f3_75556 = c[2]; Value t178328 = c[3]; if (t178328.undef()) t178328 = Value(object()); Value o_75557 = t178328; 
Value x_75558 = get(self, NM(7), SITE(113136));
(void)({ const Value t178329 = x_75558; invoke(t178329, NM(35), SITE(113137), nullptr, uint32_t(0)); });
(void)({ const Value t178330 = x_75558; ({ const Value t178331[] = {X_75554, Y_75555}; invoke(t178330, NM(187), SITE(113138), t178331, uint32_t(2)); }); });
(void)({ const Value t178332 = x_75558; ({ const Value t178333[] = {Value(({ double t178337 = ({ Value t178335 = get(self, NM(152), SITE(113139)); (num(t178335) * num(({ const Value t178334 = get(o_75557, NM(370), SITE(113140)); truthy(t178334) ? t178334 : Value(1.0); }))); }); (t178337 * num(({ const Value t178336 = get(o_75557, NM(103), SITE(113141)); truthy(t178336) ? t178336 : Value(1.0); }))); })), Value(({ double t178339 = (-num(get(self, NM(152), SITE(113142)))); (t178339 * num(({ const Value t178338 = get(o_75557, NM(103), SITE(113143)); truthy(t178338) ? t178338 : Value(1.0); }))); }))}; invoke(t178332, NM(188), SITE(113144), t178333, uint32_t(2)); }); });
if (truthy(get(o_75557, NM(878), SITE(113145)))) {
(void)({ const Value t178340 = x_75558; ({ const Value t178341[] = {get(o_75557, NM(878), SITE(113146))}; invoke(t178340, NM(279), SITE(113147), t178341, uint32_t(1)); }); });
}
Value was_75559 = get(self, NM(152), SITE(113148));
if (truthy(get(o_75557, NM(103), SITE(113149)))) {
(void)({ const Value t178342 = self; const Value t178344 = get(t178342, NM(152), SITE(113150)); const double t178345 = (num(t178344) * num(get(o_75557, NM(103), SITE(113151)))); set(t178342, NM(152), Value(t178345), SITE(113152)); t178345; });
}
(void)({ const Value t178347 = ({ const Value t178346 = TX(225); set(x_75558, NM(325), t178346, SITE(113153)); t178346; }); set(x_75558, NM(303), t178347, SITE(113154)); t178347; });
(void)({ const Value t178348[] = {self}; call(f3_75556, undefined, t178348, uint32_t(1)); });
(void)({ const Value t178349 = was_75559; set(self, NM(152), t178349, SITE(113155)); t178349; });
(void)({ const Value t178350 = x_75558; invoke(t178350, NM(40), SITE(113156), nullptr, uint32_t(0)); });
return undefined;
}
// glow 77883
Value w12207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75648 = c[0]; Value b_75649 = c[1]; Value r4_75650 = c[2]; Value c2_75651 = c[3]; Value al_75652 = c[4]; Value t178471 = c[5]; if (t178471.undef()) t178471 = r4_75650; Value q2_75653 = t178471; 
(void)f2044(get(self, NM(7), SITE(113241)), a2_75648, b_75649, r4_75650, q2_75653, c2_75651, al_75652);
return undefined;
}
// fade 77903
Value w12210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75667 = c[0]; Value f3_75668 = c[1]; 
if (less(a2_75667, Value(0.005), 0)) {
return undefined;
}
Value x_75669 = get(self, NM(7), SITE(113259)); Value was_75670 = get(x_75669, NM(30), SITE(113260));
(void)({ const double t178493 = (num(was_75670) * Jmin(1.0, num(a2_75667))); set(x_75669, NM(30), Value(t178493), SITE(113261)); t178493; });
(void)({ const Value t178494[] = {self}; call(f3_75668, undefined, t178494, uint32_t(1)); });
(void)({ const Value t178495 = was_75670; set(x_75669, NM(30), t178495, SITE(113262)); t178495; });
return undefined;
}
// state 78777
Value w12322(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// tuft 79050
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76103 = c[0]; Value x_76104 = c[1]; Value y_76105 = c[2]; Value rx_76106 = c[3]; Value ry_76107 = c[4]; Value n3_76108 = c[5]; Value rough_76109 = c[6]; 
Value l_76110 = Value(array());
{ double e_76111 = 0.0;
for (; less(Value(e_76111), n3_76108, 0); (e_76111 = (e_76111 + 1.0))) {
{
double a2_76112 = ({ double t179744 = ({ double t179742 = ((-e_76111) / num(n3_76108)); (t179742 * G.TAU31_2520); }); (t179744 + (0.5 * num(({ const Value t179743[] = {s2_76103, Value(77.0)}; call(G.hash_268, undefined, t179743, uint32_t(2)); })))); }); double k_76113 = ({ double t179746 = (1.0 + (num(rough_76109) * (num(({ const Value t179745[] = {s2_76103, Value(e_76111)}; call(G.hash_268, undefined, t179745, uint32_t(2)); })) - 0.5))); (t179746 - (truthy(double(i32(e_76111) & i32(1.0))) ? (num(rough_76109) * 0.45) : 0.0)); });
(void)({ const Value t179747 = l_76110; ({ const Value t179748[] = {listed({add(x_76104, Value(((std::cos(a2_76112) * num(rx_76106)) * k_76113))), Value(Jmax(0.0, num(add(y_76105, Value(((std::sin(a2_76112) * num(ry_76107)) * k_76113))))))})}; invoke(t179747, NM(2), SITE(113935), t179748, uint32_t(1)); }); });
}
} }
return l_76110;
}
// function 79797
Value w12405(const Call& c) { (void)c;     Value v_76422 = c[0]; 
return Value((num(v_76422) * 0.9));
}
// function 80606
Value w12438(const Call& c) { (void)c;     Value r4_76619 = c[0]; 
return element(r4_76619, 0.0);
}
// stutter 80937
Value w12446(const Call& c) { Globals& G = *now_; (void)c;     Value u_76638 = c[0]; 
return Value((less(u_76638, Value(0.0), 2) ? 0.0 : (less(u_76638, Value(1.0), 3) ? 1.0 : (less(u_76638, Value(0.22), 0) ? (num(({ const Value t180655[] = {Value((num(u_76638) / 0.22))}; call(G.S12_2603, undefined, t180655, uint32_t(1)); })) * 0.5) : (less(u_76638, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t180656[] = {Value(((num(u_76638) - 0.22) / 0.18))}; call(G.S12_2603, undefined, t180656, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t180657[] = {Value(((num(u_76638) - 0.4) / 0.6))}; call(G.S12_2603, undefined, t180657, uint32_t(1)); })))))))));
}
// tan 81708
Value w12499(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_76946 = c.fn->held_()[0]; const Value H7_76952 = c.fn->held_()[1];  Value q2_76955 = c[0]; 
return Value(((num(({ const Value t181445 = self; ({ const Value t181446[] = {get(i_76946, NM(103), SITE(115054)), q2_76955}; invoke(t181445, NM(81), SITE(115055), t181446, uint32_t(2)); }); })) - num(H7_76952)) / num(q2_76955)));
}
// scree 87129
Value w12564(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77353 = c[0]; Value P15_77354 = c[1]; Value w_77355 = c[2]; Value h4_77356 = c[3]; Value s2_77357 = c[4]; Value t182133 = c[5]; if (t182133.undef()) t182133 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_77358 = t182133; 
Value l_77359 = listed({listed({Value((((-num(w_77355)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_77355)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_77355))), Value((-8.0))})});
{ double e_77360 = 0.0;
for (; (e_77360 <= 16.0); (e_77360 = (e_77360 + 1.0))) {
{
double u_77361 = (e_77360 / 16.0);
(void)({ const Value t182135 = l_77359; ({ const Value t182136[] = {listed({Value(({ double t182137 = (-num(w_77355)); (t182137 + ((2.0 * num(w_77355)) * u_77361)); })), Value(({ double t182139 = (num(h4_77356) * Jpow(std::sin((M_PI * u_77361)), 0.7)); (t182139 * (0.7 + (0.5 * num(({ const Value t182138[] = {s2_77357, Value((70.0 + e_77360))}; call(G.hash_268, undefined, t182138, uint32_t(2)); }))))); }))})}; invoke(t182135, NM(2), SITE(115412), t182136, uint32_t(1)); }); });
}
} }
(void)({ const Value t182140 = l_77359; ({ const Value t182141[] = {listed({w_77355, Value((-8.0))}), listed({add(w_77355, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_77355) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t182140, NM(2), SITE(115413), t182141, uint32_t(3)); }); });
(void)({ const Value t182142 = P15_77354; ({ const Value t182143[] = {l_77359, ({ const Value t182144 = K2_77353; ({ const Value t182145[] = {col_77358, Value(0.7)}; invoke(t182144, NM(584), SITE(115414), t182145, uint32_t(2)); }); }), Value(false)}; invoke(t182142, NM(562), SITE(115415), t182143, uint32_t(3)); }); });
return undefined;
}
// function 87303
Value w12575(const Call& c) { (void)c;     Value e_77442 = c[0]; 
return listed({listed({Value((64.0 + (num(e_77442) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_77442) * 5.0))), Value((-1.0))})});
}
// near23 88315
Value w12684(const Call& c) { (void)c;     Value K2_78095 = c[0]; Value z_78096 = c[1]; 
const Value t184190 = K2_78095; needObject(t184190); Value css12_78097 = get(t184190, NM(555), SITE(116656)); Value mixc18_78098 = get(t184190, NM(556), SITE(116657)); Value L5_78099 = get(t184190, NM(207), SITE(116658)); double dark5_78100 = (0.5 * (1.0 - num(get(L5_78099, NM(576), SITE(116659))))); Value mat5_78101 = Value(function(w12685, "mat5", 1, {css12_78097, mixc18_78098, K2_78095, z_78096, L5_78099, Value(dark5_78100)}, 2));
(void)({ const Value t184191 = Value(function(w12686, "", 1, {K2_78095, mat5_78101, css12_78097, mixc18_78098, z_78096, L5_78099, Value(dark5_78100)}, 2)); set(mat5_78101, NM(575), t184191, SITE(116660)); t184191; });
return mat5_78101;
}
// cold 89392
Value w12805(const Call& c) { (void)c;     Value e_78620 = c[0]; 
return Value(less(get(e_78620, NM(613), SITE(117359)), Value(0.5), 1));
}
// roof 89740
Value w12830(const Call& c) { (void)c;     Value K2_78687 = c[0]; Value i_78688 = c[1]; Value B14_78689 = c[2]; Value T6_78690 = c[3]; Value box11_78691 = c[4]; 
const Value t185386 = K2_78687; needObject(t185386); Value c2_78692 = get(t185386, NM(186), SITE(117435)); Value css12_78693 = get(t185386, NM(555), SITE(117436)); Value L5_78694 = get(t185386, NM(207), SITE(117437)); Value F6_78695 = ({ const Value t185387[] = {Value(22.0)}; call(box11_78691, undefined, t185387, uint32_t(1)); }); double y_78696 = 4.5; Value wood5_78697 = ({ const Value t185388 = T6_78690; ({ const Value t185389[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t185388, NM(876), SITE(117438), t185389, uint32_t(1)); }); }); Value snow2_78698 = get(K2_78687, NM(613), SITE(117439));
for (Walk t185390(listed({Value((-12.0)), Value(12.0)})); t185390.next();) { Value x_78700 = t185390.now();
{
(void)({ const Value t185391 = B14_78689; ({ const Value t185392[] = {Value((num(x_78700) - 0.16)), Value(0.0), Value(0.32), Value(y_78696), wood5_78697}; invoke(t185391, NM(120), SITE(117440), t185392, uint32_t(5)); }); });
(void)({ const Value t185393 = B14_78689; ({ const Value t185394[] = {listed({listed({listed({x_78700, Value(3.4)}), listed({add(x_78700, Value((less(x_78700, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_78696)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t185393, NM(210), SITE(117441), t185394, uint32_t(4)); }); });
}
}
(void)({ const Value t185395 = c2_78692; invoke(t185395, NM(119), SITE(117442), nullptr, uint32_t(0)); });
(void)({ const Value t185396 = c2_78692; ({ const Value t185397[] = {({ const Value t185398 = B14_78689; ({ const Value t185399[] = {Value((-13.4))}; invoke(t185398, NM(477), SITE(117443), t185399, uint32_t(1)); }); }), ({ const Value t185400 = B14_78689; ({ const Value t185401[] = {Value(y_78696)}; invoke(t185400, NM(560), SITE(117444), t185401, uint32_t(1)); }); })}; invoke(t185396, NM(326), SITE(117445), t185397, uint32_t(2)); }); });
(void)({ const Value t185402 = c2_78692; ({ const Value t185403[] = {({ const Value t185404 = B14_78689; ({ const Value t185405[] = {Value(13.4)}; invoke(t185404, NM(477), SITE(117446), t185405, uint32_t(1)); }); }), ({ const Value t185406 = B14_78689; ({ const Value t185407[] = {Value(y_78696)}; invoke(t185406, NM(560), SITE(117447), t185407, uint32_t(1)); }); })}; invoke(t185402, NM(276), SITE(117448), t185403, uint32_t(2)); }); });
(void)({ const Value t185408 = c2_78692; ({ const Value t185409[] = {({ const Value t185410 = F6_78695; ({ const Value t185411[] = {Value(13.4)}; invoke(t185410, NM(477), SITE(117449), t185411, uint32_t(1)); }); }), ({ const Value t185412 = F6_78695; ({ const Value t185413[] = {Value(y_78696)}; invoke(t185412, NM(560), SITE(117450), t185413, uint32_t(1)); }); })}; invoke(t185408, NM(276), SITE(117451), t185409, uint32_t(2)); }); });
(void)({ const Value t185414 = c2_78692; ({ const Value t185415[] = {({ const Value t185416 = F6_78695; ({ const Value t185417[] = {Value((-13.4))}; invoke(t185416, NM(477), SITE(117452), t185417, uint32_t(1)); }); }), ({ const Value t185418 = F6_78695; ({ const Value t185419[] = {Value(y_78696)}; invoke(t185418, NM(560), SITE(117453), t185419, uint32_t(1)); }); })}; invoke(t185414, NM(276), SITE(117454), t185415, uint32_t(2)); }); });
(void)({ const Value t185420 = c2_78692; invoke(t185420, NM(277), SITE(117455), nullptr, uint32_t(0)); });
(void)({ const Value t185426 = ({ const Value t185421[] = {({ const Value t185422 = K2_78687; ({ const Value t185423[] = {({ const Value t185424 = T6_78690; ({ const Value t185425[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t185424, NM(876), SITE(117456), t185425, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L5_78694, NM(65), SITE(117457)))))}; invoke(t185422, NM(556), SITE(117458), t185423, uint32_t(3)); }); })}; call(css12_78693, undefined, t185421, uint32_t(1)); }); set(c2_78692, NM(27), t185426, SITE(117459)); t185426; });
(void)({ const Value t185427 = c2_78692; invoke(t185427, NM(204), SITE(117460), nullptr, uint32_t(0)); });
(void)({ const Value t185428 = B14_78689; ({ const Value t185429[] = {listed({listed({Value((-14.0)), Value((y_78696 - 0.1))}), listed({Value((-12.6)), Value((y_78696 + 1.5))}), listed({Value(12.6), Value((y_78696 + 1.5))}), listed({Value(14.0), Value((y_78696 - 0.1))})}), ({ const Value t185430 = T6_78690; ({ const Value t185431[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t185430, NM(876), SITE(117461), t185431, uint32_t(1)); }); })}; invoke(t185428, NM(581), SITE(117462), t185429, uint32_t(2)); }); });
Value l_78699 = Value(array());
{ double e_78701 = 1.0;
for (; (e_78701 < 4.0); (e_78701 = (e_78701 + 1.0))) {
(void)({ const Value t185433 = l_78699; ({ const Value t185434[] = {listed({listed({Value(((-14.0) + ((1.4 * e_78701) / 4.0))), Value(((y_78696 - 0.1) + ((1.6 * e_78701) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_78701) / 4.0))), Value(((y_78696 - 0.1) + ((1.6 * e_78701) / 4.0)))})})}; invoke(t185433, NM(2), SITE(117463), t185434, uint32_t(1)); }); });
} }
(void)({ const Value t185435 = B14_78689; ({ const Value t185436[] = {l_78699, Value(0.8), Value(0.4)}; invoke(t185435, NM(210), SITE(117464), t185436, uint32_t(3)); }); });
if (less(snow2_78698, Value(0.3), 1)) {
(void)({ const Value t185437 = B14_78689; ({ const Value t185438[] = {listed({listed({Value((-14.0)), Value((y_78696 + 0.1))}), listed({Value((-12.7)), Value((y_78696 + 1.5))}), listed({Value((-12.4)), Value(((y_78696 + 1.5) + (0.4 * num(snow2_78698))))}), listed({Value(12.4), Value(((y_78696 + 1.5) + (0.4 * num(snow2_78698))))}), listed({Value(12.7), Value((y_78696 + 1.5))}), listed({Value(14.0), Value((y_78696 + 0.1))}), listed({Value(12.4), Value((y_78696 + 0.9))}), listed({Value(6.0), Value((y_78696 + 0.7))}), listed({Value(0.0), Value((y_78696 + 1.0))}), listed({Value((-7.0)), Value((y_78696 + 0.75))})}), ({ const Value t185439 = K2_78687; ({ const Value t185440[] = {get(L5_78694, NM(104), SITE(117465)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L5_78694, NM(576), SITE(117466))))))}; invoke(t185439, NM(556), SITE(117467), t185440, uint32_t(3)); }); }), Value(false)}; invoke(t185437, NM(581), SITE(117468), t185438, uint32_t(3)); }); });
}
(void)({ const Value t185441 = B14_78689; ({ const Value t185442[] = {Value((-13.8)), Value((y_78696 - 0.32)), Value(27.6), Value(0.3), wood5_78697}; invoke(t185441, NM(120), SITE(117469), t185442, uint32_t(5)); }); });
(void)({ const Value t185443 = B14_78689; ({ const Value t185444[] = {get(i_78688, NM(91), SITE(117470)), Value(0.0), Value((y_78696 + 0.45)), Value(0.74), ({ const Value t185445[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_78693, undefined, t185445, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t185443, NM(39), SITE(117471), t185444, uint32_t(7)); }); });
if (less(get(L5_78694, NM(65), SITE(117472)), Value(0.01), 1)) {
{
(void)({ const Value t185449 = ({ const Value t185446[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t185447 = L5_78694; ({ const Value t185448[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t185447, NM(220), SITE(117473), t185448, uint32_t(4)); }); }))))}; call(css12_78693, undefined, t185446, uint32_t(2)); }); set(c2_78692, NM(27), t185449, SITE(117474)); t185449; });
{ double e_78702 = (-10.0);
for (; (e_78702 <= 10.0); (void)(e_78702 = (e_78702 + 4.0))) {
(void)({ const Value t185451 = c2_78692; ({ const Value t185452[] = {({ const Value t185453 = B14_78689; ({ const Value t185454[] = {Value(e_78702)}; invoke(t185453, NM(477), SITE(117475), t185454, uint32_t(1)); }); }), ({ const Value t185455 = B14_78689; ({ const Value t185456[] = {Value((y_78696 - 0.34))}; invoke(t185455, NM(560), SITE(117476), t185456, uint32_t(1)); }); }), Value((1.4 * num(get(B14_78689, NM(302), SITE(117477))))), Value(1.6)}; invoke(t185451, NM(46), SITE(117478), t185452, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// ocotillo 90059
Value w12880(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185791[] = {Value(5.0), G.ocotillo_2848}; call(G.set4_2842, undefined, t185791, uint32_t(2)); });
}
// Y 91630
Value w13005(const Call& c) { (void)c;   const Value P15_79641 = c.fn->held_()[0];  Value b_79651 = c[0]; 
return ({ const Value t188130 = P15_79641; ({ const Value t188131[] = {add(b_79651, Value(0.2))}; invoke(t188130, NM(560), SITE(119151), t188131, uint32_t(1)); }); });
}
// campfire 95337
Value w13321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81246 = c[0]; Value q2_81247 = c[1]; Value T6_81248 = c[2]; 
Value P15_81249 = f477(K2_81246, T6_81248, undefined); double n3_81250 = (3.0 + double(i32((num(({ const Value t191854 = T6_81248; ({ const Value t191855[] = {Value(1.0)}; invoke(t191854, NM(61), SITE(121382), t191855, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_81251 = 0.0;
for (; (e_81251 < 7.0); (e_81251 = (e_81251 + 1.0))) {
(void)({ const Value t191857 = P15_81249; ({ const Value t191858[] = {Value(((-0.75) + (e_81251 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t191857, NM(349), SITE(121383), t191858, uint32_t(5)); }); });
} }
(void)({ const Value t191859[] = {K2_81246, P15_81249, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_3028, undefined, t191859, uint32_t(5)); });
{ double e_81252 = 0.0;
for (; (e_81252 < n3_81250); (e_81252 = (e_81252 + 1.0))) {
{
Value d_81253 = ({ Value t191861 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t191861, e_81252); });
(void)({ const Value t191862[] = {K2_81246, q2_81247, d_81253, made(SHAPE(1949), {TX(1320), Value((less(d_81253, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_81252) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_81252)}; call(G.one7_3016, undefined, t191862, uint32_t(5)); });
}
} }
(void)({ const Value t191863[] = {P15_81249, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t191864 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t191864, Jmod(std::fabs(num(get(q2_81247, NM(495), SITE(121384)))), 3.0)); })}; call(G.tent_3025, undefined, t191863, uint32_t(5)); });
if (less(({ const Value t191865 = T6_81248; ({ const Value t191866[] = {Value(5.0)}; invoke(t191865, NM(61), SITE(121385), t191866, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t191867[] = {K2_81246, q2_81247, Value(9.0), TX(1735), Value(5.4), ({ Value t191868 = G.PAINT2_3020; element(t191868, Jmod(std::fabs(num(get(q2_81247, NM(495), SITE(121386)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3021, undefined, t191867, uint32_t(7)); });
}
return undefined;
}
// h4 95470
Value f13338(double j_81340, Value q2_81325, Box* e_81331) { Globals& G = *now_; 
return ({ const Value t192043[] = {get(q2_81325, NM(495), SITE(121485)), e_81331->v, Value((j_81340 + 80.0))}; call(G.hash_268, undefined, t192043, uint32_t(3)); });
}
// balestack 96214
Value w13422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81792 = c[0]; Value q2_81793 = c[1]; Value T6_81794 = c[2]; 
Value P15_81795 = f477(K2_81792, T6_81794, undefined); double n3_81796 = 5.0;
(void)({ const Value t193159 = T6_81794; ({ const Value t193160[] = {get(T6_81794, NM(7), SITE(122164)), get(T6_81794, NM(8), SITE(122165)), Value(4.0)}; invoke(t193159, NM(239), SITE(122166), t193160, uint32_t(3)); }); });
{ double r4_81797 = 0.0;
for (; (r4_81797 < 3.0); (r4_81797 = (r4_81797 + 1.0))) {
{ double e_81798 = 0.0;
for (; ({ double t193163 = e_81798; (t193163 < (n3_81796 - r4_81797)); }); (e_81798 = (e_81798 + 1.0))) {
(void)({ const Value t193164 = P15_81795; ({ const Value t193165[] = {Value(({ double t193166 = ((-4.0) + (e_81798 * 1.62)); (t193166 + (r4_81797 * 0.8)); })), Value((r4_81797 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t193167 = r4_81797; (t193167 + e_81798); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t193164, NM(476), SITE(122167), t193165, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t193168[] = {K2_81792}; call(G.snowy6_3014, undefined, t193168, uint32_t(1)); }))) {
(void)({ const Value t193169 = P15_81795; ({ const Value t193170[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t193171 = get(K2_81792, NM(207), SITE(122168)); ({ const Value t193172[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t193171, NM(193), SITE(122169), t193172, uint32_t(1)); }); }), Value(false)}; invoke(t193169, NM(562), SITE(122170), t193170, uint32_t(3)); }); });
}
return undefined;
}
// function 96388
Value w13449(const Call& c) { (void)c;   const Value f3_81931 = c.fn->held_()[0]; const Value n3_81930 = c.fn->held_()[1];  Value __81932 = c[0]; Value e_81933 = c[1]; 
return ({ const Value t193462[] = {Value((num(e_81933) / num(n3_81930)))}; call(f3_81931, undefined, t193462, uint32_t(1)); });
}
// fever 97886
Value w13572(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194950[] = {Value(6.0), G.fever_3077}; call(G.set6_3065, undefined, t194950, uint32_t(2)); });
}
// panes3 98078
Value w13593(const Call& c) { (void)c;     Value a2_82672 = c[0]; Value b_82673 = c[1]; Value n3_82674 = c[2]; Value y02_82675 = c[3]; Value y12_82676 = c[4]; Value t195026 = c[5]; if (t195026.undef()) t195026 = Value(0.08); Value gap3_82677 = t195026; 
Value t_82678 = TX(2);
double w_82679 = (({ double t195027 = (num(b_82673) - num(a2_82672)); (t195027 - (num(gap3_82677) * (num(n3_82674) - 1.0))); }) / num(n3_82674));
{ double i_82680 = 0.0;
for (; less(Value(i_82680), n3_82674, 0); (i_82680 = (i_82680 + 1.0))) {
{
Value x_82681 = add(a2_82672, Value(({ double t195029 = i_82680; (t195029 * num(add(Value(w_82679), gap3_82677))); })));
(void)(t_82678 = ({ Value t195034 = t_82678; add(t195034, glue({TX(89), ({ const Value t195030 = x_82681; ({ const Value t195031[] = {Value(2.0)}; invoke(t195030, NM(437), SITE(123187), t195031, uint32_t(1)); }); }), TX(67), y02_82675, TX(1826), y12_82676, TX(2089), ({ const Value t195032 = add(x_82681, Value(w_82679)); ({ const Value t195033[] = {Value(2.0)}; invoke(t195032, NM(437), SITE(123188), t195033, uint32_t(1)); }); }), TX(1826), y02_82675, TX(4007)})); }));
}
} }
return t_82678;
}
// busstop 98430
Value w13661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82981 = c[0]; Value q2_82982 = c[1]; Value T6_82983 = c[2]; 
Value P15_82984 = ({ const Value t195546[] = {K2_82981, q2_82982, T6_82983}; call(G.straight3_3109, undefined, t195546, uint32_t(3)); });
(void)({ const Value t195547[] = {K2_82981, P15_82984, Value(0.0), Value(3.4), Value(2.3), ({ const Value t195548 = T6_82983; ({ const Value t195549[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t195548, NM(204), SITE(123488), t195549, uint32_t(1)); }); })}; call(G.shade6_3119, undefined, t195547, uint32_t(6)); });
(void)({ const Value t195550 = P15_82984; ({ const Value t195551[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t195552 = T6_82983; ({ const Value t195553[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t195552, NM(204), SITE(123489), t195553, uint32_t(1)); }); })}; invoke(t195550, NM(476), SITE(123490), t195551, uint32_t(5)); }); });
{ double j_82985 = 0.0;
for (; ({ double t195556 = j_82985; less(Value(t195556), ({ const Value t195555[] = {T6_82983, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3110, undefined, t195555, uint32_t(4)); }), 0); }); (j_82985 = (j_82985 + 1.0))) {
if ((j_82985 < 2.0)) { (void)({ const Value t195557 = K2_82981; ({ const Value t195558[] = {Value(({ double t195559 = (num(get(q2_82982, NM(103), SITE(123491))) - 0.9); (t195559 + (j_82985 * 1.1)); })), get(q2_82982, NM(493), SITE(123492)), ({ Obj* t195560 = object(2); copyInto(t195560, ({ const Value t195561 = K2_82981; ({ const Value t195562[] = {({ Value t195563 = get(q2_82982, NM(495), SITE(123493)); add(t195563, Value(j_82985)); })}; invoke(t195561, NM(631), SITE(123494), t195562, uint32_t(1)); }); })); t195560->put(NM(361), TX(1320)); Value{t195560}; })}; invoke(t195557, NM(505), SITE(123495), t195558, uint32_t(3)); }); });
 } else { if ((j_82985 == 2.0)) { (void)({ Value t195565 = add(get(q2_82982, NM(103), SITE(123496)), Value(2.3)); Value t195566 = get(q2_82982, NM(493), SITE(123497)); Value t195567 = ({ Value t195564 = get(q2_82982, NM(495), SITE(123498)); add(t195564, Value(j_82985)); }); f3003(K2_82981, t195565, t195566, t195567, made(SHAPE(273), {Value(1.0)})); });
 } else { (void)({ const Value t195568 = K2_82981; ({ const Value t195569[] = {Value((num(get(q2_82982, NM(103), SITE(123499))) - 2.4)), get(q2_82982, NM(493), SITE(123500)), ({ Obj* t195570 = object(2); copyInto(t195570, ({ const Value t195571 = K2_82981; ({ const Value t195572[] = {({ Value t195573 = get(q2_82982, NM(495), SITE(123501)); add(t195573, Value(j_82985)); })}; invoke(t195571, NM(631), SITE(123502), t195572, uint32_t(1)); }); })); t195570->put(NM(361), ((std::sin((num(get(K2_82981, NM(502), SITE(123503))) * 0.4)) > 0.4) ? TX(498) : TX(500))); Value{t195570}; })}; invoke(t195568, NM(505), SITE(123504), t195569, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t195574 = get(q2_82982, NM(103), SITE(123505)); (num(t195574) - num(get(K2_82981, NM(103), SITE(123506)))); })) < 60.0) && less(({ const Value t195575 = T6_82983; ({ const Value t195576[] = {Value(5.0)}; invoke(t195575, NM(61), SITE(123507), t195576, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t195577 = K2_82981; ({ const Value t195578[] = {add(get(q2_82982, NM(103), SITE(123508)), Value(3.2)), Value((num(get(q2_82982, NM(493), SITE(123509))) - 0.4)), ({ Obj* t195579 = object(2); copyInto(t195579, ({ const Value t195580 = K2_82981; ({ const Value t195581[] = {add(get(q2_82982, NM(495), SITE(123510)), Value(8.0))}; invoke(t195580, NM(631), SITE(123511), t195581, uint32_t(1)); }); })); t195579->put(NM(361), TX(1413)); Value{t195579}; })}; invoke(t195577, NM(505), SITE(123512), t195578, uint32_t(3)); }); });
}
(void)({ const Value t195582 = P15_82984; ({ const Value t195583[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t195584 = T6_82983; ({ const Value t195585[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t195584, NM(204), SITE(123513), t195585, uint32_t(1)); }); })}; invoke(t195582, NM(476), SITE(123514), t195583, uint32_t(5)); }); });
return undefined;
}
// donkeycart 98466
Value w13666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83002 = c[0]; Value q2_83003 = c[1]; Value T6_83004 = c[2]; 
double v_83005 = 1.5; double far8_83006 = 110.0; double u_83007 = Jmod(num(({ double t195644 = ((num(get(K2_83002, NM(502), SITE(123550))) * v_83005) / far8_83006); add(Value(t195644), ({ const Value t195642 = T6_83004; ({ const Value t195643[] = {Value(1.0)}; invoke(t195642, NM(61), SITE(123551), t195643, uint32_t(1)); }); })); })), 2.0); double dir_83008 = ((u_83007 < 1.0) ? 1.0 : (-1.0)); double a2_83009 = (((u_83007 < 1.0) ? u_83007 : (2.0 - u_83007)) * far8_83006); double X_83010 = (num(add(get(q2_83003, NM(103), SITE(123552)), Value(a2_83009))) - (far8_83006 / 2.0)); Value P15_83011 = ({ const Value t195645[] = {K2_83002, Value(X_83010), get(q2_83003, NM(493), SITE(123553)), get(T6_83004, NM(190), SITE(123554)), Value(dir_83008)}; call(G.spot_3103, undefined, t195645, uint32_t(5)); }); Value wood5_83012 = ({ const Value t195646 = T6_83004; ({ const Value t195647[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t195646, NM(204), SITE(123555), t195647, uint32_t(1)); }); });
(void)({ const Value t195648 = T6_83004; ({ const Value t195649[] = {({ const Value t195650 = P15_83011; ({ const Value t195651[] = {Value(0.0)}; invoke(t195650, NM(477), SITE(123556), t195651, uint32_t(1)); }); }), ({ const Value t195652 = P15_83011; ({ const Value t195653[] = {Value(0.0)}; invoke(t195652, NM(560), SITE(123557), t195653, uint32_t(1)); }); }), Value(1.6)}; invoke(t195648, NM(239), SITE(123558), t195649, uint32_t(3)); }); });
(void)({ const Value t195654 = K2_83002; ({ const Value t195655[] = {TX(13053), Value((X_83010 + (dir_83008 * 2.7))), add(get(q2_83003, NM(493), SITE(123559)), Value(0.5)), made(SHAPE(2046), {Value(dir_83008), Value((a2_83009 + 0.6)), Value((num(get(K2_83002, NM(502), SITE(123560))) * 2.0))})}; invoke(t195654, NM(1156), SITE(123561), t195655, uint32_t(4)); }); });
(void)({ const Value t195656 = P15_83011; ({ const Value t195657[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood5_83012, Value(Jmax(1.4, (0.08 * num(get(P15_83011, NM(302), SITE(123562))))))}; invoke(t195656, NM(210), SITE(123563), t195657, uint32_t(3)); }); });
(void)({ const Value t195658 = P15_83011; ({ const Value t195659[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood5_83012}; invoke(t195658, NM(562), SITE(123564), t195659, uint32_t(2)); }); });
(void)({ const Value t195660 = P15_83011; ({ const Value t195661[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t195662 = K2_83002; ({ const Value t195663[] = {G.BLACK10_3099, Value(0.25)}; invoke(t195662, NM(555), SITE(123565), t195663, uint32_t(2)); }); }), Value(0.7)}; invoke(t195660, NM(210), SITE(123566), t195661, uint32_t(3)); }); });
if (less(({ const Value t195664 = T6_83004; ({ const Value t195665[] = {Value(2.0)}; invoke(t195664, NM(61), SITE(123567), t195665, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_83014 = 0.0;
for (; (e_83014 < 3.0); (e_83014 = (e_83014 + 1.0))) {
(void)({ const Value t195667 = P15_83011; ({ const Value t195668[] = {listed({listed({Value(((-1.4) + (e_83014 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_83014 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_83014 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_83014 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_83014 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_83014 * 0.5))), Value(1.12)})}), ({ const Value t195669 = T6_83004; ({ const Value t195670[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195669, NM(204), SITE(123568), t195670, uint32_t(1)); }); })}; invoke(t195667, NM(562), SITE(123569), t195668, uint32_t(2)); }); });
} }
} else {
{ double e_83015 = 0.0;
for (; (e_83015 < 5.0); (e_83015 = (e_83015 + 1.0))) {
(void)({ const Value t195672 = P15_83011; ({ const Value t195673[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_83015 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_83015 * 0.08)))})})}), ({ const Value t195674 = T6_83004; ({ const Value t195675[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t195674, NM(204), SITE(123570), t195675, uint32_t(1)); }); }), Value(1.6)}; invoke(t195672, NM(210), SITE(123571), t195673, uint32_t(3)); }); });
} }
}
Value S44_83013 = ({ const Value t195676[] = {K2_83002, Value((X_83010 + (dir_83008 * 0.7))), get(q2_83003, NM(493), SITE(123572)), get(T6_83004, NM(190), SITE(123573)), Value(dir_83008), ({ const Value t195677 = P15_83011; ({ const Value t195678[] = {Value(0.72)}; invoke(t195677, NM(560), SITE(123574), t195678, uint32_t(1)); }); })}; call(G.spot_3103, undefined, t195676, uint32_t(6)); });
(void)({ const Value t195679 = K2_83002; ({ const Value t195680[] = {get(K2_83002, NM(186), SITE(123575)), ({ const Value t195681 = S44_83013; ({ const Value t195682[] = {Value(0.0)}; invoke(t195681, NM(477), SITE(123576), t195682, uint32_t(1)); }); }), ({ const Value t195683 = S44_83013; ({ const Value t195684[] = {Value(0.0)}; invoke(t195683, NM(560), SITE(123577), t195684, uint32_t(1)); }); }), get(S44_83013, NM(302), SITE(123578)), ({ Obj* t195685 = object(5); copyInto(t195685, ({ const Value t195686 = K2_83002; ({ const Value t195687[] = {get(q2_83003, NM(495), SITE(123579))}; invoke(t195686, NM(631), SITE(123580), t195687, uint32_t(1)); }); })); t195685->put(NM(370), Value(dir_83008)); t195685->put(NM(49), get(T6_83004, NM(190), SITE(123581))); t195685->put(NM(502), get(K2_83002, NM(502), SITE(123582))); t195685->put(NM(361), TX(1320)); Value{t195685}; })}; invoke(t195679, NM(1611), SITE(123583), t195680, uint32_t(5)); }); });
(void)({ const Value t195688 = P15_83011; ({ const Value t195689[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t195690 = T6_83004; ({ const Value t195691[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t195690, NM(204), SITE(123584), t195691, uint32_t(1)); }); }), Value(true)}; invoke(t195688, NM(349), SITE(123585), t195689, uint32_t(5)); }); });
(void)({ const Value t195692 = P15_83011; ({ const Value t195693[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t195694 = T6_83004; ({ const Value t195695[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t195694, NM(204), SITE(123586), t195695, uint32_t(1)); }); })}; invoke(t195692, NM(349), SITE(123587), t195693, uint32_t(4)); }); });
(void)({ const Value t195696 = K2_83002; ({ const Value t195697[] = {TX(13053), Value((X_83010 + (dir_83008 * 2.6))), Value((num(get(q2_83003, NM(493), SITE(123588))) - 0.5)), made(SHAPE(2047), {Value(dir_83008), Value(a2_83009), Value((num(get(K2_83002, NM(502), SITE(123589))) * 2.2)), made(SHAPE(1373), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t195696, NM(1156), SITE(123590), t195697, uint32_t(4)); }); });
if (less(({ const Value t195698 = T6_83004; ({ const Value t195699[] = {Value(3.0)}; invoke(t195698, NM(61), SITE(123591), t195699, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195700 = K2_83002; ({ const Value t195701[] = {TX(966), Value((X_83010 - (dir_83008 * 3.0))), get(q2_83003, NM(493), SITE(123592)), made(SHAPE(482), {Value(dir_83008), Value((a2_83009 / 0.3)), TX(13054), Value((num(get(K2_83002, NM(502), SITE(123593))) * 5.0))})}; invoke(t195700, NM(1156), SITE(123594), t195701, uint32_t(4)); }); });
}
return undefined;
}
// function 98981
Value w13731(const Call& c) { (void)c;   const Value K2_83345 = c.fn->held_()[0]; const Value i_83346 = c.fn->held_()[1];   
{ double j_83356 = 0.0;
for (; (j_83356 < 7.0); (j_83356 = (j_83356 + 1.0))) {
{
double u_83357 = ({ double t196719 = (num(get(K2_83345, NM(502), SITE(124251))) * 0.22); (t196719 + (j_83356 * 1.9)); });
(void)({ const Value t196720 = K2_83345; ({ const Value t196721[] = {add(add(get(i_83346, NM(103), SITE(124252)), Value(6.0)), Value((13.0 * std::sin(u_83357)))), Value(({ double t196722 = (num(get(i_83346, NM(493), SITE(124253))) - 6.0); (t196722 + (j_83356 * 0.4)); })), ({ Obj* t196723 = object(6); copyInto(t196723, ({ const Value t196724 = K2_83345; ({ const Value t196725[] = {Value(Jmod(num(({ Value t196726 = get(i_83346, NM(492), SITE(124254)); add(t196726, Value(j_83356)); })), 89.0))}; invoke(t196724, NM(631), SITE(124255), t196725, uint32_t(1)); }); })); t196723->put(NM(152), Value(0.7)); t196723->put(NM(460), TX(13045)); t196723->put(NM(258), TX(13046)); t196723->put(NM(370), Value(((std::cos(u_83357) > 0.0) ? 1.0 : (-1.0)))); t196723->put(NM(496), Value(({ double t196727 = (num(get(K2_83345, NM(502), SITE(124256))) * 7.0); (t196727 + j_83356); }))); Value{t196723}; })}; invoke(t196720, NM(505), SITE(124257), t196721, uint32_t(3)); }); });
}
} }
return undefined;
}
// seals 99546
Value w13785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83711 = c[0]; Value i_83712 = c[1]; Value T03_83713 = c[2]; 
if (!truthy(({ const Value t197957[] = {K2_83711, i_83712, Value((-40.0)), Value(40.0)}; call(G.wide2_3130, undefined, t197957, uint32_t(4)); }))) {
return undefined;
}
Value T6_83714 = ({ const Value t197958[] = {K2_83711, i_83712, T03_83713, Value((-4.0))}; call(G.shoreline_3141, undefined, t197958, uint32_t(4)); }); Value y_83715 = ({ const Value t197959 = K2_83711; ({ const Value t197960[] = {Value(1.3), get(T6_83714, NM(493), SITE(125111))}; invoke(t197959, NM(593), SITE(125112), t197960, uint32_t(2)); }); }); Value P15_83716 = ({ const Value t197961[] = {K2_83711, get(T6_83714, NM(477), SITE(125113)), y_83715, get(T6_83714, NM(302), SITE(125114)), get(T6_83714, NM(49), SITE(125115))}; call(G.pen4_2837, undefined, t197961, uint32_t(5)); });
(void)({ const Value t197962 = P15_83716; ({ const Value t197963[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t197964 = T6_83714; ({ const Value t197965[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t197964, NM(559), SITE(125116), t197965, uint32_t(1)); }); })}; invoke(t197962, NM(562), SITE(125117), t197963, uint32_t(2)); }); });
{ double j_83717 = 0.0;
for (; (j_83717 < 34.0); (j_83717 = (j_83717 + 1.0))) {
{
double x_83718 = ((-31.0) + (63.0 * num(({ const Value t197967 = T6_83714; ({ const Value t197968[] = {Value((j_83717 + 100.0))}; invoke(t197967, NM(61), SITE(125118), t197968, uint32_t(1)); }); })))); double b_83719 = (0.9 - (1.4 * num(({ const Value t197969 = T6_83714; ({ const Value t197970[] = {Value((j_83717 + 140.0))}; invoke(t197969, NM(61), SITE(125119), t197970, uint32_t(1)); }); })))); double d_83720 = (less(({ const Value t197971 = T6_83714; ({ const Value t197972[] = {Value((j_83717 + 180.0))}; invoke(t197971, NM(61), SITE(125120), t197972, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_83721 = (less(({ const Value t197974 = T6_83714; ({ const Value t197975[] = {Value((j_83717 + 220.0))}; invoke(t197974, NM(61), SITE(125122), t197975, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t197973 = (num(get(K2_83711, NM(502), SITE(125121))) * 1.4); (t197973 + j_83717); })))) : 0.16); double k_83722 = (less(({ const Value t197976 = T6_83714; ({ const Value t197977[] = {Value((j_83717 + 260.0))}; invoke(t197976, NM(61), SITE(125123), t197977, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t197978 = P15_83716; ({ const Value t197979[] = {listed({f13786((-1.0), 0.0, x_83718, d_83720, k_83722, b_83719), f13786((-0.8), 0.3, x_83718, d_83720, k_83722, b_83719), f13786((-0.1), 0.5, x_83718, d_83720, k_83722, b_83719), f13786(0.3, (0.42 + (up6_83721 * 0.6)), x_83718, d_83720, k_83722, b_83719), f13786(0.42, (0.55 + up6_83721), x_83718, d_83720, k_83722, b_83719), f13786(0.62, (0.56 + up6_83721), x_83718, d_83720, k_83722, b_83719), f13786(0.8, (0.42 + up6_83721), x_83718, d_83720, k_83722, b_83719), f13786(0.62, (0.3 + (up6_83721 * 0.4)), x_83718, d_83720, k_83722, b_83719), f13786(0.7, 0.0, x_83718, d_83720, k_83722, b_83719)}), ({ const Value t197980 = T6_83714; ({ const Value t197981[] = {({ Value t197982 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t197982, Jmod(j_83717, 3.0)); })}; invoke(t197980, NM(559), SITE(125124), t197981, uint32_t(1)); }); }), Value(less(get(T6_83714, NM(302), SITE(125125)), Value(2.4), 1))}; invoke(t197978, NM(562), SITE(125126), t197979, uint32_t(3)); }); });
}
} }
return undefined;
}
// green2 99557
Value w13787(const Call& c) { (void)c;     Value K2_83726 = c[0]; 
return ({ const Value t197990 = ({ Value t197984; t197984 = ({ const Value t197985 = get(get(K2_83726, NM(500), SITE(125127)), NM(104), SITE(125128)); const Value t197986 = get(t197985, NM(3326), SITE(125129)); if (t197986.none()) goto L197983; ({ const Value t197987[] = {Value(Jmod(num(({ Value t197989 = ({ const Value t197988 = get(get(K2_83726, NM(500), SITE(125130)), NM(629), SITE(125131)); !t197988.none() ? t197988 : Value(0.0); }); add(t197989, Value((num(get(get(K2_83726, NM(268), SITE(125132)), NM(174), SITE(125133))) / 24.0))); })), 365.0))}; call(t197986, t197985, t197987, uint32_t(1)); }); }); L197983: t197984; }); !t197990.none() ? t197990 : Value(0.5); });
}
// function 101091
Value w13953(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84418 = c.fn->held_()[0]; const double y02_84419 = num(c.fn->held_()[1]); const Value bark2_84421 = c.fn->held_()[2]; const Value m3_84422 = c.fn->held_()[3];  const Value t199663 = listOf(c[0]); Value a2_84424 = element(t199663, 0.0); Value b_84425 = element(t199663, 1.0); Value i_84426 = c[1]; 
Value x_84427 = add(a2_84424, Value((0.05 * (num(({ const Value t199664[] = {s2_84418, i_84426, Value(2.0)}; call(G.hash_268, undefined, t199664, uint32_t(3)); })) - 0.5)))); double y_84428 = Jmin(0.95, num(add(b_84425, Value((0.05 * (num(({ const Value t199665[] = {s2_84418, i_84426, Value(3.0)}; call(G.hash_268, undefined, t199665, uint32_t(3)); })) - 0.5)))))); double kx2_84429 = (num(x_84427) * 0.5); Value ky2_84430 = ({ const Value t199666[] = {Value(y02_84419), Value(y_84428), Value(0.55)}; call(G.mix3_265, undefined, t199666, uint32_t(3)); });
if ((!equal(i_84426, Value(4.0)) && !equal(i_84426, Value(5.0)))) {
(void)({ const Value t199667 = bark2_84421; ({ const Value t199668[] = {({ const Value t199669[] = {Value(0.0), Value(y02_84419), Value(kx2_84429), ky2_84430, Value(0.013), Value(0.009)}; call(G.stick3_3196, undefined, t199669, uint32_t(6)); }), ({ const Value t199670[] = {Value(kx2_84429), ky2_84430, x_84427, Value(y_84428), Value(0.009), Value(0.004)}; call(G.stick3_3196, undefined, t199670, uint32_t(6)); })}; invoke(t199667, NM(2), SITE(126047), t199668, uint32_t(2)); }); });
}
double r4_84431 = (0.085 + (0.035 * num(({ const Value t199671[] = {s2_84418, i_84426, Value(4.0)}; call(G.hash_268, undefined, t199671, uint32_t(3)); }))));
(void)({ const Value t199672 = m3_84422; ({ const Value t199673[] = {({ const Value t199674[] = {add(Value((num(s2_84418) * 9.0)), i_84426), x_84427, Value(y_84428), Value(r4_84431), Value((r4_84431 * 0.62)), Value(11.0), Value(0.3)}; call(G.blob2_3199, undefined, t199674, uint32_t(7)); }), ({ const Value t199675[] = {add(Value((num(s2_84418) * 5.0)), i_84426), add(x_84427, Value((((less(({ const Value t199676[] = {s2_84418, i_84426, Value(5.0)}; call(G.hash_268, undefined, t199676, uint32_t(3)); }), Value(0.5), 0) ? (-1.0) : 1.0) * r4_84431) * 0.9))), Value((y_84428 - 0.035)), Value((r4_84431 * 0.62)), Value((r4_84431 * 0.42)), Value(9.0), Value(0.3)}; call(G.blob2_3199, undefined, t199675, uint32_t(7)); })}; invoke(t199672, NM(2), SITE(126048), t199673, uint32_t(2)); }); });
return undefined;
}
// S14 105217
Value w14216(const Call& c) { (void)c;     Value w_86442 = c[0]; Value d_86443 = c[1]; Value h4_86444 = c[2]; Value at19_86445 = c[3]; Value m3_86446 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_86442, d_86443, h4_86444}), at19_86445, m3_86446});
}
// dhows 106229
Value w14289(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86915 = c[0]; Value i_86916 = c[1]; Value T6_86917 = c[2]; 
const Value t206828 = K2_86915; needObject(t206828); Value c2_86918 = get(t206828, NM(186), SITE(130502));
{ double j_86919 = 0.0;
for (; (j_86919 < 2.0); (j_86919 = (j_86919 + 1.0))) {
{
double v_86920 = (2.6 - (j_86919 * 0.6)); const Value t206835 = listOf(({ const Value t206830[] = {K2_86915, ({ Value t206834 = ({ Value t206833 = get(K2_86915, NM(502), SITE(130503)); add(t206833, Value((130.0 * num(({ const Value t206831 = T6_86917; ({ const Value t206832[] = {Value(91.0)}; invoke(t206831, NM(61), SITE(130504), t206832, uint32_t(1)); }); }))))); }); add(t206834, Value((j_86919 * 60.0))); }), Value(v_86920), Value(160.0), Value(14.0), Value(((j_86919 * 24.0) - 12.0))}; call(G.sail_2985, undefined, t206830, uint32_t(6)); })); Value u_86921 = element(t206835, 0.0); Value off3_86922 = element(t206835, 1.0); Value h4_86923 = element(t206835, 2.0); Value z_86924 = add(Value(({ Value t206839 = get(i_86916, NM(493), SITE(130505)); (num(t206839) * (truthy(({ Value t206837; t206837 = ({ const Value t206838 = get(K2_86915, NM(268), SITE(130506)); if (t206838.none()) goto L206836; get(t206838, NM(1459), SITE(130507)); }); L206836: t206837; })) ? 1.0 : (1.0 + (0.3 * j_86919)))); })), off3_86922); Value dir_86925 = ({ const Value t206840[] = {h4_86923, Value(0.3)}; call(G.broad_2986, undefined, t206840, uint32_t(2)); }); double m3_86926 = ({ Value t206841 = get(K2_86915, NM(116), SITE(130508)); (num(t206841) / num(add(z_86924, get(K2_86915, NM(587), SITE(130509))))); }); Value x_86927 = ({ const Value t206842 = K2_86915; ({ const Value t206843[] = {add(get(i_86916, NM(103), SITE(130510)), u_86921), z_86924}; invoke(t206842, NM(592), SITE(130511), t206843, uint32_t(2)); }); }); Value y_86928 = ({ const Value t206844 = K2_86915; ({ const Value t206845[] = {Value(0.0), z_86924}; invoke(t206844, NM(593), SITE(130512), t206845, uint32_t(2)); }); }); Value P15_86929 = ({ const Value t206846[] = {K2_86915, x_86927, y_86928, Value(m3_86926), get(T6_86917, NM(49), SITE(130513)), dir_86925}; call(G.pen5_3186, undefined, t206846, uint32_t(6)); }); Value g_86930 = get(c2_86918, NM(30), SITE(130514));
if ((less(x_86927, Value((num(get(get(K2_86915, NM(476), SITE(130515)), NM(7), SITE(130516))) - (20.0 * m3_86926))), 0) || less(x_86927, add(get(K2_86915, NM(595), SITE(130517)), Value((20.0 * m3_86926))), 1))) {
continue;
}
(void)({ const double t206847 = 0.9; set(c2_86918, NM(290), Value(t206847), SITE(130518)); t206847; });
(void)({ const Value t206848[] = {K2_86915, x_86927, y_86928, Value((16.0 * m3_86926)), Value((2.0 * m3_86926)), Value(0.24)}; call(G.mirrorOf_3243, undefined, t206848, uint32_t(6)); });
(void)({ const Value t206849 = P15_86929; ({ const Value t206850[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t206851 = T6_86917; ({ const Value t206852[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t206851, NM(559), SITE(130519), t206852, uint32_t(1)); }); })}; invoke(t206849, NM(747), SITE(130520), t206850, uint32_t(2)); }); });
(void)({ const Value t206853 = P15_86929; ({ const Value t206854[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t206855 = T6_86917; ({ const Value t206856[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t206855, NM(559), SITE(130521), t206856, uint32_t(1)); }); }), Value(1.0)}; invoke(t206853, NM(210), SITE(130522), t206854, uint32_t(3)); }); });
(void)({ const Value t206857 = P15_86929; ({ const Value t206858[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t206859 = T6_86917; ({ const Value t206860[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t206859, NM(559), SITE(130523), t206860, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_86926)))}; invoke(t206857, NM(210), SITE(130524), t206858, uint32_t(3)); }); });
(void)({ const Value t206861 = P15_86929; ({ const Value t206862[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t206863 = T6_86917; ({ const Value t206864[] = {(truthy(j_86919) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t206863, NM(559), SITE(130525), t206864, uint32_t(1)); }); })}; invoke(t206861, NM(747), SITE(130526), t206862, uint32_t(2)); }); });
{ double e_86931 = 0.0;
for (; (e_86931 < 3.0); (e_86931 = (e_86931 + 1.0))) {
(void)({ const Value t206866 = P15_86929; ({ const Value t206867[] = {Value(((-4.0) + (e_86931 * 2.6))), Value(2.3), Value(0.28), ({ const Value t206868 = T6_86917; ({ const Value t206869[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t206868, NM(559), SITE(130527), t206869, uint32_t(1)); }); }), Value(false)}; invoke(t206866, NM(349), SITE(130528), t206867, uint32_t(5)); }); });
} }
if (less(get(get(K2_86915, NM(207), SITE(130529)), NM(65), SITE(130530)), Value(0.01), 1)) {
(void)({ const Value t206870[] = {K2_86915, P15_86929, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_3301, Value(1.0), Value(5.0)}; call(G.lampRow_3246, undefined, t206870, uint32_t(6)); });
}
(void)({ const Value t206871 = g_86930; set(c2_86918, NM(30), t206871, SITE(130531)); t206871; });
}
} }
return undefined;
}
// function 106341
Value w14299(const Call& c) { (void)c;   Box* f3_87001 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __87002 = c[0]; Value e_87003 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_87003) * 1.186))), Value((num(f3_87001->v) * 5.0))}), listed({Value(((-17.2) + (num(e_87003) * 1.186))), Value(((num(f3_87001->v) * 5.0) + 1.0))})});
}
// harvest 106791
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value e_87399 = c[0]; 
return ({ const Value t208035 = ({ const Value t208033[] = {e_87399}; call(G.dryDay2_3341, undefined, t208033, uint32_t(1)); }); !truthy(t208035) ? t208035 : Value((({ Value t208034 = get(e_87399, NM(614), SITE(131236)); equal(t208034, ({ 0.0; undefined; })); }) || (less(get(e_87399, NM(614), SITE(131237)), Value(22.0), 1) && less(get(e_87399, NM(614), SITE(131238)), Value(105.0), 0)))); });
}
// species 107336
Value w14387(const Call& c) { (void)c;     Value r4_87418 = c[0]; 
return (less(r4_87418, Value(0.74), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87418, Value(0.84), 0) ? listed({TX(2167), Value(4.0), Value(8.0)}) : (less(r4_87418, Value(0.92), 0) ? listed({TX(13097), Value(3.0), Value(6.0)}) : listed({TX(542), Value(0.5), Value(1.8)}))));
}
// species 107438
Value w14390(const Call& c) { (void)c;     Value r4_87421 = c[0]; 
return (less(r4_87421, Value(0.36), 0) ? listed({TX(1980), Value(7.0), Value(13.0)}) : (less(r4_87421, Value(0.6), 0) ? listed({TX(13082), Value(12.0), Value(22.0)}) : (less(r4_87421, Value(0.72), 0) ? listed({TX(13212), Value(1.0), Value(2.2)}) : (less(r4_87421, Value(0.9), 0) ? listed({TX(24), Value(1.0), Value(2.4)}) : listed({TX(13072), Value(1.2), Value(2.4)})))));
}
// dry 107919
Value w14406(const Call& c) { Globals& G = *now_; (void)c;     Value d_87439 = c[0]; 
return Value(((0.3 * num(({ const Value t208049[] = {d_87439}; call(G.green3_3336, undefined, t208049, uint32_t(1)); }))) - 0.08));
}
// wat 108436
Value w14471(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87649 = c[0]; Value i_87650 = c[1]; Value T6_87651 = c[2]; 
Value P15_87652 = ({ const Value t208686[] = {K2_87649, T6_87651, i_87650}; call(G.P03_3388, undefined, t208686, uint32_t(3)); }); Value mat5_87653 = ({ const Value t208687[] = {K2_87649}; call(G.near6_3183, undefined, t208687, uint32_t(1)); }); const Value t208688 = K2_87649; needObject(t208688); Value L5_87654 = get(t208688, NM(207), SITE(131617)); Value gold2_87655 = ({ const Value t208689[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_87653, undefined, t208689, uint32_t(1)); }); Value red_87656 = ({ const Value t208690[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_87653, undefined, t208690, uint32_t(1)); }); Value rim4_87657 = ({ const Value t208691[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_87653, undefined, t208691, uint32_t(1)); }); Value w_87658 = ({ const Value t208692[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_87653, undefined, t208692, uint32_t(1)); });
(void)({ const Value t208693 = P15_87652; ({ const Value t208694[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t208695[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_87653, undefined, t208695, uint32_t(1)); })}; invoke(t208693, NM(476), SITE(131618), t208694, uint32_t(5)); }); });
(void)({ const Value t208696 = P15_87652; ({ const Value t208697[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_87658}; invoke(t208696, NM(476), SITE(131619), t208697, uint32_t(5)); }); });
(void)({ const Value t208698 = P15_87652; ({ const Value t208699[] = {({ const Value t208702 = ({ const Value t208700 = global(NM(122), SITE(131620)); ({ const Value t208701[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14472, "", 2, {}, 2))}; invoke(t208700, NM(123), SITE(131621), t208701, uint32_t(2)); }); }); ({ const Value t208703[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t208702, NM(358), SITE(131622), t208703, uint32_t(1)); }); }), gold2_87655, Value(1.4)}; invoke(t208698, NM(210), SITE(131623), t208699, uint32_t(3)); }); });
(void)({ const Value t208704 = P15_87652; ({ const Value t208705[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_87658}; invoke(t208704, NM(476), SITE(131624), t208705, uint32_t(5)); }); });
{ double e_87662 = 0.0;
for (; (e_87662 < 8.0); (e_87662 = (e_87662 + 1.0))) {
{
double x_87663 = ((-13.8) + (e_87662 * 3.94));
(void)({ const Value t208707 = P15_87652; ({ const Value t208708[] = {Value((x_87663 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold2_87655}; invoke(t208707, NM(476), SITE(131625), t208708, uint32_t(5)); }); });
(void)({ const Value t208709 = P15_87652; ({ const Value t208710[] = {listed({listed({Value((x_87663 - 0.7)), Value(8.9)}), listed({Value(x_87663), Value(7.7)}), listed({Value((x_87663 + 0.7)), Value(8.9)})}), gold2_87655, Value(false)}; invoke(t208709, NM(562), SITE(131626), t208710, uint32_t(3)); }); });
}
} }
for (Walk t208711(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t208711.next();) { Value x_87664 = t208711.now();
{
(void)({ const Value t208712 = P15_87652; ({ const Value t208713[] = {Value((num(x_87664) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t208714[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_87653, undefined, t208714, uint32_t(1)); })}; invoke(t208712, NM(476), SITE(131627), t208713, uint32_t(5)); }); });
(void)({ const Value t208715 = P15_87652; ({ const Value t208716[] = {listed({listed({Value((num(x_87664) - 0.95)), Value(6.6)}), listed({x_87664, Value(8.2)}), listed({add(x_87664, Value(0.95)), Value(6.6)})}), gold2_87655}; invoke(t208715, NM(562), SITE(131628), t208716, uint32_t(2)); }); });
}
}
(void)({ const Value t208717 = P15_87652; ({ const Value t208718[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t208719 = K2_87649; ({ const Value t208720[] = {({ const Value t208721 = K2_87649; ({ const Value t208722[] = {({ const Value t208723 = L5_87654; ({ const Value t208724[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t208723, NM(193), SITE(131629), t208724, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L5_87654, NM(65), SITE(131630)))))}; invoke(t208721, NM(556), SITE(131631), t208722, uint32_t(3)); }); })}; invoke(t208719, NM(555), SITE(131632), t208720, uint32_t(1)); }); })}; invoke(t208717, NM(476), SITE(131633), t208718, uint32_t(5)); }); });
(void)({ const Value t208725 = P15_87652; ({ const Value t208726[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold2_87655}; invoke(t208725, NM(562), SITE(131634), t208726, uint32_t(2)); }); });

(void)f14473(17.6, 8.6, 3.0, 0.55, P15_87652, red_87656, rim4_87657, T6_87651, gold2_87655);
(void)f14473(14.0, 11.0, 3.2, 0.5, P15_87652, red_87656, rim4_87657, T6_87651, gold2_87655);
(void)({ const Value t208727 = P15_87652; ({ const Value t208728[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold2_87655}; invoke(t208727, NM(562), SITE(131635), t208728, uint32_t(2)); }); });
(void)({ const Value t208729 = P15_87652; ({ const Value t208730[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_87656}; invoke(t208729, NM(562), SITE(131636), t208730, uint32_t(2)); }); });
(void)({ const Value t208731 = P15_87652; ({ const Value t208732[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold2_87655, Value(false)}; invoke(t208731, NM(562), SITE(131637), t208732, uint32_t(3)); }); });
for (Walk t208733(listed({Value((-1.0)), Value(1.0)})); t208733.next();) { Value d_87670 = t208733.now();
(void)({ const Value t208734 = P15_87652; ({ const Value t208735[] = {listed({listed({Value((num(d_87670) * 7.4)), Value(11.4)}), listed({Value((num(d_87670) * 8.8)), Value(11.6), Value((num(d_87670) * 9.1)), Value(13.6)})}), null, gold2_87655, Value(Jmax(1.4, (0.24 * num(get(T6_87651, NM(302), SITE(131638))))))}; invoke(t208734, NM(747), SITE(131639), t208735, uint32_t(4)); }); });
}
(void)({ const Value t208736 = P15_87652; ({ const Value t208737[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold2_87655}; invoke(t208736, NM(562), SITE(131640), t208737, uint32_t(2)); }); });
if (less(get(L5_87654, NM(65), SITE(131641)), Value(0.02), 1)) {
{
(void)({ const Value t208738[] = {K2_87649, ({ const Value t208739 = P15_87652; ({ const Value t208740[] = {Value(0.0)}; invoke(t208739, NM(477), SITE(131642), t208740, uint32_t(1)); }); }), ({ const Value t208741 = P15_87652; ({ const Value t208742[] = {Value(9.0)}; invoke(t208741, NM(560), SITE(131643), t208742, uint32_t(1)); }); }), Value((24.0 * num(get(T6_87651, NM(302), SITE(131644))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L5_87654, NM(65), SITE(131645)))))}; call(G.glow3_3187, undefined, t208738, uint32_t(6)); });
(void)({ const Value t208743[] = {K2_87649, P15_87652, ({ const Value t208744 = global(NM(122), SITE(131646)); ({ const Value t208745[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14474, "", 2, {}, 2))}; invoke(t208744, NM(123), SITE(131647), t208745, uint32_t(2)); }); }), G.WARM14_3146, Value(1.0), Value(2.0)}; call(G.lampRow_3246, undefined, t208743, uint32_t(6)); });
}
}
for (Walk t208746(listed({Value((-1.0)), Value(1.0)})); t208746.next();) { Value d_87673 = t208746.now();
{
(void)({ const Value t208747 = P15_87652; ({ const Value t208748[] = {listed({listed({listed({Value((num(d_87673) * 19.0)), Value(0.0)}), listed({Value((num(d_87673) * 19.0)), Value(8.0)})})}), gold2_87655, Value(1.6)}; invoke(t208747, NM(210), SITE(131648), t208748, uint32_t(3)); }); });
(void)({ const Value t208749 = P15_87652; ({ const Value t208750[] = {listed({listed({Value((num(d_87673) * 19.0)), Value(8.0)}), listed({Value(((num(d_87673) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K2_87649, NM(502), SITE(131649))) * 2.6)))))}), listed({Value(((num(d_87673) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_87673) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_87673) * 19.0)), Value(5.6)})}), ({ const Value t208751[] = {(less(d_87673, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_87653, undefined, t208751, uint32_t(1)); })}; invoke(t208749, NM(562), SITE(131650), t208750, uint32_t(2)); }); });
}
}
if ((less(get(K2_87649, NM(488), SITE(131651)), Value(5.5), 1) && less(get(K2_87649, NM(488), SITE(131652)), Value(18.5), 0))) {
{ double e_87674 = 0.0;
for (; (e_87674 < 4.0); (e_87674 = (e_87674 + 1.0))) {
(void)({ const Value t208753 = K2_87649; ({ const Value t208754[] = {Value(({ double t208755 = (num(get(i_87650, NM(103), SITE(131653))) - 6.0); (t208755 + (e_87674 * 3.4)); })), Value((num(get(i_87650, NM(493), SITE(131654))) - 1.2)), ({ Obj* t208756 = object(3); copyInto(t208756, ({ const Value t208757 = K2_87649; ({ const Value t208758[] = {Value(double(i32(num(({ Value t208759 = get(i_87650, NM(492), SITE(131655)); add(t208759, Value(e_87674)); }))) & i32(4095.0)))}; invoke(t208757, NM(631), SITE(131656), t208758, uint32_t(1)); }); })); copyInto(t208756, ((e_87674 < 3.0) ? made(SHAPE(2115), {TX(13136), TX(13136), TX(12886)}) : Value(object()))); t208756->put(NM(370), Value((truthy(double(i32(e_87674) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t208756}; })}; invoke(t208753, NM(505), SITE(131657), t208754, uint32_t(3)); }); });
} }
}
return undefined;
}
// species 108938
Value w14519(const Call& c) { (void)c;     Value r4_87803 = c[0]; 
return (less(r4_87803, Value(0.5), 0) ? listed({TX(12609), Value(7.0), Value(12.0)}) : (less(r4_87803, Value(0.7), 0) ? listed({TX(1490), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// panthersign 111249
Value w14695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88951 = c[0]; Value q2_88952 = c[1]; Value T6_88953 = c[2]; 
Value P15_88954 = ({ const Value t212282[] = {K2_88951, T6_88953}; call(G.small6_3434, undefined, t212282, uint32_t(2)); });
(void)({ const Value t212283 = P15_88954; ({ const Value t212284[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t212285 = T6_88953; ({ const Value t212286[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t212285, NM(204), SITE(133765), t212286, uint32_t(1)); }); }), Value(1.7)}; invoke(t212283, NM(210), SITE(133766), t212284, uint32_t(3)); }); });
(void)({ const Value t212287 = P15_88954; ({ const Value t212288[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t212289 = T6_88953; ({ const Value t212290[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t212289, NM(204), SITE(133767), t212290, uint32_t(1)); }); })}; invoke(t212287, NM(562), SITE(133768), t212288, uint32_t(2)); }); });
(void)({ const Value t212291 = P15_88954; ({ const Value t212292[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t212293 = K2_88951; ({ const Value t212294[] = {G.BLACK15_3424, Value(0.9)}; invoke(t212293, NM(555), SITE(133769), t212294, uint32_t(2)); }); }), Value(false)}; invoke(t212291, NM(747), SITE(133770), t212292, uint32_t(3)); }); });
(void)({ const Value t212295 = P15_88954; ({ const Value t212296[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t212297 = T6_88953; ({ const Value t212298[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t212297, NM(204), SITE(133771), t212298, uint32_t(1)); }); })}; invoke(t212295, NM(476), SITE(133772), t212296, uint32_t(5)); }); });
(void)({ const Value t212299 = P15_88954; ({ const Value t212300[] = {TX(13428), Value(0.0), Value(1.14), Value(0.24), ({ const Value t212301 = K2_88951; ({ const Value t212302[] = {G.BLACK15_3424}; invoke(t212301, NM(555), SITE(133773), t212302, uint32_t(1)); }); })}; invoke(t212299, NM(39), SITE(133774), t212300, uint32_t(5)); }); });
return undefined;
}
// function 113074
Value w14815(const Call& c) { (void)c;     Value __89736 = c[0]; Value k_89737 = c[1]; 
return listed({Value(((-7.6) + (num(k_89737) * 0.66))), Value((truthy(double(i32(num(k_89737)) & i32(1.0))) ? 2.66 : 2.9))});
}
// isCity 114015
Value w14917(const Call& c) { (void)c;     Value K2_90384 = c[0]; Value X_90385 = c[1]; 
return Value(equal(get(({ const Value t216606 = get(K2_90384, NM(500), SITE(136160)); ({ const Value t216607[] = {X_90385, Value(12.0)}; invoke(t216606, NM(81), SITE(136161), t216607, uint32_t(2)); }); }), NM(650), SITE(136162)), TX(494)));
}
// species 114538
Value w14969(const Call& c) { (void)c;     Value r4_90544 = c[0]; 
return (less(r4_90544, Value(0.4), 0) ? listed({TX(2241), Value(9.0), Value(15.0)}) : (less(r4_90544, Value(0.62), 0) ? listed({TX(13514), Value(13.0), Value(22.0)}) : (less(r4_90544, Value(0.9), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : listed({TX(13511), Value(1.0), Value(2.0)}))));
}
// ground 117696
Value w15252(const Call& c) { (void)c;      
return Value((-0.3));
}
// sum2 119328
Value w15308(const Call& c) { (void)c;     Value q2_91836 = c[0]; 
return Value(Jmod(Jround(num(get(q2_91836, NM(60), SITE(137868)))), 1000.0));
}
// H7 121155
double f15426(double x_92473, double W9_92469) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t221340[] = {Value(x_92473), Value(((-W9_92469) * 0.2)), Value(W9_92469)}; call(G.ease_267, undefined, t221340, uint32_t(3)); })), 1.6)));
}
// panes4 122100
Value w15525(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92962 = c[0]; Value P15_92963 = c[1]; Value a2_92964 = c[2]; Value b_92965 = c[3]; Value w_92966 = c[4]; Value h4_92967 = c[5]; Value cols3_92968 = c[6]; Value rows6_92969 = c[7]; Value seed2_92970 = c[8]; Value t222408 = c[9]; if (t222408.undef()) t222408 = Value(object()); Value o_92971 = t222408; 
const Value t222409 = K2_92962; needObject(t222409); Value c2_92972 = get(t222409, NM(186), SITE(139565)); Value L5_92973 = get(t222409, NM(207), SITE(139566)); Value q2_92974 = Value(object()); double ww_92975 = (num(w_92966) / num(cols3_92968)); double hh_92976 = (num(h4_92967) / num(rows6_92969)); double W9_92977 = ({ double t222411 = (ww_92975 * num(({ const Value t222410 = get(o_92971, NM(4), SITE(139567)); truthy(t222410) ? t222410 : Value(0.66); }))); (t222411 * num(get(P15_92963, NM(302), SITE(139568)))); }); double H7_92978 = ({ double t222413 = (hh_92976 * num(({ const Value t222412 = get(o_92971, NM(140), SITE(139569)); truthy(t222412) ? t222412 : Value(0.52); }))); (t222413 * num(get(P15_92963, NM(302), SITE(139570)))); });
if (((W9_92977 < 0.6) || (H7_92978 < 0.5))) {
return undefined;
}
{ double e_92981 = 0.0;
for (; less(Value(e_92981), rows6_92969, 0); (e_92981 = (e_92981 + 1.0))) {
{ double k_92982 = 0.0;
for (; less(Value(k_92982), cols3_92968, 0); (k_92982 = (k_92982 + 1.0))) {
{
Value v_92983 = ({ const Value t222416[] = {seed2_92970, Value(((e_92981 * 31.0) + 7.0)), Value(k_92982)}; call(G.hash_268, undefined, t222416, uint32_t(3)); }); double g_92984 = std::floor((num(v_92983) * 6.0));
(void)({ const Value t222420 = ({ const Value t222418 = q2_92974; const Value t222419 = Value(g_92984); Value t222417 = element(t222418, t222419); if (!truthy(t222417)) { t222417 = Value(array()); put(t222418, t222419, t222417); } t222417; }); ({ const Value t222421[] = {Value((num(({ const Value t222422 = P15_92963; ({ const Value t222423[] = {add(a2_92964, Value((ww_92975 * (k_92982 + 0.5))))}; invoke(t222422, NM(477), SITE(139571), t222423, uint32_t(1)); }); })) - (W9_92977 / 2.0))), ({ const Value t222424 = P15_92963; ({ const Value t222425[] = {add(b_92965, Value((hh_92976 * ({ double t222427 = (e_92981 + 0.5); (t222427 + (num(({ const Value t222426 = get(o_92971, NM(140), SITE(139572)); truthy(t222426) ? t222426 : Value(0.52); })) / 2.0)); }))))}; invoke(t222424, NM(560), SITE(139573), t222425, uint32_t(1)); }); })}; invoke(t222420, NM(2), SITE(139574), t222421, uint32_t(2)); }); });
}
} }
} }
Value dark5_92979 = ({ const Value t222428 = get(o_92971, NM(65), SITE(139575)); truthy(t222428) ? t222428 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_92980 = ({ const Value t222429 = get(o_92971, NM(1768), SITE(139576)); !t222429.none() ? t222429 : Value(0.5); });
for (Keys t222430(q2_92974); t222430.next();) { Value g_92985 = t222430.now();
{
Value on14_92986 = ({ const Value t222431[] = {K2_92962, Value(((num(g_92985) + 0.5) / 6.0)), Value((0.1 + (num(late3_92980) * (0.2 + (0.13 * num(g_92985))))))}; call(G.windows2_3917, undefined, t222431, uint32_t(3)); });
(void)({ const Value t222432 = c2_92972; invoke(t222432, NM(119), SITE(139577), nullptr, uint32_t(0)); });
{ double i_92987 = 0.0;
for (; ({ double t222434 = i_92987; less(Value(t222434), lengthOf(element(q2_92974, g_92985), SITE(139578)), 0); }); (void)(i_92987 = (i_92987 + 2.0))) {
(void)({ const Value t222435 = c2_92972; ({ const Value t222436[] = {({ Value t222437 = element(q2_92974, g_92985); element(t222437, i_92987); }), ({ Value t222438 = element(q2_92974, g_92985); element(t222438, (i_92987 + 1.0)); }), Value(W9_92977), Value(H7_92978)}; invoke(t222435, NM(120), SITE(139579), t222436, uint32_t(4)); }); });
} }
(void)({ const Value t222449 = ({ const Value t222439 = K2_92962; ({ const Value t222440[] = {({ const Value t222441 = K2_92962; ({ const Value t222442[] = {({ const Value t222443 = K2_92962; ({ const Value t222444[] = {({ const Value t222445 = L5_92973; ({ const Value t222446[] = {dark5_92979}; invoke(t222445, NM(193), SITE(139580), t222446, uint32_t(1)); }); }), get(L5_92973, NM(579), SITE(139581)), ({ Value t222448 = ({ const Value t222447 = get(o_92971, NM(602), SITE(139582)); !t222447.none() ? t222447 : Value(0.2); }); add(t222448, Value((0.06 * num(g_92985)))); })}; invoke(t222443, NM(556), SITE(139583), t222444, uint32_t(3)); }); }), ((Jmod(num(g_92985), 3.0) == 1.0) ? G.COOL5_3898 : (looseEqual(g_92985, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM25_3897)), Value((0.92 * num(on14_92986)))}; invoke(t222441, NM(556), SITE(139584), t222442, uint32_t(3)); }); })}; invoke(t222439, NM(555), SITE(139585), t222440, uint32_t(1)); }); }); set(c2_92972, NM(27), t222449, SITE(139586)); t222449; });
(void)({ const Value t222450[] = {Value(function(w15526, "", 0, {c2_92972}, 2))}; call(G.plain2_1087, undefined, t222450, uint32_t(1)); });
}
}
return undefined;
}
// function 122987
Value w15596(const Call& c) { (void)c;     Value z_93432 = c[0]; 
return Value(double(i32(num(z_93432)) | i32(0.0)));
}
// shine3 123996
Value w15628(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93536 = c[0]; Value X_93537 = c[1]; Value q2_93538 = c[2]; Value k_93539 = c[3]; 
return ({ const Value t223320[] = {K2_93536, null, Value(function(w15629, "", 1, {X_93537, q2_93538, k_93539}, 2))}; call(G.alive_2620, undefined, t223320, uint32_t(3)); });
}
// nose2 125121
Value f15661(double x02_93770, double k_93771, Value P15_93745, double H7_93749, double N8_93765, Value w_93766) { 
return ({ const Value t223802 = P15_93745; ({ const Value t223803[] = {listed({listed({Value(x02_93770), Value((H7_93749 + 4.4))}), listed({Value((x02_93770 + ((k_93771 * N8_93765) * 0.5))), Value((H7_93749 + 4.3)), Value((x02_93770 + ((k_93771 * N8_93765) * 0.8))), Value((H7_93749 + 2.4))}), listed({Value((x02_93770 + (k_93771 * N8_93765))), Value((H7_93749 + 1.6)), Value((x02_93770 + ((k_93771 * N8_93765) * 0.97))), Value((H7_93749 + 0.9))}), listed({Value(x02_93770), Value((H7_93749 + 0.9))})}), w_93766}; invoke(t223802, NM(747), SITE(140196), t223803, uint32_t(2)); }); });
}
// add8 126236
Value w15753(const Call& c) { Globals& G = *now_; (void)c;     Value o_94472 = c[0]; 
for (Keys t225840(o_94472); t225840.next();) { Value k_94473 = t225840.now();
(void)({ const Value t225842 = G.BEASTS_1948; const Value t225843 = k_94473; Value t225841 = element(t225842, t225843); if (!truthy(t225841)) { t225841 = ({ const Value t225844[] = {element(o_94472, k_94473)}; call(G.P28_4060, undefined, t225844, uint32_t(1)); }); put(t225842, t225843, t225841); } t225841; });
}
return undefined;
}
// DAYTIME 126329
Value w15776(const Call& c) { Globals& G = *now_; (void)c;     Value t_94561 = c[0]; 
return Value(Jmin(1.0, ({ double t226008 = ({ double t226006 = (0.05 + (0.75 * num(({ const Value t226004[] = {t_94561, Value(11.0), Value(2.4)}; call(G.bump2_4080, undefined, t226004, uint32_t(3)); })))); (t226006 + (0.8 * num(({ const Value t226005[] = {t_94561, Value(15.6), Value(2.4)}; call(G.bump2_4080, undefined, t226005, uint32_t(3)); })))); }); (t226008 + (0.3 * num(({ const Value t226007[] = {t_94561, Value(19.0), Value(1.6)}; call(G.bump2_4080, undefined, t226007, uint32_t(3)); })))); })));
}
// dogwalk 126465
Value w15786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94630 = c[0]; Value q2_94631 = c[1]; Value T6_94632 = c[2]; 
(void)({ const Value t226255[] = {K2_94630, get(q2_94631, NM(103), SITE(141469)), get(q2_94631, NM(493), SITE(141470)), get(q2_94631, NM(495), SITE(141471)), Value(46.0), Value(1.1), Value(object()), Value(function(w15787, "", 3, {K2_94630, q2_94631, T6_94632}, 2))}; call(G.goes_4028, undefined, t226255, uint32_t(8)); });
return undefined;
}
// routesign 126493
Value w15792(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94656 = c[0]; Value q2_94657 = c[1]; Value T6_94658 = c[2]; 
Value P15_94659 = ({ const Value t226329[] = {K2_94656, T6_94658}; call(G.at11_4063, undefined, t226329, uint32_t(2)); }); Value f3_94660 = ({ const Value t226330[] = {K2_94656}; call(G.near6_3183, undefined, t226330, uint32_t(1)); }); const Value t226333 = listOf(({ Value t226332 = G.ROUTES_4077; element(t226332, ({ const Value t226331[] = {get(q2_94657, NM(495), SITE(141525)), Value(8.0)}; call(G.mod2_3970, undefined, t226331, uint32_t(2)); })); })); Value near1_94661 = element(t226333, 0.0); Value far1_94662 = element(t226333, 1.0); Value gap3_94663 = element(t226333, 2.0); Value no_94664 = element(t226333, 3.0); Value n3_94665 = ({ Value t226335; t226335 = ({ const Value t226339 = ({ Value t226338 = get(get(get(K2_94656, NM(500), SITE(141526)), NM(104), SITE(141527)), NM(675), SITE(141528)); element(t226338, get(({ const Value t226336 = get(K2_94656, NM(500), SITE(141529)); ({ const Value t226337[] = {get(q2_94657, NM(103), SITE(141530))}; invoke(t226336, NM(81), SITE(141531), t226337, uint32_t(1)); }); }), NM(650), SITE(141532))); }); if (t226339.none()) goto L226334; get(t226339, NM(366), SITE(141533)); }); L226334: t226335; });
double w_94666 = 3.4; Value col_94667 = (truthy(n3_94665) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W9_94668 = ({ const Value t226340[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94660, undefined, t226340, uint32_t(1)); });
(void)({ const Value t226341 = P15_94659; ({ const Value t226342[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t226343[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94660, undefined, t226343, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P15_94659, NM(302), SITE(141534))))))}; invoke(t226341, NM(210), SITE(141535), t226342, uint32_t(3)); }); });
(void)({ const Value t226344[] = {K2_94656, P15_94659, Value(((-w_94666) / 2.0)), Value(2.3), Value(w_94666), Value(1.7), col_94667}; call(G.blue_4074, undefined, t226344, uint32_t(7)); });
{ double e_94669 = 0.0;
for (; (e_94669 < 2.0); (e_94669 = (e_94669 + 1.0))) {
{
const Value t226347 = listOf(({ Value t226346 = G.PLACES4_4076; element(t226346, (truthy(e_94669) ? far1_94662 : near1_94661)); })); Value jp_94670 = element(t226347, 0.0); Value en_94671 = element(t226347, 1.0); double y_94672 = (3.32 - (e_94669 * 0.74)); double km_94673 = ({ double t226349 = (3.0 + double(i32((num(({ const Value t226348[] = {get(q2_94657, NM(495), SITE(141536)), Value(8.0)}; call(G.hash_268, undefined, t226348, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t226349 + (e_94669 * num(gap3_94663))); });
(void)({ const Value t226350 = P15_94659; ({ const Value t226351[] = {jp_94670, Value((-1.5)), Value(y_94672), Value(0.42), W9_94668, TX(13)}; invoke(t226350, NM(39), SITE(141537), t226351, uint32_t(6)); }); });
(void)({ const Value t226352 = P15_94659; ({ const Value t226353[] = {en_94671, Value((-0.42)), Value((y_94672 + 0.04)), Value(0.22), W9_94668, TX(13)}; invoke(t226352, NM(39), SITE(141538), t226353, uint32_t(6)); }); });
(void)({ const Value t226354 = P15_94659; ({ const Value t226355[] = {add(Value(km_94673), TX(2)), Value(1.52), Value(y_94672), Value(0.36), W9_94668, TX(9)}; invoke(t226354, NM(39), SITE(141539), t226355, uint32_t(6)); }); });
}
} }
(void)({ const Value t226356 = P15_94659; ({ const Value t226357[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t226358[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94660, undefined, t226358, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P15_94659, NM(302), SITE(141540))))))}; invoke(t226356, NM(210), SITE(141541), t226357, uint32_t(3)); }); });
(void)({ const Value t226359 = P15_94659; ({ const Value t226360[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t226361[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_94660, undefined, t226361, uint32_t(1)); })}; invoke(t226359, NM(562), SITE(141542), t226360, uint32_t(2)); }); });
(void)({ const Value t226362 = P15_94659; ({ const Value t226363[] = {Value(toStr(no_94664)), Value(0.0), Value(1.78), Value(0.27), W9_94668}; invoke(t226362, NM(39), SITE(141543), t226363, uint32_t(5)); }); });
return undefined;
}
// at 128613
Value w15971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95611 = c[0]; Value t228841 = c[1]; if (t228841.undef()) t228841 = Value(object()); Value o_95612 = t228841; 
double u_95613 = ({ double t228842 = (num(s2_95611) - num(get(self, NM(486), SITE(142914)))); (t228842 / G.STEP9_4142); });
double n3_95614 = std::floor(u_95613);
if (less(Value((n3_95614 + 2.0)), get(self, NM(126), SITE(142915)), 1)) {
(void)({ const Value t228843 = self; ({ const Value t228844[] = {Value((n3_95614 + 60.0))}; invoke(t228843, NM(1548), SITE(142916), t228844, uint32_t(1)); }); });
}
if (less(Value(n3_95614), get(self, NM(302), SITE(142917)), 2)) {
(void)({ const Value t228845 = self; ({ const Value t228846[] = {Value((n3_95614 - 60.0))}; invoke(t228845, NM(158), SITE(142918), t228846, uint32_t(1)); }); });
}
(void)(u_95613 = (u_95613 - n3_95614));
Value i_95615 = add(Value(n3_95614), get(self, NM(171), SITE(142919)));
(void)({ const Value t228851 = ({ Value t228850 = element(get(self, NM(477), SITE(142920)), i_95615); add(t228850, Value(({ double t228849 = ({ Value t228848 = ({ Value t228847 = get(self, NM(477), SITE(142921)); element(t228847, add(i_95615, Value(1.0))); }); (num(t228848) - num(element(get(self, NM(477), SITE(142922)), i_95615))); }); (t228849 * u_95613); }))); }); set(o_95612, NM(7), t228851, SITE(142923)); t228851; });
(void)({ const Value t228856 = ({ Value t228855 = element(get(self, NM(867), SITE(142924)), i_95615); add(t228855, Value(({ double t228854 = ({ Value t228853 = ({ Value t228852 = get(self, NM(867), SITE(142925)); element(t228852, add(i_95615, Value(1.0))); }); (num(t228853) - num(element(get(self, NM(867), SITE(142926)), i_95615))); }); (t228854 * u_95613); }))); }); set(o_95612, NM(493), t228856, SITE(142927)); t228856; });
(void)({ const Value t228861 = ({ Value t228860 = element(get(self, NM(1506), SITE(142928)), i_95615); add(t228860, Value(({ double t228859 = ({ Value t228858 = ({ Value t228857 = get(self, NM(1506), SITE(142929)); element(t228857, add(i_95615, Value(1.0))); }); (num(t228858) - num(element(get(self, NM(1506), SITE(142930)), i_95615))); }); (t228859 * u_95613); }))); }); set(o_95612, NM(60), t228861, SITE(142931)); t228861; });
(void)({ const Value t228862 = element(get(self, NM(1199), SITE(142932)), i_95615); set(o_95612, NM(152), t228862, SITE(142933)); t228862; });
if (truthy(get(self, NM(1751), SITE(142934)))) {
{
double b_95616 = ({ double t228867 = ({ double t228866 = ({ double t228865 = ({ double t228864 = ((-0.5) * num(({ Value t228863 = get(self, NM(1199), SITE(142935)); element(t228863, add(i_95615, Value(1.0))); }))); (t228864 * G.STEP9_4142); }); (t228865 * G.STEP9_4142); }); (t228866 * u_95613); }); (t228867 * (1.0 - u_95613)); });
(void)({ const Value t228868 = o_95612; const Value t228870 = get(t228868, NM(7), SITE(142936)); const Value t228871 = add(t228870, Value((std::cos(num(get(o_95612, NM(60), SITE(142937)))) * b_95616))); set(t228868, NM(7), t228871, SITE(142938)); t228871; });
(void)({ const Value t228872 = o_95612; const Value t228874 = get(t228872, NM(493), SITE(142939)); const Value t228875 = add(t228874, Value((std::sin(num(get(o_95612, NM(60), SITE(142940)))) * b_95616))); set(t228872, NM(493), t228875, SITE(142941)); t228875; });
}
}
(void)({ const Value t228878 = ({ const Value t228876 = get(self, NM(4), SITE(142942)); ({ const Value t228877[] = {s2_95611}; invoke(t228876, NM(42), SITE(142943), t228877, uint32_t(1)); }); }); set(o_95612, NM(8), t228878, SITE(142944)); t228878; });
return o_95612;
}
// function 128893
Value w16009(const Call& c) { (void)c;   const Value k2_95823 = c.fn->held_()[0]; const Value ox2_95821 = c.fn->held_()[1]; const Value m4_95820 = c.fn->held_()[2]; const Value oy2_95822 = c.fn->held_()[3]; const Value k22_95824 = c.fn->held_()[4];  const Value t229193 = listOf(c[0]); Value x_95825 = element(t229193, 0.0); Value y_95826 = element(t229193, 1.0); Value dx_95827 = element(t229193, 2.0); Value dy_95828 = element(t229193, 3.0); Value r0_95829 = element(t229193, 4.0); Value r12_95830 = element(t229193, 5.0); Value col_95831 = element(t229193, 6.0); Value al_95832 = element(t229193, 7.0); 
return listed({Value((((num(x_95825) / num(k2_95823)) - num(ox2_95821)) / num(m4_95820))), Value(((num(oy2_95822) - (num(y_95826) / num(k22_95824))) / num(m4_95820))), Value(((num(dx_95827) / num(k2_95823)) / num(m4_95820))), Value((((-num(dy_95828)) / num(k22_95824)) / num(m4_95820))), Value(((num(r0_95829) / num(k2_95823)) / num(m4_95820))), Value(((num(r12_95830) / num(k2_95823)) / num(m4_95820))), col_95831, al_95832});
}
// pick 128995
Value w16023(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_95801 = c.fn->held_()[0]; const double TW_95796 = num(c.fn->held_()[1]); const double TH2_95797 = num(c.fn->held_()[2]); const double X0_95812 = num(c.fn->held_()[3]); const double sx_95814 = num(c.fn->held_()[4]); const double Y1_95813 = num(c.fn->held_()[5]); const double sy_95815 = num(c.fn->held_()[6]); Box* tone3_95781 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_95874 = c[0]; Value y_95875 = c[1]; 
Value d_95876 = get(({ const Value t229276 = self; Value t229275 = get(t229276, NM(1041), SITE(143268)); if (!truthy(t229275)) { t229275 = ({ const Value t229277 = out10_95801; ({ const Value t229278[] = {Value(0.0), Value(0.0), Value(TW_95796), Value(TH2_95797)}; invoke(t229277, NM(242), SITE(143270), t229278, uint32_t(4)); }); }); set(t229276, NM(1041), t229275, SITE(143269)); } t229275; }), NM(235), SITE(143271)); Value x02_95877 = ({ const Value t229279[] = {Value((Jround(((num(x_95874) - X0_95812) * sx_95814)) - 1.0)), Value(0.0), Value((TW_95796 - 3.0))}; call(G.clamp4_264, undefined, t229279, uint32_t(3)); }); Value y02_95878 = ({ const Value t229280[] = {Value((Jround(((Y1_95813 - num(y_95875)) * sy_95815)) - 1.0)), Value(0.0), Value((TH2_95797 - 3.0))}; call(G.clamp4_264, undefined, t229280, uint32_t(3)); });
Value a2_95879 = Value(0.0); double r4_95880 = 0.0; double g_95881 = 0.0; double b_95882 = 0.0;
{ double e_95883 = 0.0;
for (; (e_95883 < 9.0); (e_95883 = (e_95883 + 1.0))) {
{
double i_95884 = (num(({ Value t229282 = add(Value((num(add(y02_95878, Value(double(i32((e_95883 / 3.0)) | i32(0.0))))) * TW_95796)), x02_95877); add(t229282, Value(Jmod(e_95883, 3.0))); })) * 4.0); Value k2_95885 = element(d_95876, (i_95884 + 3.0));
(void)(a2_95879 = add(a2_95879, k2_95885));
(void)(r4_95880 = ({ double t229283 = r4_95880; (t229283 + (num(element(d_95876, i_95884)) * num(k2_95885))); }));
(void)(g_95881 = ({ double t229284 = g_95881; (t229284 + (num(element(d_95876, (i_95884 + 1.0))) * num(k2_95885))); }));
(void)(b_95882 = ({ double t229285 = b_95882; (t229285 + (num(element(d_95876, (i_95884 + 2.0))) * num(k2_95885))); }));
}
} }
return (truthy(a2_95879) ? listed({Value(({ double t229286 = r4_95880; (t229286 / num(a2_95879)); })), Value(({ double t229287 = g_95881; (t229287 / num(a2_95879)); })), Value(({ double t229288 = b_95882; (t229288 / num(a2_95879)); }))}) : get(tone3_95781->v, NM(1108), SITE(143272)));
}
// flag 133035
Value w16274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97232 = c[0]; Value d_97233 = c[1]; Value h4_97234 = c[2]; Value c2_97235 = c[3]; Value t231266 = c[4]; if (t231266.undef()) t231266 = c2_97235; Value c22_97236 = t231266; 
(void)({ const Value t231267 = self; ({ const Value t231268[] = {X_97232, d_97233}; invoke(t231267, NM(81), SITE(144507), t231268, uint32_t(2)); }); });
(void)({ const Value t231269 = self; ({ const Value t231270[] = {X_97232, d_97233, Value(0.0), h4_97234, Value(0.07), get(G.C2_4380, NM(1848), SITE(144508))}; invoke(t231269, NM(725), SITE(144509), t231270, uint32_t(6)); }); });
{ double i_97237 = 0.0;
for (; (i_97237 < 3.0); (i_97237 = (i_97237 + 1.0))) {
(void)({ const Value t231272 = self; ({ const Value t231273[] = {listed({listed({add(X_97232, Value((i_97237 * 0.55))), Value(({ double t231274 = (num(h4_97234) - 1.0); (t231274 + (0.06 * double(i32(i_97237) & i32(1.0)))); })), d_97233}), listed({add(X_97232, Value(((i_97237 + 1.0) * 0.55))), Value(({ double t231275 = (num(h4_97234) - 1.0); (t231275 + (0.06 * double(i32((i_97237 + 1.0)) & i32(1.0)))); })), d_97233}), listed({add(X_97232, Value(((i_97237 + 1.0) * 0.55))), Value(({ double t231276 = (num(h4_97234) - 0.05); (t231276 + (0.06 * double(i32((i_97237 + 1.0)) & i32(1.0)))); })), d_97233}), listed({add(X_97232, Value((i_97237 * 0.55))), Value(({ double t231277 = (num(h4_97234) - 0.05); (t231277 + (0.06 * double(i32(i_97237) & i32(1.0)))); })), d_97233})}), ({ const Value t231278[] = {((i_97237 == 1.0) ? c22_97236 : c2_97235), Value((1.0 - (0.06 * i_97237)))}; call(G.dim10_4379, undefined, t231278, uint32_t(2)); })}; invoke(t231272, NM(169), SITE(144510), t231273, uint32_t(2)); }); });
} }
return undefined;
}
// build 134032
Value w16371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97922 = c[0]; Value X_97923 = c[1]; Value near14_97924 = c[2]; Value s2_97925 = c[3]; 
Value n3_97926 = get(K2_97922, NM(126), SITE(145213));
(void)({ const Value t232796 = K2_97922; ({ const Value t232797[] = {add(X_97923, Value(12.0)), Value(1.0)}; invoke(t232796, NM(81), SITE(145214), t232797, uint32_t(2)); }); });
(void)({ const double t232798 = (0.3 + (0.7 * num(near14_97924))); set(K2_97922, NM(280), Value(t232798), SITE(145215)); t232798; });
(void)({ const Value t232799 = K2_97922; ({ const Value t232800[] = {X_97923, add(X_97923, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t232799, NM(1838), SITE(145216), t232800, uint32_t(4)); }); });
(void)({ const double t232801 = 1.0; set(K2_97922, NM(280), Value(t232801), SITE(145217)); t232801; });
if (((less(s2_97925, Value(0.0), 0) && (equal(n3_97926, Value(0.0)) || equal(n3_97926, Value(1.0)))) || (less(s2_97925, Value(0.0), 1) && equal(n3_97926, Value(1.0))))) {
{
(void)({ const Value t232802 = K2_97922; ({ const Value t232803[] = {add(X_97923, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t232802, NM(869), SITE(145218), t232803, uint32_t(5)); }); });
if (equal(n3_97926, Value(0.0))) {
(void)({ const Value t232804 = K2_97922; ({ const Value t232805[] = {add(X_97923, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t232804, NM(3416), SITE(145219), t232805, uint32_t(3)); }); });
}
}
} else {
{
Value x_97927 = X_97923;
if (equal(n3_97926, Value((less(s2_97925, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t232806 = K2_97922; ({ const Value t232807[] = {add(x_97927, Value(6.0)), Value(7.0)}; invoke(t232806, NM(81), SITE(145220), t232807, uint32_t(2)); }); });
for (Walk t232808(listed({Value(0.4), Value(5.0), Value(9.6)})); t232808.next();) { Value a2_97928 = t232808.now();
(void)({ const Value t232809 = K2_97922; ({ const Value t232810[] = {add(x_97927, a2_97928), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_4380, NM(52), SITE(145221))}; invoke(t232809, NM(725), SITE(145222), t232810, uint32_t(6)); }); });
}
(void)({ const Value t232811 = K2_97922; ({ const Value t232812[] = {Value((num(x_97927) - 0.8)), add(x_97927, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t232811, NM(700), SITE(145223), t232812, uint32_t(7)); }); });
(void)({ const Value t232813 = K2_97922; ({ const Value t232814[] = {Value((num(x_97927) - 0.8)), add(x_97927, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t232815[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim10_4379, undefined, t232815, uint32_t(2)); })}; invoke(t232813, NM(700), SITE(145224), t232814, uint32_t(7)); }); });
(void)({ const Value t232816 = K2_97922; ({ const Value t232817[] = {add(x_97927, Value(0.6)), add(x_97927, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t232816, NM(476), SITE(145225), t232817, uint32_t(7)); }); });
(void)({ const Value t232818 = K2_97922; ({ const Value t232819[] = {add(x_97927, Value(0.6)), add(x_97927, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t232818, NM(621), SITE(145226), t232819, uint32_t(6)); }); });
{ double i_97929 = 0.0;
for (; (i_97929 < 6.0); (i_97929 = (i_97929 + 1.0))) {
{
(void)({ const Value t232821 = K2_97922; ({ const Value t232822[] = {({ Value t232823 = add(x_97927, Value(1.2)); add(t232823, Value((i_97929 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_4380, NM(1848), SITE(145227))}; invoke(t232821, NM(725), SITE(145228), t232822, uint32_t(6)); }); });
(void)({ const Value t232824 = K2_97922; ({ const Value t232825[] = {({ Value t232826 = add(x_97927, Value(1.2)); add(t232826, Value((i_97929 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t232824, NM(1782), SITE(145229), t232825, uint32_t(4)); }); });
}
} }
{ double i_97930 = 0.0;
for (; (i_97930 < 12.0); (i_97930 = (i_97930 + 1.0))) {
(void)({ const Value t232828 = K2_97922; ({ const Value t232829[] = {({ Value t232830 = add(x_97927, Value(1.0)); add(t232830, Value((i_97930 * 0.7))); }), ({ Value t232831 = add(x_97927, Value(1.16)); add(t232831, Value((i_97930 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t232832 = K2_97922; ({ const Value t232833[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t232832, NM(1132), SITE(145230), t232833, uint32_t(1)); }); })}; invoke(t232828, NM(621), SITE(145231), t232829, uint32_t(6)); }); });
} }
(void)({ const Value t232834 = K2_97922; ({ const Value t232835[] = {add(x_97927, Value(0.6)), add(x_97927, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_4380, NM(53), SITE(145232))}; invoke(t232834, NM(621), SITE(145233), t232835, uint32_t(6)); }); });
(void)({ const Value t232836 = K2_97922; ({ const Value t232837[] = {add(x_97927, Value(0.2)), add(x_97927, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_4380, NM(133), SITE(145234)), Value(2.0)}; invoke(t232836, NM(621), SITE(145235), t232837, uint32_t(7)); }); });
(void)({ const Value t232838 = get(K2_97922, NM(197), SITE(145236)); ({ const Value t232839[] = {made(SHAPE(2253), {add(x_97927, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t232838, NM(2), SITE(145237), t232839, uint32_t(1)); }); });
(void)(x_97927 = add(x_97927, Value(13.0)));
}
}
if (equal(n3_97926, Value((less(s2_97925, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t232840 = K2_97922; ({ const Value t232841[] = {add(x_97927, Value(3.0)), Value(10.0)}; invoke(t232840, NM(81), SITE(145238), t232841, uint32_t(2)); }); });
for (Walk t232842(listed({Value(0.0), Value(2.6)})); t232842.next();) { Value a2_97931 = t232842.now();
for (Walk t232843(listed({Value(10.0), Value(12.4)})); t232843.next();) { Value d_97932 = t232843.now();
{
(void)({ const Value t232844 = K2_97922; ({ const Value t232845[] = {Value((num(add(add(x_97927, Value(1.6)), a2_97931)) - 0.08)), Value(0.0), d_97932, ({ Value t232846 = add(x_97927, Value(1.8)); add(t232846, Value((num(a2_97931) * 0.8))); }), Value(2.6), d_97932, Value(0.1), get(G.C2_4380, NM(613), SITE(145239))}; invoke(t232844, NM(146), SITE(145240), t232845, uint32_t(8)); }); });
(void)({ const Value t232847 = K2_97922; ({ const Value t232848[] = {add(add(x_97927, Value(1.7)), a2_97931), d_97932, Value(0.0), Value(2.6), Value(0.14), get(G.C2_4380, NM(613), SITE(145241))}; invoke(t232847, NM(725), SITE(145242), t232848, uint32_t(6)); }); });
}
}
}
(void)({ const Value t232849 = K2_97922; ({ const Value t232850[] = {add(x_97927, Value(1.2)), add(x_97927, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_4380, NM(613), SITE(145243))}; invoke(t232849, NM(476), SITE(145244), t232850, uint32_t(7)); }); });
(void)({ const Value t232851 = K2_97922; ({ const Value t232852[] = {add(x_97927, Value(1.7)), add(x_97927, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t232851, NM(476), SITE(145245), t232852, uint32_t(7)); }); });
(void)({ const Value t232853 = K2_97922; ({ const Value t232854[] = {add(x_97927, Value(2.1)), add(x_97927, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_4380, NM(228), SITE(145246))}; invoke(t232853, NM(621), SITE(145247), t232854, uint32_t(6)); }); });
(void)({ const Value t232855 = K2_97922; ({ const Value t232856[] = {add(x_97927, Value(1.2)), add(x_97927, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t232855, NM(700), SITE(145248), t232856, uint32_t(7)); }); });
(void)({ const Value t232857 = K2_97922; ({ const Value t232858[] = {add(x_97927, Value(4.9)), Value(2.6), Value(9.6), add(x_97927, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_4380, NM(613), SITE(145249))}; invoke(t232857, NM(146), SITE(145250), t232858, uint32_t(8)); }); });
(void)(x_97927 = add(x_97927, Value(9.0)));
}
}
while (({ Value t232859 = x_97927; less(t232859, add(X_97923, Value(24.0)), 0); })) {
{
Value q2_97933 = ({ const Value t232860 = K2_97922; invoke(t232860, NM(61), SITE(145251), nullptr, uint32_t(0)); });
if (({ Value t232862 = ({ const Value t232861 = K2_97922; invoke(t232861, NM(61), SITE(145252), nullptr, uint32_t(0)); }); less(t232862, Value((0.35 + (0.65 * num(near14_97924)))), 1); })) {
{
(void)(x_97927 = add(x_97927, Value(6.0)));
continue;
}
}
if (less(q2_97933, Value(0.3), 0)) {
{
(void)({ const Value t232863 = K2_97922; ({ const Value t232864[] = {add(x_97927, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t232865 = K2_97922; invoke(t232865, NM(61), SITE(145253), nullptr, uint32_t(0)); }))))), ({ const Value t232866 = K2_97922; ({ const Value t232867[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t232866, NM(1132), SITE(145254), t232867, uint32_t(1)); }); })}; invoke(t232863, NM(1842), SITE(145255), t232864, uint32_t(3)); }); });
(void)({ const Value t232868 = K2_97922; ({ const Value t232869[] = {add(x_97927, Value(0.7)), Value(6.0)}; invoke(t232868, NM(3413), SITE(145256), t232869, uint32_t(2)); }); });
(void)({ const Value t232870 = K2_97922; ({ const Value t232871[] = {add(x_97927, Value(2.0)), Value(6.0)}; invoke(t232870, NM(3413), SITE(145257), t232871, uint32_t(2)); }); });
(void)(x_97927 = add(x_97927, Value(3.6)));
}
} else {
if (less(q2_97933, Value(0.5), 0)) {
{
(void)({ const Value t232872 = K2_97922; ({ const Value t232873[] = {x_97927, Value(8.0), ({ const Value t232874 = K2_97922; ({ const Value t232875[] = {G.CARS3_4383}; invoke(t232874, NM(1132), SITE(145258), t232875, uint32_t(1)); }); }), Value(3.0)}; invoke(t232872, NM(1847), SITE(145259), t232873, uint32_t(4)); }); });
(void)(x_97927 = add(x_97927, Value(6.0)));
}
} else {
if (less(q2_97933, Value(0.68), 0)) {
{
(void)({ const Value t232876 = K2_97922; ({ const Value t232877[] = {x_97927, Value(5.4), ({ const Value t232878 = K2_97922; ({ const Value t232879[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t232878, NM(1132), SITE(145260), t232879, uint32_t(1)); }); })}; invoke(t232876, NM(1839), SITE(145261), t232877, uint32_t(3)); }); });
(void)(x_97927 = add(x_97927, Value(7.0)));
}
} else {
if (less(q2_97933, Value(0.84), 0)) {
{
(void)({ const Value t232880 = K2_97922; ({ const Value t232881[] = {x_97927, Value(9.0), ({ const Value t232882 = K2_97922; ({ const Value t232883[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t232882, NM(1132), SITE(145262), t232883, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t232880, NM(1843), SITE(145263), t232881, uint32_t(5)); }); });
(void)({ const Value t232884 = K2_97922; ({ const Value t232885[] = {x_97927, Value(9.0)}; invoke(t232884, NM(81), SITE(145264), t232885, uint32_t(2)); }); });
(void)({ const Value t232886 = K2_97922; ({ const Value t232887[] = {add(x_97927, Value(0.4)), add(x_97927, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t232886, NM(476), SITE(145265), t232887, uint32_t(7)); }); });
(void)(x_97927 = add(x_97927, Value(6.0)));
}
} else {
{
(void)({ const Value t232888 = K2_97922; ({ const Value t232889[] = {x_97927, Value(6.0), Value(3.4), ({ const Value t232890 = K2_97922; ({ const Value t232891[] = {G.TENTS_4381}; invoke(t232890, NM(1132), SITE(145266), t232891, uint32_t(1)); }); })}; invoke(t232888, NM(1844), SITE(145267), t232889, uint32_t(4)); }); });
(void)({ const Value t232892 = K2_97922; ({ const Value t232893[] = {add(x_97927, Value(0.8)), Value(7.0)}; invoke(t232892, NM(3413), SITE(145268), t232893, uint32_t(2)); }); });
(void)({ const Value t232894 = K2_97922; ({ const Value t232895[] = {add(x_97927, Value(1.9)), Value(7.0)}; invoke(t232894, NM(3413), SITE(145269), t232895, uint32_t(2)); }); });
(void)(x_97927 = add(x_97927, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_97934 = 0.0;
for (; (i_97934 < 2.0); (i_97934 = (i_97934 + 1.0))) {
if (less(({ const Value t232897 = K2_97922; invoke(t232897, NM(61), SITE(145270), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t232898 = K2_97922; ({ const Value t232899[] = {({ Value t232901 = add(X_97923, Value(4.0)); add(t232901, Value((22.0 * num(({ const Value t232900 = K2_97922; invoke(t232900, NM(61), SITE(145271), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t232902 = K2_97922; invoke(t232902, NM(61), SITE(145272), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t232903 = K2_97922; invoke(t232903, NM(61), SITE(145273), nullptr, uint32_t(0)); })))))}; invoke(t232898, NM(3417), SITE(145274), t232899, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_97926), 2.0) == 0.0)) {
(void)({ const Value t232904 = K2_97922; ({ const Value t232905[] = {Value((num(X_97923) - 2.5)), Value(1.4), Value(9.0)}; invoke(t232904, NM(745), SITE(145275), t232905, uint32_t(3)); }); });
}
return undefined;
}
// function 136663
Value w16640(const Call& c) { (void)c;   const Value o_99261 = c.fn->held_()[0];  Value f3_99277 = c[0]; 
return add(({ const Value t235491[] = {f3_99277}; call(o_99261, undefined, t235491, uint32_t(1)); }), Value(2.2));
}
// function 136694
Value w16654(const Call& c) { (void)c;   const Value o_99336 = c.fn->held_()[0]; const Value e_99340 = c.fn->held_()[1];  Value f3_99341 = c[0]; 
return add(({ const Value t235560[] = {f3_99341}; call(o_99336, undefined, t235560, uint32_t(1)); }), e_99340);
}
// function 136731
Value w16676(const Call& c) { (void)c;   const Value h4_99403 = c.fn->held_()[0];  Value s2_99410 = c[0]; 
return Value((less(s2_99410, add(get(h4_99403, NM(60), SITE(146900)), Value(14.0)), 1) && less(s2_99410, Value((num(get(h4_99403, NM(129), SITE(146901))) - 14.0)), 0)));
}
// repaint 136991
Value w16723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235976 = self; ({ const Value t235977[] = {({ const Value t235978 = get(self, NM(1760), SITE(147256)); invoke(t235978, NM(79), SITE(147257), nullptr, uint32_t(0)); })}; invoke(t235976, NM(716), SITE(147258), t235977, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1760), SITE(147259)), SITE(147260)))) {
(void)({ const Value t235979 = get(get(self, NM(1420), SITE(147261)), NM(522), SITE(147262)); ({ const Value t235980[] = {get(self, NM(174), SITE(147263))}; invoke(t235979, NM(3397), SITE(147264), t235980, uint32_t(1)); }); });
}
return undefined;
}
// here3 137180
bool f16753(Value s2_99816, double a2_99786, double b_99787) { 
return (less(s2_99816, Value(a2_99786), 3) && less(s2_99816, Value(b_99787), 0));
}
// go 138801
Value w16837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t236591 = 3.4; set(self, NM(103), Value(t236591), SITE(147779)); t236591; });
(void)({ const double t236592 = 1.5; set(self, NM(171), Value(t236592), SITE(147780)); t236592; });
(void)({ const double t236593 = 0.0; set(self, NM(174), Value(t236593), SITE(147781)); t236593; });
(void)({ const Value t236594 = null; set(self, NM(876), t236594, SITE(147782)); t236594; });
(void)({ const double t236595 = 0.0; set(self, NM(220), Value(t236595), SITE(147783)); t236595; });
return undefined;
}
// one9 139413
Value w16864(const Call& c) { (void)c;     Value k_100195 = c[0]; Value wait_100196 = c[1]; Value v_100197 = c[2]; Value t236971 = c[3]; if (t236971.undef()) t236971 = Value(object()); Value o_100198 = t236971; 
return ({ Obj* t236972 = object(4); t236972->put(NM(152), k_100195); t236972->put(NM(1074), wait_100196); t236972->put(NM(296), v_100197); copyInto(t236972, o_100198); Value{t236972}; });
}
// unbridged 141230
Value w16955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100510 = c[0]; 
Value l_100511 = get(self, NM(1466), SITE(148630));
if (((!truthy(l_100511) || less(X_100510, get(l_100511, NM(60), SITE(148631)), 0)) || less(X_100510, get(l_100511, NM(129), SITE(148632)), 1))) {
{
double a2_100513 = (num(X_100510) - 400.0); Value b_100514 = add(X_100510, Value(1600.0));
(void)(l_100511 = ({ const Value t237778 = made(SHAPE(2312), {Value(a2_100513), b_100514, ({ const Value t237776 = get(self, NM(4), SITE(148633)); ({ const Value t237777[] = {Value((a2_100513 - 5200.0)), add(b_100514, Value(900.0)), TX(495)}; invoke(t237776, NM(100), SITE(148634), t237777, uint32_t(3)); }); })}); set(self, NM(1466), t237778, SITE(148635)); t237778; }));
}
}
double u_100512 = 1.0;
for (Walk t237779(get(l_100511, NM(117), SITE(148636))); t237779.next();) { Value q2_100515 = t237779.now();
(void)(u_100512 = ({ double t237782 = u_100512; Jmin(t237782, num(({ const Value t237780[] = {Value(({ double t237781 = (num(get(q2_100515, NM(103), SITE(148637))) - num(X_100510)); Jmax(t237781, (num(X_100510) - num(get(q2_100515, NM(101), SITE(148638))))); })), Value(400.0), Value(800.0)}; call(G.ease_267, undefined, t237780, uint32_t(3)); }))); }));
}
return Value(u_100512);
}
// freeOf 141681
double f17024(Value X2_100975, Value z_100976, Value seen4_100942) { Globals& G = *now_; 
double k2_100977 = 1.0;
for (Walk t238978(seen4_100942); t238978.next();) { Value g_100978 = t238978.now();
(void)(k2_100977 = ({ double t238984 = k2_100977; Jmin(t238984, ({ Value t238982 = ({ const Value t238979[] = {Value((num(get(g_100978, NM(103), SITE(149632))) - num(X2_100975))), Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t238979, uint32_t(3)); }); Value t238983 = ({ const Value t238980[] = {Value((num(X2_100975) - num(get(g_100978, NM(103), SITE(149633))))), Value(14.0), Value(50.0)}; call(G.ease_267, undefined, t238980, uint32_t(3)); }); Jmax(Jmax(num(t238982), num(t238983)), num(({ const Value t238981[] = {z_100976, add(get(g_100978, NM(493), SITE(149634)), Value(36.0)), add(get(g_100978, NM(493), SITE(149635)), Value(70.0))}; call(G.ease_267, undefined, t238981, uint32_t(3)); }))); })); }));
}
return k2_100977;
}
// col 142280
Value w17127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101463 = c[0]; Value out10_101464 = c[1]; 
Value c2_101465 = ({ const Value t239713 = get(self, NM(174), SITE(150277)); ({ const Value t239714[] = {s2_101463, Value(object())}; invoke(t239713, NM(81), SITE(150278), t239714, uint32_t(2)); }); }); Value q2_101466 = ({ const Value t239715 = get(self, NM(4), SITE(150279)); ({ const Value t239716[] = {s2_101463}; invoke(t239715, NM(497), SITE(150280), t239716, uint32_t(1)); }); }); Value st6_101467 = ({ const Value t239717 = get(out10_101464, NM(100), SITE(150281)); ({ const Value t239718[] = {Value(function(w17128, "", 1, {s2_101463}, 2))}; invoke(t239717, NM(208), SITE(150282), t239718, uint32_t(1)); }); });
return ({ Obj* t239719 = object(11); t239719->put(NM(103), s2_101463); copyInto(t239719, ({ const Value t239720 = get(self, NM(174), SITE(150283)); ({ const Value t239721[] = {s2_101463, Value(object())}; invoke(t239720, NM(1192), SITE(150284), t239721, uint32_t(2)); }); })); t239719->put(NM(7), Value(({ Value t239722 = get(c2_101465, NM(7), SITE(150285)); (num(t239722) - num(get(out10_101464, NM(7), SITE(150286)))); }))); t239719->put(NM(8), Value(({ Value t239723 = get(c2_101465, NM(8), SITE(150287)); (num(t239723) - num(get(out10_101464, NM(8), SITE(150288)))); }))); t239719->put(NM(493), Value(({ Value t239724 = get(c2_101465, NM(493), SITE(150289)); (num(t239724) - num(get(out10_101464, NM(493), SITE(150290)))); }))); t239719->put(NM(186), Value(std::cos(num(get(c2_101465, NM(60), SITE(150291)))))); t239719->put(NM(126), Value(std::sin(num(get(c2_101465, NM(60), SITE(150292)))))); t239719->put(NM(542), get(c2_101465, NM(8), SITE(150293))); t239719->put(NM(1070), Value((num(({ const Value t239725[] = {q2_101466}; call(G.farOf_299, undefined, t239725, uint32_t(1)); })) - 30.0))); t239719->put(NM(1788), ({ double t239730 = (30.0 - num(({ const Value t239726[] = {q2_101466}; call(G.nearOf_298, undefined, t239726, uint32_t(1)); }))); add(Value(t239730), (truthy(st6_101467) ? ({ const Value t239727 = self; ({ const Value t239728[] = {st6_101467, s2_101463, Value((30.0 - num(({ const Value t239729[] = {q2_101466}; call(G.nearOf_298, undefined, t239729, uint32_t(1)); }))))}; invoke(t239727, NM(1529), SITE(150294), t239728, uint32_t(3)); }); }) : Value(0.0))); })); t239719->put(NM(1072), Value((30.0 - num(({ const Value t239731[] = {q2_101466}; call(G.nearOf_298, undefined, t239731, uint32_t(1)); }))))); Value{t239719}; });
}
// function 142418
Value w17163(const Call& c) { (void)c;   const Value X_101632 = c.fn->held_()[0]; const Value side8_101619 = c.fn->held_()[1]; const Value zt_101637 = c.fn->held_()[2];  Value q3_101661 = c[0]; 
return Value((std::fabs(({ double t240071 = ({ double t240070 = (num(X_101632) - num(get(q3_101661, NM(331), SITE(150596)))); Jhypot(t240070, ({ Value t240069 = (less(side8_101619, Value(0.0), 0) ? zt_101637 : Value((63.7 - num(zt_101637)))); (num(t240069) - num(get(q3_101661, NM(1750), SITE(150597)))); })); }); (t240071 - num(get(q3_101661, NM(329), SITE(150598)))); })) < 16.0));
}
// function 142492
Value w17172(const Call& c) { (void)c;   const double X_101736 = num(c.fn->held_()[0]);  Value q3_101760 = c[0]; 
return Value(((X_101736 > (num(get(q3_101760, NM(103), SITE(150701))) - 14.0)) && less(Value(X_101736), add(get(q3_101760, NM(101), SITE(150702)), Value(14.0)), 0)));
}
// function 142815
Value w17218(const Call& c) { (void)c;   const Value feet4_101988 = c.fn->held_()[0];  Value m4_102006 = c[0]; 
return element(feet4_101988, m4_102006);
}
// ashore 142953
Value w17222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_102043 = c[0]; Value w2_102044 = c[1]; 
if ((!truthy(({ Value t241020; t241020 = ({ const Value t241022 = ({ const Value t241021 = get(get(get(self, NM(4), SITE(151683)), NM(104), SITE(151684)), NM(1481), SITE(151685)); if (t241021.none()) goto L241019; element(t241021, get(g_102043, NM(478), SITE(151686))); }); if (t241022.none()) goto L241019; get(t241022, NM(267), SITE(151687)); }); L241019: t241020; })) || less(get(g_102043, NM(493), SITE(151688)), Value(70.0), 2))) {
return get(g_102043, NM(493), SITE(151689));
}
const Value t241025 = listOf(({ const Value t241023 = w2_102044; ({ const Value t241024[] = {get(g_102043, NM(103), SITE(151690))}; invoke(t241023, NM(684), SITE(151691), t241024, uint32_t(1)); }); })); Value a2_102045 = element(t241025, 0.0); Value b_102046 = element(t241025, 1.0); Value R6_102047 = get(get(get(self, NM(4), SITE(151692)), NM(104), SITE(151693)), NM(675), SITE(151694)); Value q2_102048 = ({ const Value t241026 = get(element(R6_102047, a2_102045), NM(701), SITE(151695)); truthy(t241026) ? t241026 : get(element(R6_102047, b_102046), NM(701), SITE(151696)); });
if ((!truthy(q2_102048) || ({ Value t241029 = ({ const Value t241027 = get(self, NM(3400), SITE(151697)); ({ const Value t241028[] = {get(g_102043, NM(103), SITE(151698)), get(g_102043, NM(493), SITE(151699))}; invoke(t241027, NM(81), SITE(151700), t241028, uint32_t(2)); }); }); less(t241029, add(get(q2_102048, NM(702), SITE(151701)), Value(0.3)), 3); }))) {
return get(g_102043, NM(493), SITE(151702));
}
Value z_102049 = add(({ const Value t241030[] = {w2_102044, get(g_102043, NM(103), SITE(151703))}; call(G.far3_1205, undefined, t241030, uint32_t(2)); }), Value(24.0));
return (less(z_102049, Value(200.0), 0) ? Value(0.0) : z_102049);
}
// function 146455
Value w17537(const Call& c) { (void)c;     Value v_103553 = c[0]; 
return Value((num(v_103553) / 255.0));
}
// far 146462
Value w17538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_103554 = c[0]; Value wide4_103555 = c[1]; Value O2_103556 = c[2]; 
Value gl_103557 = get(self, NM(522), SITE(154766)); Value N8_103558 = get(get(get(self, NM(1506), SITE(154767)), NM(173), SITE(154768)), NM(450), SITE(154769));
(void)({ const Value t244307 = gl_103557; ({ const Value t244308[] = {TX(13614), made(SHAPE(516), {Value(0.0)})}; invoke(t244307, NM(839), SITE(154770), t244308, uint32_t(2)); }); });
Box* was_103559 = box(null);

for (Walk t244309(({ const Value t244311 = ({ Arr* t244310 = array(1); spread(t244310, wide4_103555); Value{t244310}; }); ({ const Value t244312[] = {Value(function(w17540, "", 2, {}, 2))}; invoke(t244311, NM(78), SITE(154771), t244312, uint32_t(1)); }); })); t244309.next();) { Value q2_103565 = t244309.now();
{ Value n3_103566 = lengthOf(get(q2_103565, NM(663), SITE(154772)), SITE(154773));
for (; truthy(({ const double t244314 = num(n3_103566); n3_103566 = Value((t244314 - 1.0)); t244314; })); ) {
{
Value i_103567 = ({ Value t244315 = get(q2_103565, NM(663), SITE(154774)); element(t244315, n3_103566); });
if ((!truthy(({ Value t244317; t244317 = ({ const Value t244318 = i_103567; if (t244318.none()) goto L244316; get(t244318, NM(302), SITE(154775)); }); L244316: t244317; })) || !equal(get(get(i_103567, NM(302), SITE(154776)), NM(83), SITE(154777)), TX(13614)))) {
continue;
}
Value f3_103568 = ({ const Value t244319 = N8_103558; ({ const Value t244320[] = {Value(std::floor(({ Value t244321 = get(i_103567, NM(477), SITE(154778)); (num(t244321) / G.CHUNK_4474); })))}; invoke(t244319, NM(75), SITE(154779), t244320, uint32_t(1)); }); });
if (truthy(({ Value t244323; t244323 = ({ const Value t244325 = ({ const Value t244324 = f3_103568; if (t244324.none()) goto L244322; get(t244324, NM(663), SITE(154780)); }); ({ const Value t244326[] = {Value(function(w17541, "", 1, {}, 2))}; invoke(t244325, NM(73), SITE(154781), t244326, uint32_t(1)); }); }); L244322: t244323; }))) {
continue;
}
(void)f17539(q2_103565, i_103567, was_103559, gl_103557, O2_103556);
}
} }
}
for (Walk t244327(near14_103554); t244327.next();) { Value q2_103570 = t244327.now();
for (Walk t244328(get(q2_103570, NM(663), SITE(154782))); t244328.next();) { Value i_103571 = t244328.now();
if (truthy(({ const Value t244333 = ({ const Value t244332 = ({ Value t244330; t244330 = ({ const Value t244331 = i_103571; if (t244331.none()) goto L244329; get(t244331, NM(302), SITE(154783)); }); L244329: t244330; }); !truthy(t244332) ? t244332 : get(i_103571, NM(174), SITE(154784)); }); !truthy(t244333) ? t244333 : Value(equal(get(get(i_103571, NM(302), SITE(154785)), NM(83), SITE(154786)), TX(13614))); }))) {
(void)f17539(q2_103570, i_103571, was_103559, gl_103557, O2_103556);
}
}
}
(void)({ const Value t244334 = self; invoke(t244334, NM(1715), SITE(154787), nullptr, uint32_t(0)); });
return undefined;
}
// r 148021
Value w17629(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104213 = c.fn->held_()[0]; const Value v_104217 = c.fn->held_()[1];  Value n3_104219 = c[0]; 
return ({ const Value t246229[] = {get(w_104213, NM(492), SITE(156394)), add(Value(964.0), n3_104219), get(v_104217, NM(495), SITE(156395))}; call(G.hash_268, undefined, t246229, uint32_t(3)); });
}
// function 149298
Value w17747(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104688 = c.fn->held_()[0]; const Value K2_104729 = c.fn->held_()[1]; const Value L5_104730 = c.fn->held_()[2];   
return f4872(self, st6_104688, K2_104729, L5_104730);
}
// reds_ 149800
Value w17795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_105219 = c[0]; 
Value at19_105220 = ({ const Value t248937 = self; Value t248936 = get(t248937, NM(3707), SITE(158817)); if (!truthy(t248936)) { t248936 = ({ const Value t248938[] = {Value(12.0)}; construct(global(NM(205), SITE(158819)), t248938, uint32_t(1)); }); set(t248937, NM(3707), t248936, SITE(158818)); } t248936; }); double on14_105221 = (0.55 * num(({ const Value t248939[] = {get(L5_105219, NM(65), SITE(158820)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t248939, uint32_t(3)); }))); Value O2_105222 = get(self, NM(1190), SITE(158821));
(void)({ const Value t248940 = at19_105220; ({ const Value t248941[] = {Value(0.0)}; invoke(t248940, NM(204), SITE(158822), t248941, uint32_t(1)); }); });
if ((on14_105221 < 0.01)) {
return at19_105220;
}
double n3_105223 = 0.0;
for (Walk t248942(({ Arr* t248943 = array(2); t248943->push(({ const bool t248944 = !truthy(get(self, NM(3626), SITE(158823))); !t248944 ? Value(t248944) : get(O2_105222, NM(1062), SITE(158824)); })); spread(t248943, get(O2_105222, NM(117), SITE(158825))); Value{t248943}; })); t248942.next();) { Value q2_105224 = t248942.now();
{
if ((n3_105223 > 2.0)) {
break;
}
if (truthy(({ const Value t248948 = ({ const Value t248947 = ({ const Value t248946 = ({ const bool t248945 = !truthy(q2_105224); t248945 ? Value(t248945) : get(q2_105224, NM(126), SITE(158826)); }); truthy(t248946) ? t248946 : Value(!(truthy(get(q2_105224, NM(171), SITE(158830))) ? less(get(get(q2_105224, NM(171), SITE(158827)), NM(392), SITE(158828)), Value(0.3), 1) : less(get(q2_105224, NM(392), SITE(158829)), Value(0.05), 1))); }); truthy(t248947) ? t248947 : Value(less(get(q2_105224, NM(550), SITE(158831)), Value(60.0), 1)); }); truthy(t248948) ? t248948 : Value(less(get(q2_105224, NM(550), SITE(158832)), Value((-12.0)), 0)); }))) {
continue;
}
double z_105225 = ((num(get(get(q2_105224, NM(124), SITE(158833)), NM(85), SITE(158834))) / 2.0) + 0.2);
(void)({ const Value t248949 = at19_105220; ({ const Value t248950[] = {listed({Value(({ double t248952 = ({ Value t248951 = get(q2_105224, NM(7), SITE(158835)); (num(t248951) - (std::sin(num(get(q2_105224, NM(60), SITE(158836)))) * z_105225)); }); (t248952 - num(element(get(self, NM(287), SITE(158837)), 0.0))); })), Value(({ Value t248953 = add(get(q2_105224, NM(8), SITE(158838)), Value(0.75)); (num(t248953) - num(element(get(self, NM(287), SITE(158839)), 1.0))); })), Value(({ Value t248955 = ({ Value t248954 = get(q2_105224, NM(493), SITE(158840)); add(t248954, Value((std::cos(num(get(q2_105224, NM(60), SITE(158841)))) * z_105225))); }); (num(t248955) - num(element(get(self, NM(287), SITE(158842)), 2.0))); })), Value(on14_105221)}), Value((({ const double t248956 = n3_105223; n3_105223 = (t248956 + 1.0); t248956; }) * 4.0))}; invoke(t248949, NM(76), SITE(158843), t248950, uint32_t(2)); }); });
}
}
return at19_105220;
}
// line10 150916
Value w17893(const Call& c) { (void)c;   const Value x_105881 = c.fn->held_()[0];  Value l_105928 = restArgs(c, 0); 
(void)({ const Value t250576 = x_105881; invoke(t250576, NM(119), SITE(160255), nullptr, uint32_t(0)); });
(void)({ const Value t250577 = l_105928; ({ const Value t250578[] = {Value(function(w17894, "", 2, {x_105881}, 2))}; invoke(t250577, NM(21), SITE(160256), t250578, uint32_t(1)); }); });
return undefined;
}
// thumb 151546
Value w17940(const Call& c) { Globals& G = *now_; (void)c;     Value o_106137 = c[0]; Value u_106138 = c[1]; 
(void)({ const Value t250897[] = {o_106137, Value(G.STAND2_5036), Value((-1.0)), Value((-3.0)), TX(1209), TX(2299)}; call(G.pose3_5052, undefined, t250897, uint32_t(6)); });
Value s2_106139 = ({ const Value t250898[] = {Value((num(u_106138) * 4.0))}; call(G.ease10_5019, undefined, t250898, uint32_t(1)); });
(void)({ const Value t250900 = ({ const Value t250899[] = {Value(0.05), Value(0.5), s2_106139}; call(G.mix12_5018, undefined, t250899, uint32_t(3)); }); put(o_106137, Value(11.0), t250900); t250900; });
(void)({ const Value t250902 = ({ const Value t250901[] = {Value((-0.62)), Value(0.04), s2_106139}; call(G.mix12_5018, undefined, t250901, uint32_t(3)); }); put(o_106137, Value(12.0), t250902); t250902; });
return undefined;
}
// behind 153047
Value w18042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106701 = c[0]; Value v_106702 = c[1]; 
if ((!truthy(get(self, NM(702), SITE(162059))) || !truthy(get(self, NM(3459), SITE(162060))))) {
return undefined;
}
Value y_106703 = get(v_106702, NM(8), SITE(162061)); Value X_106704 = get(v_106702, NM(477), SITE(162062)); Value M7_106705 = get(self, NM(1420), SITE(162063));
(void)({ const Value t252958 = x_106701; invoke(t252958, NM(35), SITE(162064), nullptr, uint32_t(0)); });
(void)({ const Value t252959 = TX(241); set(x_106701, NM(325), t252959, SITE(162065)); t252959; });
(void)({ const Value t252960 = TX(225); set(x_106701, NM(303), t252960, SITE(162066)); t252960; });
if (!truthy(get(self, NM(3814), SITE(162067)))) {
{
{ double i_106706 = 0.0;
for (; ({ double t252962 = i_106706; (t252962 < (G.NM3_4571 * 4.0)); }); (void)(i_106706 = (i_106706 + 4.0))) {
if (truthy(element(M7_106705, (i_106706 + 3.0)))) {
{
Value a2_106707 = ({ const Value t252963[] = {element(M7_106705, i_106706)}; call(X_106704, undefined, t252963, uint32_t(1)); }); Value b_106708 = ({ const Value t252964[] = {element(M7_106705, (i_106706 + 1.0))}; call(X_106704, undefined, t252964, uint32_t(1)); });
if ((less(b_106708, Value(0.0), 0) || less(a2_106707, get(v_106702, NM(4), SITE(162068)), 1))) {
continue;
}
bool oil3_106709 = equal(element(M7_106705, (i_106706 + 3.0)), Value(2.0));
(void)({ const Value t252965 = element(M7_106705, (i_106706 + 2.0)); set(x_106701, NM(30), t252965, SITE(162069)); t252965; });
(void)({ const Value t252970 = (truthy(get(self, NM(372), SITE(162071))) ? ({ const Value t252966 = self; ({ const Value t252967[] = {({ Value t252968 = G.MARKR_5088; element(t252968, (num(element(M7_106705, (i_106706 + 3.0))) - 1.0)); })}; invoke(t252966, NM(372), SITE(162070), t252967, uint32_t(1)); }); }) : ({ Value t252969 = G.MARK_5087; element(t252969, (num(element(M7_106705, (i_106706 + 3.0))) - 1.0)); })); set(x_106701, NM(27), t252970, SITE(162072)); t252970; });
(void)({ const Value t252971 = x_106701; ({ const Value t252972[] = {a2_106707, add(y_106703, Value((oil3_106709 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_106708) - num(a2_106707)))), Value((oil3_106709 ? 1.5 : 2.0))}; invoke(t252971, NM(46), SITE(162073), t252972, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t252973 = 1.0; set(x_106701, NM(30), Value(t252973), SITE(162074)); t252973; });
if (truthy(get(self, NM(101), SITE(162075)))) {
{
Value p_106710 = ({ const Value t252974[] = {get(self, NM(101), SITE(162076))}; call(X_106704, undefined, t252974, uint32_t(1)); });
if ((less(p_106710, add(get(v_106702, NM(4), SITE(162077)), Value(20.0)), 0) && less(p_106710, Value((-400.0)), 1))) {
(void)({ const Value t252975 = self; ({ const Value t252976[] = {x_106701, v_106702, p_106710}; invoke(t252975, NM(621), SITE(162078), t252976, uint32_t(3)); }); });
}
if ((less(get(self, NM(166), SITE(162079)), Value(25.0), 0) && less(get(get(self, NM(219), SITE(162080)), NM(1913), SITE(162081)), Value(3.0), 0))) {
(void)({ const Value t252977 = self; ({ const Value t252978[] = {x_106701, v_106702}; invoke(t252977, NM(563), SITE(162082), t252978, uint32_t(2)); }); });
}
}
}
(void)({ const Value t252979 = self; ({ const Value t252980[] = {x_106701, v_106702}; invoke(t252979, NM(2904), SITE(162083), t252980, uint32_t(2)); }); });
(void)({ const Value t252981 = self; ({ const Value t252982[] = {x_106701, v_106702}; invoke(t252981, NM(1839), SITE(162084), t252982, uint32_t(2)); }); });
(void)({ const Value t252983 = self; ({ const Value t252984[] = {x_106701, v_106702, Value(0.0)}; invoke(t252983, NM(3255), SITE(162085), t252984, uint32_t(3)); }); });
{ double i_106711 = 0.0;
for (; ({ double t252986 = i_106711; less(Value(t252986), lengthOf(get(self, NM(200), SITE(162086)), SITE(162087)), 0); }); (i_106711 = (i_106711 + 1.0))) {
if (!truthy(get(({ Value t252987 = get(self, NM(200), SITE(162088)); element(t252987, i_106711); }), NM(1964), SITE(162089)))) {
(void)({ const Value t252988 = self; ({ const Value t252989[] = {x_106701, v_106702, ({ Value t252990 = get(self, NM(200), SITE(162090)); element(t252990, i_106711); })}; invoke(t252988, NM(844), SITE(162091), t252989, uint32_t(3)); }); });
}
} }
(void)({ const Value t252991 = x_106701; invoke(t252991, NM(40), SITE(162092), nullptr, uint32_t(0)); });
return undefined;
}
// sh4 154409
Value f18123(Value v_107458, Value k_107459) { 
return ({ const Value t254968 = v_107458; ({ const Value t254969[] = {Value(function(w18124, "", 1, {k_107459}, 2))}; invoke(t254968, NM(16), SITE(163916), t254969, uint32_t(1)); }); });
}
// before 157021
Value w18380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108472 = c[0]; Value dt_108473 = c[1]; 
(void)({ const Value t258125 = H7_108472; set(self, NM(542), t258125, SITE(167035)); t258125; });
if (truthy(lengthOf(get(self, NM(2498), SITE(167036)), SITE(167037)))) {
for (Walk t258126(({ const Value t258127 = get(self, NM(2498), SITE(167038)); ({ const Value t258128[] = {Value(0.0)}; invoke(t258127, NM(526), SITE(167039), t258128, uint32_t(1)); }); })); t258126.next();) { Value a2_108480 = t258126.now();
(void)({ const Value t258129 = self; ({ const Value t258130[] = {Value((-1.0)), a2_108480}; invoke(t258129, NM(2197), SITE(167040), t258130, uint32_t(2)); }); });
}
}
Value c2_108474 = get(get(self, NM(153), SITE(167041)), NM(2226), SITE(167042)); Value F6_108475 = get(self, NM(1394), SITE(167043));
(void)({ const double t258131 = (num(c2_108474) - (num(dt_108473) * 1000.0)); set(self, NM(481), Value(t258131), SITE(167044)); t258131; });
{ double i_108481 = 0.0;
for (; (i_108481 < 3.0); (i_108481 = (i_108481 + 1.0))) {
if (truthy(element(F6_108475, i_108481))) {
{
if (truthy(i_108481)) {
(void)({ const Value t258133 = self; ({ const Value t258134[] = {H7_108472, element(F6_108475, i_108481)}; invoke(t258133, NM(2392), SITE(167045), t258134, uint32_t(2)); }); });
} else {
(void)({ const Value t258135 = self; ({ const Value t258136[] = {H7_108472, element(F6_108475, i_108481)}; invoke(t258135, NM(3927), SITE(167046), t258136, uint32_t(2)); }); });
}
(void)({ const Value t258137 = null; put(F6_108475, Value(i_108481), t258137); t258137; });
}
}
} }
Value W9_108476 = get(H7_108472, NM(219), SITE(167047)); bool still13_108477 = (std::fabs(num(get(get(H7_108472, NM(1062), SITE(167048)), NM(296), SITE(167049)))) < 0.3); bool early3_108478 = (equal(get(W9_108476, NM(1913), SITE(167050)), TX(2396)) || equal(get(W9_108476, NM(1913), SITE(167051)), TX(644)));
(void)({ const double t258139 = ({ const double t258138 = 0.0; set(self, NM(3916), Value(t258138), SITE(167052)); t258138; }); set(self, NM(2056), Value(t258139), SITE(167053)); t258139; });
if (early3_108478) {
(void)({ Value t258141 = get(self, NM(1851), SITE(167056)); Value t258142 = get(self, NM(1287), SITE(167057)); ({ const bool t258140 = ((!truthy(get(W9_108476, NM(1572), SITE(167054))) && !truthy(get(self, NM(3913), SITE(167055)))) && still13_108477); put(t258141, t258142, Value(t258140)); t258140; }); });
}
(void)({ const bool t258143 = false; set(self, NM(3913), Value(t258143), SITE(167058)); t258143; });
if (({ Value t258145 = get(self, NM(2250), SITE(167059)); !equal(t258145, ({ Value t258144 = get(self, NM(1851), SITE(167060)); element(t258144, get(self, NM(1287), SITE(167061))); })); })) {
{
(void)({ const Value t258147 = ({ Value t258146 = get(self, NM(1851), SITE(167062)); element(t258146, get(self, NM(1287), SITE(167063))); }); set(self, NM(2250), t258147, SITE(167064)); t258147; });
(void)({ const Value t258148 = self; ({ const Value t258149[] = {get(G.SAY4_5206, NM(3919), SITE(167065)), listed({Value((truthy(get(self, NM(2250), SITE(167066))) ? 1.0 : 0.0))})}; invoke(t258148, NM(1177), SITE(167067), t258149, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(450), SITE(167068)))) {
(void)({ const Value t258150 = self; ({ const Value t258151[] = {H7_108472, c2_108474}; invoke(t258150, NM(3794), SITE(167069), t258151, uint32_t(2)); }); });
}
Value all6_108479 = (truthy(get(self, NM(450), SITE(167077))) ? ({ const Value t258154 = ({ const Value t258152 = get(self, NM(2112), SITE(167070)); !truthy(t258152) ? t258152 : Value(!truthy(get(get(self, NM(153), SITE(167071)), NM(1576), SITE(167072)))); }); !truthy(t258154) ? t258154 : Value(({ Value t258153 = get(get(self, NM(153), SITE(167073)), NM(2348), SITE(167074)); less(t258153, Value(G.QUIET_5214), 0); })); }) : ({ Value t258155 = get(self, NM(1851), SITE(167075)); element(t258155, get(self, NM(1287), SITE(167076))); }));
if (truthy(({ const Value t258156 = get(self, NM(2427), SITE(167078)); !truthy(t258156) ? t258156 : Value(early3_108478); }))) {
{
if (truthy(({ const bool t258157 = equal(get(self, NM(3912), SITE(167079)), null); !t258157 ? Value(t258157) : all6_108479; }))) {
{
(void)({ const double t258158 = Jround(num(add(c2_108474, Value(G.SEEN8_5210)))); set(self, NM(123), Value(t258158), SITE(167080)); t258158; });
(void)({ const double t258162 = Jround(num(({ Value t258161 = ({ Value t258160 = get(self, NM(123), SITE(167081)); add(t258160, Value(({ double t258159 = G.LAMPS6_5212; (t258159 * G.LAMP8_5211); }))); }); add(t258161, Value((num(get(H7_108472, NM(761), SITE(167082))) * 1000.0))); }))); set(self, NM(3912), Value(t258162), SITE(167083)); t258162; });
(void)({ const Value t258163 = self; ({ const Value t258164[] = {get(G.SAY4_5206, NM(3921), SITE(167084)), listed({get(self, NM(3912), SITE(167085)), get(self, NM(123), SITE(167086))})}; invoke(t258163, NM(1177), SITE(167087), t258164, uint32_t(2)); }); });
}
} else {
if (!truthy(all6_108479)) {
(void)({ const Value t258165 = self; invoke(t258165, NM(1126), SITE(167088), nullptr, uint32_t(0)); });
}
}
}
}
{ double i_108482 = (num(lengthOf(get(self, NM(2), SITE(167089)), SITE(167090))) - 1.0);
for (; (i_108482 >= 0.0); (i_108482 = (i_108482 - 1.0))) {
{
Value p_108483 = ({ Value t258167 = get(self, NM(2), SITE(167091)); element(t258167, i_108482); }); double k_108484 = Jmin(1.0, (num(dt_108473) / num(get(p_108483, NM(12), SITE(167092)))));
(void)({ const Value t258168 = self; const Value t258170 = get(t258168, NM(2056), SITE(167093)); const Value t258171 = add(t258170, Value((num(get(p_108483, NM(2056), SITE(167094))) * k_108484))); set(t258168, NM(2056), t258171, SITE(167095)); t258171; });
(void)({ const Value t258172 = self; const Value t258174 = get(t258172, NM(3916), SITE(167096)); const Value t258175 = add(t258174, Value((num(get(p_108483, NM(3916), SITE(167097))) * k_108484))); set(t258172, NM(3916), t258175, SITE(167098)); t258175; });
(void)({ const Value t258176 = p_108483; const Value t258178 = get(t258176, NM(2056), SITE(167099)); const double t258179 = (num(t258178) - (num(get(p_108483, NM(2056), SITE(167100))) * k_108484)); set(t258176, NM(2056), Value(t258179), SITE(167101)); t258179; });
(void)({ const Value t258180 = p_108483; const Value t258182 = get(t258180, NM(3916), SITE(167102)); const double t258183 = (num(t258182) - (num(get(p_108483, NM(3916), SITE(167103))) * k_108484)); set(t258180, NM(3916), Value(t258183), SITE(167104)); t258183; });
(void)({ const Value t258184 = p_108483; const Value t258186 = get(t258184, NM(12), SITE(167105)); const double t258187 = (num(t258186) - num(dt_108473)); set(t258184, NM(12), Value(t258187), SITE(167106)); t258187; });
if (({ Value t258188 = get(p_108483, NM(125), SITE(167107)); less(t258188, get(get(H7_108472, NM(1075), SITE(167108)), NM(2994), SITE(167109)), 3); })) {
{
(void)({ Value t258190 = get(H7_108472, NM(1075), SITE(167111)); ({ const Value t258189 = get(p_108483, NM(125), SITE(167110)); set(t258190, NM(2994), t258189, SITE(167112)); t258189; }); });
(void)({ Value t258192 = get(H7_108472, NM(1075), SITE(167114)); ({ const Value t258191 = get(p_108483, NM(271), SITE(167113)); set(t258192, NM(271), t258191, SITE(167115)); t258191; }); });
(void)({ Value t258194 = get(H7_108472, NM(1075), SITE(167117)); ({ const Value t258193 = get(p_108483, NM(425), SITE(167116)); set(t258194, NM(425), t258193, SITE(167118)); t258193; }); });
}
}
(void)({ const double t258195 = 0.0; set(p_108483, NM(125), Value(t258195), SITE(167119)); t258195; });
if (less(get(p_108483, NM(12), SITE(167120)), Value(0.000001), 2)) {
(void)({ const Value t258196 = get(self, NM(2), SITE(167121)); ({ const Value t258197[] = {Value(i_108482), Value(1.0)}; invoke(t258196, NM(526), SITE(167122), t258197, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// net 158519
Value w18496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109064 = call(G.net3_5178, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t259795 = n3_109064; !truthy(t259795) ? t259795 : get(n3_109064, NM(220), SITE(168643)); })) ? n3_109064 : null);
}
// tick 159346
Value w18570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109280 = c[0]; Value dt_109281 = c[1]; Value t260767 = c[2]; if (t260767.undef()) t260767 = null; Value gap3_109282 = t260767; 
Value wall6_109283 = (truthy(get(self, NM(621), SITE(169741))) ? ({ const Value t260768 = self; invoke(t260768, NM(621), SITE(169738), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? ({ const Value t260769 = global(NM(218), SITE(169739)); invoke(t260769, NM(219), SITE(169740), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t260771 = ({ const Value t260770 = get(self, NM(446), SITE(169742)); !truthy(t260770) ? t260770 : Value(((num(wall6_109283) - num(get(self, NM(446), SITE(169743)))) > 1500.0)); }); !truthy(t260771) ? t260771 : Value(!truthy(get(self, NM(2103), SITE(169744)))); }))) {
(void)({ const Value t260772 = self; invoke(t260772, NM(2594), SITE(169745), nullptr, uint32_t(0)); });
}
(void)({ const Value t260773 = wall6_109283; set(self, NM(446), t260773, SITE(169746)); t260773; });
(void)({ const Value t260774 = self; const Value t260776 = get(t260774, NM(174), SITE(169747)); const Value t260777 = add(t260776, dt_109281); set(t260774, NM(174), t260777, SITE(169748)); t260777; });
if (!truthy(({ const Value t260778 = self; invoke(t260778, NM(4006), SITE(169749), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_109284 = get(self, NM(219), SITE(169750)); Value here3_109285 = ({ const Value t260779 = self; invoke(t260779, NM(501), SITE(169751), nullptr, uint32_t(0)); }); double ph_109286 = Jround(num(({ const Value t260780 = get(t_109280, NM(1913), SITE(169752)); truthy(t260780) ? t260780 : Value(0.0); })));
{ Value i_109287 = lengthOf(get(self, NM(1478), SITE(169753)), SITE(169754));
for (; truthy(({ const double t260782 = num(i_109287); i_109287 = Value((t260782 - 1.0)); t260782; })); ) {
if (({ Value t260784 = get(({ Value t260783 = get(self, NM(1478), SITE(169755)); element(t260783, i_109287); }), NM(428), SITE(169756)); less(t260784, get(self, NM(174), SITE(169757)), 2); })) {
(void)({ const Value t260785 = get(self, NM(1478), SITE(169758)); ({ const Value t260786[] = {i_109287, Value(1.0)}; invoke(t260785, NM(526), SITE(169759), t260786, uint32_t(2)); }); });
}
} }
if (truthy(here3_109285)) {
(void)({ const Value t260787 = self; ({ const Value t260788[] = {t_109280, dt_109281, gap3_109282, Value(ph_109286), n3_109284}; invoke(t260787, NM(3794), SITE(169760), t260788, uint32_t(5)); }); });
}
(void)({ const double t260789 = ph_109286; set(self, NM(2874), Value(t260789), SITE(169761)); t260789; });
(void)({ const Value t260790 = self; ({ const Value t260791[] = {t_109280, dt_109281, Value(ph_109286)}; invoke(t260790, NM(4029), SITE(169762), t260791, uint32_t(3)); }); });
{ Value i_109288 = lengthOf(get(self, NM(142), SITE(169763)), SITE(169764));
for (; truthy(({ const double t260793 = num(i_109288); i_109288 = Value((t260793 - 1.0)); t260793; })); ) {
if (({ Value t260795 = get(({ Value t260794 = get(self, NM(142), SITE(169765)); element(t260794, i_109288); }), NM(81), SITE(169766)); less(t260795, get(self, NM(174), SITE(169767)), 2); })) {
(void)({ const Value t260796 = self; ({ const Value t260797[] = {element(({ const Value t260798 = get(self, NM(142), SITE(169768)); ({ const Value t260799[] = {i_109288, Value(1.0)}; invoke(t260798, NM(526), SITE(169769), t260799, uint32_t(2)); }); }), 0.0)}; invoke(t260796, NM(1143), SITE(169770), t260797, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(140), SITE(169771)))) {
(void)({ const Value t260800 = self; ({ const Value t260801[] = {t_109280, dt_109281}; invoke(t260800, NM(829), SITE(169772), t260801, uint32_t(2)); }); });
}
(void)({ const Value t260802 = self; ({ const Value t260803[] = {dt_109281}; invoke(t260802, NM(4030), SITE(169773), t260803, uint32_t(1)); }); });
return undefined;
}
// function 160001
Value w18725(const Call& c) { Globals& G = *now_; (void)c;     Value e_109622 = c[0]; 
return Value((({ Value t262356 = ({ Value t262353 = ({ const Value t262351[] = {e_109622, TX(622), TX(492), TX(11590), TX(14454), TX(14455)}; call(G.at16_5343, undefined, t262351, uint32_t(6)); }); add(t262353, Value((0.4 * num(({ const Value t262352[] = {e_109622, TX(14452), TX(11670)}; call(G.at16_5343, undefined, t262352, uint32_t(3)); }))))); }); (num(t262356) * num(({ const Value t262354 = e_109622; ({ const Value t262355[] = {Value((-1.0)), Value(4.0)}; invoke(t262354, NM(651), SITE(170995), t262355, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160006
Value w18730(const Call& c) { Globals& G = *now_; (void)c;     Value e_109627 = c[0]; 
return Value((({ Value t262383 = ({ const Value t262382[] = {e_109627, TX(13073), TX(622), TX(14451)}; call(G.at16_5343, undefined, t262382, uint32_t(4)); }); (num(t262383) * num(get(e_109627, NM(607), SITE(171005)))); }) * 0.4));
}
// function 160070
Value w18788(const Call& c) { (void)c;     Value e_109685 = c[0]; 
return Value((({ double t262828 = ({ double t262825 = ({ Value t262824 = ({ const Value t262820 = e_109685; ({ const Value t262821[] = {TX(179)}; invoke(t262820, NM(81), SITE(171203), t262821, uint32_t(1)); }); }); (num(t262824) * num(({ Value t262823 = get(e_109685, NM(4076), SITE(171204)); add(t262823, Value(({ double t262822 = (0.6 * num(get(e_109685, NM(576), SITE(171205)))); (t262822 * num(get(e_109685, NM(4077), SITE(171206)))); }))); }))); }); (t262825 * (equal(get(e_109685, NM(2135), SITE(171207)), Value(0.0)) ? 0.0 : 1.0)); }); (t262828 * num(({ const Value t262826 = e_109685; ({ const Value t262827[] = {Value(155.0), Value(245.0)}; invoke(t262826, NM(678), SITE(171208), t262827, uint32_t(2)); }); }))); }) * 0.3));
}
// function 160339
Value w18993(const Call& c) { Globals& G = *now_; (void)c;     Value e_109898 = c[0]; 
return Value(({ double t264100 = ({ double t264098 = ({ double t264097 = ({ Value t264094 = ({ const Value t264091 = e_109898; ({ const Value t264092[] = {Value(140.0), Value(215.0)}; invoke(t264091, NM(678), SITE(171867), t264092, uint32_t(2)); }); }); (num(t264094) * num(({ Value t264093 = get(e_109898, NM(426), SITE(171868)); add(t264093, get(e_109898, NM(607), SITE(171869))); }))); }); (t264097 * num(({ const Value t264095 = e_109898; ({ const Value t264096[] = {TX(179)}; invoke(t264095, NM(81), SITE(171870), t264096, uint32_t(1)); }); }))); }); (t264098 * double(less(get(e_109898, NM(140), SITE(171871)), Value(1400.0), 0))); }); (t264100 * num(({ const Value t264099[] = {get(e_109898, NM(490), SITE(171872)), Value(10.0), Value(15.0)}; call(G.up4_5363, undefined, t264099, uint32_t(3)); }))); }));
}
// sees 160435
Value w19019(const Call& c) { (void)c;   const Value S44_109940 = c.fn->held_()[0];  Value what_109943 = c[0]; Value r4_109944 = c[1]; 
return ({ const Value t264400 = S44_109940; ({ const Value t264401[] = {what_109943, r4_109944}; invoke(t264400, NM(3389), SITE(172081), t264401, uint32_t(2)); }); });
}
// function 160595
Value w19045(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_110034 = c[0]; 
return Value(!truthy(({ const Value t264735 = get(self, NM(1015), SITE(172393)); ({ const Value t264736[] = {Value(function(w19046, "", 1, {g_110034}, 2))}; invoke(t264735, NM(73), SITE(172394), t264736, uint32_t(1)); }); })));
}
// pick 161439
Value w19135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_110401 = ({ const Value t266108 = self; Value t266107 = get(t266108, NM(2130), SITE(173700)); if (!truthy(t266107)) { t266107 = Value(object()); set(t266108, NM(2130), t266107, SITE(173701)); } t266107; }); Value L5_110402 = ({ const Value t266111 = ({ const Value t266109 = global(NM(50), SITE(173702)); ({ const Value t266110[] = {get(self, NM(4115), SITE(173703))}; invoke(t266109, NM(112), SITE(173704), t266110, uint32_t(1)); }); }); ({ const Value t266112[] = {Value(function(w19136, "", 1, {self}, 2))}; invoke(t266111, NM(70), SITE(173705), t266112, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110402, SITE(173706)))) {
return null;
}
Value old3_110403 = ({ const Value t266113 = L5_110402; ({ const Value t266114[] = {Value(function(w19137, "", 1, {H7_110401}, 2))}; invoke(t266113, NM(70), SITE(173707), t266114, uint32_t(1)); }); }); double base11_110404 = num((truthy(lengthOf(old3_110403, SITE(173711))) ? ({ const Value t266115 = global(NM(14), SITE(173708)); ({ Arr* t266116 = array(1); spread(t266116, ({ const Value t266117 = old3_110403; ({ const Value t266118[] = {Value(function(w19138, "", 1, {H7_110401}, 2))}; invoke(t266117, NM(16), SITE(173709), t266118, uint32_t(1)); }); })); const Value t266116r = invoke(t266115, NM(134), SITE(173710), t266116->a, uint32_t(t266116->n)); keep(t266116); t266116r; }); }) : Value(0.0)));
for (Walk t266119(L5_110402); t266119.next();) { Value k2_110415 = t266119.now();
(void)({ const Value t266121 = H7_110401; const Value t266122 = k2_110415; Value t266120 = element(t266121, t266122); if (!truthy(t266120)) { t266120 = listed({Value(base11_110404), Value(0.0)}); put(t266121, t266122, t266120); } t266120; });
}
double few2_110405 = num(({ const Value t266123 = global(NM(14), SITE(173712)); ({ Arr* t266124 = array(1); spread(t266124, ({ const Value t266125 = L5_110402; ({ const Value t266126[] = {Value(function(w19139, "", 1, {H7_110401}, 2))}; invoke(t266125, NM(16), SITE(173713), t266126, uint32_t(1)); }); })); const Value t266124r = invoke(t266123, NM(134), SITE(173714), t266124->a, uint32_t(t266124->n)); keep(t266124); t266124r; }); })); Value late3_110406 = ({ const Value t266132 = ({ const Value t266130 = ({ const Value t266128 = ({ Arr* t266127 = array(1); spread(t266127, L5_110402); Value{t266127}; }); ({ const Value t266129[] = {Value(function(w19140, "", 1, {H7_110401}, 2))}; invoke(t266128, NM(70), SITE(173715), t266129, uint32_t(1)); }); }); ({ const Value t266131[] = {Value(function(w19141, "", 2, {H7_110401}, 2))}; invoke(t266130, NM(78), SITE(173716), t266131, uint32_t(1)); }); }); ({ const Value t266133[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L5_110402, SITE(173717))) / 3.0)) | i32(0.0))))}; invoke(t266132, NM(74), SITE(173718), t266133, uint32_t(2)); }); }); Value F6_110407 = ({ const Value t266134 = L5_110402; ({ const Value t266135[] = {Value(function(w19142, "", 1, {H7_110401, Value(few2_110405)}, 2))}; invoke(t266134, NM(70), SITE(173719), t266135, uint32_t(1)); }); }); Value G23_110408 = ({ const Value t266136 = F6_110407; ({ const Value t266137[] = {Value(function(w19143, "", 1, {late3_110406}, 2))}; invoke(t266136, NM(70), SITE(173720), t266137, uint32_t(1)); }); }); Value N8_110409 = ({ const Value t266138 = F6_110407; ({ const Value t266139[] = {Value(function(w19144, "", 1, {late3_110406}, 2))}; invoke(t266138, NM(70), SITE(173721), t266139, uint32_t(1)); }); });
Value from4_110410 = (truthy(lengthOf(G23_110408, SITE(173723))) ? G23_110408 : (truthy(lengthOf(N8_110409, SITE(173722))) ? N8_110409 : F6_110407)); Value k_110411 = element(from4_110410, double(i32(({ Value t266141 = ({ const Value t266140 = self; invoke(t266140, NM(1387), SITE(173724), nullptr, uint32_t(0)); }); (num(t266141) * num(lengthOf(from4_110410, SITE(173725)))); })) | i32(0.0)));
(void)({ const Value t266144 = listed({Value((few2_110405 + 1.0)), ({ const Value t266143 = add(({ const Value t266142 = get(H7_110401, NM(81), SITE(173726)); truthy(t266142) ? t266142 : Value(0.0); }), Value(1.0)); set(H7_110401, NM(81), t266143, SITE(173727)); t266143; })}); put(H7_110401, k_110411, t266144); t266144; });
(void)({ Value t266146; t266146 = ({ const Value t266147 = self; const Value t266148 = get(t266147, NM(3166), SITE(173728)); if (t266148.none()) goto L266145; ({ const Value t266149[] = {H7_110401}; call(t266148, t266147, t266149, uint32_t(1)); }); }); L266145: t266146; });
return k_110411;
}
// function 161892
Value w19186(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110608 = c[0]; 
return Value(({ Value t266841 = get(element(get(self, NM(4115), SITE(174457)), q2_110608), NM(104), SITE(174458)); equal(t266841, get(self, NM(104), SITE(174459))); }));
}
// function 161920
Value w19188(const Call& c) { (void)c;   const Value g_110604 = c.fn->held_()[0]; const Value s2_110603 = c.fn->held_()[1];   
{ try {
(void)({ const Value t266844 = g_110604; invoke(t266844, NM(3898), SITE(174461), nullptr, uint32_t(0)); });
(void)({ const Value t266845 = s2_110603; invoke(t266845, NM(3898), SITE(174462), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266843) { (void)t266843; 
} }
return undefined;
}
// step 162230
Value w19224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_110762 = c[0]; 
if (!equal(on14_110762, Value(!!truthy(get(self, NM(220), SITE(174856)))))) {
{
(void)({ const Value t267286 = on14_110762; set(self, NM(220), t267286, SITE(174857)); t267286; });
(void)({ const Value t267287 = self; ({ const Value t267288[] = {Value((truthy(on14_110762) ? 0.5 : 0.12))}; invoke(t267287, NM(639), SITE(174858), t267288, uint32_t(1)); }); });
(void)({ const Value t267290 = ({ const Value t267289 = self; invoke(t267289, NM(2226), SITE(174859), nullptr, uint32_t(0)); }); set(self, NM(12), t267290, SITE(174860)); t267290; });
}
}
Value ok2_110763 = ({ const Value t267292 = ({ const Value t267291 = get(get(self, NM(140), SITE(174861)), NM(2219), SITE(174862)); !truthy(t267291) ? t267291 : Value(equal(get(get(get(self, NM(140), SITE(174863)), NM(2219), SITE(174864)), NM(777), SITE(174865)), TX(14431))); }); !truthy(t267292) ? t267292 : Value(less(get(self, NM(702), SITE(174866)), Value(0.0), 1)); });
if (truthy(({ const Value t267296 = get(self, NM(219), SITE(174867)); !truthy(t267296) ? t267296 : Value(((!truthy(ok2_110763) || ({ Value t267293 = get(get(self, NM(219), SITE(174868)), NM(2219), SITE(174869)); !equal(t267293, get(get(self, NM(140), SITE(174870)), NM(2219), SITE(174871))); })) || (!truthy(on14_110762) && (({ Value t267295 = ({ const Value t267294 = self; invoke(t267294, NM(2226), SITE(174872), nullptr, uint32_t(0)); }); (num(t267295) - num(get(self, NM(12), SITE(174873)))); }) > 6.0)))); }))) {
return ({ const Value t267297 = self; invoke(t267297, NM(1154), SITE(174874), nullptr, uint32_t(0)); });
}
if (((!truthy(on14_110762) || !truthy(ok2_110763)) || ({ Value t267299 = ({ const Value t267298 = self; invoke(t267298, NM(2226), SITE(174875), nullptr, uint32_t(0)); }); less(t267299, get(self, NM(1688), SITE(174876)), 0); }))) {
{
if (truthy(on14_110762)) {
return undefined;
}
(void)({ const double t267303 = ({ Value t267302 = ({ const Value t267300 = get(self, NM(12), SITE(174877)); !t267300.none() ? t267300 : Value(0.0); }); Jmin(num(t267302), num(({ const Value t267301 = self; invoke(t267301, NM(2226), SITE(174878), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t267303), SITE(174879)); t267303; });
return undefined;
}
}
(void)({ const Value t267305 = ({ const Value t267304 = self; invoke(t267304, NM(2226), SITE(174880), nullptr, uint32_t(0)); }); set(self, NM(12), t267305, SITE(174881)); t267305; });
if (!truthy(get(self, NM(100), SITE(174882)))) {
{
(void)({ const Value t267306 = self; invoke(t267306, NM(818), SITE(174883), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_110764 = ({ const Value t267307 = self; invoke(t267307, NM(756), SITE(174884), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(219), SITE(174891))) ? ({ Value t267308 = get(a2_110764, NM(81), SITE(174885)); less(t267308, Value((num(get(get(a2_110764, NM(806), SITE(174886)), NM(103), SITE(174887))) - 3.0)), 0); }) : ({ Value t267309 = get(a2_110764, NM(806), SITE(174888)); !equal(t267309, get(get(self, NM(219), SITE(174889)), NM(806), SITE(174890))); }))) {
(void)({ const Value t267310 = self; ({ const Value t267311[] = {get(a2_110764, NM(806), SITE(174892))}; invoke(t267310, NM(1107), SITE(174893), t267311, uint32_t(1)); }); });
}
return undefined;
}
// function 162378
Value w19234(const Call& c) { (void)c;   const Value w_110814 = c.fn->held_()[0];  Value n3_110815 = c[0]; 
return glue({element(w_110814, 1.0), TX(115), element(w_110814, 2.0), TX(2883), n3_110815});
}
// function 162522
Value w19269(const Call& c) { (void)c;   Box* i_110913 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t267797 = listOf(c[0]); Value c2_110914 = element(t267797, 1.0); 
return Value(({ Value t267799 = ({ const Value t267798 = element(c2_110914, 5.0); truthy(t267798) ? t267798 : Value(0.0); }); equal(t267799, i_110913->v); }));
}
// function 162528
Value w19270(const Call& c) { (void)c;   const Value c2_110917 = c.fn->held_()[0];  Value q3_110919 = c[0]; 
return Value(({ Value t267800 = get(q3_110919, NM(91), SITE(175286)); equal(t267800, get(c2_110917, NM(91), SITE(175287))); }));
}
// best 163078
Value w19368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_111205 = ({ const Value t268604 = ({ const Value t268602 = listed({get(self, NM(2052), SITE(176049)), get(self, NM(1290), SITE(176050))}); ({ const Value t268603[] = {Value(function(w19369, "", 1, {}, 2))}; invoke(t268602, NM(16), SITE(176051), t268603, uint32_t(1)); }); }); ({ const Value t268605[] = {Value(function(w19370, "", 1, {}, 2))}; invoke(t268604, NM(208), SITE(176052), t268605, uint32_t(1)); }); });
if ((!truthy(l_111205) || !truthy(get(self, NM(2251), SITE(176053))))) {
return null;
}
Value B14_111206 = ({ const Value t268606 = listed({Value(0.0), Value(1.0)}); ({ const Value t268607[] = {Value(function(w19372, "", 1, {l_111205}, 2))}; invoke(t268606, NM(16), SITE(176054), t268607, uint32_t(1)); }); }); Value own9_111207 = ({ const Value t268608[] = {get(self, NM(2251), SITE(176055))}; call(G.peaks_57, undefined, t268608, uint32_t(1)); });
return (truthy(({ const Value t268609 = B14_111206; ({ const Value t268610[] = {Value(function(w19374, "", 2, {own9_111207}, 2))}; invoke(t268609, NM(597), SITE(176056), t268610, uint32_t(1)); }); })) ? own9_111207 : B14_111206);
}
// open 164131
Value w19440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111639 = c[0]; 
Value s2_111640 = get(self, NM(103), SITE(177163)); Value H7_111641 = ({ const Value t270068 = w_111639; ({ const Value t270069[] = {s2_111640}; invoke(t270068, NM(42), SITE(177164), t270069, uint32_t(1)); }); }); Value a2_111642 = ({ const Value t270070 = w_111639; ({ const Value t270071[] = {s2_111640}; invoke(t270070, NM(694), SITE(177165), t270071, uint32_t(1)); }); }); Value height_111643 = Value(function(w19441, "height", 1, {s2_111640, H7_111641, w_111639}, 2));
return ({ const Value t270072 = global(NM(50), SITE(177166)); ({ const Value t270073[] = {({ const Value t270074 = global(NM(50), SITE(177167)); ({ const Value t270075[] = {({ const Value t270076 = get(w_111639, NM(1192), SITE(177168)); truthy(t270076) ? t270076 : w_111639; })}; invoke(t270074, NM(1613), SITE(177169), t270075, uint32_t(1)); }); }), made(SHAPE(2683), {a2_111642, H7_111641, height_111643, Value(function(w19442, "heading", 0, {a2_111642}, 2)), Value(function(w19443, "lanes", 0, {}, 2)), Value(function(w19444, "blind", 0, {}, 2)), Value(function(w19445, "wires", 0, {}, 2)), null, null, Value(function(w19446, "list", 3, {w_111639}, 2)), Value(function(w19447, "at", 2, {w_111639, height_111643, a2_111642, s2_111640, H7_111641, self}, 2))})}; invoke(t270072, NM(55), SITE(177170), t270073, uint32_t(2)); }); });
}
// lanes 164136
Value w19443(const Call& c) { (void)c;      
return Value(0.0);
}
// glow 164828
Value w19537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t271312 = get(self, NM(1199), SITE(178202)); needObject(t271312); Value c2_112246 = get(t271312, NM(186), SITE(178203)); Value lit8_112247 = get(t271312, NM(66), SITE(178204)); Value thick_112248 = get(t271312, NM(1209), SITE(178205));
if (truthy(({ const bool t271316 = less(lit8_112247, Value(0.04), 0); t271316 ? Value(t271316) : ({ Value t271314; t271314 = ({ const Value t271315 = get(get(self, NM(1199), SITE(178206)), NM(1903), SITE(178207)); if (t271315.none()) goto L271313; get(t271315, NM(565), SITE(178208)); }); L271313: t271314; }); }))) {
return undefined;
}
double h4_112249 = Jmin(1.0, (0.35 + (num(thick_112248) * 2.5)));
for (Walk t271317(({ const Value t271319 = get(self, NM(1932), SITE(178209)); truthy(t271319) ? t271319 : Value(array()); })); t271317.next();) { const Value t271318 = listOf(t271317.now()); Value x_112250 = element(t271318, 0.0); Value y_112251 = element(t271318, 1.0); Value e_112252 = element(t271318, 2.0);
{
(void)({ Value t271322 = add(y_112251, Value(1.0)); double t271323 = (13.0 + (24.0 * num(thick_112248))); double t271324 = (11.0 + (20.0 * num(thick_112248))); Value t271325 = (truthy(e_112252) ? ({ const Value t271320 = get(e_112252, NM(186), SITE(178210)); ({ const Value t271321[] = {Value(function(w19538, "", 1, {}, 2))}; invoke(t271320, NM(16), SITE(178211), t271321, uint32_t(1)); }); }) : G.LAMP9_5434); f2044(c2_112246, x_112250, t271322, Value(t271323), Value(t271324), t271325, Value(((0.5 * num(lit8_112247)) * h4_112249))); });
(void)({ const Value t271327 = ({ const Value t271326[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit8_112247}; call(G.css2_2566, undefined, t271326, uint32_t(2)); }); set(c2_112246, NM(27), t271327, SITE(178212)); t271327; });
(void)({ const Value t271328 = c2_112246; ({ const Value t271329[] = {Value((num(x_112250) - 4.0)), Value((num(y_112251) - 1.0)), Value(8.0), Value(2.0)}; invoke(t271328, NM(46), SITE(178213), t271329, uint32_t(4)); }); });
}
}
return undefined;
}
// function 165323
Value w19574(const Call& c) { (void)c;   const Value t_112376 = c.fn->held_()[0];  Value m4_112392 = c[0]; 
return Value((!truthy(element(m4_112392, 4.0)) || ((num(t_112376) - num(element(m4_112392, 3.0))) < 3.0)));
}
// function 165475
Value w19597(const Call& c) { (void)c;     Value p_112462 = c[0]; Value q2_112463 = c[1]; 
return Value(({ Value t271858 = get(p_112462, NM(103), SITE(178809)); (num(t271858) - num(get(q2_112463, NM(103), SITE(178810)))); }));
}
// busy 166112
Value w19636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(2348), SITE(179445)), Value(4.0), 0));
}
// sign 166367
Value w19654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112791 = c[0]; Value t272876 = c[1]; if (t272876.undef()) t272876 = Value(0.016); Value dt_112792 = t272876; 
Value q2_112793 = get(self, NM(113), SITE(179773)); Value T6_112794 = get(self, NM(2250), SITE(179774));
if (truthy(T6_112794)) {
{
(void)({ const Value t272877 = T6_112794; const Value t272879 = get(t272877, NM(1240), SITE(179775)); const Value t272880 = add(t272879, dt_112792); set(t272877, NM(1240), t272880, SITE(179776)); t272880; });
if (((!truthy(q2_112793) || (std::fabs(({ Value t272881 = get(q2_112793, NM(103), SITE(179777)); (num(t272881) - num(get(T6_112794, NM(103), SITE(179778)))); })) > 60.0)) || less(get(q2_112793, NM(550), SITE(179779)), Value(1.0), 0))) {
{
if (less(({ const Value t272882 = T6_112794; const Value t272884 = get(t272882, NM(1139), SITE(179780)); const Value t272885 = add(t272884, dt_112792); set(t272882, NM(1139), t272885, SITE(179781)); t272885; }), Value(0.4), 1)) {
(void)({ const Value t272886 = null; set(self, NM(2250), t272886, SITE(179782)); t272886; });
}
}
} else {
{
(void)({ const double t272887 = 0.0; set(T6_112794, NM(1139), Value(t272887), SITE(179783)); t272887; });
(void)({ const Value t272888 = get(q2_112793, NM(550), SITE(179784)); set(T6_112794, NM(550), t272888, SITE(179785)); t272888; });
if (less(v_112791, Value((num(get(q2_112793, NM(296), SITE(179786))) * 1.02)), 0)) {
{
if (less(({ const Value t272889 = T6_112794; const Value t272891 = get(t272889, NM(285), SITE(179787)); const Value t272892 = add(t272891, dt_112792); set(t272889, NM(285), t272892, SITE(179788)); t272892; }), Value(1.0), 1)) {
(void)({ const Value t272893 = null; set(self, NM(2250), t272893, SITE(179789)); t272893; });
}
}
} else {
(void)({ const double t272894 = 0.0; set(T6_112794, NM(285), Value(t272894), SITE(179790)); t272894; });
}
}
}
return get(self, NM(2250), SITE(179791));
}
}
if (truthy(({ const Value t272899 = ({ const Value t272898 = ({ const Value t272896 = q2_112793; !truthy(t272896) ? t272896 : Value(({ Value t272895 = get(q2_112793, NM(296), SITE(179792)); less(t272895, Value((num(v_112791) * 0.97)), 0); })); }); !truthy(t272898) ? t272898 : Value(({ Value t272897 = get(q2_112793, NM(550), SITE(179793)); less(t272897, Value(((num(v_112791) * 6.0) + 40.0)), 0); })); }); !truthy(t272899) ? t272899 : Value(less(get(q2_112793, NM(550), SITE(179794)), Value(5.0), 1)); }))) {
return ({ const Value t272900 = made(SHAPE(2713), {get(q2_112793, NM(103), SITE(179795)), get(q2_112793, NM(296), SITE(179796)), get(q2_112793, NM(550), SITE(179797)), get(q2_112793, NM(271), SITE(179798)), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2250), t272900, SITE(179799)); t272900; });
}
return null;
}
// constructor 167137
Value w19717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274036 = Value(object()); set(self, NM(2252), t274036, SITE(180889)); t274036; });
(void)({ const double t274037 = 0.0; set(self, NM(2449), Value(t274037), SITE(180890)); t274037; });
(void)({ const bool t274038 = false; set(self, NM(590), Value(t274038), SITE(180891)); t274038; });
(void)({ const double t274039 = 0.0; set(self, NM(126), Value(t274039), SITE(180892)); t274039; });
(void)({ const double t274041 = ({ const double t274040 = 0.0; set(self, NM(4212), Value(t274040), SITE(180893)); t274040; }); set(self, NM(245), Value(t274041), SITE(180894)); t274041; });
(void)({ const Value t274042 = construct(G.Rough_5536, nullptr, uint32_t(0)); set(self, NM(92), t274042, SITE(180895)); t274042; });
(void)({ const double t274043 = 0.0; set(self, NM(1852), Value(t274043), SITE(180896)); t274043; });
(void)({ const Value t274044 = construct(G.Jolt_5557, nullptr, uint32_t(0)); set(self, NM(3193), t274044, SITE(180897)); t274044; });
return self;
}
// guide 167976
Value w19791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_113357 = c[0]; 
if (truthy(get(self, NM(203), SITE(182323)))) {
return null;
}
Value auto3_113358 = ({ const Value t275265 = ({ const Value t275262 = ({ const Value t275257[] = {get(({ const Value t275258 = get(self, NM(3866), SITE(182324)); invoke(t275258, NM(4207), SITE(182325), nullptr, uint32_t(0)); }), NM(2547), SITE(182326))}; call(G.helps_5503, undefined, t275257, uint32_t(1)); }); !truthy(t275262) ? t275262 : Value(!truthy(({ Value t275260; t275260 = ({ const Value t275261 = get(self, NM(4233), SITE(182327)); if (t275261.none()) goto L275259; get(t275261, NM(1892), SITE(182328)); }); L275259: t275260; }))); }); !truthy(t275265) ? t275265 : Value(!truthy(({ const Value t275263 = regex(TX(14663), ""); ({ const Value t275264[] = {get(get(get(self, NM(1102), SITE(182329)), NM(2466), SITE(182330)), NM(715), SITE(182331))}; invoke(t275263, NM(72), SITE(182332), t275264, uint32_t(1)); }); }))); }); Value D11_113359 = get(self, NM(1102), SITE(182333)); Value f3_113360 = get(self, NM(710), SITE(182334)); Value n3_113361 = get(self, NM(473), SITE(182335)); Value fresh5_113362 = ({ const Value t275268 = n3_113361; !truthy(t275268) ? t275268 : Value(({ double t275267 = ({ Value t275266 = get(self, NM(502), SITE(182336)); (num(t275266) - num(get(n3_113361, NM(174), SITE(182337)))); }); less(Value(t275267), get(n3_113361, NM(282), SITE(182338)), 0); })); }); Value booked_113363 = ({ const Value t275270 = ({ const Value t275269 = get(D11_113359, NM(639), SITE(182339)); !truthy(t275269) ? t275269 : Value(!truthy(get(D11_113359, NM(664), SITE(182340)))); }); !truthy(t275270) ? t275270 : Value(!equal(get(f3_113360, NM(777), SITE(182341)), TX(14399))); }); bool rest5_113364 = equal(({ Value t275272; t275272 = ({ const Value t275273 = get(f3_113360, NM(779), SITE(182342)); if (t275273.none()) goto L275271; get(t275273, NM(83), SITE(182343)); }); L275271: t275272; }), TX(55)); Value key7_113365 = (rest5_113364 ? TX(14687) : TX(14688));
Value k_113367 = (truthy(({ const Value t275276 = booked_113363; !truthy(t275276) ? t275276 : Value(!truthy(({ const Value t275275 = fresh5_113362; !truthy(t275275) ? t275275 : Value(equal(get(n3_113361, NM(152), SITE(182346)), TX(117))); }))); })) ? TX(3297) : (truthy(({ const Value t275274 = fresh5_113362; !truthy(t275274) ? t275274 : Value(!equal(get(n3_113361, NM(152), SITE(182345)), TX(2612))); })) ? get(n3_113361, NM(152), SITE(182344)) : TX(2)));
if (!truthy(k_113367)) {
return null;
}
Value next3_113368 = (equal(k_113367, TX(305)) ? ({ const Value t275277 = get(self, NM(500), SITE(182347)); ({ const Value t275278[] = {get(self, NM(1912), SITE(182348)), TX(54)}; invoke(t275277, NM(682), SITE(182349), t275278, uint32_t(2)); }); }) : (equal(k_113367, TX(14685)) ? ({ const Value t275279 = get(self, NM(500), SITE(182350)); ({ const Value t275280[] = {add(get(n3_113361, NM(123), SITE(182351)), Value(1.0)), get(n3_113361, NM(83), SITE(182352))}; invoke(t275279, NM(682), SITE(182353), t275280, uint32_t(2)); }); }) : null));
if (equal(k_113367, TX(14685))) {
return f19792(glue({TX(14689), (truthy(next3_113368) ? glue({TX(14690), ({ const Value t275281[] = {Value(({ double t275283 = ({ Value t275282 = get(next3_113368, NM(103), SITE(182354)); (num(t275282) - num(get(G.STOP_1480, NM(123), SITE(182355)))); }); (t275283 - num(get(self, NM(1912), SITE(182356)))); }))}; call(far8_113357, undefined, t275281, uint32_t(1)); })}) : TX(14691))}), TX(5298), undefined, rest5_113364, n3_113361);
}
if (equal(k_113367, TX(117))) {
return f19792(TX(14692), TX(3061), undefined, rest5_113364, n3_113361);
}
if (truthy(({ const Value t275285 = ({ const Value t275284 = booked_113363; !truthy(t275284) ? t275284 : fresh5_113362; }); !truthy(t275285) ? t275285 : Value(equal(get(n3_113361, NM(152), SITE(182357)), TX(2612))); }))) {
return f19792(glue({TX(14693), key7_113365, TX(14694)}), TX(3061), undefined, rest5_113364, n3_113361);
}
if (equal(k_113367, TX(3297))) {
return f19792(glue({TX(14695), ({ const Value t275286[] = {get(f3_113360, NM(3968), SITE(182358))}; call(far8_113357, undefined, t275286, uint32_t(1)); }), (truthy(({ Value t275288; t275288 = ({ const Value t275289 = get(self, NM(4237), SITE(182359)); if (t275289.none()) goto L275287; get(t275289, NM(485), SITE(182360)); }); L275287: t275288; })) ? TX(14696) : TX(2))}), TX(3061), undefined, rest5_113364, n3_113361);
}
return (equal(k_113367, TX(1293)) ? f19792(glue({TX(14697), (truthy(auto3_113358) ? (rest5_113364 ? TX(14698) : TX(14699)) : (rest5_113364 ? TX(14700) : TX(14701)))}), TX(3061), Value(false), rest5_113364, n3_113361) : (equal(k_113367, TX(3560)) ? f19792(TX(14702), TX(2), undefined, rest5_113364, n3_113361) : f19792(glue({TX(14703), (truthy(next3_113368) ? glue({TX(14704), ({ const Value t275290[] = {Value(({ Value t275291 = get(next3_113368, NM(103), SITE(182361)); (num(t275291) - num(get(self, NM(1912), SITE(182362)))); }))}; call(far8_113357, undefined, t275290, uint32_t(1)); })}) : TX(14705))}), TX(2), undefined, rest5_113364, n3_113361)));
}
// beside 168099
Value w19804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113415 = c[0]; 
return ({ const Value t275453 = ({ const Value t275451 = ({ const Value t275450 = get(f3_113415, NM(62), SITE(182621)); !truthy(t275450) ? t275450 : Value((!truthy(get(f3_113415, NM(137), SITE(182622))) || less(global(NM(9), SITE(182623)), Value(700.0), 0))); }); !truthy(t275451) ? t275451 : get(self, NM(1850), SITE(182624)); }); !truthy(t275453) ? t275453 : Value(equal(get(({ const Value t275452 = get(self, NM(3866), SITE(182625)); invoke(t275452, NM(4207), SITE(182626), nullptr, uint32_t(0)); }), NM(956), SITE(182627)), Value(0.0))); });
}
// function 168893
Value w19888(const Call& c) { (void)c;     Value q2_113847 = c[0]; 
return get(q2_113847, NM(140), SITE(184155));
}
// of 170199
Value w20018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_114375 = c[0]; Value x_114376 = c[1]; 
Value u_114377 = ({ const Value t278281[] = {Value((num(x_114376) / G.STEP16_5624)), Value(0.0), Value((num(get(self, NM(126), SITE(185432))) - 0.001))}; call(G.clamp4_264, undefined, t278281, uint32_t(3)); }); double k_114378 = double(i32(num(u_114377)) | i32(0.0));
return ({ Value t278284 = element(row9_114375, k_114378); add(t278284, Value(({ double t278283 = ({ Value t278282 = element(row9_114375, (k_114378 + 1.0)); (num(t278282) - num(element(row9_114375, k_114378))); }); (t278283 * (num(u_114377) - k_114378)); }))); });
}
// stand 170788
Value w20063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114603 = c[0]; Value slot_114604 = c[1]; Value longest2_114605 = c[2]; 
Value X_114606 = get(self, NM(1561), SITE(186279)); Value g_114607 = (truthy(get(get(X_114606, NM(1831), SITE(186283)), NM(2245), SITE(186284))) ? ({ const Value t279037 = get(X_114606, NM(1831), SITE(186280)); ({ const Value t279038[] = {slot_114604, get(b_114603, NM(85), SITE(186281)), longest2_114605}; invoke(t279037, NM(2245), SITE(186282), t279038, uint32_t(3)); }); }) : null); Value h4_114608 = (truthy(g_114607) ? made(SHAPE(33), {Value(({ Value t279039 = get(g_114607, NM(103), SITE(186285)); (num(t279039) - num(get(X_114606, NM(486), SITE(186286)))); })), get(g_114607, NM(8), SITE(186287))}) : ({ const Value t279040[] = {X_114606, slot_114604, get(b_114603, NM(85), SITE(186288)), longest2_114605}; call(G.gridOf_5629, undefined, t279040, uint32_t(4)); }));
(void)({ const Value t279043 = ({ const Value t279042 = ({ Value t279041 = get(X_114606, NM(486), SITE(186289)); add(t279041, get(h4_114608, NM(7), SITE(186290))); }); set(b_114603, NM(2040), t279042, SITE(186291)); t279042; }); set(b_114603, NM(103), t279043, SITE(186292)); t279043; });
(void)({ const Value t279045 = ({ const Value t279044 = get(h4_114608, NM(8), SITE(186293)); set(b_114603, NM(865), t279044, SITE(186294)); t279044; }); set(b_114603, NM(8), t279045, SITE(186295)); t279045; });
(void)({ const Value t279046 = get(b_114603, NM(8), SITE(186296)); set(b_114603, NM(792), t279046, SITE(186297)); t279046; });
(void)({ const double t279047 = (less(get(b_114603, NM(8), SITE(186298)), Value(1.8), 1) ? 1.0 : 0.0); set(b_114603, NM(776), Value(t279047), SITE(186299)); t279047; });
(void)({ const Value t279048 = slot_114604; set(b_114603, NM(1752), t279048, SITE(186300)); t279048; });
return undefined;
}
// told2 171732
Value w20098(const Call& c) { (void)c;     Value x_114754 = c[0]; 
return Value(equal(get(get(x_114754, NM(550), SITE(186906)), NM(2222), SITE(186907)), TX(3231)));
}
// lines 172017
Value w20184(const Call& c) { Globals& G = *now_; (void)c;     Value x_114831 = c[0]; 
return listed({listed({TX(2), TX(15246)}), listed({TX(3234), TX(15247), TX(606)}), listed({TX(248), TX(15248)}), listed({TX(3234), TX(15249), TX(606)}), listed({TX(3234), (truthy(({ const Value t279567[] = {x_114831}; call(G.signed_5686, undefined, t279567, uint32_t(1)); })) ? TX(15250) : TX(15251)), TX(15252)}), listed({TX(3234), TX(15253), TX(15254)}), listed({TX(3234), TX(15255), TX(619)})});
}
// log 172100
Value w20209(const Call& c) { (void)c;     Value x_114856 = c[0]; Value k_114857 = c[1]; 
return glue({TX(15377), (equal(k_114857, TX(2650)) ? TX(15378) : TX(15379))});
}
// with 172239
Value w20258(const Call& c) { (void)c;      
return made(SHAPE(2805), {TX(15524)});
}
// mid6 173487
Value f20476(Value l2_115206) { 
return ({ Value t280007 = ({ const Value t280005 = ({ Arr* t280004 = array(1); spread(t280004, l2_115206); Value{t280004}; }); ({ const Value t280006[] = {Value(function(w20477, "", 2, {}, 2))}; invoke(t280005, NM(78), SITE(187469), t280006, uint32_t(1)); }); }); element(t280007, std::floor(((num(lengthOf(l2_115206, SITE(187470))) - 1.0) / 2.0))); });
}
// function 174052
Value w20575(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115372 = c[0]; 
return Value((less(get(get(c2_115372, NM(1845), SITE(187694)), NM(12), SITE(187695)), Value(40.0), 1) && equal(get(({ Value t280315 = G.CARS6_5739; element(t280315, get(c2_115372, NM(495), SITE(187696))); }), NM(83), SITE(187697)), TX(2743))));
}
// title 174062
Value w20600(const Call& c) { (void)c;      
return TX(15975);
}
// text 174062
Value w20601(const Call& c) { (void)c;      
return TX(15976);
}
// function 174069
Value w20625(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115399 = c.fn->held_()[0];  Value c2_115400 = c[0]; 
return ({ const Value t280364 = ({ const Value t280363 = ({ const Value t280361[] = {s2_115399, c2_115400}; call(G.fit2_5907, undefined, t280361, uint32_t(2)); }); !truthy(t280363) ? t280363 : Value(equal(get(({ Value t280362 = G.CARS6_5739; element(t280362, get(c2_115400, NM(495), SITE(187735))); }), NM(83), SITE(187736)), TX(2743))); }); !truthy(t280364) ? t280364 : Value(less(get(get(c2_115400, NM(1845), SITE(187737)), NM(12), SITE(187738)), Value(20.0), 1)); });
}
// need2 174184
Value w20654(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_115424 = c[0]; Value why_115425 = c[1]; 
return ({ const Value t280405 = ok2_115424; truthy(t280405) ? t280405 : ({ const Value t280404[] = {why_115425}; call(G.stop_5914, undefined, t280404, uint32_t(1)); }); });
}
// function 176172
Value w20853(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115909 = c[0]; 
return ({ const Value t282087[] = {glue({TX(16309), ({ const Value t282088[] = {get(c2_115909, NM(495), SITE(189185))}; call(G.the_5749, undefined, t282088, uint32_t(1)); })}), listed({TX(1563), Value(toStr(get(c2_115909, NM(80), SITE(189186))))}), made(SHAPE(852), {TX(16310)})}; call(G.go_5986, undefined, t282087, uint32_t(3)); });
}
// add11 176625
bool f21035(Value k_116290, bool yes_116291, double need3_116292, Value n3_116283, double q2_116284) { 
(void)({ const Value t283729 = (yes_116291 ? add(({ const Value t283728 = element(n3_116283, k_116290); truthy(t283728) ? t283728 : Value(0.0); }), Value(q2_116284)) : Value(0.0)); put(n3_116283, k_116290, t283729); t283729; });
return less(element(n3_116283, k_116290), Value(need3_116292), 3);
}
// function 177594
Value w21138(const Call& c) { (void)c;   const Value n3_116518 = c.fn->held_()[0]; const Value B14_116537 = c.fn->held_()[1]; const Value big4_116538 = c.fn->held_()[2]; const Value paper2_116519 = c.fn->held_()[3]; const Value p_116525 = c.fn->held_()[4];  Value b_116542 = c[0]; Value i_116543 = c[1]; 
if (({ double t284408 = (num(n3_116518) * num(lengthOf(B14_116537, SITE(191737)))); less(Value(t284408), add(i_116543, Value(0.3)), 0); })) {
return undefined;
}
const Value t284411 = listOf(({ const Value t284409 = b_116542; ({ const Value t284410[] = {Value(function(w21139, "", 1, {}, 2))}; invoke(t284409, NM(16), SITE(191738), t284410, uint32_t(1)); }); })); Value a2_116544 = element(t284411, 0.0); Value c2_116545 = element(t284411, 1.0); Value d_116546 = element(t284411, 2.0); Value e_116547 = element(t284411, 3.0);
(void)f21136(a2_116544, c2_116545, d_116546, e_116547, ((equal(i_116543, big4_116538) && ((num(d_116546) - num(a2_116544)) > 0.5)) ? listed({Value(({ double t284412 = (num(add(a2_116544, d_116546)) / 2.0); (t284412 - ((num(d_116546) - num(a2_116544)) * 0.1)); })), Value(((num(add(c2_116545, e_116547)) / 2.0) - 0.1))}) : null), i_116543, paper2_116519, p_116525);
return undefined;
}
// function 177935
Value w21178(const Call& c) { (void)c;     Value p2_116660 = c[0]; 
return ({ const Value t284666 = p2_116660; ({ const Value t284667[] = {Value((-0.21)), Value((-0.3)), Value(function(w21179, "", 1, {}, 2))}; invoke(t284666, NM(664), SITE(192007), t284667, uint32_t(3)); }); });
}
// face 178012
Value w21192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_116697 = c[0]; 
(void)({ const Value t284732 = d_116697; set(self, NM(370), t284732, SITE(192053)); t284732; });
return self;
}
// kettle 178055
Value w21217(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_6098;
}
// cups 178644
Value w21267(const Call& c) { (void)c;     Value p_116815 = c[0]; Value V5_116816 = c[1]; Value P15_116817 = c[2]; Value s2_116818 = c[3]; 
Value n3_116819 = ({ const Value t285050 = get(s2_116818, NM(3458), SITE(192227)); !t285050.none() ? t285050 : Value(2.0); }); Value q2_116820 = ({ const Value t285051 = listed({listed({TX(4254), Value(0.68), Value(0.205)}), listed({TX(4251), Value(0.16), Value((-0.01))}), listed({TX(4249), Value(1.04), Value(0.735)}), listed({TX(4255), Value(0.76), Value(0.65)}), listed({TX(4250), Value(0.3), Value(0.5)})}); ({ const Value t285052[] = {Value(0.0), n3_116819}; invoke(t285051, NM(74), SITE(192228), t285052, uint32_t(2)); }); });
for (Walk t285053(q2_116820); t285053.next();) { const Value t285054 = listOf(t285053.now()); Value id_116821 = element(t285054, 0.0); Value a2_116822 = element(t285054, 1.0); Value b_116823 = element(t285054, 2.0);
{
Value t_116824 = element(get(P15_116817, NM(81), SITE(192229)), id_116821);
if (truthy(t_116824)) {
(void)({ const Value t285055 = p_116815; ({ const Value t285056[] = {({ const Value t285057 = V5_116816; ({ const Value t285058[] = {add(get(t_116824, NM(7), SITE(192230)), a2_116822)}; invoke(t285057, NM(477), SITE(192231), t285058, uint32_t(1)); }); }), Value(({ Value t285060 = get(V5_116816, NM(481), SITE(192232)); (num(t285060) - ({ Value t285059 = add(get(t_116824, NM(8), SITE(192233)), b_116823); (num(t285059) * num(get(V5_116816, NM(152), SITE(192234)))); })); })), Value(function(w21268, "", 1, {q2_116820, id_116821}, 2))}; invoke(t285055, NM(81), SITE(192235), t285056, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 178706
Value w21277(const Call& c) { (void)c;   const Value c2_116854 = c.fn->held_()[0]; const Value near14_116850 = c.fn->held_()[1]; const Value R6_116855 = c.fn->held_()[2]; const double deck4_116853 = num(c.fn->held_()[3]);  Value p_116856 = c[0]; 
return ({ const Value t285155 = p_116856; ({ const Value t285156[] = {c2_116854, Value(0.0), Value(function(w21278, "", 1, {near14_116850, R6_116855, Value(deck4_116853)}, 2))}; invoke(t285155, NM(664), SITE(192288), t285156, uint32_t(3)); }); });
}
// stands3 178721
Value w21280(const Call& c) { Globals& G = *now_; (void)c;     Value p_116861 = c[0]; Value G23_116862 = c[1]; Value up6_116863 = c[2]; Value a2_116864 = c[3]; 
Value deck4_116865 = ({ Value t285182; t285182 = ({ const Value t285183 = a2_116864; if (t285183.none()) goto L285181; get(t285183, NM(1248), SITE(192298)); }); L285181: t285182; });
if (truthy(({ const Value t285186 = ({ const Value t285185 = ({ const Value t285184[] = {G23_116862}; call(G.fits_6093, undefined, t285184, uint32_t(1)); }); !truthy(t285185) ? t285185 : Value(!equal(deck4_116865, ({ 0.0; undefined; }))); }); !truthy(t285186) ? t285186 : Value(((num(up6_116863) - num(deck4_116865)) > 0.04)); }))) {
for (Walk t285187(get(G23_116862, NM(1851), SITE(192299))); t285187.next();) { Value m3_116866 = t285187.now();
(void)({ const Value t285188 = p_116861; ({ const Value t285189[] = {m3_116866, deck4_116865, Value(function(w21281, "", 1, {up6_116863, deck4_116865, G23_116862}, 2))}; invoke(t285188, NM(664), SITE(192300), t285189, uint32_t(3)); }); });
}
} else {
if (equal(get(G23_116862, NM(83), SITE(192301)), TX(772))) {
(void)({ const Value t285190 = p_116861; ({ const Value t285191[] = {get(G23_116862, NM(2148), SITE(192302)), Value(0.0), Value(function(w21282, "", 1, {up6_116863, G23_116862}, 2))}; invoke(t285190, NM(664), SITE(192303), t285191, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t285192[] = {G23_116862}; call(G.fits_6093, undefined, t285192, uint32_t(1)); }))) {
for (Walk t285193(get(G23_116862, NM(1851), SITE(192304))); t285193.next();) { Value m3_116870 = t285193.now();
(void)({ const Value t285194 = p_116861; ({ const Value t285195[] = {m3_116870, Value(0.0), Value(function(w21283, "", 1, {up6_116863, G23_116862}, 2))}; invoke(t285194, NM(664), SITE(192305), t285195, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// mine4 179018
Value w21332(const Call& c) { (void)c;     Value a2_117016 = c[0]; Value more8_117017 = c[1]; 
return ({ Obj* t285526 = object(3); copyInto(t285526, a2_117016); t285526->put(NM(210), ({ const Value t285527 = get(a2_117016, NM(210), SITE(192614)); ({ const Value t285528[] = {Value(function(w21333, "", 1, {}, 2))}; invoke(t285527, NM(16), SITE(192615), t285528, uint32_t(1)); }); })); t285526->put(NM(81), Value(function(w21334, "at", 1, {a2_117016, more8_117017}, 2))); Value{t285526}; });
}
// side6 179026
Value w21335(const Call& c) { (void)c;     Value G23_117024 = c[0]; 
return Value((truthy(get(G23_117024, NM(148), SITE(192622))) ? (-1.0) : 1.0));
}
// at 179200
Value w21377(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117116 = c.fn->held_()[0]; const Value P15_117115 = c.fn->held_()[1];  Value t_117118 = c[0]; 
return made(SHAPE(2948), {({ const Value t285779[] = {({ const Value t285780 = w_117116; ({ const Value t285781[] = {t_117118}; invoke(t285780, NM(81), SITE(192784), t285781, uint32_t(1)); }); }), t_117118}; call(G.rings2_6134, undefined, t285779, uint32_t(2)); }), (less(t_117118, Value(5.8), 0) ? listed({Value(function(w21378, "", 1, {P15_117115, t_117118}, 2))}) : Value(array()))});
}
// function 180371
Value w21518(const Call& c) { (void)c;   const Value d_117362 = c.fn->held_()[0];  Value q2_117367 = c[0]; 
return Value(double(i32((num(q2_117367) * (0.2 + (0.8 * num(d_117362))))) | i32(0.0)));
}
// function 180781
Value w21614(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181236
Value w21676(const Call& c) { (void)c;     Value p_117772 = c[0]; 
return ({ const Value t287733 = p_117772; ({ const Value t287734[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t287733, NM(524), SITE(194159), t287734, uint32_t(6)); }); });
}
// function 181627
Value w21742(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117945 = c.fn->held_()[0];  Value p2_117946 = c[0]; 
(void)({ const Value t288102 = p2_117946; ({ const Value t288103[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(12236), G.INK14_6213, Value(0.004)}; invoke(t288102, NM(549), SITE(194345), t288103, uint32_t(7)); }); });
(void)({ const Value t288104 = p2_117946; ({ const Value t288105[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(17226), Value(0.0)}; invoke(t288104, NM(549), SITE(194346), t288105, uint32_t(6)); }); });
{ double n3_117947 = 0.0;
for (; (n3_117947 < 2.0); (n3_117947 = (n3_117947 + 1.0))) {
(void)({ const Value t288107 = p2_117946; ({ const Value t288108[] = {glue({TX(89), Value(((-0.04) + (n3_117947 * 0.03))), TX(17227)}), Value(0.0), glue({TX(17228), Value((0.45 + (0.2 * std::sin(({ double t288109 = (num(t_117945) * 5.0); (t288109 + n3_117947); }))))), TX(22)}), Value(0.006)}; invoke(t288107, NM(550), SITE(194347), t288108, uint32_t(4)); }); });
} }
return undefined;
}
// function 182965
Value w21836(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118192 = c.fn->held_()[0]; const Value a2_118188 = c.fn->held_()[1]; const Value P15_118187 = c.fn->held_()[2];  Value p_118193 = c[0]; 
Value u_118194 = ({ const Value t288540[] = {t_118192, Value(0.6), Value(4.8)}; call(G.S40_6299, undefined, t288540, uint32_t(3)); }); Value x_118195 = ({ const Value t288541[] = {add(a2_118188, Value(0.3)), Value((num(get(P15_118187, NM(117), SITE(194697))) - 1.3)), u_118194}; call(G.mix27_6296, undefined, t288541, uint32_t(3)); });
{ double n3_118196 = 0.0;
for (; (n3_118196 < 9.0); (n3_118196 = (n3_118196 + 1.0))) {
(void)({ const Value t288543 = p_118193; ({ const Value t288544[] = {Value((num(add(x_118195, Value((Jmod(n3_118196, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_118196 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_118196) & i32(1.0))) ? TX(4184) : TX(17246)), Value(0.0)}; invoke(t288543, NM(171), SITE(194698), t288544, uint32_t(5)); }); });
} }
return undefined;
}
// function 183040
Value w21854(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118253 = c[0]; 
const Value t288701 = c2_118253; needObject(t288701); Value P15_118254 = get(t288701, NM(876), SITE(194823)); Value w_118255 = ({ const Value t288702[] = {TX(3160), get(P15_118254, NM(715), SITE(194824))}; construct(G.Way2_6055, t288702, uint32_t(2)); });
(void)({ const Value t288711 = ({ const Value t288709 = ({ const Value t288707 = ({ const Value t288705 = ({ const Value t288703 = w_118255; ({ const Value t288704[] = {Value((-1.0))}; invoke(t288703, NM(169), SITE(194825), t288704, uint32_t(1)); }); }); ({ const Value t288706[] = {TX(500), Value(3.0)}; invoke(t288705, NM(1135), SITE(194826), t288706, uint32_t(2)); }); }); ({ const Value t288708[] = {TX(500), Value(1.2), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.5)})})}; invoke(t288707, NM(1135), SITE(194827), t288708, uint32_t(3)); }); }); ({ const Value t288710[] = {TX(1209), Value(2.6), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.4)})})}; invoke(t288709, NM(1135), SITE(194828), t288710, uint32_t(3)); }); }); invoke(t288711, NM(101), SITE(194829), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {Value(10.0), listed({listed({Value(4.4), TX(3160), TX(17253)})}), Value(array()), Value(function(w21855, "at", 1, {P15_118254, w_118255}, 0))});
}
// function 183130
Value w21881(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118336 = c[0]; 
const Value t288933 = c2_118336; needObject(t288933); Value P15_118337 = get(t288933, NM(876), SITE(195003)); Value x_118338 = add(get(get(get(P15_118337, NM(81), SITE(195004)), NM(3431), SITE(195005)), NM(7), SITE(195006)), Value(0.62)); Value w_118339 = ({ const Value t288934[] = {TX(3160), get(P15_118337, NM(715), SITE(195007)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t288934, uint32_t(3)); });
(void)({ const Value t288937 = ({ const Value t288935 = w_118339; ({ const Value t288936[] = {x_118338, Value(1.1)}; invoke(t288935, NM(1131), SITE(195008), t288936, uint32_t(2)); }); }); ({ const Value t288938[] = {Value((-1.0))}; invoke(t288937, NM(169), SITE(195009), t288938, uint32_t(1)); }); });
Value t0_118340 = get(w_118339, NM(174), SITE(195010));
(void)({ const Value t288943 = ({ const Value t288941 = ({ const Value t288939 = w_118339; ({ const Value t288940[] = {TX(530), Value(3.2), made(SHAPE(1041), {made(SHAPE(2944), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t288939, NM(1135), SITE(195011), t288940, uint32_t(3)); }); }); ({ const Value t288942[] = {get(P15_118337, NM(715), SITE(195012)), Value(1.1)}; invoke(t288941, NM(1131), SITE(195013), t288942, uint32_t(2)); }); }); invoke(t288943, NM(101), SITE(195014), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_118339, NM(174), SITE(195015)), listed({listed({add(t0_118340, Value(1.4)), TX(3160), TX(17268)})}), listed({listed({t0_118340, TX(1657), Value(0.0), Value(0.75), add(t0_118340, Value(3.2))})}), Value(function(w21882, "at", 1, {w_118339, t0_118340, x_118338}, 2))});
}
// function 184043
Value w22010(const Call& c) { (void)c;     Value p2_118658 = c[0]; 
(void)({ const Value t290000 = p2_118658; ({ const Value t290001[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(17286), Value(1.0)}; invoke(t290000, NM(61), SITE(196016), t290001, uint32_t(6)); }); });
(void)({ const Value t290002 = p2_118658; ({ const Value t290003[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(17286), Value(1.0)}; invoke(t290002, NM(61), SITE(196017), t290003, uint32_t(6)); }); });
return undefined;
}
// function 184510
Value w22088(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118933 = c[0]; 
return ({ const Value t291005[] = {p3_118933}; call(G.brick_2478, undefined, t291005, uint32_t(1)); });
}
// function 184611
Value w22115(const Call& c) { (void)c;   const Value id_118969 = c.fn->held_()[0];  Value q2_118976 = c[0]; 
return Value(({ Value t291174 = get(q2_118976, NM(80), SITE(197178)); equal(t291174, ({ const Value t291173[] = {id_118969}; call(global(NM(414), SITE(197179)), undefined, t291173, uint32_t(1)); })); }));
}
// see2 184925
Value w22180(const Call& c) { (void)c;     Value G23_119146 = c[0]; Value m3_119147 = c[1]; Value t_119148 = c[2]; Value u_119149 = c[3]; 
return made(SHAPE(3045), {listed({Value(function(w22181, "", 1, {G23_119146, m3_119147, u_119149}, 2))}), listed({Value(function(w22182, "", 1, {G23_119146, m3_119147, t_119148}, 2))})});
}
// function 185376
Value w22243(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_119287 = c.fn->held_()[0];  Value id_119294 = c[0]; 
(void)({ Value t291874 = get(self, NM(2337), SITE(197777)); ({ const Value t291873 = ({ const Value t291872 = ({ Value t291870; t291870 = ({ const Value t291871 = element(G.BY_6293, id_119294); if (t291871.none()) goto L291869; element(t291871, 3.0); }); L291869: t291870; }); truthy(t291872) ? t291872 : TX(2); }); set(t291874, NM(109), t291873, SITE(197778)); t291873; }); });
(void)({ Value t291876; t291876 = ({ const Value t291877 = app_119287; const Value t291878 = get(t291877, NM(2514), SITE(197779)); if (t291878.none()) goto L291875; ({ const Value t291879[] = {get(self, NM(767), SITE(197780)), id_119294}; call(t291878, t291877, t291879, uint32_t(2)); }); }); L291875: t291876; });
return undefined;
}
// way 186139
Value w22345(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119734 = c[0]; 
Value t_119735 = get(c2_119734, NM(174), SITE(198418)); Value A3_119736 = ({ Value t293015 = G.ART2_708; element(t293015, get(get(get(c2_119734, NM(550), SITE(198419)), NM(2189), SITE(198420)), NM(495), SITE(198421))); }); double wb_119737 = ({ Value t293016 = get(element(get(A3_119736, NM(236), SITE(198422)), 1.0), NM(7), SITE(198423)); (num(t293016) - num(get(element(get(A3_119736, NM(236), SITE(198424)), 0.0), NM(7), SITE(198425)))); }); double X1_119738 = ({ Value t293019 = ({ Value t293017 = add(get(G.TRUCK2_6458, NM(270), SITE(198426)), Value(wb_119737)); add(t293017, get(element(get(A3_119736, NM(236), SITE(198427)), 0.0), NM(7), SITE(198428))); }); (num(t293019) - (num(({ Value t293018 = get(A3_119736, NM(394), SITE(198429)); add(t293018, get(A3_119736, NM(166), SITE(198430))); })) / 2.0)); }); double X0_119739 = ((X1_119738 - (num(get(c2_119734, NM(296), SITE(198431))) / 2.0)) - 9.0); Value u_119740 = ({ const Value t293020[] = {Value(({ double t293022 = (num(t_119735) - G.COME_6453); (t293022 / ({ double t293021 = G.STOP2_6454; (t293021 - G.COME_6453); })); }))}; call(G.clamp58_6411, undefined, t293020, uint32_t(1)); }); Value v_119741 = ({ const Value t293023[] = {Value(({ double t293025 = (num(t_119735) - G.GO4_6456); (t293025 / ({ double t293024 = G.OFF4_6457; (t293024 - G.GO4_6456); })); }))}; call(G.clamp58_6411, undefined, t293023, uint32_t(1)); }); Value X_119742 = (less(t_119735, Value(G.GO4_6456), 0) ? ({ const Value t293026[] = {Value(X0_119739), Value(X1_119738), Value((1.0 - Jpow((1.0 - num(u_119740)), 2.3)))}; call(G.mix31_6412, undefined, t293026, uint32_t(3)); }) : Value((X1_119738 + ({ double t293027 = ((num(get(c2_119734, NM(296), SITE(198432))) / 2.0) + 6.0); (t293027 * Jpow(num(v_119741), 2.1)); })))); double lift6_119743 = ((0.34 * (1.0 - num(({ const Value t293028[] = {t_119735, Value((G.STOP2_6454 + 0.35)), Value(G.DOWN2_6455)}; call(G.st3_6414, undefined, t293028, uint32_t(3)); })))) + 0.09); double arm3_119744 = ({ double t293030 = (lift6_119743 * (less(t_119735, Value(G.DOWN2_6455), 0) ? 1.0 : 1.0)); (t293030 + (0.12 * num(({ const Value t293029[] = {t_119735, Value((G.GO4_6456 - 0.5)), Value((G.GO4_6456 + 0.3))}; call(G.st3_6414, undefined, t293029, uint32_t(3)); })))); });
return made(SHAPE(3063), {A3_119736, Value(wb_119737), X_119742, Value(X1_119738), Value(X0_119739), Value(arm3_119744), Value(Jmax(0.0, (lift6_119743 - 0.09))), Value(less(t_119735, Value(G.DOWN2_6455), 1)), Value((less(t_119735, Value(G.COME_6453), 1) && less(t_119735, Value((G.OFF4_6457 + 0.2)), 0)))});
}
// calendar 186893
Value w22425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294116 = self; needObject(t294116); Value x_120110 = get(t294116, NM(7), SITE(199492)); Value L5_120111 = get(t294116, NM(207), SITE(199493)); Value T6_120112 = get(t294116, NM(790), SITE(199494)); Value c2_120113 = get(L5_120111, NM(438), SITE(199495)); Value k_120114 = get(c2_120113, NM(4), SITE(199496)); Value p_120115 = ({ const Value t294117[] = {x_120110, k_120114}; construct(G.Pen5_6464, t294117, uint32_t(2)); }); Value on14_120116 = (equal(get(self, NM(220), SITE(199498)), TX(3344)) ? get(self, NM(174), SITE(199497)) : Value((-1.0))); double z_120117 = (num(k_120114) * num(get(get(self, NM(1460), SITE(199499)), NM(103), SITE(199500))));
(void)({ const Value t294118 = p_120115; ({ const Value t294119[] = {add(get(c2_120113, NM(7), SITE(199501)), Value(2.0)), add(get(c2_120113, NM(8), SITE(199502)), Value(4.0)), Value(function(w22426, "", 1, {}, 2))}; invoke(t294118, NM(81), SITE(199503), t294119, uint32_t(3)); }); });
(void)({ const Value t294120 = p_120115; ({ const Value t294121[] = {get(c2_120113, NM(7), SITE(199504)), get(c2_120113, NM(8), SITE(199505)), Value(function(w22427, "", 1, {Value(z_120117), on14_120116, T6_120112, self}, 2))}; invoke(t294120, NM(81), SITE(199506), t294121, uint32_t(3)); }); });
return undefined;
}
// paper 187097
Value w22466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on14_120276 = equal(get(self, NM(220), SITE(199706)), TX(3344)); Value t_120277 = (on14_120276 ? get(self, NM(174), SITE(199707)) : Value(0.0)); Value u_120278 = (!looseEqual(get(self, NM(1431), SITE(199709)), null) ? ({ const Value t294480[] = {get(self, NM(1431), SITE(199708)), Value(0.05), Value(0.95)}; call(G.st4_6470, undefined, t294480, uint32_t(3)); }) : Value(0.0)); Value k_120279 = get(get(self, NM(207), SITE(199710)), NM(152), SITE(199711)); double w_120280 = 0.15; double h4_120281 = 0.196;
(void)({ const Value t294481 = self; ({ const Value t294482[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t294481, NM(4456), SITE(199712), t294482, uint32_t(6)); }); });
Value sheet10_120282 = Value(function(w22467, "sheet10", 4, {Value(w_120280), Value(h4_120281), self}, 2));
(void)({ const Value t294483[] = {Value(0.05), TX(17702), Value(0.0)}; call(sheet10_120282, undefined, t294483, uint32_t(3)); });
(void)({ const Value t294484[] = {Value((-0.035)), TX(17703), Value(0.002), Value(function(w22470, "", 1, {Value(w_120280), Value(h4_120281), u_120278, self}, 2))}; call(sheet10_120282, undefined, t294484, uint32_t(4)); });
double c2_120283 = std::cos((-0.035)); double s2_120284 = std::sin((-0.035)); Value q2_120285 = ({ const Value t294485 = get(self, NM(190), SITE(199713)); truthy(t294485) ? t294485 : listed({Value(0.0), Value(0.0)}); }); Value px3_120286 = add(element(q2_120285, 0.0), Value(0.004)); double py2_120287 = ((num(element(q2_120285, 1.0)) - (h4_120281 / 2.0)) + 0.03); double over25_120288 = (!looseEqual(get(self, NM(1431), SITE(199714)), null) ? 0.003 : 0.014); Value tip2_120289 = listed({Value((((num(px3_120286) * c2_120283) - (py2_120287 * s2_120284)) - 0.012)), Value(((num(px3_120286) * s2_120284) + (py2_120287 * c2_120283))), Value(over25_120288)}); Value end2_120290 = listed({add(element(tip2_120289, 0.0), Value(0.055)), add(element(tip2_120289, 1.0), Value(0.03)), Value((0.115 + over25_120288))}); Value up6_120291 = (on14_120276 ? ({ const Value t294486[] = {t_120277, Value(0.15), Value(0.55)}; call(G.st4_6470, undefined, t294486, uint32_t(3)); }) : Value(0.0)); Value A3_120292 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B14_120293 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_120295 = f22472(A3_120292, tip2_120289, up6_120291); Value b_120296 = f22472(B14_120293, end2_120290, up6_120291); Value P15_120297 = Value(function(w22474, "P15", 1, {self}, 2)); Value x_120298 = get(self, NM(7), SITE(199715)); const Value t294488 = listOf(({ const Value t294487[] = {a2_120295}; call(P15_120297, undefined, t294487, uint32_t(1)); })); Value x02_120299 = element(t294488, 0.0); Value y02_120300 = element(t294488, 1.0); const Value t294490 = listOf(({ const Value t294489[] = {b_120296}; call(P15_120297, undefined, t294489, uint32_t(1)); })); Value x12_120301 = element(t294490, 0.0); Value y12_120302 = element(t294490, 1.0); const Value t294492 = listOf(({ const Value t294491[] = {listed({element(a2_120295, 0.0), element(a2_120295, 1.0), Value(0.0)})}; call(P15_120297, undefined, t294491, uint32_t(1)); })); Value g0_120303 = element(t294492, 0.0); Value h0_120304 = element(t294492, 1.0); const Value t294496 = listOf(({ const Value t294493[] = {listed({({ Value t294494 = add(element(b_120296, 0.0), Value(0.012)); add(t294494, Value((0.02 * num(up6_120291)))); }), Value(({ Value t294495 = element(b_120296, 1.0); (num(t294495) - (0.02 * num(up6_120291))); })), Value(0.0)})}; call(P15_120297, undefined, t294493, uint32_t(1)); })); Value g1_120305 = element(t294496, 0.0); Value h1_120306 = element(t294496, 1.0);
(void)({ const Value t294497 = TX(225); set(x_120298, NM(325), t294497, SITE(199716)); t294497; });
(void)({ const Value t294498 = TX(17704); set(x_120298, NM(289), t294498, SITE(199717)); t294498; });
(void)({ const double t294499 = (0.009 * num(k_120279)); set(x_120298, NM(290), Value(t294499), SITE(199718)); t294499; });
(void)({ const Value t294500 = x_120298; invoke(t294500, NM(119), SITE(199719), nullptr, uint32_t(0)); });
(void)({ const Value t294501 = x_120298; ({ const Value t294502[] = {add(g0_120303, Value(1.0)), add(h0_120304, Value(1.0))}; invoke(t294501, NM(326), SITE(199720), t294502, uint32_t(2)); }); });
(void)({ const Value t294503 = x_120298; ({ const Value t294504[] = {add(g1_120305, Value(1.0)), add(h1_120306, Value(1.0))}; invoke(t294503, NM(276), SITE(199721), t294504, uint32_t(2)); }); });
(void)({ const Value t294505 = x_120298; invoke(t294505, NM(291), SITE(199722), nullptr, uint32_t(0)); });

(void)({ const Value t294506 = TX(241); set(x_120298, NM(325), t294506, SITE(199723)); t294506; });
(void)f22476(0.0, 0.12, 0.0065, G.INK18_6466, x_120298, k_120279, x02_120299, x12_120301, y02_120300, y12_120302);
(void)f22476(0.02, 0.12, 0.004, TX(4161), x_120298, k_120279, x02_120299, x12_120301, y02_120300, y12_120302);
(void)({ const Value t294507 = TX(225); set(x_120298, NM(325), t294507, SITE(199724)); t294507; });
(void)f22476(0.13, 0.97, 0.0135, G.INK18_6466, x_120298, k_120279, x02_120299, x12_120301, y02_120300, y12_120302);
(void)f22476(0.13, 0.97, 0.0105, TX(17705), x_120298, k_120279, x02_120299, x12_120301, y02_120300, y12_120302);
(void)f22476(0.16, 0.94, 0.003, TX(17706), x_120298, k_120279, x02_120299, x12_120301, y02_120300, y12_120302);
(void)({ const Value t294508 = TX(241); set(x_120298, NM(325), t294508, SITE(199725)); t294508; });
(void)f22476(0.5, 0.54, 0.0125, TX(4161), x_120298, k_120279, x02_120299, x12_120301, y02_120300, y12_120302);
(void)f22476(0.58, 0.92, 0.003, TX(4161), x_120298, k_120279, x02_120299, x12_120301, y02_120300, y12_120302);
return undefined;
}
// function 187100
Value w22469(const Call& c) { (void)c;   const double w_120280 = num(c.fn->held_()[0]); const double h4_120281 = num(c.fn->held_()[1]); const Value col_120310 = c.fn->held_()[2]; const Value more8_120312 = c.fn->held_()[3];  Value p2_120314 = c[0]; 
(void)({ const Value t294513 = p2_120314; ({ const Value t294514[] = {Value(((-w_120280) / 2.0)), Value(((-h4_120281) / 2.0)), Value(w_120280), Value(h4_120281), col_120310, Value(1.0), Value(0.0), Value(0.001)}; invoke(t294513, NM(61), SITE(199728), t294514, uint32_t(8)); }); });
(void)({ Value t294516; t294516 = ({ const Value t294517 = more8_120312; if (t294517.none()) goto L294515; ({ const Value t294518[] = {p2_120314}; call(t294517, undefined, t294518, uint32_t(1)); }); }); L294515: t294516; });
return undefined;
}
// function 187434
Value w22513(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_120426 = c.fn->held_()[0]; const Value k_120425 = c.fn->held_()[1];  Value p2_120429 = c[0]; 
for (Walk t294850(listed({Value(0.16), Value(0.84)})); t294850.next();) { Value a2_120430 = t294850.now();
{
(void)({ const Value t294851 = p2_120429; ({ const Value t294852[] = {Value((num(a2_120430) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(12117)}; invoke(t294851, NM(61), SITE(200007), t294852, uint32_t(5)); }); });
}
}
(void)({ const Value t294853 = p2_120429; ({ const Value t294854[] = {Value(0.0), Value((-0.046)), Value(G.WIDE15_6498), Value(0.03), TX(17735), Value(0.0)}; invoke(t294853, NM(61), SITE(200008), t294854, uint32_t(6)); }); });
(void)({ const Value t294855 = self; ({ const Value t294856[] = {p2_120429}; invoke(t294855, NM(1868), SITE(200009), t294856, uint32_t(1)); }); });
for (Walk t294857(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17736), TX(17646)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17737), TX(17646)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17738), TX(17646)})})); t294857.next();) { const Value t294858 = listOf(t294857.now()); Value a2_120431 = element(t294858, 0.0); Value w_120432 = element(t294858, 1.0); Value h4_120433 = element(t294858, 2.0); Value c2_120434 = element(t294858, 3.0); Value e_120435 = element(t294858, 4.0);
(void)({ const Value t294859 = p2_120429; ({ const Value t294860[] = {a2_120431, Value(0.0), Value(function(w22514, "", 1, {w_120432, h4_120433, c2_120434, e_120435}, 2))}; invoke(t294859, NM(664), SITE(200010), t294860, uint32_t(3)); }); });
}
(void)({ const Value t294861 = self; ({ const Value t294862[] = {p2_120429}; invoke(t294861, NM(4457), SITE(200011), t294862, uint32_t(1)); }); });
(void)({ const Value t294863 = TX(225); set(x_120426, NM(325), t294863, SITE(200012)); t294863; });
(void)({ const Value t294864 = x_120426; invoke(t294864, NM(119), SITE(200013), nullptr, uint32_t(0)); });
{ double i_120437 = 0.0;
for (; (i_120437 <= 30.0); (i_120437 = (i_120437 + 1.0))) {
(void)({ const Value t294866 = x_120426; ({ const Value t294867[] = {Value(({ double t294868 = (i_120437 / 30.0); (t294868 * G.WIDE15_6498); })), ({ const Value t294869 = self; ({ const Value t294870[] = {Value((i_120437 / 30.0))}; invoke(t294869, NM(49), SITE(200014), t294870, uint32_t(1)); }); })}; invoke(t294866, NM(276), SITE(200015), t294867, uint32_t(2)); }); });
} }
(void)({ const Value t294871 = TX(17739); set(x_120426, NM(289), t294871, SITE(200016)); t294871; });
(void)({ const double t294872 = ((0.0036 * num(k_120425)) / num(k_120425)); set(x_120426, NM(290), Value(t294872), SITE(200017)); t294872; });
(void)({ const Value t294873 = x_120426; invoke(t294873, NM(291), SITE(200018), nullptr, uint32_t(0)); });
return undefined;
}
// function 188795
Value w22711(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121160 = c.fn->held_()[0]; const bool up6_121162 = truthy(c.fn->held_()[1]);  Value p2_121165 = c[0]; 
(void)({ const Value t296664 = p2_121165; ({ const Value t296665[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t296664, NM(239), SITE(200958), t296665, uint32_t(4)); }); });
bool sits2_121166 = (less(t_121160, Value(4.3), 1) && less(t_121160, Value(7.0), 0));
if (sits2_121166) {
(void)({ const Value t296666 = p2_121165; ({ const Value t296667[] = {Value(0.62), Value(0.03), Value(function(w22712, "", 1, {t_121160}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t296668[] = {Value(0.62), Value(1.0), Value(({ Value t296671 = ({ const Value t296669[] = {t_121160, Value(4.3), Value(4.6)}; call(G.st5_6496, undefined, t296669, uint32_t(3)); }); (num(t296671) * (1.0 - num(({ const Value t296670[] = {t_121160, Value(6.75), Value(7.0)}; call(G.st5_6496, undefined, t296670, uint32_t(3)); })))); }))}; call(G.mix37_6541, undefined, t296668, uint32_t(3)); }))))}; invoke(t296666, NM(664), SITE(200959), t296667, uint32_t(6)); }); });
} else {
(void)({ const Value t296672[] = {p2_121165, made(SHAPE(3110), {t_121160, (up6_121162 ? TX(286) : Value(0.0)), Value((up6_121162 ? 1.0 : 0.0)), Value(((up6_121162 || (less(t_121160, Value(7.4), 1) && less(t_121160, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_121162 ? 1.0 : 0.0)), Value((less(t_121160, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t296673[] = {Value((num(t_121160) * 2.4))}; call(G.sin10_6544, undefined, t296673, uint32_t(1)); })))) : (up6_121162 ? 0.0 : (0.35 * (1.0 - num(({ const Value t296674[] = {t_121160, Value(8.4), Value(9.2)}; call(G.st5_6496, undefined, t296674, uint32_t(3)); })))))))})}; call(G.dog_2467, undefined, t296672, uint32_t(2)); });
}
return undefined;
}
// function 189235
Value w22785(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121355 = c[0]; 
(void)({ const Value t297286 = p3_121355; ({ const Value t297287[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(4161), Value(0.01)}; invoke(t297286, NM(171), SITE(201166), t297287, uint32_t(6)); }); });
(void)({ const Value t297288 = p3_121355; ({ const Value t297289[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1864), G.INK21_6539, Value(0.0), Value(0.005)}; invoke(t297288, NM(61), SITE(201167), t297289, uint32_t(8)); }); });
(void)({ const Value t297290 = p3_121355; ({ const Value t297291[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4785), G.INK21_6539, Value(0.015), Value(0.005)}; invoke(t297290, NM(61), SITE(201168), t297291, uint32_t(8)); }); });
(void)({ const Value t297292 = p3_121355; ({ const Value t297293[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4382), G.INK21_6539, Value(0.008), Value(0.005)}; invoke(t297292, NM(61), SITE(201169), t297293, uint32_t(8)); }); });
return undefined;
}
// back 189252
Value w22787(const Call& c) { Globals& G = *now_; (void)c;     Value p_121357 = c[0]; 
(void)({ const Value t297294[] = {p_121357, Value(1.5), Value(0.42)}; call(G.board9_6571, undefined, t297294, uint32_t(3)); });
(void)({ const Value t297295 = p_121357; ({ const Value t297296[] = {Value(0.115), Value(0.3), Value(function(w22788, "", 1, {}, 2))}; invoke(t297295, NM(664), SITE(201170), t297296, uint32_t(3)); }); });
return undefined;
}
// hills4 189699
Value w22827(const Call& c) { (void)c;     Value p_121494 = c[0]; Value w_121495 = c[1]; Value y_121496 = c[2]; Value t297576 = c[3]; if (t297576.undef()) t297576 = TX(18103); Value c1_121497 = t297576; Value t297577 = c[4]; if (t297577.undef()) t297577 = TX(18104); Value c2_121498 = t297577; 

(void)f22828(9.0, 0.62, c1_121497, 3.0, y_121496, w_121495, p_121494);
(void)f22828(22.0, 0.3, c2_121498, 4.0, y_121496, w_121495, p_121494);
return undefined;
}
// flagline 189743
Value w22834(const Call& c) { Globals& G = *now_; (void)c;     Value p_121541 = c[0]; Value a2_121542 = c[1]; Value y02_121543 = c[2]; Value y12_121544 = c[3]; 
{ double i_121545 = 0.0;
for (; (i_121545 < 6.0); (i_121545 = (i_121545 + 1.0))) {
(void)({ const Value t297649 = p_121541; ({ const Value t297650[] = {listed({listed({add(a2_121542, Value((truthy(double(i32(i_121545) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t297651[] = {y02_121543, y12_121544, Value((i_121545 / 6.0))}; call(G.mix38_6596, undefined, t297651, uint32_t(3)); })}), listed({({ Value t297652 = add(a2_121542, Value(0.09)); add(t297652, Value((truthy(double(i32(i_121545) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t297653[] = {y02_121543, y12_121544, Value((i_121545 / 6.0))}; call(G.mix38_6596, undefined, t297653, uint32_t(3)); })}), listed({({ Value t297654 = add(a2_121542, Value(0.09)); add(t297654, Value((truthy(double(i32(i_121545) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t297655[] = {y02_121543, y12_121544, Value(((i_121545 + 1.0) / 6.0))}; call(G.mix38_6596, undefined, t297655, uint32_t(3)); })}), listed({add(a2_121542, Value((truthy(double(i32(i_121545) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t297656[] = {y02_121543, y12_121544, Value(((i_121545 + 1.0) / 6.0))}; call(G.mix38_6596, undefined, t297656, uint32_t(3)); })})}), TX(18114), Value(0.0)}; invoke(t297649, NM(124), SITE(201412), t297650, uint32_t(3)); }); });
} }
return undefined;
}
// pennant 189762
Value w22837(const Call& c) { (void)c;     Value p_121554 = c[0]; Value a2_121555 = c[1]; Value y_121556 = c[2]; Value s2_121557 = c[3]; Value t_121558 = c[4]; 
return ({ const Value t297682 = p_121554; ({ const Value t297683[] = {a2_121555, add(y_121556, Value((5.28 * num(s2_121557)))), Value(function(w22838, "", 1, {t_121558}, 2)), Value(0.0), s2_121557}; invoke(t297682, NM(664), SITE(201433), t297683, uint32_t(5)); }); });
}
// kitchen 190101
Value w22898(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_6624, undefined, nullptr, uint32_t(0));
}
// function 191274
Value w23107(const Call& c) { (void)c;     Value p_122322 = c[0]; Value w_122323 = c[1]; Value h4_122324 = c[2]; 
(void)({ const Value t299853 = p_122322; ({ const Value t299854[] = {Value((-0.1)), Value((-0.1)), add(w_122323, Value(0.2)), add(h4_122324, Value(0.2)), TX(18497), Value(0.0)}; invoke(t299853, NM(61), SITE(202414), t299854, uint32_t(6)); }); });
(void)({ const Value t299855 = p_122322; ({ const Value t299856[] = {Value(0.78), Value((num(h4_122324) * 0.3)), Value(0.86), Value((num(h4_122324) * 0.56)), ({ const Value t299857 = p_122322; ({ const Value t299858[] = {Value(0.0), Value((num(h4_122324) * 0.3)), Value(0.0), Value((num(h4_122324) * 0.86)), listed({Value(0.0), TX(18283)}), listed({Value(0.35), TX(18284)}), listed({Value(1.0), TX(18285)})}; invoke(t299857, NM(127), SITE(202415), t299858, uint32_t(7)); }); }), TX(18279), Value(0.08), Value(0.04)}; invoke(t299855, NM(61), SITE(202416), t299856, uint32_t(8)); }); });
(void)({ const Value t299859 = p_122322; ({ const Value t299860[] = {listed({listed({Value(0.76), Value((num(h4_122324) * 0.88))}), listed({Value(1.0), Value((num(h4_122324) * 0.88))}), listed({Value(0.86), Value((num(h4_122324) * 0.28))}), listed({Value(0.76), Value((num(h4_122324) * 0.28))})}), TX(18498)}; invoke(t299859, NM(124), SITE(202417), t299860, uint32_t(2)); }); });
(void)({ const Value t299861 = p_122322; ({ const Value t299862[] = {Value((-0.1)), Value((num(h4_122324) * 0.14)), add(w_122323, Value(0.2)), Value(0.03), TX(17858)}; invoke(t299861, NM(61), SITE(202418), t299862, uint32_t(5)); }); });
return undefined;
}
// function 191686
Value w23198(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122605 = c.fn->held_()[0];  Value p2_122606 = c[0]; 
(void)({ const Value t300494 = p2_122606; ({ const Value t300495[] = {Value(((-0.085) + (0.05 * num(u_122605)))), Value((-0.028)), Value(0.15), Value(0.056), TX(18497), G.INK22_6594, Value(0.002), Value(0.0018)}; invoke(t300494, NM(61), SITE(202710), t300495, uint32_t(8)); }); });
(void)({ const Value t300496 = p2_122606; ({ const Value t300497[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_122605)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_122605)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_122605)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_122605)))), Value((-0.018))})}), TX(18591), G.INK22_6594, Value(0.0014)}; invoke(t300496, NM(124), SITE(202711), t300497, uint32_t(4)); }); });
(void)({ const Value t300498 = p2_122606; ({ const Value t300499[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_122605)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_122605)))), Value(0.02)})}), TX(18592), Value(0.004)}; invoke(t300498, NM(117), SITE(202712), t300499, uint32_t(3)); }); });
(void)({ const Value t300500 = p2_122606; ({ const Value t300501[] = {Value((0.008 + (0.05 * num(u_122605)))), Value(0.006), Value(function(w23199, "", 1, {}, 2)), Value(0.12)}; invoke(t300500, NM(664), SITE(202713), t300501, uint32_t(4)); }); });
(void)({ const Value t300502 = p2_122606; ({ const Value t300503[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(18205), G.INK22_6594, Value(0.003), Value(0.002)}; invoke(t300502, NM(61), SITE(202714), t300503, uint32_t(8)); }); });
(void)({ const Value t300504 = p2_122606; ({ const Value t300505[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(18123), G.INK22_6594, Value(0.002), Value(0.001)}; invoke(t300504, NM(61), SITE(202715), t300505, uint32_t(8)); }); });
(void)({ const Value t300506 = p2_122606; ({ const Value t300507[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(18205), Value(0.0)}; invoke(t300506, NM(124), SITE(202716), t300507, uint32_t(3)); }); });
return undefined;
}
// function 191796
Value w23225(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122683 = c[0]; 
(void)({ const Value t300665 = p3_122683; ({ const Value t300666[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(17374), G.INK22_6594, Value(0.002)}; invoke(t300665, NM(171), SITE(202804), t300666, uint32_t(6)); }); });
(void)({ const Value t300667 = p3_122683; ({ const Value t300668[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18607), G.INK22_6594, Value(0.001)}; invoke(t300667, NM(171), SITE(202805), t300668, uint32_t(6)); }); });
(void)({ const Value t300669 = p3_122683; ({ const Value t300670[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(17374), G.INK22_6594, Value(0.0018)}; invoke(t300669, NM(124), SITE(202806), t300670, uint32_t(4)); }); });
for (Walk t300671(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t300671.next();) { Value b_122684 = t300671.now();
(void)({ const Value t300672 = p3_122683; ({ const Value t300673[] = {listed({listed({Value(0.008), b_122684}), listed({Value(0.016), Value((num(b_122684) - 0.004))}), listed({Value(0.008), Value((num(b_122684) - 0.009))})}), TX(17374), G.INK22_6594, Value(0.0014)}; invoke(t300672, NM(124), SITE(202807), t300673, uint32_t(4)); }); });
}
return undefined;
}
// live 192920
Value w23420(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123316 = c.fn->held_()[0]; const Value l_123317 = c.fn->held_()[1]; const Value q2_123315 = c.fn->held_()[2];  Value p_123319 = c[0]; Value t_123320 = c[1]; 
(void)({ const Value t302364[] = {p_123319, Value((num(W9_123316) - 1.5)), Value(1.35), Value(less(t_123320, Value(0.5), 1))}; call(G.timeboard_6731, undefined, t302364, uint32_t(4)); });
Value a2_123321 = ({ const Value t302365[] = {Value(((-num(l_123317)) * 0.6)), Value((num(W9_123316) * 0.46)), Value((1.0 - Jpow((1.0 - num(({ const Value t302366[] = {Value((num(t_123320) / 4.0))}; call(G.clamp64_6678, undefined, t302366, uint32_t(1)); }))), 2.0)))}; call(G.mix39_6679, undefined, t302365, uint32_t(3)); });
(void)({ const Value t302367[] = {p_123319, get(q2_123315, NM(1062), SITE(204089)), a2_123321, Value(1.0), made(SHAPE(3245), {Value(true), Value((num(a2_123321) * 3.0)), Value(1.0)})}; call(G.auto_6553, undefined, t302367, uint32_t(5)); });
(void)({ const Value t302368[] = {p_123319, Value((num(W9_123316) - 0.9)), TX(3159), made(SHAPE(3097), {t_123320, Value((-1.0)), (less(t_123320, Value(3.4), 0) ? TX(499) : TX(1261))})}; call(G.man2_6549, undefined, t302368, uint32_t(4)); });
return undefined;
}
// function 193036
Value w23444(const Call& c) { (void)c;   const Value E2_123372 = c.fn->held_()[0]; const Value W9_123373 = c.fn->held_()[1]; const double h4_123377 = num(c.fn->held_()[2]);  Value p_123379 = c[0]; 
return ({ const Value t302518 = E2_123372; ({ const Value t302519[] = {p_123379, W9_123373, Value(h4_123377)}; invoke(t302518, NM(158), SITE(204175), t302519, uint32_t(3)); }); });
}
// words 193589
Value w23547(const Call& c) { (void)c;     Value k_123568 = c[0]; 
return ({ Value t303382 = ({ const Value t303379 = element(k_123568, 0.0); invoke(t303379, NM(1694), SITE(205136), nullptr, uint32_t(0)); }); add(t303382, ({ const Value t303380 = k_123568; ({ const Value t303381[] = {Value(1.0)}; invoke(t303380, NM(74), SITE(205137), t303381, uint32_t(1)); }); })); });
}
// hall4 193861
Value w23672(const Call& c) { (void)c;     Value t304313 = c[0]; if (t304313.undef()) t304313 = TX(2); Value where_123839 = t304313; 
return (truthy(({ const Value t304316 = regex(TX(19154), ""); ({ const Value t304317[] = {where_123839}; invoke(t304316, NM(72), SITE(206067), t304317, uint32_t(1)); }); })) ? TX(3160) : (truthy(({ const Value t304314 = regex(TX(19153), ""); ({ const Value t304315[] = {where_123839}; invoke(t304314, NM(72), SITE(206066), t304315, uint32_t(1)); }); })) ? TX(3158) : TX(3122)));
}
// side 193877
Value w23677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123844 = c[0]; 
double h4_123845 = 5.0;
for (Walk t304332(who3_123844); t304332.next();) { Value c2_123846 = t304332.now();
(void)(h4_123845 = double(u32(num(({ double t304335 = (h4_123845 * 31.0); add(Value(t304335), ({ const Value t304333 = c2_123846; ({ const Value t304334[] = {Value(0.0)}; invoke(t304333, NM(513), SITE(206079), t304334, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_123845, 7.0) - 3.0) / 9.0));
}
// takes2 195092
Value w23795(const Call& c) { Globals& G = *now_; (void)c;     Value v_124025 = c[0]; 
if (!equal(G.latch_6888, v_124025)) {
(void)({ const Value t305183 = G.host4_6763; ({ const Value t305184[] = {TX(3009), made(SHAPE(1211), {Value(142.0), Value(num((G.latch_6888 = v_124025)))})}; invoke(t305183, NM(2538), SITE(206914), t305184, uint32_t(2)); }); });
}
return undefined;
}
// function 195443
Value w23855(const Call& c) { Globals& G = *now_; (void)c;     Value v_124074 = c[0]; 
(void)(G.byDown_6872 = (truthy(v_124074) ? 0.0 : 1.0));
(void)call(G.foot7_6875, undefined, nullptr, uint32_t(0));
return undefined;
}
// flip3 195715
Value w23891(const Call& c) { Globals& G = *now_; (void)c;     Value k_124116 = c[0]; Value t305713 = c[1]; if (t305713.undef()) t305713 = Value(2.0); Value n3_124117 = t305713; 
return f6862(k_124116, Value(Jmod(num(add(element(get(G.S43_6782, NM(2547), SITE(207406)), k_124116), Value(1.0))), num(n3_124117))));
}
// at19 195929
Value f23937(Value v_124186, Value q2_124179) { 
return ({ const Value t305878 = get(q2_124179, NM(117), SITE(207524)); ({ const Value t305879[] = {Value(function(w23938, "", 1, {v_124186}, 2))}; invoke(t305878, NM(208), SITE(207525), t305879, uint32_t(1)); }); });
}
// placeRow 195971
Value w23952(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305962[] = {TX(5043), TX(2898), ({ Arr* t305963 = array(2); t305963->push(listed({TX(2), TX(19347)})); spread(t305963, ({ const Value t305964 = G.WHERES_6783; ({ const Value t305965[] = {Value(function(w23953, "", 1, {}, 2))}; invoke(t305964, NM(16), SITE(207604), t305965, uint32_t(1)); }); })); Value{t305963}; }), get(G.S43_6782, NM(1903), SITE(207605)), add(({ const Value t305968 = ({ const Value t305966 = G.WHERES_6783; ({ const Value t305967[] = {Value(function(w23954, "", 1, {}, 2))}; invoke(t305966, NM(16), SITE(207606), t305967, uint32_t(1)); }); }); ({ const Value t305969[] = {TX(3038)}; invoke(t305968, NM(17), SITE(207607), t305969, uint32_t(1)); }); }), TX(19348))}; call(G.ask_7029, undefined, t305962, uint32_t(5)); });
}
// function 196047
Value w24004(const Call& c) { Globals& G = *now_; (void)c;     const Value t306356 = listOf(c[0]); Value w2_124290 = element(t306356, 0.0); Value x_124291 = element(t306356, 1.0); Value d_124292 = element(t306356, 2.0); 
return listed({w2_124290, element(({ const Value t306357[] = {glue({TX(72), x_124291, d_124292})}; call(G.doing_7048, undefined, t306357, uint32_t(1)); }), 0.0)});
}
// away2 196594
Value w24090(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6782, NM(603), SITE(208489)), TX(637)) || equal(get(G.S43_6782, NM(603), SITE(208490)), TX(5100))));
}
// function 197312
Value w24226(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_6877, undefined, nullptr, uint32_t(0));
}
// wake5 197682
Value w24276(const Call& c) { Globals& G = *now_; (void)c;     Value t_124581 = c[0]; 
return (truthy(({ const Value t307800 = get(G.tour_7099, NM(2539), SITE(209139)); !truthy(t307800) ? t307800 : Value(less(get(t_124581, NM(2595), SITE(209140)), Value(0.0), 2)); })) ? TX(5289) : (less(get(t_124581, NM(1523), SITE(209138)), Value((-2.0)), 0) ? TX(5331) : ((less(get(t_124581, NM(2595), SITE(209136)), Value(0.0), 2) && equal(get(G.S43_6782, NM(1225), SITE(209137)), TX(3062))) ? (less(get(t_124581, NM(1992), SITE(209123)), Value(2.0), 0) ? TX(14724) : G.DRY4_7194) : (truthy(({ const bool t307799 = less(get(t_124581, NM(1992), SITE(209135)), Value(8.0), 1); !t307799 ? Value(t307799) : call(G.live2_6879, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_124581, NM(449), SITE(209125)), Value(0.0), 1) ? (less(get(t_124581, NM(38), SITE(209124)), Value(0.0), 1) ? TX(19805) : TX(19806)) : TX(19807)) : (truthy(({ const Value t307798 = ({ const Value t307796 = ({ const Value t307795 = call(G.easy_6953, undefined, nullptr, uint32_t(0)); !truthy(t307795) ? t307795 : Value(!less(get(t_124581, NM(2628), SITE(209132)), Value(0.0), 1)); }); !truthy(t307796) ? t307796 : Value(less(get(t_124581, NM(2595), SITE(209133)), Value(0.0), 1)); }); !truthy(t307798) ? t307798 : Value(!truthy(({ const Value t307797[] = {get(t_124581, NM(38), SITE(209134))}; call(G.stuckIn_7193, undefined, t307797, uint32_t(1)); }))); })) ? (truthy(({ const Value t307792 = call(G.live2_6879, undefined, nullptr, uint32_t(0)); !truthy(t307792) ? t307792 : Value(less(get(t_124581, NM(449), SITE(209126)), Value(0.0), 1)); })) ? TX(19808) : TX(19809)) : (!less(get(t_124581, NM(449), SITE(209131)), Value(0.0), 1) ? (truthy(call(G.live2_6879, undefined, nullptr, uint32_t(0))) ? TX(19810) : TX(19811)) : (less(get(t_124581, NM(2595), SITE(209130)), Value(0.0), 2) ? TX(19812) : ({ const Value t307794 = ({ const Value t307793[] = {get(t_124581, NM(38), SITE(209127))}; call(G.stuckIn_7193, undefined, t307793, uint32_t(1)); }); truthy(t307794) ? t307794 : (less(get(t_124581, NM(2628), SITE(209129)), Value(0.0), 1) ? (less(get(t_124581, NM(2543), SITE(209128)), Value(45.0), 0) ? TX(19813) : TX(19814)) : TX(19815)); }))))))));
}
// remeasure 198100
Value w24284(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t307885 = G.tour_7099; ({ const double t307884 = ({ const double t307883 = 0.0; set(G.strip5_6774, NM(1823), Value(t307883), SITE(209225)); t307883; }); set(t307885, NM(1823), Value(t307884), SITE(209226)); t307884; }); });
(void)({ Value t307888 = get(G.mini_6770, NM(103), SITE(209229)); ({ const bool t307887 = ({ const bool t307886 = true; set(get(G.tach_6768, NM(103), SITE(209227)), NM(2579), Value(t307886), SITE(209228)); t307886; }); set(t307888, NM(2579), Value(t307887), SITE(209230)); t307887; }); });
return undefined;
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)f244, "carart.js:1352 curve9"},
{(const void*)f316, "carart.js:1526 coatOf3"},
{(const void*)w342, "carart.js:1596 function"},
{(const void*)f378, "peoples.js:73 of4"},
{(const void*)f405, "townfolk.js:66 disc2"},
{(const void*)f528, "waterface.js:33 off3"},
{(const void*)w546, "germanyview.js:108 function"},
{(const void*)f669, "road.js:18 road"},
{(const void*)f670, "road.js:55 build9"}, {(const void*)w670, "road.js:55 build9"},
{(const void*)f689, "road.js:123 put7"}, {(const void*)w689, "road.js:123 put7"},
{(const void*)f894, "roadsolid.js:9 steer"},
{(const void*)f916, "lampmap.js:6 dipped"},
{(const void*)w937, "figure.js:156 function"},
{(const void*)w1128, "wildkin.js:56 function"},
{(const void*)w1178, "roadyard.js:28 function"},
{(const void*)w1243, "roadstop.js:20 function"},
{(const void*)w1310, "restplace.js:47 function"},
{(const void*)w1435, "stationlocal.js:110 function"},
{(const void*)g1657, "stationwild.js:60 function"}, {(const void*)w1657, "stationwild.js:60 function"},
{(const void*)g1797, "stationmoonrest.js:38 function"}, {(const void*)w1797, "stationmoonrest.js:38 function"},
{(const void*)w1805, "stationmoonrest.js:40 function"},
{(const void*)w1998, "clouds.js:109 function"},
{(const void*)w2159, "roadpaint.js:50 function"},
{(const void*)f2221, "roadpaint.js:90 go4"},
{(const void*)f2222, "roadpaint.js:95 curb"},
{(const void*)w2324, "roadview.js:406 function"},
{(const void*)w2342, "roadview.js:425 function"},
{(const void*)w2387, "roadview.js:516 function"},
{(const void*)f2581, "roadview.js:895 low9"},
{(const void*)f2722, "roadview.js:940 line10"},
{(const void*)f2793, "nevadaview.js:106 relief"},
{(const void*)f2853, "nevadaland.js:52 y"},
{(const void*)w2899, "nevadaland.js:139 function"},
{(const void*)f2938, "nevadacanyon.js:48 r4"},
{(const void*)w2988, "africahouses.js:20 function"},
{(const void*)w3029, "africaview.js:97 function"},
{(const void*)w3063, "stalls.js:37 sunshade"},
{(const void*)f3133, "asiaview.js:172 seen4"},
{(const void*)f3135, "asiaview.js:175 r4"},
{(const void*)w3191, "asiaplaces.js:68 function"},
{(const void*)f3217, "asiaplaces.js:127 top3"},
{(const void*)f3232, "africaplaces.js:40 snowcaps"},
{(const void*)w3234, "africaplaces.js:42 function"},
{(const void*)w3261, "africaplaces.js:101 function"},
{(const void*)f3278, "asiabazaar.js:44 r4"},
{(const void*)f3371, "floridaplaces.js:125 mover"},
{(const void*)f3460, "mooncity.js:62 q2"},
{(const void*)w3473, "mooncity.js:84 function"},
{(const void*)f3584, "mooncity.js:199 clear2"},
{(const void*)f3589, "mooncity.js:205 at19"},
{(const void*)f3603, "mooncity.js:229 pond"},
{(const void*)w3620, "mooncity.js:247 css"},
{(const void*)f3774, "japankit.js:141 hi"},
{(const void*)f3775, "japankit.js:141 lo"},
{(const void*)f3860, "japantokyo.js:138 office_"}, {(const void*)w3860, "japantokyo.js:138 office_"},
{(const void*)w3961, "japansights.js:21 function"},
{(const void*)w3995, "japansights.js:86 function"},
{(const void*)w4012, "japanplaces.js:11 function"},
{(const void*)f4045, "stamps.js:73 sum5"},
{(const void*)w4051, "coarse.js:25 function"},
{(const void*)w4070, "coarse.js:59 function"},
{(const void*)w4353, "roofs.js:129 function"},
{(const void*)w4497, "mend.js:12 look"},
{(const void*)w4589, "form3.js:68 function"},
{(const void*)w4593, "form3.js:69 function"},
{(const void*)w4596, "form3.js:69 function"},
{(const void*)w4603, "form3.js:84 function"},
{(const void*)w4645, "form3.js:158 function"},
{(const void*)f4884, "meet.js:113 doors3"}, {(const void*)w4884, "meet.js:113 doors3"},
{(const void*)f4907, "gate.js:28 box11"},
{(const void*)f4929, "lines.js:17 wire3"},
{(const void*)f4974, "cliffs.js:17 tone3"},
{(const void*)f4986, "wetland.js:12 spot7"},
{(const void*)f4992, "wetland.js:16 pond2"},
{(const void*)w5142, "solid.js:73 function"},
{(const void*)w5279, "fleet.js:11 function"},
{(const void*)w5389, "carbook.js:12 lines4"},
{(const void*)f5407, "names.js:8 rename"},
{(const void*)w5411, "garage.js:12 function"},
{(const void*)w5421, "ground.js:34 function"},
{(const void*)w5549, "builder.js:23 function"},
{(const void*)w5694, "story.js:532 function"},
{(const void*)f5700, "story.js:549 text2"}, {(const void*)w5700, "story.js:549 text2"},
{(const void*)w5737, "careerroad.js:37 enter"},
{(const void*)w5770, "career.js:181 function"},
{(const void*)w5829, "career.js:415 function"},
{(const void*)f5857, "career.js:520 job"},
{(const void*)w5937, "career.js:851 function"},
{(const void*)w5969, "career.js:928 function"},
{(const void*)f6021, "shopyard.js:6 yard2"},
{(const void*)w6082, "shoprudy.js:49 function"},
{(const void*)w6183, "shopollie.js:72 function"},
{(const void*)w6246, "shopdrive.js:37 function"},
{(const void*)f6331, "shophome.js:106 idle3"}, {(const void*)w6331, "shophome.js:106 idle3"},
{(const void*)w6333, "shophome.js:109 function"},
{(const void*)w6371, "shopshed.js:130 function"},
{(const void*)w6395, "shopshed.js:165 function"},
{(const void*)w6403, "shopshed.js:173 function"},
{(const void*)w6525, "shopshed.js:301 function"},
{(const void*)w6623, "shopacts.js:113 fx"},
{(const void*)f6667, "shopvoice.js:76 talk2"},
{(const void*)w6700, "shopdeal.js:97 at"},
{(const void*)w7085, "draw.js:259 seen"},
{(const void*)w7086, "draw.js:261 told"},
{(const void*)w7156, "draw.js:383 function"},
{(const void*)w7234, "dials2.js:193 live"},
{(const void*)w7252, "dials2.js:235 back"},
{(const void*)w7268, "dials2.js:281 back"},
{(const void*)w7286, "dials2.js:328 function"},
{(const void*)w7305, "dials2.js:368 max"},
{(const void*)f7330, "dials2.js:421 arc2"},
{(const void*)w7423, "dials.js:135 crystal"},
{(const void*)w7427, "dials.js:138 figs"},
{(const void*)w7542, "dials.js:381 low"},
{(const void*)w7636, "dials.js:533 function"},
{(const void*)w7683, "clocks.js:23 v"},
{(const void*)w7743, "clocks.js:220 function"},
{(const void*)w7765, "clocks.js:251 face7"},
{(const void*)w7806, "report.js:9 constructor"},
{(const void*)w7875, "noise.js:2 ease"},
{(const void*)f7938, "motion.js:126 bush3"},
{(const void*)w8092, "traffic.js:22 seat"},
{(const void*)w8167, "traffic.js:210 vents"},
{(const void*)w8174, "traffic.js:223 nose"},
{(const void*)w8266, "traffic.js:374 back"},
{(const void*)w8276, "traffic.js:406 lamps"},
{(const void*)w8322, "traffic.js:475 back"},
{(const void*)w8354, "traffic.js:535 leg"},
{(const void*)w8381, "traffic.js:585 function"},
{(const void*)w8410, "traffic.js:634 lid"},
{(const void*)w8504, "eight.js:425 dash"},
{(const void*)w8566, "bones.js:20 HAND"},
{(const void*)w8597, "dusk.js:20 skull"},
{(const void*)w8607, "dusk.js:31 end"},
{(const void*)w8671, "carart.js:1486 function"},
{(const void*)w8689, "carart.js:1501 function"},
{(const void*)w8734, "young.js:74 front"},
{(const void*)w8791, "young.js:635 draw"},
{(const void*)w8873, "street.js:157 draw"},
{(const void*)w9007, "cars3.js:19 mesh"},
{(const void*)w9025, "cars3.js:145 dash"},
{(const void*)w9120, "groupc.js:74 draw"},
{(const void*)w9123, "groupc.js:117 bonnet"},
{(const void*)w9215, "room.js:9 R3"},
{(const void*)w9262, "room.js:65 S44"},
{(const void*)w9285, "street.js:17 door"},
{(const void*)w9362, "blades.js:36 over"},
{(const void*)w9387, "peoples.js:21 na"},
{(const void*)w9391, "peoples.js:21 gr"},
{(const void*)w9402, "tunnelwall.js:24 niche"},
{(const void*)w9471, "townside.js:39 h4"},
{(const void*)w9577, "water.js:66 shores"},
{(const void*)w9609, "germanyview.js:73 hallig"},
{(const void*)w9641, "germanyview.js:128 strandkorb"},
{(const void*)w9686, "germanydom.js:21 function"},
{(const void*)w9691, "germanydom.js:42 promenade"},
{(const void*)w9699, "germanydom.js:46 sure"},
{(const void*)w9819, "germanystation.js:71 function"},
{(const void*)w9845, "alpsview.js:33 hut"},
{(const void*)w9930, "alpsview.js:147 alphorn"},
{(const void*)w9983, "germanysights.js:64 bigbridge"},
{(const void*)w10018, "germanysights.js:118 houseboats"},
{(const void*)w10037, "germanysights.js:160 function"},
{(const void*)w10050, "germanyland.js:7 pit"},
{(const void*)w10299, "roadfine.js:45 seats"},
{(const void*)w10324, "roadcars.js:10 function"},
{(const void*)w10343, "roadcars.js:84 sledge"},
{(const void*)w10653, "traffic.js:19 constructor"},
{(const void*)w10659, "traffic.js:25 wish"},
{(const void*)w10677, "traffic.js:62 swing"},
{(const void*)w10687, "traffic.js:83 comes"},
{(const void*)w10744, "townlight.js:17 function"},
{(const void*)w10790, "roadage.js:81 function"},
{(const void*)w10842, "roadage.js:152 function"},
{(const void*)w10844, "roadage.js:154 function"},
{(const void*)w10866, "roadage.js:174 function"},
{(const void*)w10912, "figure.js:51 under"},
{(const void*)w10927, "figure.js:66 drum"},
{(const void*)w11052, "roadbeasts.js:31 function"},
{(const void*)w11125, "roadside.js:121 function"},
{(const void*)w11211, "stationkinds.js:22 top2"},
{(const void*)w11215, "stationkinds.js:34 function"},
{(const void*)w11252, "roadstop.js:48 tint"},
{(const void*)w11254, "roadstop.js:48 glow"},
{(const void*)w11284, "roadstop.js:132 function"},
{(const void*)w11324, "restplace.js:33 function"},
{(const void*)w11325, "restplace.js:60 low2"},
{(const void*)w11384, "stationmoonrest.js:7 group4"},
{(const void*)g11441, "stationplays.js:107 function"}, {(const void*)w11441, "stationplays.js:107 function"},
{(const void*)w11456, "stationplays.js:112 function"},
{(const void*)g11460, "stationplays.js:114 function"}, {(const void*)w11460, "stationplays.js:114 function"},
{(const void*)w11572, "stationlife.js:137 function"},
{(const void*)w11581, "stationlife.js:148 all"},
{(const void*)w11615, "stationlife.js:183 spot"},
{(const void*)w11617, "stationlife.js:186 function"},
{(const void*)w11733, "stationlife.js:267 grill"},
{(const void*)w11739, "roadsky.js:41 function"},
{(const void*)w11752, "roadsky.js:79 blink"},
{(const void*)w11830, "shopthings.js:1 engineSize"},
{(const void*)w11845, "shopthings.js:1 mouse"},
{(const void*)w11936, "clouds.js:50 bell2"},
{(const void*)f11992, "weather.js:87 add11"},
{(const void*)w12000, "weather.js:99 line"},
{(const void*)w12012, "weather.js:171 soak"},
{(const void*)w12020, "weather.js:206 floods"},
{(const void*)w12085, "wild.js:95 function"},
{(const void*)w12133, "weatherview.js:62 dress"},
{(const void*)w12189, "shopthings.js:21 at"},
{(const void*)w12207, "shopthings.js:36 glow"},
{(const void*)w12210, "shopthings.js:39 fade"},
{(const void*)w12322, "shopwrecks.js:83 state"},
{(const void*)w12354, "cropforms.js:4 tuft"},
{(const void*)w12405, "roaddust.js:81 function"},
{(const void*)w12438, "light.js:47 function"},
{(const void*)w12446, "light.js:150 stutter"},
{(const void*)w12499, "roadview.js:117 tan"},
{(const void*)w12564, "alpssights.js:25 scree"},
{(const void*)w12575, "alpssights.js:42 function"},
{(const void*)w12684, "alpsland.js:22 near23"},
{(const void*)w12805, "alps.js:4 cold"},
{(const void*)w12830, "alps.js:81 roof"},
{(const void*)w12880, "nevadaview.js:46 ocotillo"},
{(const void*)w13005, "nevadaview.js:351 Y"},
{(const void*)w13321, "nevadalittles.js:51 campfire"},
{(const void*)f13338, "nevadalittles.js:75 h4"},
{(const void*)w13422, "nevadalittles.js:173 balestack"},
{(const void*)w13449, "nevadacity.js:14 function"},
{(const void*)w13572, "africaplants.js:35 fever"},
{(const void*)w13593, "africahouses.js:40 panes3"},
{(const void*)w13661, "africalittles.js:63 busstop"},
{(const void*)w13666, "africalittles.js:67 donkeycart"},
{(const void*)w13731, "africaview.js:31 function"},
{(const void*)w13785, "africaview.js:81 seals"},
{(const void*)w13787, "africaview.js:83 green2"},
{(const void*)w13953, "asiaview.js:61 function"},
{(const void*)w14216, "asiaplaces.js:258 S14"},
{(const void*)w14289, "africaplaces.js:170 dhows"},
{(const void*)w14299, "africaplaces.js:182 function"},
{(const void*)w14369, "africa.js:32 harvest"},
{(const void*)w14387, "africa.js:102 species"},
{(const void*)w14390, "africa.js:114 species"},
{(const void*)w14406, "africa.js:169 dry"},
{(const void*)w14471, "asiabazaar.js:71 wat"},
{(const void*)w14519, "asia.js:74 species"},
{(const void*)w14695, "floridaview.js:272 panthersign"},
{(const void*)w14815, "floridaplaces.js:202 function"},
{(const void*)w14917, "floridacity.js:8 isCity"},
{(const void*)w14969, "florida.js:50 species"},
{(const void*)w15252, "mooncity.js:127 ground"},
{(const void*)w15308, "moonlockview.js:35 sum2"},
{(const void*)f15426, "dreamview.js:111 H7"},
{(const void*)w15525, "japankit.js:53 panes4"},
{(const void*)w15596, "japantokyo.js:33 function"},
{(const void*)w15628, "japantokyo.js:224 shine3"},
{(const void*)f15661, "japanplaces.js:14 nose2"},
{(const void*)w15753, "japanlittles.js:5 add8"},
{(const void*)w15776, "japanlittles.js:40 DAYTIME"},
{(const void*)w15786, "japanlittles.js:60 dogwalk"},
{(const void*)w15792, "japanlittles.js:64 routesign"},
{(const void*)w15971, "track.js:32 at"},
{(const void*)w16009, "stamps.js:22 function"},
{(const void*)w16023, "stamps.js:34 pick"},
{(const void*)w16274, "sites.js:59 flag"},
{(const void*)w16371, "sites.js:200 build"},
{(const void*)w16640, "moon.js:152 function"},
{(const void*)w16654, "moon.js:157 function"},
{(const void*)w16676, "moon.js:161 function"},
{(const void*)w16723, "moon.js:204 repaint"},
{(const void*)f16753, "moon.js:238 here3"},
{(const void*)w16837, "lineup.js:28 go"},
{(const void*)w16864, "cast.js:7 one9"},
{(const void*)w16955, "scene.js:88 unbridged"},
{(const void*)f17024, "scene.js:196 freeOf"},
{(const void*)w17127, "scene.js:289 col"},
{(const void*)w17163, "scene.js:313 function"},
{(const void*)w17172, "scene.js:335 function"},
{(const void*)w17218, "scene.js:388 function"},
{(const void*)w17222, "scene.js:399 ashore"},
{(const void*)w17537, "moonview.js:56 function"},
{(const void*)w17538, "moonview.js:59 far"},
{(const void*)w17629, "others.js:55 r"},
{(const void*)w17747, "view.js:82 function"},
{(const void*)w17795, "view.js:189 reds_"},
{(const void*)w17893, "glass.js:98 line10"},
{(const void*)w17940, "scene.js:136 thumb"},
{(const void*)w18042, "scene.js:524 behind"},
{(const void*)f18123, "crash.js:95 sh4"},
{(const void*)w18380, "link.js:49 before"},
{(const void*)w18496, "evening.js:21 net"},
{(const void*)w18570, "crowd.js:164 tick"},
{(const void*)w18725, "surroundlife.js:92 function"},
{(const void*)w18730, "surroundlife.js:97 function"},
{(const void*)w18788, "surroundlife.js:159 function"},
{(const void*)w18993, "surround.js:161 function"},
{(const void*)w19019, "surround.js:185 sees"},
{(const void*)w19045, "surround.js:222 function"},
{(const void*)w19135, "station.js:125 pick"},
{(const void*)w19186, "station.js:206 function"},
{(const void*)w19188, "station.js:207 function"},
{(const void*)w19224, "radio.js:40 step"},
{(const void*)w19234, "announcer.js:23 function"},
{(const void*)w19269, "announcer.js:64 function"},
{(const void*)w19270, "announcer.js:64 function"},
{(const void*)w19368, "stage.js:75 best"},
{(const void*)w19440, "venue.js:52 open"},
{(const void*)w19443, "venue.js:54 lanes"},
{(const void*)w19537, "venue.js:178 glow"},
{(const void*)w19574, "board.js:112 function"},
{(const void*)w19597, "roaddock.js:33 function"},
{(const void*)w19636, "plume.js:29 busy"},
{(const void*)w19654, "bend.js:23 sign"},
{(const void*)w19717, "roadfeel.js:7 constructor"},
{(const void*)w19791, "tour.js:153 guide"},
{(const void*)w19804, "tour.js:200 beside"},
{(const void*)w19888, "jpg.js:24 function"},
{(const void*)w20018, "track.js:21 of"},
{(const void*)w20063, "heat.js:43 stand"},
{(const void*)w20098, "story.js:24 told2"},
{(const void*)w20184, "story.js:185 lines"},
{(const void*)w20209, "story.js:236 log"},
{(const void*)w20258, "story.js:312 with"},
{(const void*)f20476, "career.js:242 mid6"},
{(const void*)w20575, "career.js:487 function"},
{(const void*)w20600, "career.js:494 title"},
{(const void*)w20601, "career.js:494 text"},
{(const void*)w20625, "career.js:501 function"},
{(const void*)w20654, "career.js:546 need2"},
{(const void*)w20853, "career.js:974 function"},
{(const void*)f21035, "careerrun.js:76 add11"},
{(const void*)w21138, "shopcar.js:33 function"},
{(const void*)w21178, "shopmarta.js:50 function"},
{(const void*)w21192, "shopway.js:24 face"},
{(const void*)w21217, "shopollie.js:1 kettle"},
{(const void*)w21267, "shopollie.js:77 cups"},
{(const void*)w21277, "shopollie.js:84 function"},
{(const void*)w21280, "shopollie.js:85 stands3"},
{(const void*)w21332, "shopollie.js:137 mine4"},
{(const void*)w21335, "shopollie.js:138 side6"},
{(const void*)w21377, "shopollie.js:184 at"},
{(const void*)w21518, "shophome.js:77 function"},
{(const void*)w21614, "shophome.js:146 function"},
{(const void*)w21676, "shopshed.js:85 function"},
{(const void*)w21742, "shopshed.js:213 function"},
{(const void*)w21836, "shoplife.js:31 function"},
{(const void*)w21854, "shoplife.js:37 function"},
{(const void*)w21881, "shoplife.js:46 function"},
{(const void*)w22010, "shop.js:33 function"},
{(const void*)w22088, "shop.js:112 function"},
{(const void*)w22115, "shopview.js:25 function"},
{(const void*)w22180, "shopdeal.js:60 see2"},
{(const void*)w22243, "shopfilm.js:37 function"},
{(const void*)w22345, "firstplaces.js:154 way"},
{(const void*)w22425, "firstevening.js:147 calendar"},
{(const void*)w22466, "firstevening.js:185 paper"},
{(const void*)w22469, "firstevening.js:186 function"},
{(const void*)w22513, "tin.js:77 function"},
{(const void*)w22711, "weekcard.js:138 function"},
{(const void*)w22785, "weekcard.js:186 function"},
{(const void*)w22787, "weekcard.js:189 back"},
{(const void*)w22827, "storyart.js:21 hills4"},
{(const void*)w22834, "storyart.js:29 flagline"},
{(const void*)w22837, "storyart.js:32 pennant"},
{(const void*)w22898, "storyart.js:90 kitchen"},
{(const void*)w23107, "storyart.js:191 function"},
{(const void*)w23198, "storyart.js:222 function"},
{(const void*)w23225, "storyart.js:231 function"},
{(const void*)w23420, "roadcards.js:99 live"},
{(const void*)w23444, "roadcards.js:115 function"},
{(const void*)w23547, "careerview.js:158 words"},
{(const void*)w23672, "storyvoice.js:13 hall4"},
{(const void*)w23677, "storyvoice.js:19 side"},
{(const void*)w23795, "main.js:273 takes2"},
{(const void*)w23855, "main.js:311 function"},
{(const void*)w23891, "main.js:348 flip3"},
{(const void*)f23937, "main.js:398 at19"},
{(const void*)w23952, "main.js:412 placeRow"},
{(const void*)w24004, "main.js:447 function"},
{(const void*)w24090, "main.js:523 away2"},
{(const void*)w24226, "main.js:633 function"},
{(const void*)w24276, "main.js:686 wake5"},
{(const void*)w24284, "main.js:778 remeasure"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
