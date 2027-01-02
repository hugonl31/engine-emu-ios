#include "game.hpp"
// function 9131
Value w13(const Call& c) { (void)c;   const double lean6_8653 = num(c.fn->held_()[0]); const double R6_8648 = num(c.fn->held_()[1]); const double hy2_8654 = num(c.fn->held_()[2]);  Value e_8688 = c[0]; 
return listed({Value((lean6_8653 + ((std::cos((num(e_8688) * 1.047)) * R6_8648) * 0.24))), Value((hy2_8654 + ((std::sin((num(e_8688) * 1.047)) * R6_8648) * 0.22)))});
}
// function 18551
Value w157(const Call& c) { (void)c;     Value a2_9669 = c[0]; Value b_9670 = c[1]; 
return Value(({ Value t2137 = element(element(get(a2_9669, NM(207), SITE(974)), 0.0), 0.0); (num(t2137) - num(element(element(get(b_9670, NM(207), SITE(975)), 0.0), 0.0))); }));
}
// curve9 23465
Value f244(Value pts3_10439, Value loop2_10440, Value go4_10389, Value p_10379) { 
Value n3_10441 = lengthOf(pts3_10439, SITE(1721));
if (!truthy(n3_10441)) {
return undefined;
}
Value m3_10443 = (truthy(loop2_10440) ? n3_10441 : Value((num(n3_10441) - 1.0)));

Value s2_10445 = element(pts3_10439, 0.0);
if (truthy(({ const Value t3395 = loop2_10440; !truthy(t3395) ? t3395 : get(s2_10445, NM(61), SITE(1722)); }))) {
{
Value e_10453 = f245((num(n3_10441) - 1.0), loop2_10440, pts3_10439, n3_10441); double f3_10454 = ({ double t3398 = ({ Value t3396 = get(s2_10445, NM(8), SITE(1723)); (num(t3396) - num(get(e_10453, NM(8), SITE(1724)))); }); std::atan2(t3398, ({ Value t3397 = get(s2_10445, NM(7), SITE(1725)); (num(t3397) - num(get(e_10453, NM(7), SITE(1726)))); })); }); double g_10455 = (({ double t3401 = ({ Value t3399 = get(f245(1.0, loop2_10440, pts3_10439, n3_10441), NM(8), SITE(1727)); (num(t3399) - num(get(s2_10445, NM(8), SITE(1728)))); }); std::atan2(t3401, ({ Value t3400 = get(f245(1.0, loop2_10440, pts3_10439, n3_10441), NM(7), SITE(1729)); (num(t3400) - num(get(s2_10445, NM(7), SITE(1730)))); })); }) - f3_10454);
(void)({ Arr* t3402 = array(1); spread(t3402, ({ Value t3411 = f245(1.0, loop2_10440, pts3_10439, n3_10441); f246(s2_10445, t3411, ({ double t3409 = (num(get(s2_10445, NM(61), SITE(1731))) * std::fabs(std::tan((std::atan2(std::sin(g_10455), std::cos(g_10455)) / 2.0)))); double t3410 = (0.5 * ({ double t3405 = ({ Value t3403 = get(f245(1.0, loop2_10440, pts3_10439, n3_10441), NM(7), SITE(1732)); (num(t3403) - num(get(s2_10445, NM(7), SITE(1733)))); }); Jhypot(t3405, ({ Value t3404 = get(f245(1.0, loop2_10440, pts3_10439, n3_10441), NM(8), SITE(1734)); (num(t3404) - num(get(s2_10445, NM(8), SITE(1735)))); })); })); Jmin(Jmin(t3409, t3410), (0.5 * ({ double t3408 = ({ Value t3406 = get(e_10453, NM(7), SITE(1736)); (num(t3406) - num(get(s2_10445, NM(7), SITE(1737)))); }); Jhypot(t3408, ({ Value t3407 = get(e_10453, NM(8), SITE(1738)); (num(t3407) - num(get(s2_10445, NM(8), SITE(1739)))); })); }))); })); })); const Value t3402r = call(go4_10389, undefined, t3402->a, uint32_t(t3402->n)); keep(t3402); t3402r; });
}
} else {
(void)({ const Value t3412[] = {get(s2_10445, NM(7), SITE(1740)), get(s2_10445, NM(8), SITE(1741))}; call(go4_10389, undefined, t3412, uint32_t(2)); });
}
double i_10446 = 0.0;
if (truthy(({ const Value t3416 = ({ const Value t3413 = loop2_10440; !truthy(t3413) ? t3413 : Value(!truthy(get(s2_10445, NM(186), SITE(1742)))); }); !truthy(t3416) ? t3416 : Value(!truthy(({ const Value t3414 = pts3_10439; ({ const Value t3415[] = {Value(function(w247, "", 1, {}, 2))}; invoke(t3414, NM(73), SITE(1743), t3415, uint32_t(1)); }); }))); }))) {
{
(void)f237(p_10379, ({ Arr* t3417 = array(2); spread(t3417, pts3_10439); t3417->push(s2_10445); Value{t3417}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t3418 = loop2_10440; !truthy(t3418) ? t3418 : Value(!truthy(get(s2_10445, NM(186), SITE(1744)))); }))) {
{
while (!truthy(get(element(pts3_10439, i_10446), NM(186), SITE(1745)))) {
(i_10446 = (i_10446 + 1.0));
}
(void)({ const Value t3419 = p_10379; ({ const Value t3420[] = {get(element(pts3_10439, i_10446), NM(7), SITE(1746)), get(element(pts3_10439, i_10446), NM(8), SITE(1747))}; invoke(t3419, NM(326), SITE(1748), t3420, uint32_t(2)); }); });
}
}
{ Value e_10457 = add(Value(i_10446), m3_10443);
for (; less(Value(i_10446), e_10457, 0); ) {
{
Value a2_10458 = f245(i_10446, loop2_10440, pts3_10439, n3_10441); Value b_10459 = f245((i_10446 + 1.0), loop2_10440, pts3_10439, n3_10441); Value nxt_10460 = (truthy(({ const Value t3422 = loop2_10440; truthy(t3422) ? t3422 : Value(less(Value((i_10446 + 2.0)), n3_10441, 0)); })) ? f245((i_10446 + 2.0), loop2_10440, pts3_10439, n3_10441) : null);
if (truthy(get(b_10459, NM(129), SITE(1749)))) {
{
(void)f238(p_10379, a2_10458, b_10459);
(i_10446 = (i_10446 + 1.0));
continue;
}
}
if (truthy(({ const Value t3423 = get(a2_10458, NM(186), SITE(1750)); !truthy(t3423) ? t3423 : get(b_10459, NM(186), SITE(1751)); }))) {
{
if (truthy(({ const Value t3424 = get(b_10459, NM(61), SITE(1752)); !truthy(t3424) ? t3424 : nxt_10460; }))) {
{
double f3_10462 = ({ double t3427 = ({ Value t3425 = get(b_10459, NM(8), SITE(1753)); (num(t3425) - num(get(a2_10458, NM(8), SITE(1754)))); }); std::atan2(t3427, ({ Value t3426 = get(b_10459, NM(7), SITE(1755)); (num(t3426) - num(get(a2_10458, NM(7), SITE(1756)))); })); });
double g_10463 = (({ double t3430 = ({ Value t3428 = get(nxt_10460, NM(8), SITE(1757)); (num(t3428) - num(get(b_10459, NM(8), SITE(1758)))); }); std::atan2(t3430, ({ Value t3429 = get(nxt_10460, NM(7), SITE(1759)); (num(t3429) - num(get(b_10459, NM(7), SITE(1760)))); })); }) - f3_10462);
(void)(g_10463 = ({ double t3431 = std::sin(g_10463); std::atan2(t3431, std::cos(g_10463)); }));
double m4_10464 = ({ double t3439 = ({ Value t3432 = get(b_10459, NM(61), SITE(1761)); (num(t3432) * std::fabs(std::tan((g_10463 / 2.0)))); }); double t3440 = (0.5 * ({ double t3435 = ({ Value t3433 = get(b_10459, NM(7), SITE(1762)); (num(t3433) - num(get(a2_10458, NM(7), SITE(1763)))); }); Jhypot(t3435, ({ Value t3434 = get(b_10459, NM(8), SITE(1764)); (num(t3434) - num(get(a2_10458, NM(8), SITE(1765)))); })); })); Jmin(Jmin(t3439, t3440), (0.5 * ({ double t3438 = ({ Value t3436 = get(nxt_10460, NM(7), SITE(1766)); (num(t3436) - num(get(b_10459, NM(7), SITE(1767)))); }); Jhypot(t3438, ({ Value t3437 = get(nxt_10460, NM(8), SITE(1768)); (num(t3437) - num(get(b_10459, NM(8), SITE(1769)))); })); }))); }); const Value t3441 = listOf(f246(b_10459, a2_10458, m4_10464)); Value x_10465 = element(t3441, 0.0); Value y_10466 = element(t3441, 1.0); const Value t3442 = listOf(f246(b_10459, nxt_10460, m4_10464)); Value u_10467 = element(t3442, 0.0); Value v_10468 = element(t3442, 1.0);
(void)({ const Value t3443 = p_10379; ({ const Value t3444[] = {x_10465, y_10466}; invoke(t3443, NM(276), SITE(1770), t3444, uint32_t(2)); }); });
(void)({ Value t3445 = made(SHAPE(33), {x_10465, y_10466}); f238(p_10379, t3445, made(SHAPE(34), {u_10467, v_10468, Value(std::tan((g_10463 / 4.0)))})); });
}
} else {
(void)({ const Value t3446 = p_10379; ({ const Value t3447[] = {get(b_10459, NM(7), SITE(1771)), get(b_10459, NM(8), SITE(1772))}; invoke(t3446, NM(276), SITE(1773), t3447, uint32_t(2)); }); });
}
(i_10446 = (i_10446 + 1.0));
continue;
}
}
Value run10_10461 = listed({a2_10458});
do {
(void)({ const Value t3448 = run10_10461; ({ const Value t3449[] = {f245((i_10446 = (i_10446 + 1.0)), loop2_10440, pts3_10439, n3_10441)}; invoke(t3448, NM(2), SITE(1774), t3449, uint32_t(1)); }); });
} while ((less(Value(i_10446), e_10457, 0) && !truthy(get(f245(i_10446, loop2_10440, pts3_10439, n3_10441), NM(186), SITE(1775)))));
(void)f237(p_10379, run10_10461, undefined);
}
} }
return undefined;
}
// rim4 24103
Value f313(Value q2_10876, Value P15_10795, Value lv_10791, double W9_10803, Value edge8_10811, Value ctx_10778, Value lit8_10813, double fin2_10793, double u_10804, Value base11_10806, Value topL_10809, Value footL_10810, Value lum2_10799, Value fill_10798, Value d_10785) { 
(void)f309(q2_10876, lit8_10813, ctx_10778, W9_10803, lv_10791, fin2_10793, u_10804, base11_10806, P15_10795, topL_10809, footL_10810, lum2_10799, fill_10798, d_10785);
(void)f303(Value((truthy(({ const Value t4377 = P15_10795; !truthy(t4377) ? t4377 : Value(less(lv_10791, Value(2.0), 0)); })) ? (W9_10803 * 0.9) : W9_10803)), Value(0.95), u_10804, ctx_10778, base11_10806);
(void)({ const Value t4378 = edge8_10811; set(ctx_10778, NM(289), t4378, SITE(2433)); t4378; });
(void)({ const Value t4379 = ctx_10778; ({ const Value t4380[] = {q2_10876}; invoke(t4379, NM(291), SITE(2434), t4380, uint32_t(1)); }); });
return undefined;
}
// coatOf3 24127
Value f316(Value q2_10886, Value whole3_10887, Value P15_10795, Value d_10785, Value ctx_10778, Value base11_10806, Value tone3_10796, Value p_10786, Value lv_10791, Value o_10783, double px3_10788, Value a2_10784, Value i_10779, Value lit8_10813, Value topL_10809, Value footL_10810, Value lum2_10799, Value rgb12_10816, Value sun_10800) { Globals& G = *now_; 
if (truthy(({ const Value t4418 = whole3_10887; !truthy(t4418) ? t4418 : ({ const Value t4417 = get(P15_10795, NM(110), SITE(2476)); truthy(t4417) ? t4417 : get(P15_10795, NM(13), SITE(2477)); }); }))) {
{
double l_10896 = (num(element(get(d_10785, NM(225), SITE(2478)), 0.0)) - 4.0); double w_10897 = ((num(element(get(d_10785, NM(225), SITE(2479)), 1.0)) - l_10896) + 4.0); Value h4_10898 = add(({ const Value t4419 = get(d_10785, NM(226), SITE(2480)); truthy(t4419) ? t4419 : get(d_10785, NM(227), SITE(2481)); }), Value(4.0));
(void)({ const Value t4420 = ctx_10778; invoke(t4420, NM(35), SITE(2482), nullptr, uint32_t(0)); });
(void)({ const Value t4421 = ctx_10778; ({ const Value t4422[] = {q2_10886}; invoke(t4421, NM(121), SITE(2483), t4422, uint32_t(1)); }); });
(void)({ const Value t4423 = base11_10806; set(ctx_10778, NM(30), t4423, SITE(2484)); t4423; });
if (truthy(get(P15_10795, NM(110), SITE(2485)))) {
{
(void)({ const Value t4424 = ctx_10778; invoke(t4424, NM(35), SITE(2486), nullptr, uint32_t(0)); });
(void)({ const Value t4425 = ctx_10778; ({ const Value t4426[] = {Value(l_10896), h4_10898}; invoke(t4425, NM(187), SITE(2487), t4426, uint32_t(2)); }); });
(void)({ const Value t4427 = ctx_10778; ({ const Value t4428[] = {Value(1.0), Value((-1.0))}; invoke(t4427, NM(188), SITE(2488), t4428, uint32_t(2)); }); });
(void)({ const Value t4429 = ctx_10778; ({ const Value t4430[] = {f62(P15_10795, w_10897, h4_10898), Value(0.0), Value(0.0), Value(w_10897), h4_10898}; invoke(t4429, NM(47), SITE(2489), t4430, uint32_t(5)); }); });
(void)({ const Value t4431 = ctx_10778; invoke(t4431, NM(40), SITE(2490), nullptr, uint32_t(0)); });
double f4_10899 = (num(({ const Value t4432[] = {({ const Value t4433[] = {TX(313)}; call(tone3_10796, undefined, t4433, uint32_t(1)); })}; call(G.lumOf_722, undefined, t4432, uint32_t(1)); })) / 0.502);
if ((f4_10899 < 0.99)) {
{
(void)({ const Value t4434 = glue({TX(366), Value((1.0 - f4_10899)), TX(22)}); set(ctx_10778, NM(27), t4434, SITE(2491)); t4434; });
(void)({ const Value t4435 = ctx_10778; ({ const Value t4436[] = {Value(l_10896), Value(0.0), Value(w_10897), h4_10898}; invoke(t4435, NM(46), SITE(2492), t4436, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t4438 = ({ const Value t4437[] = {get(P15_10795, NM(13), SITE(2493))}; call(tone3_10796, undefined, t4437, uint32_t(1)); }); set(ctx_10778, NM(27), t4438, SITE(2494)); t4438; });
Value Y2_10900 = ({ const Value t4439 = get(d_10785, NM(231), SITE(2495)); truthy(t4439) ? t4439 : Value((num(get(d_10785, NM(227), SITE(2496))) * 0.56)); });
(void)({ const Value t4440 = ctx_10778; invoke(t4440, NM(119), SITE(2497), nullptr, uint32_t(0)); });
if (truthy(get(p_10786, NM(20), SITE(2498)))) {
(void)({ const Value t4441 = ctx_10778; ({ const Value t4442[] = {get(p_10786, NM(20), SITE(2499))}; invoke(t4441, NM(204), SITE(2500), t4442, uint32_t(1)); }); });
} else {
if (truthy(get(P15_10795, NM(377), SITE(2501)))) {
{
(void)({ const Value t4443 = ctx_10778; ({ const Value t4444[] = {Value(l_10896), Value((num(Y2_10900) * 0.2))}; invoke(t4443, NM(326), SITE(2502), t4444, uint32_t(2)); }); });
(void)({ const Value t4445 = ctx_10778; ({ const Value t4446[] = {Value((l_10896 + (w_10897 * 0.42))), Value((num(Y2_10900) * 0.2))}; invoke(t4445, NM(276), SITE(2503), t4446, uint32_t(2)); }); });
(void)({ const Value t4447 = ctx_10778; ({ const Value t4448[] = {Value((l_10896 + (w_10897 * 0.62))), h4_10898}; invoke(t4447, NM(276), SITE(2504), t4448, uint32_t(2)); }); });
(void)({ const Value t4449 = ctx_10778; ({ const Value t4450[] = {Value(l_10896), h4_10898}; invoke(t4449, NM(276), SITE(2505), t4450, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t4451 = ctx_10778; ({ const Value t4452[] = {Value(l_10896), Y2_10900, Value(w_10897), h4_10898}; invoke(t4451, NM(120), SITE(2506), t4452, uint32_t(4)); }); });
for (Walk t4453(({ const Value t4455 = get(d_10785, NM(417), SITE(2507)); truthy(t4455) ? t4455 : Value(array()); })); t4453.next();) { const Value t4454 = listOf(t4453.now()); Value a3_10901 = element(t4454, 0.0); Value b2_10902 = element(t4454, 1.0); Value y2_10903 = element(t4454, 2.0);
(void)({ const Value t4456 = ctx_10778; ({ const Value t4457[] = {a3_10901, y2_10903, Value((num(b2_10902) - num(a3_10901))), Value((num(Y2_10900) - num(y2_10903)))}; invoke(t4456, NM(120), SITE(2508), t4457, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t4458 = ctx_10778; invoke(t4458, NM(204), SITE(2509), nullptr, uint32_t(0)); });
(void)({ Value t4460; t4460 = ({ const Value t4461 = get(P15_10795, NM(418), SITE(2510)); if (t4461.none()) goto L4459; ({ const Value t4462[] = {Value(function(w317, "", 2, {p_10786, tone3_10796, ctx_10778, d_10785}, 2))}; invoke(t4461, NM(21), SITE(2511), t4462, uint32_t(1)); }); }); L4459: t4460; });
}
}
(void)({ const Value t4463 = ctx_10778; invoke(t4463, NM(40), SITE(2512), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4465 = ({ const Value t4464 = whole3_10887; !truthy(t4464) ? t4464 : get(P15_10795, NM(419), SITE(2513)); }); !truthy(t4465) ? t4465 : get(p_10786, NM(419), SITE(2514)); }))) {
{
(void)({ const Value t4466 = ctx_10778; invoke(t4466, NM(35), SITE(2515), nullptr, uint32_t(0)); });
(void)({ const Value t4467 = ctx_10778; ({ const Value t4468[] = {q2_10886}; invoke(t4467, NM(121), SITE(2516), t4468, uint32_t(1)); }); });
(void)({ const Value t4469 = base11_10806; set(ctx_10778, NM(30), t4469, SITE(2517)); t4469; });
(void)({ const Value t4471 = ({ const Value t4470[] = {get(P15_10795, NM(419), SITE(2518))}; call(tone3_10796, undefined, t4470, uint32_t(1)); }); set(ctx_10778, NM(27), t4471, SITE(2519)); t4471; });
(void)({ const Value t4472 = ctx_10778; ({ const Value t4473[] = {get(p_10786, NM(419), SITE(2520))}; invoke(t4472, NM(204), SITE(2521), t4473, uint32_t(1)); }); });
(void)({ const Value t4474 = ctx_10778; invoke(t4474, NM(40), SITE(2522), nullptr, uint32_t(0)); });
}
}
Value m3_10888 = (truthy(({ const Value t4488 = ({ const bool t4487 = (!truthy(whole3_10887) || !truthy(lv_10791)); t4487 ? Value(t4487) : get(o_10783, NM(424), SITE(2540)); }); truthy(t4488) ? t4488 : Value((px3_10788 <= 56.0)); })) ? null : (truthy(({ const Value t4486 = get(o_10783, NM(233), SITE(2538)); !truthy(t4486) ? t4486 : get(d_10785, NM(189), SITE(2539)); })) ? ({ double t4476 = Jmin(3.0, (1500.0 / num(get(d_10785, NM(85), SITE(2523))))); Value t4477 = ({ const Value t4475 = get(d_10785, NM(420), SITE(2524)); truthy(t4475) ? t4475 : Value(((less(get(d_10785, NM(85), SITE(2525)), Value(800.0), 1) && !truthy(get(d_10785, NM(244), SITE(2526)))) ? 3.0 : 1.0)); }); f183(q2_10886, d_10785, t4476, t4477, (truthy(get(d_10785, NM(244), SITE(2528))) ? 0.8 : (truthy(get(d_10785, NM(420), SITE(2527))) ? 0.72 : 1.0))); }) : ({ const Value t4485 = ({ const Value t4478 = get(o_10783, NM(233), SITE(2529)); truthy(t4478) ? t4478 : Value((!truthy(get(d_10785, NM(189), SITE(2530))) && !truthy(get(a2_10784, NM(137), SITE(2531))))); }); !truthy(t4485) ? t4485 : ({ Value t4482 = ({ const Value t4479[] = {i_10779}; call(G.lowOf_718, undefined, t4479, uint32_t(1)); }); double t4483 = (truthy(get(o_10783, NM(233), SITE(2534))) ? 3.0 : (((px3_10788 * num(({ const Value t4480 = get(global(NM(421), SITE(2532)), NM(422), SITE(2533)); truthy(t4480) ? t4480 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t4484 = ({ const Value t4481 = get(o_10783, NM(233), SITE(2535)); truthy(t4481) ? t4481 : get(o_10783, NM(423), SITE(2536)); }); f171(i_10779, d_10785, p_10786, t4482, t4483, t4484, get(o_10783, NM(233), SITE(2537))); }); }))); double f3_10889 = (truthy(m3_10888) ? (Jmin(1.0, ((px3_10788 - 56.0) / 16.0)) * num(get(m3_10888, NM(220), SITE(2541)))) : 0.0);
if ((f3_10889 < 1.0)) {
(void)f314(q2_10886, (1.0 - f3_10889), ctx_10778, topL_10809, footL_10810, P15_10795, o_10783, rgb12_10816, lum2_10799, base11_10806);
}
if ((f3_10889 > 0.0)) {
(void)f315(m3_10888, f3_10889, ctx_10778, base11_10806, o_10783, P15_10795, sun_10800, lum2_10799);
}
if (truthy(({ const Value t4489 = whole3_10887; !truthy(t4489) ? t4489 : element(lit8_10813, 1.0); }))) {
{
const Value t4490 = listOf(element(lit8_10813, 1.0)); Value lx2_10906 = element(t4490, 0.0); Value ly2_10907 = element(t4490, 1.0); Value a__10908 = element(t4490, 2.0); Value c2_10909 = element(t4490, 4.0); Value X0_10910 = element(get(d_10785, NM(225), SITE(2542)), 0.0); Value X1_10911 = element(get(d_10785, NM(225), SITE(2543)), 1.0); double x__10912 = (num(add(X0_10910, X1_10911)) / 2.0); double y__10913 = (num(add(topL_10809, footL_10810)) / 2.0); double h__10914 = ({ double t4491 = ((std::fabs(num(lx2_10906)) * (num(X1_10911) - num(X0_10910))) / 2.0); (t4491 + ((std::fabs(num(ly2_10907)) * (num(topL_10809) - num(footL_10810))) / 2.0)); }); Value g2_10915 = ({ const Value t4492 = ctx_10778; ({ const Value t4493[] = {Value((x__10912 + (num(lx2_10906) * h__10914))), Value((y__10913 + (num(ly2_10907) * h__10914))), Value((x__10912 - (num(lx2_10906) * h__10914))), Value((y__10913 - (num(ly2_10907) * h__10914)))}; invoke(t4492, NM(301), SITE(2544), t4493, uint32_t(4)); }); }); Value n3_10916 = ({ const Value t4496 = ({ const Value t4494 = c2_10909; ({ const Value t4495[] = {regex(TX(310), "gi")}; invoke(t4494, NM(309), SITE(2545), t4495, uint32_t(1)); }); }); ({ const Value t4497[] = {Value(function(w318, "", 1, {}, 2))}; invoke(t4496, NM(16), SITE(2546), t4497, uint32_t(1)); }); });
for (Walk t4498(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t4498.next();) { const Value t4499 = listOf(t4498.now()); Value t_10918 = element(t4499, 0.0); Value v2_10919 = element(t4499, 1.0);
(void)({ const Value t4500 = g2_10915; ({ const Value t4501[] = {t_10918, glue({TX(218), n3_10916, TX(1), Value(({ double t4502 = (num(v2_10919) * num(a__10908)); (t4502 * (0.35 + (0.65 * num(lum2_10799)))); })), TX(22)})}; invoke(t4500, NM(45), SITE(2547), t4501, uint32_t(2)); }); });
}
(void)({ const Value t4503 = base11_10806; set(ctx_10778, NM(30), t4503, SITE(2548)); t4503; });
(void)({ const Value t4504 = g2_10915; set(ctx_10778, NM(27), t4504, SITE(2549)); t4504; });
(void)({ const Value t4505 = ctx_10778; ({ const Value t4506[] = {q2_10886}; invoke(t4505, NM(204), SITE(2550), t4506, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_10887) || !truthy(lv_10791)) || (f3_10889 >= 1.0))) {
return undefined;
}
(void)({ const Value t4507 = ctx_10778; invoke(t4507, NM(35), SITE(2551), nullptr, uint32_t(0)); });
(void)({ const Value t4508 = ctx_10778; ({ const Value t4509[] = {q2_10886}; invoke(t4508, NM(121), SITE(2552), t4509, uint32_t(1)); }); });
double N8_10890 = (equal(lv_10791, Value(2.0)) ? 12.0 : 3.0); Value g_10891 = ({ const Value t4510 = ctx_10778; ({ const Value t4511[] = {Value(0.0), topL_10809, Value(0.0), Value((truthy(get(d_10785, NM(189), SITE(2554))) ? (num(topL_10809) - ((num(topL_10809) - num(footL_10810)) * 0.5)) : (num(get(d_10785, NM(227), SITE(2553))) * 0.54)))}; invoke(t4510, NM(301), SITE(2555), t4511, uint32_t(4)); }); }); double v_10892 = (({ double t4513 = ({ double t4512 = (truthy(get(P15_10795, NM(415), SITE(2557))) ? 0.16 : (truthy(get(o_10783, NM(233), SITE(2556))) ? 0.46 : 0.26)); (t4512 * (less(lum2_10799, Value(0.2), 0) ? 0.7 : 1.0)); }); (t4513 * (truthy(get(d_10785, NM(189), SITE(2558))) ? 0.5 : 1.0)); }) / N8_10890);
(void)({ const Value t4514 = g_10891; ({ const Value t4515[] = {Value(0.0), glue({TX(218), rgb12_10816, TX(1), Value(v_10892), TX(22)})}; invoke(t4514, NM(45), SITE(2559), t4515, uint32_t(2)); }); });
(void)({ const Value t4516 = g_10891; ({ const Value t4517[] = {Value(0.6), glue({TX(218), rgb12_10816, TX(1), Value((v_10892 * 0.7)), TX(22)})}; invoke(t4516, NM(45), SITE(2560), t4517, uint32_t(2)); }); });
(void)({ const Value t4518 = g_10891; ({ const Value t4519[] = {Value(1.0), TX(367)}; invoke(t4518, NM(45), SITE(2561), t4519, uint32_t(2)); }); });
(void)({ const Value t4520 = g_10891; set(ctx_10778, NM(289), t4520, SITE(2562)); t4520; });
(void)({ const double t4521 = (num(base11_10806) * (1.0 - f3_10889)); set(ctx_10778, NM(30), Value(t4521), SITE(2563)); t4521; });
{ double e_10920 = 1.0;
for (; (e_10920 <= N8_10890); (e_10920 = (e_10920 + 1.0))) {
{
(void)({ const double t4524 = (({ double t4523 = (truthy(get(d_10785, NM(189), SITE(2564))) ? 7.0 : 18.0); (t4523 * e_10920); }) / N8_10890); set(ctx_10778, NM(290), Value(t4524), SITE(2565)); t4524; });
(void)({ const Value t4525 = ctx_10778; ({ const Value t4526[] = {q2_10886}; invoke(t4525, NM(291), SITE(2566), t4526, uint32_t(1)); }); });
}
} }
if (truthy(get(d_10785, NM(189), SITE(2567)))) {
{
(void)({ const Value t4527 = ctx_10778; invoke(t4527, NM(40), SITE(2568), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_10893 = ({ const Value t4528[] = {i_10779}; call(G.lowOf_718, undefined, t4528, uint32_t(1)); }); double M7_10894 = (equal(lv_10791, Value(2.0)) ? 8.0 : 3.0); Value b_10895 = ({ const Value t4529 = ctx_10778; ({ const Value t4530[] = {Value(0.0), add(Y_10893, Value(((num(get(d_10785, NM(227), SITE(2569))) - num(Y_10893)) * 0.5))), Value(0.0), Y_10893}; invoke(t4529, NM(301), SITE(2570), t4530, uint32_t(4)); }); });
(void)({ const Value t4531 = b_10895; ({ const Value t4532[] = {Value(0.0), TX(368)}; invoke(t4531, NM(45), SITE(2571), t4532, uint32_t(2)); }); });
(void)({ const Value t4533 = b_10895; ({ const Value t4534[] = {Value(0.6), glue({TX(363), Value((0.5 / M7_10894)), TX(22)})}; invoke(t4533, NM(45), SITE(2572), t4534, uint32_t(2)); }); });
(void)({ const Value t4535 = b_10895; ({ const Value t4536[] = {Value(1.0), glue({TX(363), Value((0.9 / M7_10894)), TX(22)})}; invoke(t4535, NM(45), SITE(2573), t4536, uint32_t(2)); }); });
(void)({ const Value t4537 = b_10895; set(ctx_10778, NM(289), t4537, SITE(2574)); t4537; });
{ double e_10921 = 1.0;
for (; (e_10921 <= M7_10894); (e_10921 = (e_10921 + 1.0))) {
{
(void)({ const double t4539 = ((15.0 * e_10921) / M7_10894); set(ctx_10778, NM(290), Value(t4539), SITE(2575)); t4539; });
(void)({ const Value t4540 = ctx_10778; ({ const Value t4541[] = {q2_10886}; invoke(t4540, NM(291), SITE(2576), t4541, uint32_t(1)); }); });
}
} }
(void)({ const Value t4542 = ctx_10778; invoke(t4542, NM(40), SITE(2577), nullptr, uint32_t(0)); });
return undefined;
}
// function 35849
Value w367(const Call& c) { (void)c;   const Value a2_11257 = c.fn->held_()[0]; const Value n3_11259 = c.fn->held_()[1]; const Value e_11258 = c.fn->held_()[2];  Value p_11260 = c[0]; Value i_11261 = c[1]; 
Value b_11262 = element(a2_11257, Jmod(num(add(i_11261, Value(1.0))), num(n3_11259))); Value c2_11263 = element(a2_11257, Jmod((num(add(i_11261, n3_11259)) - 1.0), num(n3_11259))); double x_11264 = ({ Value t5759 = element(b_11262, 0.0); (num(t5759) - num(element(c2_11263, 0.0))); }); double y_11265 = ({ Value t5760 = element(b_11262, 1.0); (num(t5760) - num(element(c2_11263, 1.0))); }); double l_11266 = ({ const double t5761 = Jhypot(x_11264, y_11265); truthy(t5761) ? t5761 : 1.0; });
return listed({Value(({ Value t5762 = element(p_11260, 0.0); (num(t5762) - ((y_11265 / l_11266) * num(e_11258))); })), ({ Value t5763 = element(p_11260, 1.0); add(t5763, Value(((x_11264 / l_11266) * num(e_11258)))); })});
}
// box 38113
Value w426(const Call& c) { (void)c;   Box* P15_11547 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11558 = c[0]; Value b_11559 = c[1]; Value w_11560 = c[2]; Value h4_11561 = c[3]; Value q2_11562 = c[4]; Value t6124 = c[5]; if (t6124.undef()) t6124 = Value(true); Value s2_11563 = t6124; 
(void)({ const Value t6125 = P15_11547->v; ({ const Value t6126[] = {listed({listed({a2_11558, b_11559}), listed({add(a2_11558, w_11560), b_11559}), listed({add(a2_11558, w_11560), add(b_11559, h4_11561)}), listed({a2_11558, add(b_11559, h4_11561)})}), q2_11562, s2_11563}; invoke(t6125, NM(487), SITE(3701), t6126, uint32_t(3)); }); });
return undefined;
}
// h4 40170
Value f507(double a2_12331, Value b_12332, Value world_12310, Value dom_12321, Value c2_12318) { Globals& G = *now_; 
return ({ const Value t7592[] = {get(world_12310, NM(516), SITE(4625)), Value((1820.0 + a2_12331)), (truthy(dom_12321) ? add(Value(7000.0), get(c2_12318, NM(580), SITE(4626))) : Value(double(i32((num(get(c2_12318, NM(461), SITE(4627))) / 100.0)) | i32(0.0)))), b_12332}; call(G.hash_268, undefined, t7592, uint32_t(4)); });
}
// function 43663
Value w574(const Call& c) { (void)c;   const Value a2_12842 = c.fn->held_()[0]; Box* x_12868 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_12843 = num(c.fn->held_()[2]);  const Value t8896 = listOf(c[0]); Value u_12871 = element(t8896, 0.0); Value v_12872 = element(t8896, 1.0); 
return listed({add(add(a2_12842, x_12868->v), u_12871), add(Value(b_12843), v_12872)});
}
// road 47576
Value f622(Value seed2_13153_p, Value opt_13154) { Globals& G = *now_; if (missing(seed2_13153_p)) seed2_13153_p = Value(1.0); Box* seed2_13153 = box(seed2_13153_p); if (missing(opt_13154)) opt_13154 = Value(object()); 
Box* land3_13155 = box();
Box* REG_13156 = box();
Box* JOURNEYS_13157 = box();
Box* NAMES14_13158 = box();
Box* day0_13161 = box();
Box* journeys9_13163 = box();
Box* levels_13164 = box();
Box* chapters_13165 = box();
Box* N8_13171 = box();
Box* wished_13177 = box();
Box* owners_13180 = box();
Box* here3_13193 = box();
Box* find2_13194 = box();
Box* EDGE8_13197 = box();
Box* blend4_13198 = box();
Box* of4_13208 = box();
Box* sky3_13209 = box();
Box* windAt_13212 = box();
Box* self2_13220 = box();
Box* build9_13189 = box();
build9_13189->v = Value(function(w623, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), opt_13154, Value(reinterpret_cast<uint64_t>(land3_13155), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13158), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(levels_13164), 0), Value(reinterpret_cast<uint64_t>(wished_13177), 0), Value(reinterpret_cast<uint64_t>(owners_13180), 0)}, 0));
Value at19_13214 = Value(function(w692, "at19", 1, {Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(sky3_13209), 0), Value(reinterpret_cast<uint64_t>(windAt_13212), 0), Value(reinterpret_cast<uint64_t>(land3_13155), 0), Value(reinterpret_cast<uint64_t>(self2_13220), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(of4_13208), 0), Value(reinterpret_cast<uint64_t>(day0_13161), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0), Value(reinterpret_cast<uint64_t>(blend4_13198), 0), Value(reinterpret_cast<uint64_t>(REG_13156), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13197), 0)}, 0));
(void)(seed2_13153->v = Value(double(i32(std::floor(num(seed2_13153->v))) | i32(0.0))));
land3_13155->v = ({ const Value t9492 = get(opt_13154, NM(104), SITE(5802)); truthy(t9492) ? t9492 : G.europe_1401; }); REG_13156->v = get(land3_13155->v, NM(649), SITE(5803)); JOURNEYS_13157->v = get(land3_13155->v, NM(650), SITE(5804)); NAMES14_13158->v = get(land3_13155->v, NM(632), SITE(5805));
(void)({ const Value t9493[] = {land3_13155->v}; call(G.known_305, undefined, t9493, uint32_t(1)); });
double lat2_13160 = ({ Value t9496 = ({ const Value t9495 = ({ const Value t9494 = get(opt_13154, NM(651), SITE(5806)); !t9494.none() ? t9494 : get(land3_13155->v, NM(651), SITE(5807)); }); !t9495.none() ? t9495 : Value(47.0); }); (num(t9496) * G.RAD4_1409); }); day0_13161->v = ({ const Value t9497 = get(opt_13154, NM(502), SITE(5808)); !t9497.none() ? t9497 : Value(285.0); }); Value year_13162 = ({ const Value t9498 = get(opt_13154, NM(652), SITE(5809)); !t9498.none() ? t9498 : Value(2026.0); });
journeys9_13163->v = construct(global(NM(653), SITE(5810)), nullptr, uint32_t(0)); levels_13164->v = construct(global(NM(653), SITE(5811)), nullptr, uint32_t(0)); chapters_13165->v = construct(global(NM(653), SITE(5812)), nullptr, uint32_t(0));




N8_13171->v = Value(16.0);


wished_13177->v = Value(function(w709, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(REG_13156), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0)}, 2));


owners_13180->v = construct(global(NM(653), SITE(5813)), nullptr, uint32_t(0));






here3_13193->v = null;
find2_13194->v = Value(function(w736, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0)}, 2));

Value height_13196 = Value(function(w738, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0)}, 2));
EDGE8_13197->v = Value(2500.0);
blend4_13198->v = Value(function(w739, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13197), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0)}, 2));

Value across4_13201 = Value(function(w742, "across4", 1, {Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0), Value(reinterpret_cast<uint64_t>(land3_13155), 0), Value(reinterpret_cast<uint64_t>(REG_13156), 0)}, 2));
Value tops2_13202 = Value(function(w743, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0)}, 2));
Value laneEnds_13203 = Value(function(w744, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0), Value(reinterpret_cast<uint64_t>(land3_13155), 0), Value(reinterpret_cast<uint64_t>(REG_13156), 0)}, 2));
Value regionOf_13204 = Value(function(w747, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_13156), 0), Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0)}, 2));
Value made5_13205 = Value(function(w748, "made5", 1, {Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0)}, 2));
Value lanes2_13206 = Value(function(w749, "lanes2", 1, {across4_13201, Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0), Value(reinterpret_cast<uint64_t>(land3_13155), 0), Value(reinterpret_cast<uint64_t>(REG_13156), 0)}, 2));
Value blind_13207 = Value(function(w750, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0)}, 2));
of4_13208->v = Value(function(w751, "of4", 2, {Value(reinterpret_cast<uint64_t>(blend4_13198), 0), Value(reinterpret_cast<uint64_t>(REG_13156), 0), Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13197), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0)}, 2));
sky3_13209->v = Value(function(w752, "sky3", 2, {Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(of4_13208), 0), Value(reinterpret_cast<uint64_t>(day0_13161), 0), Value(reinterpret_cast<uint64_t>(blend4_13198), 0), Value(reinterpret_cast<uint64_t>(REG_13156), 0), Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13197), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0)}, 2));


windAt_13212->v = Value(function(w761, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of4_13208), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(blend4_13198), 0), Value(reinterpret_cast<uint64_t>(REG_13156), 0), Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13197), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0)}, 2));

Value step5_13215 = Value(function(w764, "step5", 1, {at19_13214, Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(sky3_13209), 0), Value(reinterpret_cast<uint64_t>(windAt_13212), 0), Value(reinterpret_cast<uint64_t>(land3_13155), 0), Value(reinterpret_cast<uint64_t>(self2_13220), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(of4_13208), 0), Value(reinterpret_cast<uint64_t>(day0_13161), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0), Value(reinterpret_cast<uint64_t>(blend4_13198), 0), Value(reinterpret_cast<uint64_t>(REG_13156), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13197), 0)}, 2));

Value list5_13217 = Value(function(w766, "list5", 3, {Value(reinterpret_cast<uint64_t>(land3_13155), 0), Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0)}, 2));
Value ahead3_13218 = Value(function(w769, "ahead3", 2, {list5_13217, Value(reinterpret_cast<uint64_t>(land3_13155), 0), Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0)}, 2));
Value profile2_13219 = Value(function(w771, "profile2", 3, {height_13196, Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0)}, 2));
self2_13220->v = made(SHAPE(89), {seed2_13153->v, land3_13155->v, ({ const Value t9499 = get(opt_13154, NM(654), SITE(5814)); truthy(t9499) ? t9499 : Value(0.0); }), Value(lat2_13160), day0_13161->v, year_13162, at19_13214, step5_13215, height_13196, list5_13217, ahead3_13218, profile2_13219, blend4_13198->v, lanes2_13206, of4_13208->v, find2_13194->v, Value(function(w772, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0)}, 2)), across4_13201, blind_13207, tops2_13202, made5_13205, laneEnds_13203, regionOf_13204, Value(function(w773, "z", 2, {across4_13201, Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0), Value(reinterpret_cast<uint64_t>(land3_13155), 0), Value(reinterpret_cast<uint64_t>(REG_13156), 0)}, 2)), Value(function(w774, "lanesEach", 1, {across4_13201, Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0), Value(reinterpret_cast<uint64_t>(land3_13155), 0), Value(reinterpret_cast<uint64_t>(REG_13156), 0)}, 2)), Value(function(w775, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0)}, 2)), windAt_13212->v, sky3_13209->v, Value(function(w777, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_13194), 0), Value(reinterpret_cast<uint64_t>(here3_13193), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(N8_13171), 0), Value(reinterpret_cast<uint64_t>(chapters_13165), 0), Value(reinterpret_cast<uint64_t>(build9_13189), 0)}, 2)), Value(function(w778, "sky", 1, {year_13162, Value(reinterpret_cast<uint64_t>(day0_13161), 0), Value(lat2_13160)}, 2))});
return self2_13220->v;
}
// up6 47666
Value f624(Value x2_13295, Value Ha_13227, Box* peak3_13234, Box* top3_13235, Value run9_13292) { Globals& G = *now_; 
return add(Ha_13227, Value(({ double t9983 = (num(peak3_13234->v) - num(Ha_13227)); (t9983 * num(({ const Value t9980[] = {Value(({ Value t9982 = ({ double t9981 = (num(x2_13295) - num(top3_13235->v)); add(Value(t9981), element(run9_13292, 0.0)); }); (num(t9982) / num(element(run9_13292, 0.0))); }))}; call(G.clamp4_264, undefined, t9980, uint32_t(1)); }))); })));
}
// vary 47679
Value f630(Value x2_13308, Box* seed2_13153, Value id_13221) { Globals& G = *now_; 
return ({ const Value t9996[] = {Value(0.35), Value(1.55), ({ const Value t9997[] = {({ const Value t9998[] = {seed2_13153->v, add(Value(51.0), id_13221), Value((num(x2_13308) / 6500.0))}; call(G.noise_269, undefined, t9998, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_267, undefined, t9997, uint32_t(3)); })}; call(G.mix3_265, undefined, t9996, uint32_t(3)); });
}
// apart2 49324
Value f824(Value l_14180) { Globals& G = *now_; 
(void)({ const Value t11083 = l_14180; ({ const Value t11084[] = {Value(function(w825, "", 2, {}, 2))}; invoke(t11083, NM(78), SITE(6912), t11084, uint32_t(1)); }); });
for (Walk t11085(l_14180); t11085.next();) { Value p_14183 = t11085.now();
(void)({ const Value t11086 = get(p_14183, NM(522), SITE(6913)); set(p_14183, NM(553), t11086, SITE(6914)); t11086; });
}
{ double k_14184 = 0.0;
for (; (k_14184 < 3.0); (k_14184 = (k_14184 + 1.0))) {
{ double i_14185 = 0.0;
for (; ({ double t11089 = i_14185; less(Value(t11089), lengthOf(l_14180, SITE(6915)), 0); }); (i_14185 = (i_14185 + 1.0))) {
{ double j_14186 = (i_14185 + 1.0);
for (; (({ double t11091 = j_14186; less(Value(t11091), lengthOf(l_14180, SITE(6916)), 0); }) && ({ double t11093 = ({ Value t11092 = get(element(l_14180, j_14186), NM(481), SITE(6917)); (num(t11092) - num(get(element(l_14180, i_14185), NM(481), SITE(6918)))); }); (t11093 < G.SOON_1553); })); (j_14186 = (j_14186 + 1.0))) {
{
Value p_14187 = element(l_14180, i_14185); Value q2_14188 = element(l_14180, j_14186);
if ((({ Value t11094 = get(p_14187, NM(271), SITE(6919)); !equal(t11094, get(q2_14188, NM(271), SITE(6920))); }) || ({ double t11095 = std::floor(num(get(p_14187, NM(532), SITE(6921)))); (t11095 == std::floor(num(get(q2_14188, NM(532), SITE(6922))))); }))) {
continue;
}
double e_14189 = ({ Value t11096 = get(q2_14188, NM(553), SITE(6923)); (num(t11096) - num(get(p_14187, NM(553), SITE(6924)))); }); double g_14190 = ((std::fabs(e_14189) > 0.000001) ? Jsign(e_14189) : (({ Value t11097 = get(p_14187, NM(532), SITE(6925)); less(t11097, get(q2_14188, NM(532), SITE(6926)), 0); }) ? 1.0 : (-1.0))); double d_14191 = (({ Value t11098 = get(q2_14188, NM(522), SITE(6927)); (num(t11098) - num(get(p_14187, NM(522), SITE(6928)))); }) * g_14190); double need3_14192 = ({ double t11102 = G.ROOM3_1552; (t11102 * num(({ const Value t11099[] = {Value(({ double t11101 = G.SOON_1553; (t11101 - std::fabs(({ Value t11100 = get(q2_14188, NM(481), SITE(6929)); (num(t11100) - num(get(p_14187, NM(481), SITE(6930)))); }))); })), Value(0.0), Value((G.SOON_1553 - 0.6))}; call(G.ease_267, undefined, t11099, uint32_t(3)); }))); });
if ((d_14191 >= need3_14192)) {
continue;
}
double m3_14193 = ((need3_14192 - d_14191) * g_14190); double a2_14194 = (({ Value t11104 = get(p_14187, NM(784), SITE(6932)); equal(t11104, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t11103 = get(q2_14188, NM(784), SITE(6931)); equal(t11103, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t11105 = p_14187; const Value t11107 = get(t11105, NM(522), SITE(6933)); const double t11108 = (num(t11107) - (m3_14193 * a2_14194)); set(t11105, NM(522), Value(t11108), SITE(6934)); t11108; });
(void)({ const Value t11109 = p_14187; const Value t11111 = get(t11109, NM(171), SITE(6935)); const double t11112 = (num(t11111) - ((num(get(p_14187, NM(271), SITE(6936))) * m3_14193) * a2_14194)); set(t11109, NM(171), Value(t11112), SITE(6937)); t11112; });
(void)({ const Value t11113 = q2_14188; const Value t11115 = get(t11113, NM(522), SITE(6938)); const Value t11116 = add(t11115, Value((m3_14193 * (1.0 - a2_14194)))); set(t11113, NM(522), t11116, SITE(6939)); t11116; });
(void)({ const Value t11117 = q2_14188; const Value t11119 = get(t11117, NM(171), SITE(6940)); const Value t11120 = add(t11119, Value(((num(get(q2_14188, NM(271), SITE(6941))) * m3_14193) * (1.0 - a2_14194)))); set(t11117, NM(171), t11120, SITE(6942)); t11120; });
}
} }
} }
} }
return l_14180;
}
// function 57903
Value w985(const Call& c) { (void)c;   const Value kit5_15452 = c.fn->held_()[0]; const Value o_15422 = c.fn->held_()[1]; const Value R6_15457 = c.fn->held_()[2]; const Value L5_15458 = c.fn->held_()[3];   
return f990(kit5_15452, get(o_15422, NM(84), SITE(9096)), R6_15457, false, L5_15458);
}
// function 59179
Value w1104(const Call& c) { (void)c;     Value l_15894 = c[0]; 
return Value(!truthy(get(l_15894, NM(57), SITE(9878))));
}
// put7 62044
Value f1207(Value V5_16744, double k_16745, Value x_16746, double y_16747, double w_16748, double h4_16749, Value heap5_16711) { Globals& G = *now_; 
return ({ const Value t18856 = element(heap5_16711, Jmod(k_16745, 7.0)); ({ const Value t18857[] = {listed({({ const Value t18858 = V5_16744; ({ const Value t18859[] = {x_16746}; invoke(t18858, NM(481), SITE(11926), t18859, uint32_t(1)); }); }), ({ const Value t18860 = V5_16744; ({ const Value t18861[] = {Value((y_16747 + h4_16749)), x_16746}; invoke(t18860, NM(485), SITE(11927), t18861, uint32_t(2)); }); }), ({ const Value t18862[] = {Value(0.7), Value((w_16748 * num(get(V5_16744, NM(302), SITE(11928)))))}; call(G.max7_2072, undefined, t18862, uint32_t(2)); }), Value((h4_16749 * num(get(V5_16744, NM(302), SITE(11929)))))})}; invoke(t18856, NM(2), SITE(11930), t18857, uint32_t(1)); }); });
}
// function 63683
Value w1299(const Call& c) { (void)c;   const Value c2_17258 = c.fn->held_()[0]; const Value K2_17256 = c.fn->held_()[1]; const Value i_17257 = c.fn->held_()[2]; const Value key7_17282 = c.fn->held_()[3]; const Value B14_17289 = c.fn->held_()[4]; const double x_17290 = num(c.fn->held_()[5]); const double w_17291 = num(c.fn->held_()[6]); const double up6_17286 = num(c.fn->held_()[7]); const Value draw5_17287 = c.fn->held_()[8]; const Value ink2_17265 = c.fn->held_()[9]; const Value z_17283 = c.fn->held_()[10];   
(void)({ const Value t19862 = c2_17258; invoke(t19862, NM(35), SITE(12650), nullptr, uint32_t(0)); });
(void)({ const Value t19863 = K2_17256; ({ const Value t19864[] = {glue({TX(55), Value(Jround(num(get(i_17257, NM(103), SITE(12651))))), TX(115), key7_17282}), ({ const Value t19865 = B14_17289; ({ const Value t19866[] = {Value(x_17290)}; invoke(t19865, NM(481), SITE(12652), t19866, uint32_t(1)); }); }), ({ const Value t19867 = B14_17289; ({ const Value t19868[] = {Value(0.0), Value(x_17290)}; invoke(t19867, NM(485), SITE(12653), t19868, uint32_t(2)); }); }), get(B14_17289, NM(302), SITE(12654)), listed({Value((-w_17291)), Value(up6_17286), Value(w_17291), Value(1.6)}), Value(function(w1300, "", 2, {draw5_17287}, 2)), Value(function(w1301, "", 1, {i_17257, ink2_17265, z_17283}, 2))}; invoke(t19863, NM(400), SITE(12655), t19864, uint32_t(7)); }); });
(void)({ const Value t19869 = c2_17258; invoke(t19869, NM(40), SITE(12656), nullptr, uint32_t(0)); });
return undefined;
}
// function 63715
Value w1310(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17269 = c.fn->held_()[0];  Value B14_17314 = c[0]; 
for (Walk t19930(listed({listed({Value((G.BIN_2133 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_2133 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t19930.next();) { const Value t19931 = listOf(t19930.now()); Value x_17315 = element(t19931, 0.0); Value col_17316 = element(t19931, 1.0);
{
(void)({ const Value t19932 = B14_17314; ({ const Value t19933[] = {x_17315, Value(0.0), Value(0.42), Value(0.84), ({ const Value t19934[] = {col_17316}; call(P15_17269, undefined, t19934, uint32_t(1)); })}; invoke(t19932, NM(120), SITE(12680), t19933, uint32_t(5)); }); });
(void)({ const Value t19935 = B14_17314; ({ const Value t19936[] = {listed({listed({Value((num(x_17315) - 0.04)), Value(0.84)}), listed({add(x_17315, Value(0.04)), Value(1.0)}), listed({add(x_17315, Value(0.38)), Value(1.0)}), listed({add(x_17315, Value(0.46)), Value(0.84)})}), ({ const Value t19937[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P15_17269, undefined, t19937, uint32_t(1)); })}; invoke(t19935, NM(509), SITE(12681), t19936, uint32_t(2)); }); });
}
}
return undefined;
}
// function 64506
static Sleeper g1404(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17621 = c[0]; 
Value o_17622 = ({ const Value t21229 = S44_17621; ({ const Value t21230[] = {TX(1210), TX(13)}; invoke(t21229, NM(1138), SITE(13413), t21230, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21231 = o_17622; ({ const Value t21232[] = {Value((num(get(S44_17621, NM(7), SITE(13414))) - 2.0)), get(S44_17621, NM(522), SITE(13415))}; invoke(t21231, NM(1136), SITE(13416), t21232, uint32_t(2)); }); })});
(void)({ const double t21233 = 1.0; set(o_17622, NM(370), Value(t21233), SITE(13417)); t21233; });
Value c2_17623 = ({ const Value t21234 = S44_17621; ({ const Value t21235[] = {TX(1002), add(get(S44_17621, NM(7), SITE(13418)), Value(1.4)), get(S44_17621, NM(522), SITE(13419))}; invoke(t21234, NM(411), SITE(13420), t21235, uint32_t(3)); }); });
{ double i_17624 = 0.0;
for (; (i_17624 < 3.0); (i_17624 = (i_17624 + 1.0))) {
{
(void)(co_await Each{({ const Value t21237 = o_17622; ({ const Value t21238[] = {TX(1417), Value(3.0), made(SHAPE(182), {TX(1131)})}; invoke(t21237, NM(1140), SITE(13421), t21238, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21239 = o_17622; ({ const Value t21240[] = {TX(1394), Value(1.2), made(SHAPE(182), {TX(1131)})}; invoke(t21239, NM(1140), SITE(13422), t21240, uint32_t(3)); }); })});
if ((i_17624 == 2.0)) {
{
(void)({ const Value t21241 = S44_17621; ({ const Value t21242[] = {TX(1240), Value((-20.0)), o_17622}; invoke(t21241, NM(1122), SITE(13423), t21242, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21243 = o_17622; ({ const Value t21244[] = {TX(1240), Value(2.0)}; invoke(t21243, NM(1140), SITE(13424), t21244, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t21245 = o_17622; ({ const Value t21246[] = {TX(1386), Value(1.3)}; invoke(t21245, NM(1140), SITE(13425), t21246, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t21247 = true; set(c2_17623, NM(1144), Value(t21247), SITE(13426)); t21247; });
(void)(co_await Each{({ const Value t21248 = o_17622; ({ const Value t21249[] = {Value((-1.0))}; invoke(t21248, NM(143), SITE(13427), t21249, uint32_t(1)); }); })});
co_return undefined;
}
Value w1404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64710
static Sleeper g1432(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17681 = c[0]; 
Value c2_17682 = listed({({ const Value t21650 = S44_17681; ({ const Value t21651[] = {TX(1464), Value((num(get(S44_17681, NM(7), SITE(13702))) - 0.7)), add(get(S44_17681, NM(522), SITE(13703)), Value(0.05))}; invoke(t21650, NM(411), SITE(13704), t21651, uint32_t(3)); }); }), ({ const Value t21652 = S44_17681; ({ const Value t21653[] = {TX(1464), add(get(S44_17681, NM(7), SITE(13705)), Value(0.7)), add(get(S44_17681, NM(522), SITE(13706)), Value(0.05)), made(SHAPE(280), {TX(1292)})}; invoke(t21652, NM(411), SITE(13707), t21653, uint32_t(4)); }); })}); Value l_17683 = ({ const Value t21654[] = {S44_17681, Value(function(w1433, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2157, undefined, t21654, uint32_t(3)); });
(void)(co_await Each{({ const Value t21655 = S44_17681; ({ const Value t21656[] = {({ const Value t21657 = element(l_17683, 1.0); ({ const Value t21658[] = {Value((num(get(S44_17681, NM(7), SITE(13708))) - 0.7)), get(S44_17681, NM(522), SITE(13709))}; invoke(t21657, NM(1136), SITE(13710), t21658, uint32_t(2)); }); }), ({ const Value t21659 = element(l_17683, 0.0); ({ const Value t21660[] = {add(get(S44_17681, NM(7), SITE(13711)), Value(0.7)), get(S44_17681, NM(522), SITE(13712))}; invoke(t21659, NM(1136), SITE(13713), t21660, uint32_t(2)); }); })}; invoke(t21655, NM(292), SITE(13714), t21656, uint32_t(2)); }); })});
(void)({ const Value t21661 = l_17683; ({ const Value t21662[] = {Value(function(w1434, "", 1, {}, 2))}; invoke(t21661, NM(21), SITE(13715), t21662, uint32_t(1)); }); });
{ double i_17686 = 0.0;
for (; (i_17686 < 6.0); (i_17686 = (i_17686 + 1.0))) {
{

(void)(co_await Each{({ const Value t21664 = S44_17681; ({ Arr* t21665 = array(1); spread(t21665, ({ const Value t21666 = l_17683; ({ const Value t21667[] = {Value(function(w1436, "", 1, {S44_17681}, 2))}; invoke(t21666, NM(16), SITE(13716), t21667, uint32_t(1)); }); })); const Value t21665r = invoke(t21664, NM(292), SITE(13717), t21665->a, uint32_t(t21665->n)); keep(t21665); t21665r; }); })});
if (truthy(({ const Value t21668 = S44_17681; ({ const Value t21669[] = {Value(0.2)}; invoke(t21668, NM(124), SITE(13718), t21669, uint32_t(1)); }); }))) {
(void)({ const Value t21670 = S44_17681; ({ const Value t21671[] = {TX(1465), Value((-26.0)), element(l_17683, 0.0)}; invoke(t21670, NM(1122), SITE(13719), t21671, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t21672 = l_17683; ({ const Value t21673[] = {Value(function(w1437, "", 1, {}, 2))}; invoke(t21672, NM(21), SITE(13720), t21673, uint32_t(1)); }); });
(void)({ const Value t21674 = c2_17682; ({ const Value t21675[] = {Value(function(w1438, "", 1, {}, 2))}; invoke(t21674, NM(21), SITE(13721), t21675, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21676 = S44_17681; ({ Arr* t21677 = array(1); spread(t21677, ({ const Value t21678 = l_17683; ({ const Value t21679[] = {Value(function(w1439, "", 1, {}, 2))}; invoke(t21678, NM(16), SITE(13722), t21679, uint32_t(1)); }); })); const Value t21677r = invoke(t21676, NM(292), SITE(13723), t21677->a, uint32_t(t21677->n)); keep(t21677); t21677r; }); })});
co_return undefined;
}
Value w1432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65106
Value w1508(const Call& c) { (void)c;     Value a2_17831 = c[0]; 
return ({ const Value t22531 = a2_17831; ({ const Value t22532[] = {Value(1.0)}; invoke(t22531, NM(143), SITE(14334), t22532, uint32_t(1)); }); });
}
// function 66549
Value w1685(const Call& c) { (void)c;     Value a2_18228 = c[0]; 
return ({ const Value t25661 = TX(286); set(a2_18228, NM(361), t25661, SITE(16456)); t25661; });
}
// function 66700
Value w1696(const Call& c) { (void)c;   const Value S44_18259 = c.fn->held_()[0]; const Value k_18262 = c.fn->held_()[1]; const Value T6_18261 = c.fn->held_()[2];  Value q2_18265 = c[0]; Value i_18266 = c[1]; 
return ({ const Value t25858 = S44_18259; ({ const Value t25859[] = {({ const Value t25860 = Value(function(w1697, "", 0, {k_18262, q2_18265, i_18266, S44_18259, T6_18261}, 0)); call(t25860, undefined, nullptr, uint32_t(0)); })}; invoke(t25858, NM(453), SITE(16555), t25859, uint32_t(1)); }); });
}
// function 66844
Value w1715(const Call& c) { (void)c;   const Value S44_18308 = c.fn->held_()[0];  Value a2_18317 = c[0]; Value k_18318 = c[1]; 
return ({ const Value t26149 = a2_18317; ({ const Value t26150[] = {({ const Value t26151 = S44_18308; ({ const Value t26152[] = {TX(1133), TX(929), TX(1213), TX(1385)}; invoke(t26151, NM(1137), SITE(16738), t26152, uint32_t(4)); }); }), ({ const Value t26153 = S44_18308; ({ const Value t26154[] = {Value(3.0), Value(6.0)}; invoke(t26153, NM(126), SITE(16739), t26154, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(k_18318) ? ({ 0.0; undefined; }) : ({ const Value t26155 = S44_18308; ({ const Value t26156[] = {({ 0.0; undefined; }), TX(1667)}; invoke(t26155, NM(1137), SITE(16740), t26156, uint32_t(2)); }); }))})}; invoke(t26149, NM(1140), SITE(16741), t26150, uint32_t(3)); }); });
}
// function 67232
static Sleeper g1760(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18440 = c.fn->held_()[0]; const Value g_18444 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27044 = S44_18440; ({ const Value t27045[] = {Value(1.5)}; invoke(t27044, NM(859), SITE(17333), t27045, uint32_t(1)); }); })});
(void)({ const double t27046 = (-num(get(g_18444, NM(370), SITE(17334)))); set(g_18444, NM(370), Value(t27046), SITE(17335)); t27046; });
(void)({ const double t27047 = 1.0; set(g_18444, NM(256), Value(t27047), SITE(17336)); t27047; });
(void)(co_await Each{({ const Value t27048 = S44_18440; ({ const Value t27049[] = {Value(2.0)}; invoke(t27048, NM(859), SITE(17337), t27049, uint32_t(1)); }); })});
(void)({ const Value t27050 = ({ 0.0; undefined; }); set(g_18444, NM(256), t27050, SITE(17338)); t27050; });
co_return undefined;
}
Value w1760(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1760(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67248
static Sleeper g1761(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18440 = c.fn->held_()[0]; const Value g_18444 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27051 = S44_18440; ({ const Value t27052[] = {Value(0.8)}; invoke(t27051, NM(859), SITE(17339), t27052, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27053 = g_18444; ({ const Value t27054[] = {Value((-1.0)), made(SHAPE(271), {Value(0.95)})}; invoke(t27053, NM(143), SITE(17340), t27054, uint32_t(2)); }); })});
co_return undefined;
}
Value w1761(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1761(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67592
Value w1800(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18575 = c.fn->held_()[0];  Value a2_18578 = c[0]; Value i_18579 = c[1]; 
return ({ const Value t27866 = a2_18578; ({ const Value t27867[] = {add(Value((num(get(S44_18575, NM(7), SITE(17836))) - 2.0)), i_18579), ({ Value t27868 = get(S44_18575, NM(522), SITE(17837)); add(t27868, Value(((num(i_18579) - 1.0) * 0.12))); }), G.slow2_2169}; invoke(t27866, NM(1136), SITE(17838), t27867, uint32_t(3)); }); });
}
// function 69483
static Sleeper g1901(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18884 = c.fn->held_()[0]; const Value b_18886 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29676 = S44_18884; ({ const Value t29677[] = {Value(1.6)}; invoke(t29676, NM(859), SITE(19043), t29677, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29678 = b_18886; ({ const Value t29679[] = {Value((-1.0))}; invoke(t29678, NM(143), SITE(19044), t29679, uint32_t(1)); }); })});
co_return undefined;
}
Value w1901(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1901(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bodies3 69626
Value f1921(Value L5_18963) { Globals& G = *now_; 
if (truthy(({ const bool t29817 = ({ Value t29816 = get(L5_18963, NM(1191), SITE(19129)); equal(t29816, get(L5_18963, NM(174), SITE(19130))); }); !t29817 ? Value(t29817) : get(L5_18963, NM(1192), SITE(19131)); }))) {
return get(L5_18963, NM(1192), SITE(19132));
}
(void)({ const Value t29818 = get(L5_18963, NM(174), SITE(19133)); set(L5_18963, NM(1191), t29818, SITE(19134)); t29818; });
Value l_18964 = Value(array());
for (Walk t29819(({ const Value t29820 = L5_18963; invoke(t29820, NM(292), SITE(19135), nullptr, uint32_t(0)); })); t29819.next();) { Value a2_18965 = t29819.now();
{
if (truthy(({ const Value t29824 = ({ const Value t29823 = ({ const Value t29822 = ({ const Value t29821 = get(a2_18965, NM(1144), SITE(19136)); truthy(t29821) ? t29821 : get(a2_18965, NM(1167), SITE(19137)); }); truthy(t29822) ? t29822 : get(a2_18965, NM(638), SITE(19138)); }); truthy(t29823) ? t29823 : Value(less(get(a2_18965, NM(145), SITE(19139)), Value(0.3), 1)); }); truthy(t29824) ? t29824 : get(a2_18965, NM(1193), SITE(19140)); }))) {
continue;
}
Value f3_18966 = f1909(a2_18965);
if (truthy(f3_18966)) {
(void)({ const Value t29825 = l_18964; ({ const Value t29826[] = {made(SHAPE(365), {a2_18965, element(f3_18966, 0.0), element(f3_18966, 1.0)})}; invoke(t29825, NM(2), SITE(19141), t29826, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t29830 = get(L5_18963, NM(1077), SITE(19142)); !truthy(t29830) ? t29830 : Value(equal(({ Value t29828; t29828 = ({ const Value t29829 = get(L5_18963, NM(1145), SITE(19143)); if (t29829.none()) goto L29827; get(t29829, NM(83), SITE(19144)); }); L29827: t29828; }), TX(54))); }))) {
(void)({ const Value t29831 = l_18964; ({ const Value t29832[] = {made(SHAPE(365), {made(SHAPE(366), {Value((({ Value t29833 = get(get(L5_18963, NM(1077), SITE(19145)), NM(7), SITE(19146)); (num(t29833) - (num(get(get(L5_18963, NM(1077), SITE(19147)), NM(85), SITE(19148))) * 0.3)); }) + 0.55)), ({ const Value t29834[] = {Value((30.0 - num(get(get(L5_18963, NM(1077), SITE(19149)), NM(522), SITE(19150)))))}; call(G.nozzle_1749, undefined, t29834, uint32_t(1)); }), null}), Value(0.24), Value(0.18)})}; invoke(t29831, NM(2), SITE(19151), t29832, uint32_t(1)); }); });
}
return ({ const Value t29835 = l_18964; set(L5_18963, NM(1192), t29835, SITE(19152)); t29835; });
}
// function 78812
Value w2068(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20606 = c[0]; 
return ({ const Value t33166[] = {p2_20606, Value(0.3)}; call(G.leaf_2504, undefined, t33166, uint32_t(2)); });
}
// function 80359
Value w2189(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21430 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34637 = G.OURS_289; (t34637 + ({ double t34636 = G.LANE_288; (t34636 * (num(l_21430->v) - 0.5)); })); }));
}
// zw 80434
double f2224(Value q2_21503) { 
return (({ double t34708 = f2211(q2_21503); (t34708 + f2212(q2_21503)); }) / 2.0);
}
Value w2224(const Call& c) { (void)c;  return Value(f2224(c[0])); }
// function 83270
Value w2312(const Call& c) { (void)c;   const double lit8_22694 = num(c.fn->held_()[0]);  Value v2_22727 = c[0]; 
return Value((num(v2_22727) * lit8_22694));
}
// lit8 84575
Value f2439(Value a2_23688, Value j_23689, Box* L5_22245, Value r4_23670, Box* win3_22267, double haze2_23671, Value i_23666) { Globals& G = *now_; if (missing(a2_23688)) a2_23688 = Value(1.0); 
return ({ const Value t40620[] = {G.WARM11_2654, Value(((num((equal(j_23689, ({ 0.0; undefined; })) ? ({ const Value t40621[] = {get(L5_22245->v, NM(577), SITE(25783)), f2436(Value(58.0), undefined, i_23666), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2614, undefined, t40621, uint32_t(5)); }) : ({ const Value t40622[] = {f2436(Value(60.0), j_23689, i_23666), f2436(Value(61.0), j_23689, i_23666)}; call(win3_22267->v, undefined, t40622, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_23671))) * num(a2_23688)))}; call(G.css2_2578, undefined, t40620, uint32_t(2)); });
}
Value w2439(const Call& c) { (void)c; Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_23670 = c.fn->held_()[1]; Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_23671 = num(c.fn->held_()[3]); const Value i_23666 = c.fn->held_()[4]; return Value(f2439(c[0], c[1], L5_22245, r4_23670, win3_22267, haze2_23671, i_23666)); }
// looks 85284
Value f2465(Value i_23952, Value world_22189, Box* s2_22210, Box* here3_22215) { Globals& G = *now_; 
Value h5_23953 = Value(function(w2466, "h5", 1, {world_22189, i_23952}, 2)); Value P16_23954 = ({ const Value t41058 = get(get(world_22189, NM(104), SITE(26028)), NM(200), SITE(26029)); truthy(t41058) ? t41058 : Value(object()); }); Value S_3_23955 = ({ const Value t41059 = get(P16_23954, NM(587), SITE(26030)); truthy(t41059) ? t41059 : G.SHIRTS_2704; }); Value T_2_23956 = ({ const Value t41060 = get(P16_23954, NM(258), SITE(26031)); truthy(t41060) ? t41060 : G.TROUSERS_2705; }); Value H_3_23957 = ({ const Value t41061 = get(P16_23954, NM(283), SITE(26032)); truthy(t41061) ? t41061 : G.HAIRS_2706; }); Value K_2_23958 = ({ const Value t41062 = get(P16_23954, NM(284), SITE(26033)); truthy(t41062) ? t41062 : listed({TX(374), TX(1485), TX(2022)}); });
Value o_23959 = made(SHAPE(481), {element(S_3_23955, double(i32(({ Value t41063 = f2466(Value(0.0), world_22189, i_23952); (num(t41063) * num(lengthOf(S_3_23955, SITE(26034)))); })) | i32(0.0))), element(T_2_23956, double(i32(({ Value t41064 = f2466(Value(1.0), world_22189, i_23952); (num(t41064) * num(lengthOf(T_2_23956, SITE(26035)))); })) | i32(0.0))), element(H_3_23957, double(i32(({ Value t41065 = f2466(Value(2.0), world_22189, i_23952); (num(t41065) * num(lengthOf(H_3_23957, SITE(26036)))); })) | i32(0.0))), element(K_2_23958, double(i32(({ Value t41066 = f2466(Value(3.0), world_22189, i_23952); (num(t41066) * num(lengthOf(K_2_23958, SITE(26037)))); })) | i32(0.0)))}); Value W9_23960 = ({ const Value t41067[] = {world_22189, s2_22210->v}; call(G.wearAt_1211, undefined, t41067, uint32_t(2)); });
return (truthy(W9_23960) ? f524(o_23959, W9_23960, h5_23953, made(SHAPE(131), {Value(less(f2466(Value(4.0), world_22189, i_23952), Value(0.5), 0)), Value(false), Value(false), Value(less(get(here3_22215->v, NM(608), SITE(26038)), Value(21.0), 1)), Value(less(get(here3_22215->v, NM(608), SITE(26039)), Value(8.0), 0))}), S_3_23955) : o_23959);
}
Value w2465(const Call& c) { (void)c; const Value world_22189 = c.fn->held_()[0]; Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2465(c[0], world_22189, s2_22210, here3_22215)); }
// function 85431
Value w2484(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24088 = c[0]; Value i_24089 = c[1]; 
return ({ const Value t41463 = c2_22187->v; const Value t41464 = element(t41463, (truthy(i_24089) ? TX(257) : TX(258))); ({ const Value t41465[] = {element(p_24088, 0.0), Value(({ Value t41466 = element(p_24088, 1.0); (num(t41466) - num(element(p_24088, 2.0))); }))}; call(t41464, t41463, t41465, uint32_t(2)); }); });
}
// go4 82352
Value f2627(Value K2_24890, Value paint4_24887, Value mk_24888) { 
return ({ const Value t43357[] = {K2_24890, ({ Value t43359; t43359 = ({ const Value t43360 = mk_24888; if (t43360.none()) goto L43358; ({ const Value t43361[] = {K2_24890}; call(t43360, undefined, t43361, uint32_t(1)); }); }); L43358: t43359; })}; call(paint4_24887, undefined, t43357, uint32_t(2)); });
}
// function 82407
Value w2634(const Call& c) { (void)c;   const Value q2_24928 = c.fn->held_()[0];  Value a2_24930 = c[0]; Value i_24931 = c[1]; 
return Value(({ double t43392 = std::fabs((num(a2_24930) - num(element(get(q2_24928, NM(81), SITE(27403)), i_24931)))); (t43392 > (less(i_24931, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// function 82900
Value w2653(const Call& c) { (void)c;   Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22188 = c.fn->held_()[2]; Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_25017 = c[0]; Value i_25018 = c[1]; Value l_25019 = c[2]; 
return Value(((equal(({ const Value t43569 = l_25019; ({ const Value t43570[] = {b_25017}; invoke(t43569, NM(229), SITE(27537), t43570, uint32_t(1)); }); }), i_25018) && ({ Value t43573 = ({ Value t43571 = get(b_25017, NM(103), SITE(27538)); add(t43571, get(b_25017, NM(295), SITE(27539))); }); less(t43573, Value((num(s2_22210->v) - (({ double t43572 = ((num(carX_22218->v) - num(get(box11_22188, NM(7), SITE(27540)))) + 60.0); (t43572 * num(add(get(b_25017, NM(57), SITE(27541)), dz_22200->v))); }) / num(f3_22208->v)))), 1); })) && ({ double t43576 = ({ Value t43574 = get(b_25017, NM(103), SITE(27542)); (num(t43574) - num(get(b_25017, NM(295), SITE(27543)))); }); less(Value(t43576), add(s2_22210->v, Value((({ double t43575 = ((num(right3_22222->v) - num(carX_22218->v)) + 60.0); (t43575 * num(add(get(b_25017, NM(57), SITE(27544)), dz_22200->v))); }) / num(f3_22208->v)))), 0); })));
}
// thing 82951
Value w2664(const Call& c) { (void)c;   Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22189 = c.fn->held_()[4]; Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_22275 = c.fn->held_()[8]; const Value line__22285 = c.fn->held_()[9]; Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22188 = c.fn->held_()[18]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_22190 = c.fn->held_()[24]; Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__22203 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_25052 = c[0]; 
return f2435(q2_25052, f3_22208, dz_22200, PX_22223, PY_22224, world_22189, airy2_22286, tone3_22288, L5_22245, MATS_22275, line__22285, win3_22267, c2_22187, time_22202, bot_22221, big4_22292, here3_22215, land3_22205, turn8_22204, box11_22188, right3_22222, hour_22263, k_22207, carX_22218, s2_22210, st6_22190, yh_22220, H0_22217, ground9_22281, gone__22203, keep4_22299, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, X0_22323, X1_22324, line10_22284, pale2_22283, white2_22239, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295);
}
// own10 83058
Value f2672(Value k2_25109, Value R6_25068, Box* land3_22205, Box* n3_25062, Box* f3_22208, double i0_25065) { 
return ({ Value t43660 = get(R6_25068, NM(699), SITE(27592)); element(t43660, ({ const Value t43658 = land3_22205->v; ({ const Value t43659[] = {n3_25062->v, f3_22208->v, add(Value(i0_25065), k2_25109)}; invoke(t43658, NM(1502), SITE(27593), t43659, uint32_t(3)); }); })); });
}
// area6 88591
Value f2761(Value l_25592, Value q2_25593, Value c2_25569, Value X_25578, Value Yb_25579, Value x_25565, Value m3_25567, Value y_25566) { 
(void)({ const Value t44464 = c2_25569; invoke(t44464, NM(119), SITE(28200), nullptr, uint32_t(0)); });
{ double i_25594 = 0.0;
for (; ({ double t44466 = i_25594; less(Value(t44466), lengthOf(l_25592, SITE(28201)), 0); }); (i_25594 = (i_25594 + 1.0))) {
(void)({ const Value t44467 = c2_25569; const Value t44468 = element(t44467, (truthy(i_25594) ? TX(257) : TX(258))); ({ const Value t44469[] = {f2759(element(element(l_25592, i_25594), 0.0), x_25565, m3_25567), Value(f2760(element(element(l_25592, i_25594), 1.0), y_25566, m3_25567))}; call(t44468, t44467, t44469, uint32_t(2)); }); });
} }
(void)({ const Value t44470 = c2_25569; invoke(t44470, NM(277), SITE(28202), nullptr, uint32_t(0)); });
(void)({ const Value t44471 = q2_25593; set(c2_25569, NM(27), t44471, SITE(28203)); t44471; });
(void)({ const Value t44472 = c2_25569; invoke(t44472, NM(204), SITE(28204), nullptr, uint32_t(0)); });
(void)({ const Value t44473 = c2_25569; invoke(t44473, NM(291), SITE(28205), nullptr, uint32_t(0)); });
return undefined;
}
// great 92407
Value f2889(Value K2_26483, Value zr_26484) { Globals& G = *now_; 
if (truthy(get(K2_26483, NM(634), SITE(29264)))) {
return undefined;
}
for (Walk t46213(get(K2_26483, NM(450), SITE(29265))); t46213.next();) { Value t_26485 = t46213.now();
if ((equal(get(t_26485, NM(83), SITE(29266)), TX(486)) && !truthy(get(t_26485, NM(459), SITE(29267))))) {
for (Walk t46214(({ const Value t46215[] = {K2_26483, t_26485}; call(G.greats_2943, undefined, t46215, uint32_t(2)); })); t46214.next();) { Value q2_26486 = t46214.now();
{
if ((equal(zr_26484, Value(480.0)) ? less(get(q2_26486, NM(522), SITE(29268)), Value(260.0), 0) : less(get(q2_26486, NM(522), SITE(29269)), Value(260.0), 3))) {
continue;
}
double m3_26487 = ({ Value t46217 = get(K2_26483, NM(116), SITE(29270)); (num(t46217) / num(({ Value t46216 = get(q2_26486, NM(522), SITE(29271)); add(t46216, get(K2_26483, NM(517), SITE(29272))); }))); }); Value X_26488 = ({ const Value t46218 = K2_26483; ({ const Value t46219[] = {get(q2_26486, NM(103), SITE(29273)), get(q2_26486, NM(522), SITE(29274))}; invoke(t46218, NM(523), SITE(29275), t46219, uint32_t(2)); }); }); double wide4_26489 = (num(add(({ Value t46220 = G.HALF3_2941; element(t46220, get(q2_26486, NM(603), SITE(29276))); }), Value(20.0))) * m3_26487);
if ((less(X_26488, Value((num(get(get(K2_26483, NM(488), SITE(29277)), NM(7), SITE(29278))) - wide4_26489)), 0) || less(X_26488, add(get(K2_26483, NM(526), SITE(29279)), Value(wide4_26489)), 1))) {
continue;
}
(void)({ const Value t46221 = get(get(get(K2_26483, NM(515), SITE(29280)), NM(104), SITE(29281)), NM(1485), SITE(29282)); const Value t46222 = element(t46221, get(q2_26486, NM(603), SITE(29283))); ({ const Value t46223[] = {K2_26483, q2_26486, made(SHAPE(76), {X_26488, add(({ const Value t46224 = K2_26483; ({ const Value t46225[] = {({ const Value t46226 = get(K2_26483, NM(104), SITE(29284)); ({ const Value t46227[] = {get(q2_26486, NM(103), SITE(29285)), get(q2_26486, NM(522), SITE(29286))}; invoke(t46226, NM(81), SITE(29287), t46227, uint32_t(2)); }); }), get(q2_26486, NM(522), SITE(29288))}; invoke(t46224, NM(524), SITE(29289), t46225, uint32_t(2)); }); }), Value(1.0)), Value(m3_26487), ({ const Value t46228[] = {K2_26483, get(q2_26486, NM(522), SITE(29290))}; call(G.near23_2780, undefined, t46228, uint32_t(2)); }), ({ const Value t46229 = K2_26483; ({ const Value t46230[] = {({ const Value t46231 = K2_26483; ({ const Value t46232[] = {get(K2_26483, NM(49), SITE(29291)), get(get(K2_26483, NM(207), SITE(29292)), NM(506), SITE(29293)), ({ const Value t46233 = K2_26483; ({ const Value t46234[] = {get(q2_26486, NM(522), SITE(29294))}; invoke(t46233, NM(519), SITE(29295), t46234, uint32_t(1)); }); })}; invoke(t46231, NM(480), SITE(29296), t46232, uint32_t(3)); }); }), Value(0.7)}; invoke(t46229, NM(479), SITE(29297), t46230, uint32_t(2)); }); }), Value(function(w2890, "r", 1, {q2_26486}, 2))})}; call(t46222, t46221, t46223, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 92523
Value w2909(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26568 = c.fn->held_()[0]; const Value d_26569 = c.fn->held_()[1];  Value P15_26570 = c[0]; Value r4_26571 = c[1]; Value i_26572 = c[2]; Value X_26573 = c[3]; Value Q6_26574 = c[4]; Value K3_26575 = c[5]; Value on14_26576 = c[6]; 
Value k_26577 = ({ const Value t46398[] = {K3_26575, i_26572}; call(G.kindOf5_2954, undefined, t46398, uint32_t(2)); }); Value C7_26578 = ({ Value t46400 = G.NEON2_2846; element(t46400, ({ Value t46399 = G.COLS3_2881; element(t46399, Jmod((Jmod(num(i_26572), 6.0) + 6.0), 6.0)); })); }); Value D11_26579 = ({ Value t46402 = G.NEON2_2846; element(t46402, ({ Value t46401 = G.COLS3_2881; element(t46401, Jmod((Jmod(((num(i_26572) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_26580 = ({ const Value t46403[] = {K3_26575}; call(G.near5_2847, undefined, t46403, uint32_t(1)); });
if (less(k_26577, Value(0.24), 0)) {
{
double w_26581 = 21.0; double h4_26582 = 5.2; Value q2_26583 = ({ Value t46405 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t46405, double(i32((num(({ const Value t46404[] = {Value(1.0)}; call(r4_26571, undefined, t46404, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t46406 = P15_26570; ({ const Value t46407[] = {Value(0.0), Value(0.0), Value(w_26581), Value(h4_26582), q2_26583}; invoke(t46406, NM(488), SITE(29409), t46407, uint32_t(5)); }); });
{ double e_26584 = 0.0;
for (; (e_26584 < 3.0); (e_26584 = (e_26584 + 1.0))) {
{
double a2_26585 = (0.5 + (e_26584 * 7.0)); Value n3_26586 = ({ Value t46410 = G.SMALL4_2949; element(t46410, Jmod((Jmod(({ double t46409 = (num(i_26572) * 3.0); (t46409 + e_26584); }), 10.0) + 10.0), 10.0)); }); Value cc_26587 = ({ Value t46412 = G.NEON2_2846; element(t46412, ({ Value t46411 = G.COLS3_2881; element(t46411, Jmod((Jmod(num(add(i_26572, Value(e_26584))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t46413 = P15_26570; ({ const Value t46414[] = {Value(a2_26585), Value(0.5), Value(5.9), Value(2.4), ({ const Value t46415 = K3_26575; ({ const Value t46416[] = {({ const Value t46417 = K3_26575; ({ const Value t46418[] = {({ const Value t46419 = L5_26568; ({ const Value t46420[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t46419, NM(193), SITE(29410), t46420, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t46421 = L5_26568; ({ const Value t46422[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46421, NM(220), SITE(29411), t46422, uint32_t(4)); }); }))))}; invoke(t46417, NM(480), SITE(29412), t46418, uint32_t(3)); }); })}; invoke(t46415, NM(479), SITE(29413), t46416, uint32_t(1)); }); })}; invoke(t46413, NM(488), SITE(29414), t46414, uint32_t(5)); }); });
(void)({ const Value t46423[] = {K3_26575, P15_26570, Value(a2_26585), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(79), {n3_26586, Value(({ double t46424 = (num(i_26572) * 3.0); (t46424 + e_26584); })), ({ const Value t46425 = L5_26568; ({ const Value t46426[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46425, NM(220), SITE(29415), t46426, uint32_t(4)); }); })})}; call(G.goods_7402, undefined, t46423, uint32_t(7)); });
(void)({ const Value t46427 = P15_26570; ({ const Value t46428[] = {listed({listed({listed({Value((a2_26585 + 2.0)), Value(0.5)}), listed({Value((a2_26585 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_26585 + 4.0)), Value(0.5)}), listed({Value((a2_26585 + 4.0)), Value(2.9)})})}), get(P15_26570, NM(190), SITE(29416)), Value(0.8)}; invoke(t46427, NM(210), SITE(29417), t46428, uint32_t(3)); }); });
(void)({ const Value t46429 = P15_26570; ({ const Value t46430[] = {Value((a2_26585 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t46429, NM(488), SITE(29418), t46430, uint32_t(5)); }); });
(void)({ const Value t46431[] = {K3_26575, Q6_26574, n3_26586, Value((a2_26585 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_26586, SITE(29419)))))), cc_26587, ((e_26584 == 1.0) ? on14_26576 : Value(1.0))}; call(G.neonText_2852, undefined, t46431, uint32_t(8)); });
}
} }
(void)({ const Value t46432 = P15_26570; ({ const Value t46433[] = {Value((-0.2)), Value(h4_26582), Value((w_26581 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t46432, NM(488), SITE(29420), t46433, uint32_t(5)); }); });
}
} else {
if (less(k_26577, Value(0.42), 0)) {
{
double h4_26588 = (11.0 + (3.0 * num(({ const Value t46434[] = {Value(2.0)}; call(r4_26571, undefined, t46434, uint32_t(1)); })))); double w_26589 = 7.4; Value q2_26590 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t46435 = P15_26570; ({ const Value t46436[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_26588 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46435, NM(488), SITE(29421), t46436, uint32_t(5)); }); });
(void)({ const Value t46437 = P15_26570; ({ const Value t46438[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_26588 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46437, NM(488), SITE(29422), t46438, uint32_t(5)); }); });
(void)({ const Value t46439 = P15_26570; ({ const Value t46440[] = {Value((10.0 - (w_26589 / 2.0))), Value((h4_26588 - 6.4)), Value(w_26589), Value(6.4), q2_26590}; invoke(t46439, NM(488), SITE(29423), t46440, uint32_t(5)); }); });
Value n3_26591 = ({ const Value t46441[] = {i_26572}; call(G.signName_2952, undefined, t46441, uint32_t(1)); });
(void)({ const Value t46442[] = {K3_26575, Q6_26574, n3_26591, Value(10.0), Value((h4_26588 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_26591, SITE(29424)))))), C7_26578, on14_26576}; call(G.neonText_2852, undefined, t46442, uint32_t(8)); });
(void)({ const Value t46443 = P15_26570; ({ const Value t46444[] = {Value(((10.0 - (w_26589 / 2.0)) + 0.4)), Value((h4_26588 - 5.9)), Value((w_26589 - 0.8)), Value(3.0), ({ const Value t46445 = K3_26575; ({ const Value t46446[] = {({ const Value t46447 = K3_26575; ({ const Value t46448[] = {({ const Value t46449 = L5_26568; ({ const Value t46450[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t46449, NM(193), SITE(29425), t46450, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_26569)))}; invoke(t46447, NM(480), SITE(29426), t46448, uint32_t(3)); }); })}; invoke(t46445, NM(479), SITE(29427), t46446, uint32_t(1)); }); })}; invoke(t46443, NM(488), SITE(29428), t46444, uint32_t(5)); }); });
(void)({ const Value t46451 = P15_26570; ({ const Value t46452[] = {({ Value t46454 = listed({TX(2123), TX(2124), TX(2125), TX(2126)}); element(t46454, double(i32((num(({ const Value t46453[] = {Value(3.0)}; call(r4_26571, undefined, t46453, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_26588 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t46451, NM(39), SITE(29429), t46452, uint32_t(5)); }); });
(void)({ const Value t46455 = P15_26570; ({ const Value t46456[] = {({ Value t46458 = listed({TX(2127), TX(2128), TX(2129), TX(2130)}); element(t46458, double(i32((num(({ const Value t46457[] = {Value(4.0)}; call(r4_26571, undefined, t46457, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_26588 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t46455, NM(39), SITE(29430), t46456, uint32_t(5)); }); });
(void)({ const Value t46459[] = {K3_26575, Q6_26574, listed({listed({listed({Value((10.0 - (w_26589 / 2.0))), Value((h4_26588 - 6.4))}), listed({Value((10.0 - (w_26589 / 2.0))), Value(h4_26588)}), listed({Value((10.0 + (w_26589 / 2.0))), Value(h4_26588)}), listed({Value((10.0 + (w_26589 / 2.0))), Value((h4_26588 - 6.4))}), listed({Value((10.0 - (w_26589 / 2.0))), Value((h4_26588 - 6.4))})})}), D11_26579, Value(1.6)}; call(G.tube5_2851, undefined, t46459, uint32_t(5)); });
(void)({ const Value t46460[] = {K3_26575, P15_26570, Value(function(w2910, "", 2, {Value(w_26589), Value(h4_26588)}, 2))}; call(G.alive_2632, undefined, t46460, uint32_t(3)); });
(void)({ const Value t46461 = P15_26570; ({ const Value t46462[] = {Value(2.0), Value(0.0), Value(1.4), TX(24), Value(double(i32(num(i_26572)) & i32(3.0)))}; invoke(t46461, NM(500), SITE(29431), t46462, uint32_t(5)); }); });
(void)({ const Value t46463[] = {P15_26570, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_26572)) & i32(15.0)))}; call(G.palm2_2727, undefined, t46463, uint32_t(5)); });
(void)({ const Value t46464[] = {P15_26570, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_26572, Value(5.0)))) & i32(15.0)))}; call(G.palm2_2727, undefined, t46464, uint32_t(5)); });
}
} else {
if (less(k_26577, Value(0.56), 0)) {
{
(void)({ const Value t46465 = P15_26570; ({ const Value t46466[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46465, NM(488), SITE(29432), t46466, uint32_t(5)); }); });
(void)({ const Value t46467 = P15_26570; ({ const Value t46468[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t46469 = P15_26570; ({ const Value t46470[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t46469, NM(491), SITE(29433), t46470, uint32_t(1)); }); })}; invoke(t46467, NM(487), SITE(29434), t46468, uint32_t(2)); }); });
(void)({ const Value t46471 = P15_26570; ({ const Value t46472[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46471, NM(487), SITE(29435), t46472, uint32_t(2)); }); });
(void)({ const Value t46473 = P15_26570; ({ const Value t46474[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46473, NM(488), SITE(29436), t46474, uint32_t(5)); }); });
(void)({ const Value t46475 = P15_26570; ({ const Value t46476[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t46477 = P15_26570; ({ const Value t46478[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t46477, NM(491), SITE(29437), t46478, uint32_t(1)); }); })}; invoke(t46475, NM(487), SITE(29438), t46476, uint32_t(2)); }); });
(void)({ const Value t46479 = P15_26570; ({ const Value t46480[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t46479, NM(487), SITE(29439), t46480, uint32_t(2)); }); });
(void)({ const Value t46481 = P15_26570; ({ const Value t46482[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_26572)) & i32(255.0))), made(SHAPE(514), {Value(1.0)})}; invoke(t46481, NM(495), SITE(29440), t46482, uint32_t(10)); }); });
(void)({ const Value t46483 = P15_26570; ({ const Value t46484[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_26572)) & i32(255.0))), made(SHAPE(514), {Value(1.0)})}; invoke(t46483, NM(495), SITE(29441), t46484, uint32_t(10)); }); });
Value h4_26595 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t46485[] = {K3_26575, Q6_26574, listed({h4_26595}), get(G.NEON2_2846, NM(1042), SITE(29442)), Value(1.7)}; call(G.tube5_2851, undefined, t46485, uint32_t(5)); });
(void)({ const Value t46486 = P15_26570; ({ const Value t46487[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46486, NM(488), SITE(29443), t46487, uint32_t(5)); }); });
(void)({ const Value t46488 = P15_26570; ({ const Value t46489[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t46488, NM(488), SITE(29444), t46489, uint32_t(5)); }); });
(void)({ const Value t46490[] = {K3_26575, Q6_26574, TX(2131), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_2846, NM(1042), SITE(29445)), on14_26576}; call(G.neonText_2852, undefined, t46490, uint32_t(8)); });
(void)({ const Value t46491 = P15_26570; ({ const Value t46492[] = {Value(15.0), Value(0.0), Value(1.1), TX(24), Value(1.0)}; invoke(t46491, NM(500), SITE(29446), t46492, uint32_t(5)); }); });
}
} else {
if (less(k_26577, Value(0.7), 0)) {
{
double n3_26596 = 5.0; double h4_26597 = (2.9 * n3_26596);
{ double e_26598 = 0.0;
for (; (e_26598 < n3_26596); (e_26598 = (e_26598 + 1.0))) {
{
(void)({ const Value t46494 = P15_26570; ({ const Value t46495[] = {Value(1.0), Value((e_26598 * 2.9)), Value(21.0), Value(2.9), ({ const Value t46496 = K3_26575; ({ const Value t46497[] = {({ const Value t46498 = K3_26575; ({ const Value t46499[] = {({ const Value t46500 = L5_26568; ({ const Value t46501[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t46500, NM(193), SITE(29447), t46501, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t46502 = L5_26568; ({ const Value t46503[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t46502, NM(220), SITE(29448), t46503, uint32_t(4)); }); }))))}; invoke(t46498, NM(480), SITE(29449), t46499, uint32_t(3)); }); })}; invoke(t46496, NM(479), SITE(29450), t46497, uint32_t(1)); }); })}; invoke(t46494, NM(488), SITE(29451), t46495, uint32_t(5)); }); });
(void)({ const Value t46504 = P15_26570; ({ const Value t46505[] = {Value(0.8), Value(((e_26598 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t46504, NM(488), SITE(29452), t46505, uint32_t(5)); }); });
if (truthy(e_26598)) {
{
{ double q2_26599 = 0.0;
for (; (q2_26599 < 6.0); (q2_26599 = (q2_26599 + 1.0))) {
if (less(({ const Value t46507[] = {i_26572, Value(e_26598), Value(q2_26599)}; call(G.hash_268, undefined, t46507, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t46508 = P15_26570; ({ const Value t46509[] = {listed({listed({Value((2.0 + (q2_26599 * 3.5))), Value(((e_26598 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_26599 * 3.5))), Value(((e_26598 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_26599 * 3.5))), Value(((e_26598 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_26599 * 3.5))), Value(((e_26598 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_26599 * 3.5))), Value(((e_26598 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_26599 * 3.5))), Value(((e_26598 * 2.9) + 0.1))})}), ({ Value t46511 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t46511, double(i32((num(({ const Value t46510[] = {i_26572, Value(e_26598), Value((q2_26599 + 9.0))}; call(G.hash_268, undefined, t46510, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t46508, NM(487), SITE(29453), t46509, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t46512 = P15_26570; ({ const Value t46513[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t46512, NM(488), SITE(29454), t46513, uint32_t(5)); }); });
(void)({ const Value t46514 = P15_26570; ({ const Value t46515[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_26597 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t46514, NM(488), SITE(29455), t46515, uint32_t(5)); }); });
(void)({ const Value t46516 = P15_26570; ({ const Value t46517[] = {Value(22.2), Value((h4_26597 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t46516, NM(488), SITE(29456), t46517, uint32_t(5)); }); });
(void)({ const Value t46518 = P15_26570; ({ const Value t46519[] = {TX(304), Value(23.0), Value((h4_26597 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t46518, NM(39), SITE(29457), t46519, uint32_t(5)); }); });
}
} else {
if (less(k_26577, Value(0.82), 0)) {
{
(void)({ const Value t46520 = P15_26570; ({ const Value t46521[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t46520, NM(488), SITE(29458), t46521, uint32_t(5)); }); });
(void)({ const Value t46522 = P15_26570; ({ const Value t46523[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t46524 = K3_26575; ({ const Value t46525[] = {({ const Value t46526 = K3_26575; ({ const Value t46527[] = {get(L5_26568, NM(506), SITE(29459)), ({ const Value t46528 = L5_26568; ({ const Value t46529[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t46528, NM(193), SITE(29460), t46529, uint32_t(1)); }); }), Value(0.6)}; invoke(t46526, NM(480), SITE(29461), t46527, uint32_t(3)); }); })}; invoke(t46524, NM(479), SITE(29462), t46525, uint32_t(1)); }); })}; invoke(t46522, NM(487), SITE(29463), t46523, uint32_t(2)); }); });
(void)({ const Value t46530[] = {K3_26575, P15_26570, Value(function(w2912, "", 2, {i_26572, L5_26568, d_26569}, 2))}; call(G.alive_2632, undefined, t46530, uint32_t(3)); });
(void)({ const Value t46531[] = {P15_26570, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_26572)) & i32(15.0)))}; call(G.palm2_2727, undefined, t46531, uint32_t(5)); });
(void)({ const Value t46532[] = {P15_26570, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26572, Value(3.0)))) & i32(15.0)))}; call(G.palm2_2727, undefined, t46532, uint32_t(5)); });
}
} else {
if (less(k_26577, Value(0.92), 0)) {
{
(void)({ const Value t46533 = P15_26570; ({ const Value t46534[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t46533, NM(488), SITE(29464), t46534, uint32_t(5)); }); });
{ double f3_26612 = 0.0;
for (; (f3_26612 < 2.0); (f3_26612 = (f3_26612 + 1.0))) {
{ double e_26613 = 0.0;
for (; (e_26613 < 5.0); (e_26613 = (e_26613 + 1.0))) {
{
(void)({ const Value t46537 = P15_26570; ({ const Value t46538[] = {Value((0.8 + (e_26613 * 3.9))), Value(((f3_26612 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t46539 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t46539, double(i32(num(i_26572)) & i32(1.0))); })}; invoke(t46537, NM(488), SITE(29465), t46538, uint32_t(5)); }); });
(void)({ const Value t46540 = P15_26570; ({ const Value t46541[] = {Value((2.2 + (e_26613 * 3.9))), Value(((f3_26612 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t46543 = ({ double t46542 = (double(i32(num(i_26572)) & i32(127.0)) * 9.0); (t46542 + (f3_26612 * 5.0)); }); (t46543 + e_26613); }))}; invoke(t46540, NM(495), SITE(29466), t46541, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t46544 = P15_26570; ({ const Value t46545[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t46544, NM(488), SITE(29467), t46545, uint32_t(5)); }); });
(void)({ const Value t46546 = P15_26570; ({ const Value t46547[] = {({ const Value t46548 = global(NM(122), SITE(29468)); ({ const Value t46549[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w2914, "", 2, {}, 2))}; invoke(t46548, NM(123), SITE(29469), t46549, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t46546, NM(210), SITE(29470), t46547, uint32_t(3)); }); });
(void)({ const Value t46550 = P15_26570; ({ const Value t46551[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t46550, NM(488), SITE(29471), t46551, uint32_t(5)); }); });
(void)({ const Value t46552 = P15_26570; ({ const Value t46553[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t46552, NM(488), SITE(29472), t46553, uint32_t(5)); }); });
(void)({ const Value t46554 = P15_26570; ({ const Value t46555[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t46554, NM(488), SITE(29473), t46555, uint32_t(5)); }); });
(void)({ const Value t46556[] = {K3_26575, Q6_26574, TX(2087), Value(21.4), Value(8.6), Value(1.0), C7_26578, on14_26576}; call(G.neonText_2852, undefined, t46556, uint32_t(8)); });
(void)({ const Value t46557[] = {K3_26575, Q6_26574, (less(({ const Value t46558[] = {Value(5.0)}; call(r4_26571, undefined, t46558, uint32_t(1)); }), Value(0.5), 0) ? TX(2132) : TX(2133)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_2846, NM(24), SITE(29474))}; call(G.neonText_2852, undefined, t46557, uint32_t(7)); });
}
} else {
{
(void)({ const Value t46559 = P15_26570; ({ const Value t46560[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t46559, NM(488), SITE(29475), t46560, uint32_t(5)); }); });
{ double e_26616 = 0.0;
for (; (e_26616 < 5.0); (e_26616 = (e_26616 + 1.0))) {
(void)({ const Value t46562 = P15_26570; ({ const Value t46563[] = {Value((2.0 + (e_26616 * 4.4))), Value(0.2), Value(1.3), TX(24), Value(e_26616)}; invoke(t46562, NM(500), SITE(29476), t46563, uint32_t(5)); }); });
} }
(void)({ const Value t46564[] = {P15_26570, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26572)) & i32(15.0)))}; call(G.palm2_2727, undefined, t46564, uint32_t(5)); });
(void)({ const Value t46565[] = {P15_26570, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_26572, Value(2.0)))) & i32(15.0)))}; call(G.palm2_2727, undefined, t46565, uint32_t(5)); });
(void)({ const Value t46566[] = {P15_26570, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26572, Value(7.0)))) & i32(15.0)))}; call(G.palm2_2727, undefined, t46566, uint32_t(5)); });
(void)({ const Value t46567 = P15_26570; ({ const Value t46568[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t46567, NM(488), SITE(29477), t46568, uint32_t(5)); }); });
(void)({ const Value t46569[] = {K3_26575, P15_26570, Value(function(w2915, "", 2, {i_26572}, 2))}; call(G.alive_2632, undefined, t46569, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// X 95225
Value f2950(Value l_26901, Value x_26895, double d_26897, double y_26896) { 
return ({ const Value t47163 = l_26901; ({ const Value t47164[] = {Value(function(w2951, "", 1, {x_26895, Value(d_26897), Value(y_26896)}, 2))}; invoke(t47163, NM(16), SITE(29808), t47164, uint32_t(1)); }); });
}
// kraalRing 98128
Value f2998(Value K2_27174, Value P15_27175, Value mat5_27176, double x_27177, double r4_27178, Value s2_27179) { 
Value wood5_27180 = ({ const Value t47833[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_27176, undefined, t47833, uint32_t(1)); });
return made(SHAPE(520), {Value(function(w3000, "back", 0, {Value(x_27177), Value(r4_27178), s2_27179, P15_27175, wood5_27180}, 2)), Value(function(w3001, "front", 0, {Value(x_27177), Value(r4_27178), s2_27179, P15_27175, wood5_27180}, 2))});
}
// function 103725
Value w3177(const Call& c) { (void)c;     Value q2_28633 = c[0]; 
return ({ const Value t50968 = get(q2_28633, NM(1698), SITE(32100)); truthy(t50968) ? t50968 : Value(0.0); });
}
// vinerows 105599
Value f3243(Value K2_29221, Value z_29222, Value i0_29223, Value N8_29224, Value x02_29225, Value dx_29226, Value SP_29227, Value Y_29228) { Globals& G = *now_; 
const Value t52170 = K2_29221; needObject(t52170); Value c2_29229 = get(t52170, NM(186), SITE(32752)); Value css12_29230 = get(t52170, NM(479), SITE(32753)); Value mixc18_29231 = get(t52170, NM(480), SITE(32754)); Value L5_29232 = get(t52170, NM(207), SITE(32755)); Value tone3_29233 = get(t52170, NM(372), SITE(32756)); Value world_29234 = get(t52170, NM(515), SITE(32757)); Value PX_29235 = get(t52170, NM(523), SITE(32758)); Value sd_29236 = get(world_29234, NM(516), SITE(32759)); Value D11_29237 = element(made(SHAPE(535), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_29222); double doy_29238 = Jmod(num(({ Value t52171 = get(world_29234, NM(576), SITE(32760)); add(t52171, Value((num(get(get(K2_29221, NM(268), SITE(32761)), NM(174), SITE(32762))) / 24.0))); })), 365.0); double gold2_29239 = ({ Value t52174 = ({ const Value t52172[] = {Value(doy_29238), Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t52172, uint32_t(3)); }); (num(t52174) * (1.0 - num(({ const Value t52173[] = {Value(doy_29238), Value(150.0), Value(175.0)}; call(G.ease_267, undefined, t52173, uint32_t(3)); })))); }); double bare__29240 = ({ Value t52177 = ({ const Value t52175[] = {Value(doy_29238), Value(150.0), Value(180.0)}; call(G.ease_267, undefined, t52175, uint32_t(3)); }); (num(t52177) * (1.0 - num(({ const Value t52176[] = {Value(doy_29238), Value(240.0), Value(270.0)}; call(G.ease_267, undefined, t52176, uint32_t(3)); })))); }); Value leaf4_29241 = ({ const Value t52178[] = {({ const Value t52179[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold2_29239)}; call(mixc18_29231, undefined, t52179, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__29240)}; call(mixc18_29231, undefined, t52178, uint32_t(3)); }); double field5_29242 = 170.0;
if (!truthy(D11_29237)) {
return undefined;
}
{ double j_29243 = (std::floor(((num(i0_29223) * num(dx_29226)) / field5_29242)) - 1.0);
for (; ({ double t52181 = j_29243; (t52181 <= std::ceil(((num(add(i0_29223, N8_29224)) * num(dx_29226)) / field5_29242))); }); (j_29243 = (j_29243 + 1.0))) {
{
if (less(({ const Value t52182[] = {sd_29236, add(Value(2530.0), z_29222), Value(j_29243)}; call(G.hash_268, undefined, t52182, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X0_29244 = ((j_29243 * field5_29242) + 8.0); double X1_29245 = ((X0_29244 + field5_29242) - 20.0); double G23_29246 = (less(z_29222, Value(200.0), 1) ? 5.4 : (less(z_29222, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t52183 = world_29234; ({ const Value t52184[] = {Value(((X0_29244 + X1_29245) / 2.0)), Value(function(w3244, "", 1, {}, 2))}; invoke(t52183, NM(267), SITE(32763), t52184, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean6_29247 = ((num(({ const Value t52185[] = {sd_29236, Value(2531.0), Value(j_29243)}; call(G.hash_268, undefined, t52185, uint32_t(3)); })) - 0.5) * 1.1); Value rows6_29248 = Value(array());
{ double X_29254 = X0_29244;
for (; (X_29254 < X1_29245); (void)(X_29254 = (X_29254 + G23_29246))) {
{
if (!truthy(({ const Value t52187 = K2_29221; ({ const Value t52188[] = {Value(X_29254), Value(24.0)}; invoke(t52187, NM(530), SITE(32764), t52188, uint32_t(2)); }); }))) {
continue;
}
double u_29255 = ((X_29254 / num(dx_29226)) - num(i0_29223));
if (((u_29255 < 0.0) || (u_29255 > (num(N8_29224) - 2.0)))) {
continue;
}
Value y_29256 = ({ const Value t52189[] = {element(Y_29228, double(i32(u_29255) | i32(0.0))), element(Y_29228, (double(i32(u_29255) | i32(0.0)) + 1.0)), Value(Jmod(u_29255, 1.0))}; call(G.mix3_265, undefined, t52189, uint32_t(3)); }); Value x_29257 = ({ const Value t52190[] = {Value(X_29254), z_29222}; call(PX_29235, undefined, t52190, uint32_t(2)); }); double Xb_29258 = ({ double t52191 = X_29254; (t52191 + ((lean6_29247 * num(D11_29237)) * 1.0)); }); Value zb_29259 = add(z_29222, D11_29237); Value yb_29260 = ({ const Value t52192 = K2_29221; ({ const Value t52193[] = {({ const Value t52194 = get(K2_29221, NM(104), SITE(32765)); ({ const Value t52195[] = {Value(Xb_29258), zb_29259}; invoke(t52194, NM(81), SITE(32766), t52195, uint32_t(2)); }); }), zb_29259}; invoke(t52192, NM(524), SITE(32767), t52193, uint32_t(2)); }); }); Value xb_29261 = ({ const Value t52196[] = {Value(Xb_29258), zb_29259}; call(PX_29235, undefined, t52196, uint32_t(2)); });
(void)({ const Value t52197 = rows6_29248; ({ const Value t52198[] = {listed({x_29257, y_29256, xb_29261, Value(Jmin(num(yb_29260), (num(y_29256) - 1.0)))})}; invoke(t52197, NM(2), SITE(32768), t52198, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows6_29248, SITE(32769)))) {
continue;
}
double m3_29249 = ({ Value t52199 = get(K2_29221, NM(116), SITE(32770)); (num(t52199) / num(add(z_29222, get(K2_29221, NM(517), SITE(32771))))); }); double w_29250 = Jmax(1.0, (0.95 * m3_29249)); double w2_29251 = Jmax(0.5, (0.5 * m3_29249));
if ((bare__29240 > 0.02)) {
(void)({ double t52203 = ({ double t52201 = (m3_29249 * num(add(z_29222, get(K2_29221, NM(517), SITE(32772))))); (t52201 / num(({ Value t52200 = add(z_29222, D11_29237); add(t52200, get(K2_29221, NM(517), SITE(32773))); }))); }); f3246(c2_29229, rows6_29248, m3_29249, t52203, ({ const Value t52202[] = {f3245(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc18_29231, tone3_29233, z_29222, L5_29232), Value((0.9 * bare__29240))}; call(css12_29230, undefined, t52202, uint32_t(2)); })); });
}
if ((bare__29240 > 0.98)) {
continue;
}
(void)({ const Value t52204 = c2_29229; invoke(t52204, NM(119), SITE(32774), nullptr, uint32_t(0)); });
for (Walk t52205(rows6_29248); t52205.next();) { const Value t52206 = listOf(t52205.now()); Value x_29263 = element(t52206, 0.0); Value y_29264 = element(t52206, 1.0); Value xb_29265 = element(t52206, 2.0); Value yb_29266 = element(t52206, 3.0);
{
double h4_29267 = (1.35 * m3_29249);
(void)({ const Value t52207 = c2_29229; ({ const Value t52208[] = {Value((num(x_29263) - (w_29250 / 2.0))), y_29264}; invoke(t52207, NM(326), SITE(32775), t52208, uint32_t(2)); }); });
(void)({ const Value t52209 = c2_29229; ({ const Value t52210[] = {Value((num(x_29263) - (w_29250 / 2.0))), Value((num(y_29264) - (h4_29267 * 0.8)))}; invoke(t52209, NM(276), SITE(32776), t52210, uint32_t(2)); }); });
(void)({ const Value t52211 = c2_29229; ({ const Value t52212[] = {Value((num(xb_29265) - (w2_29251 / 2.0))), Value((num(yb_29266) - (h4_29267 * 0.5)))}; invoke(t52211, NM(276), SITE(32777), t52212, uint32_t(2)); }); });
(void)({ const Value t52213 = c2_29229; ({ const Value t52214[] = {add(xb_29265, Value((w2_29251 / 2.0))), Value((num(yb_29266) - (h4_29267 * 0.5)))}; invoke(t52213, NM(276), SITE(32778), t52214, uint32_t(2)); }); });
(void)({ const Value t52215 = c2_29229; ({ const Value t52216[] = {add(x_29263, Value((w_29250 / 2.0))), Value((num(y_29264) - h4_29267))}; invoke(t52215, NM(276), SITE(32779), t52216, uint32_t(2)); }); });
(void)({ const Value t52217 = c2_29229; ({ const Value t52218[] = {add(x_29263, Value((w_29250 / 2.0))), y_29264}; invoke(t52217, NM(276), SITE(32780), t52218, uint32_t(2)); }); });
(void)({ const Value t52219 = c2_29229; invoke(t52219, NM(277), SITE(32781), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52227 = ({ const Value t52220[] = {({ const Value t52221[] = {({ const Value t52222[] = {z_29222, ({ const Value t52223 = L5_29232; ({ const Value t52224[] = {leaf4_29241}; invoke(t52223, NM(193), SITE(32782), t52224, uint32_t(1)); }); })}; call(tone3_29233, undefined, t52222, uint32_t(2)); }), get(L5_29232, NM(104), SITE(32783)), Value(({ double t52226 = (0.1 + (0.34 * (1.0 - num(get(L5_29232, NM(502), SITE(32784)))))); (t52226 + (0.1 * num(({ const Value t52225[] = {sd_29236, Value(2532.0), Value(j_29243)}; call(G.hash_268, undefined, t52225, uint32_t(3)); })))); }))}; call(mixc18_29231, undefined, t52221, uint32_t(3)); }), Value((0.92 * (1.0 - bare__29240)))}; call(css12_29230, undefined, t52220, uint32_t(2)); }); set(c2_29229, NM(27), t52227, SITE(32785)); t52227; });
(void)({ const Value t52228 = c2_29229; invoke(t52228, NM(204), SITE(32786), nullptr, uint32_t(0)); });
if (less(z_29222, Value(100.0), 0)) {
{
(void)({ const Value t52230 = ({ const Value t52229[] = {get(K2_29221, NM(49), SITE(32787)), Value((0.16 * (1.0 - bare__29240)))}; call(css12_29230, undefined, t52229, uint32_t(2)); }); set(c2_29229, NM(289), t52230, SITE(32788)); t52230; });
(void)({ const double t52231 = 0.6; set(c2_29229, NM(290), Value(t52231), SITE(32789)); t52231; });
(void)({ const Value t52232 = c2_29229; invoke(t52232, NM(291), SITE(32790), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// either3 105669
Value f3248(Value k_29305, Value A3_29302, Value B14_29303) { 
return ({ const Value t52284 = element(A3_29302, k_29305); truthy(t52284) ? t52284 : element(B14_29303, k_29305); });
}
// herder 106600
Value f3277(Value K2_29514, Value X_29515, Value z_29516, Value i_29517, double dir_29518, Value walk6_29519) { Globals& G = *now_; if (missing(dir_29518)) dir_29518 = 1.0; 
double s2_29520 = (equal(walk6_29519, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29519)) * 0.06)); Value q2_29521 = ({ Value t52813 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t52813, Jmod(double(i32(num(i_29517)) & i32(255.0)), 3.0)); });
(void)({ const Value t52814 = K2_29514; ({ const Value t52815[] = {X_29515, z_29516, ({ Obj* t52816 = object(5); copyInto(t52816, ({ const Value t52817 = K2_29514; ({ const Value t52818[] = {i_29517}; invoke(t52817, NM(578), SITE(33053), t52818, uint32_t(1)); }); })); t52816->put(NM(258), TX(2234)); t52816->put(NM(370), Value(dir_29518)); t52816->put(NM(784), walk6_29519); t52816->put(NM(152), Value(1.04)); Value{t52816}; })}; invoke(t52814, NM(579), SITE(33054), t52815, uint32_t(3)); }); });
Value P15_29522 = ({ const Value t52819[] = {K2_29514, X_29515, z_29516, Value(dir_29518), listed({listed({Value(((-0.24) - s2_29520)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_29520)), Value(0.56)})}), q2_29521}; call(G.cloth_3339, undefined, t52819, uint32_t(6)); });
if (less(get(P15_29522, NM(302), SITE(33055)), Value(5.0), 1)) {
(void)({ const Value t52820 = P15_29522; ({ const Value t52821[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t52822 = K2_29514; ({ const Value t52823[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t52822, NM(479), SITE(33056), t52823, uint32_t(2)); }); }), Value(0.7)}; invoke(t52820, NM(210), SITE(33057), t52821, uint32_t(3)); }); });
}
(void)({ const Value t52824 = P15_29522; ({ const Value t52825[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t52826 = K2_29514; ({ const Value t52827[] = {({ const Value t52828 = K2_29514; ({ const Value t52829[] = {({ const Value t52830 = get(K2_29514, NM(207), SITE(33058)); ({ const Value t52831[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t52830, NM(193), SITE(33059), t52831, uint32_t(1)); }); }), get(get(K2_29514, NM(207), SITE(33060)), NM(104), SITE(33061)), Value(0.2)}; invoke(t52828, NM(480), SITE(33062), t52829, uint32_t(3)); }); })}; invoke(t52826, NM(479), SITE(33063), t52827, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_29522, NM(302), SITE(33064))))))}; invoke(t52824, NM(210), SITE(33065), t52825, uint32_t(3)); }); });
return undefined;
}
// mover 112503
Value f3375(Value K2_30500, Value t_30501) { Globals& G = *now_; 
const Value t54912 = K2_30500; needObject(t54912); Value PX_30502 = get(t54912, NM(523), SITE(34187)); Value PY_30503 = get(t54912, NM(524), SITE(34188)); Value f3_30504 = get(t54912, NM(116), SITE(34189)); Value dz_30505 = get(t54912, NM(517), SITE(34190)); Value s2_30506 = get(t54912, NM(103), SITE(34191)); Value box11_30507 = get(t54912, NM(488), SITE(34192)); Value right3_30508 = get(t54912, NM(526), SITE(34193)); Value world_30509 = get(t54912, NM(515), SITE(34194)); double z_30510 = 58.0; double m3_30511 = (num(f3_30504) / num(add(Value(z_30510), dz_30505))); Value a2_30512 = add(get(t_30501, NM(103), SITE(34195)), Value(160.0)); double b_30513 = (num(get(t_30501, NM(101), SITE(34196))) - 180.0);
if (((b_30513 - num(a2_30512)) < 200.0)) {
return undefined;
}
Value mat5_30514 = ({ const Value t54913[] = {K2_30500}; call(G.near6_3195, undefined, t54913, uint32_t(1)); }); Value con_30516 = ({ const Value t54914[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_30514, undefined, t54914, uint32_t(1)); }); double x02_30517 = Jmax(num(a2_30512), (num(add(s2_30506, Value((({ Value t54916 = get(box11_30507, NM(7), SITE(34197)); (num(t54916) - num(({ const Value t54915[] = {s2_30506, Value(z_30510)}; call(PX_30502, undefined, t54915, uint32_t(2)); }))); }) / m3_30511)))) - 10.0)); double x12_30518 = Jmin(b_30513, num(add(add(s2_30506, Value(((num(right3_30508) - num(({ const Value t54917[] = {s2_30506, Value(z_30510)}; call(PX_30502, undefined, t54917, uint32_t(2)); }))) / m3_30511))), Value(10.0))));
if ((x12_30518 <= x02_30517)) {
return undefined;
}
(void)({ const double t54918 = 0.9; set(get(K2_30500, NM(186), SITE(34198)), NM(290), Value(t54918), SITE(34199)); t54918; });
{ double i_30523 = std::ceil(((x02_30517 - 4.0) / 27.0));
for (; ((i_30523 * 27.0) < (x12_30518 + 4.0)); (i_30523 = (i_30523 + 1.0))) {
{
double X_30524 = (i_30523 * 27.0);
if (((less(Value(X_30524), a2_30512, 0) || (X_30524 > b_30513)) || !truthy(({ const Value t54920 = K2_30500; ({ const Value t54921[] = {Value(X_30524), Value(6.0)}; invoke(t54920, NM(530), SITE(34200), t54921, uint32_t(2)); }); })))) {
continue;
}
Value P15_30525 = ({ const Value t54922[] = {K2_30500, ({ const Value t54923[] = {Value(X_30524), Value(z_30510)}; call(PX_30502, undefined, t54923, uint32_t(2)); }), f3376(Value(X_30524), PY_30503, world_30509, z_30510), Value(m3_30511), ({ const Value t54924 = K2_30500; ({ const Value t54925[] = {get(K2_30500, NM(49), SITE(34201)), Value(0.7)}; invoke(t54924, NM(479), SITE(34202), t54925, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t54922, uint32_t(5)); });
(void)({ const Value t54926 = P15_30525; ({ const Value t54927[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_3544 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_3544 - 0.2))}), listed({Value(1.3), Value((G.LINE_3544 - 0.2))}), listed({Value(0.45), Value((G.LINE_3544 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_30516}; invoke(t54926, NM(487), SITE(34203), t54927, uint32_t(2)); }); });
(void)({ const Value t54928 = P15_30525; ({ const Value t54929[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_3544 - 1.2))}), listed({Value(0.45), Value((G.LINE_3544 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t54930[] = {K2_30500, Value(0.13)}; call(G.dark3_3510, undefined, t54930, uint32_t(2)); }), Value(false)}; invoke(t54928, NM(487), SITE(34204), t54929, uint32_t(3)); }); });
}
} }
Value go4_30519 = ({ const Value t54931 = K2_30500; ({ const Value t54932[] = {Value(x02_30517), Value(x12_30518), Value(12.0)}; invoke(t54931, NM(615), SITE(34205), t54932, uint32_t(3)); }); }); const Value t54933 = K2_30500; needObject(t54933); Value c2_30520 = get(t54933, NM(186), SITE(34206));
for (Walk t54934(listed({Value(0.0), Value(1.0)})); t54934.next();) { Value k_30533 = t54934.now();
{
double L__30534 = ((b_30513 - num(a2_30512)) - 60.0); double u_30535 = Jmod(({ double t54936 = ({ double t54935 = (num(get(K2_30500, NM(507), SITE(34207))) * 9.0); (t54935 + (Jmod(num(get(t_30501, NM(103), SITE(34208))), 97.0) * 7.0)); }); (t54936 + (num(k_30533) * L__30534)); }), (2.0 * L__30534)); Value on14_30536 = ({ const Value t54937[] = {Value(((Jmin(u_30535, ((2.0 * L__30534) - u_30535)) > L__30534) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t54937, uint32_t(3)); }); Value X_30537 = add(add(a2_30512, Value(30.0)), Value(((u_30535 < L__30534) ? u_30535 : (-1000000.0)))); Value ends4_30538 = ({ const Value t54938[] = {Value(({ double t54939 = ((num(X_30537) - num(a2_30512)) - 30.0); Jmin(t54939, ((b_30513 - 30.0) - num(X_30537))); })), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t54938, uint32_t(3)); });
if (((u_30535 > L__30534) || less(ends4_30538, Value(0.0), 2))) {
continue;
}
Value g_30539 = get(c2_30520, NM(30), SITE(34209));
(void)({ const double t54940 = ((num(g_30539) * num(ends4_30538)) * num(on14_30536)); set(c2_30520, NM(30), Value(t54940), SITE(34210)); t54940; });
for (Walk t54941(listed({Value((-6.1)), Value(6.1)})); t54941.next();) { Value d_30540 = t54941.now();
{
Value P15_30541 = ({ const Value t54942[] = {K2_30500, ({ const Value t54943[] = {add(X_30537, d_30540), Value(z_30510)}; call(PX_30502, undefined, t54943, uint32_t(2)); }), f3376(add(X_30537, d_30540), PY_30503, world_30509, z_30510), Value(m3_30511), ({ const Value t54944 = K2_30500; ({ const Value t54945[] = {get(K2_30500, NM(49), SITE(34211)), Value(0.7)}; invoke(t54944, NM(479), SITE(34212), t54945, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t54942, uint32_t(5)); });
(void)({ const Value t54946 = P15_30541; ({ const Value t54947[] = {listed({listed({Value((-5.8)), Value((G.LINE_3544 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_3544 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_3544 + 3.5)), Value((-5.0)), Value((G.LINE_3544 + 3.5))}), listed({Value(5.0), Value((G.LINE_3544 + 3.5))}), listed({Value(5.6), Value((G.LINE_3544 + 3.5)), Value(5.8), Value((G.LINE_3544 + 2.9))}), listed({Value(5.8), Value((G.LINE_3544 + 0.3))})}), ({ const Value t54948[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_30514, undefined, t54948, uint32_t(1)); })}; invoke(t54946, NM(722), SITE(34213), t54947, uint32_t(2)); }); });
(void)({ const Value t54949 = P15_30541; ({ const Value t54950[] = {Value((-5.4)), Value((G.LINE_3544 + 1.4)), Value(10.8), Value(1.4), ({ const Value t54951 = K2_30500; ({ const Value t54952[] = {({ const Value t54953 = K2_30500; ({ const Value t54954[] = {({ const Value t54955 = get(K2_30500, NM(207), SITE(34214)); ({ const Value t54956[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t54955, NM(193), SITE(34215), t54956, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K2_30500, NM(207), SITE(34216)), NM(65), SITE(34217)))))}; invoke(t54953, NM(480), SITE(34218), t54954, uint32_t(3)); }); })}; invoke(t54951, NM(479), SITE(34219), t54952, uint32_t(1)); }); })}; invoke(t54949, NM(488), SITE(34220), t54950, uint32_t(5)); }); });
(void)({ const Value t54957 = P15_30541; ({ const Value t54958[] = {Value((-5.8)), Value((G.LINE_3544 + 0.6)), Value(11.6), Value(0.35), ({ const Value t54959[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_30533)}; call(mat5_30514, undefined, t54959, uint32_t(1)); }), Value(false)}; invoke(t54957, NM(488), SITE(34221), t54958, uint32_t(6)); }); });
{ double e_30542 = 0.0;
for (; (e_30542 < 4.0); (e_30542 = (e_30542 + 1.0))) {
if (less(({ const Value t54961[] = {Value(double(i32(num(get(t_30501, NM(103), SITE(34222)))) | i32(0.0))), k_30533, add(Value(e_30542), d_30540)}; call(G.hash_268, undefined, t54961, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t54962[] = {K2_30500, P15_30541, Value(((-4.0) + (e_30542 * 2.5))), Value((G.LINE_3544 + 1.3)), ({ const Value t54963[] = {({ Value t54965 = G.SHADE_3441; element(t54965, Jmod(({ double t54964 = e_30542; (t54964 + (num(k_30533) * 2.0)); }), 6.0)); })}; call(mat5_30514, undefined, t54963, uint32_t(1)); }), ({ const Value t54966[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_30514, undefined, t54966, uint32_t(1)); }), Value(true)}; call(G.body_3518, undefined, t54962, uint32_t(7)); });
}
} }
(void)({ const Value t54967 = P15_30541; ({ const Value t54968[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_3544 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_3544 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_3544 + 0.5))}), listed({Value(1.8), Value((G.LINE_3544 + 3.3))})})}), ({ const Value t54969[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_30514, undefined, t54969, uint32_t(1)); }), Value(1.4)}; invoke(t54967, NM(210), SITE(34223), t54968, uint32_t(3)); }); });
}
}
(void)({ const Value t54970 = g_30539; set(c2_30520, NM(30), t54970, SITE(34224)); t54970; });
}
}
(void)({ double t54971 = (G.LINE_3544 - 0.3); f3377(t54971, (G.LINE_3544 + 0.5), con_30516, Value(1.0), c2_30520, go4_30519, PX_30502, z_30510, m3_30511, K2_30500, PY_30503, world_30509); });
(void)({ double t54973 = (G.LINE_3544 - 0.3); double t54974 = (G.LINE_3544 - 0.05); f3377(t54973, t54974, ({ const Value t54972[] = {K2_30500, Value(0.16)}; call(G.dark3_3510, undefined, t54972, uint32_t(2)); }), undefined, c2_30520, go4_30519, PX_30502, z_30510, m3_30511, K2_30500, PY_30503, world_30509); });
return undefined;
}
// function 117857
Value w3527(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31501 = c.fn->held_()[0]; const Value K2_31495 = c.fn->held_()[1]; const Value Q6_31496 = c.fn->held_()[2]; const Value U2_31497 = c.fn->held_()[3]; const double X_31502 = num(c.fn->held_()[4]); const Value i_31500 = c.fn->held_()[5];   
return ({ const Value t57300 = (less(({ const Value t57299[] = {Value(0.0)}; call(r4_31501, undefined, t57299, uint32_t(1)); }), Value(0.78), 1) ? G.drill_7863 : G.heap4_7864); ({ const Value t57301[] = {K2_31495, Q6_31496, U2_31497, Value(X_31502), i_31500}; call(t57300, undefined, t57301, uint32_t(5)); }); });
}
// function 120725
Value w3707(const Call& c) { (void)c;   const double N8_32834 = num(c.fn->held_()[0]); const Value a2_32828 = c.fn->held_()[1]; const Value b_32829 = c.fn->held_()[2]; const double H7_32833 = num(c.fn->held_()[3]);  Value __32837 = c[0]; Value q2_32838 = c[1]; 
double u_32839 = (num(q2_32838) / (N8_32834 - 1.0));
return listed({Value(({ double t60399 = (num(a2_32828) - 0.35); (t60399 + (((num(b_32829) - num(a2_32828)) + 0.7) * u_32839)); })), Value(((H7_32833 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_32839) - 1.0)), 3.0))))});
}
// function 121081
Value w3736(const Call& c) { (void)c;   const Value X_33086 = c.fn->held_()[0];  Value b_33102 = c[0]; 
return Value(((equal(get(b_33102, NM(83), SITE(37958)), TX(592)) && less(X_33086, Value((num(get(b_33102, NM(103), SITE(37959))) - 3.0)), 1)) && less(X_33086, add(get(b_33102, NM(101), SITE(37960)), Value(3.0)), 0)));
}
// function 123033
Value w3811(const Call& c) { (void)c;     Value q2_33678 = c[0]; 
return Value((equal(get(q2_33678, NM(83), SITE(38660)), TX(587)) && less(get(q2_33678, NM(522), SITE(38661)), Value(90.0), 0)));
}
// templehall 124826
Value f3979(Value K2_34851, Value i_34852, Value T6_34853) { Globals& G = *now_; 
Value P15_34854 = ({ const Value t65168[] = {K2_34851, T6_34853}; call(G.at10_4036, undefined, t65168, uint32_t(2)); }); Value s2_34855 = get(i_34852, NM(516), SITE(40146)); double w_34856 = (20.0 + (8.0 * num(({ const Value t65169 = T6_34853; ({ const Value t65170[] = {Value(1.0)}; invoke(t65169, NM(61), SITE(40147), t65170, uint32_t(1)); }); }))));
(void)({ const Value t65171[] = {K2_34851, P15_34854, listed({listed({Value(((-w_34856) * 0.82)), Value(11.0), TX(2433)}), listed({Value((w_34856 * 0.8)), Value(10.0), TX(2479)}), listed({Value((w_34856 * 1.02)), Value(8.0), TX(2441)})}), s2_34855}; call(G.trees_4041, undefined, t65171, uint32_t(4)); });
(void)f3939(K2_34851, P15_34854, 0.0, w_34856, made(SHAPE(641), {s2_34855, Value(less(({ const Value t65172 = T6_34853; ({ const Value t65173[] = {Value(2.0)}; invoke(t65172, NM(61), SITE(40148), t65173, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t65175 = listed({TX(2499), TX(2500), TX(2501), TX(2502)}); element(t65175, ({ const Value t65174[] = {s2_34855, Value(4.0)}; call(G.mod2_3982, undefined, t65174, uint32_t(2)); })); })}));
for (Walk t65176(listed({Value(((-w_34856) * 0.56)), Value((w_34856 * 0.56))})); t65176.next();) { Value a2_34858 = t65176.now();
(void)({ const Value t65177[] = {K2_34851, P15_34854, a2_34858, Value(2.4)}; call(G.lantern_4030, undefined, t65177, uint32_t(4)); });
}
(void)f3980(K2_34851, P15_34854, ((-w_34856) * 0.98), s2_34855);
Value t_34857 = ({ const Value t65178[] = {K2_34851}; call(G.hourOf_3917, undefined, t65178, uint32_t(1)); });
if ((less(t_34857, Value(6.0), 1) && less(t_34857, Value(18.0), 0))) {
(void)({ const Value t65179[] = {K2_34851, add(get(i_34852, NM(103), SITE(40149)), Value(3.0)), Value((num(get(i_34852, NM(522), SITE(40150))) - 0.4)), Value(3.0), s2_34855, Value((w_34856 * 0.6))}; call(G.crowd3_4038, undefined, t65179, uint32_t(6)); });
}
return undefined;
}
Value w3979(const Call& c) { (void)c;  return Value(f3979(c[0], c[1], c[2])); }
// function 126318
Value w4027(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35296 = c.fn->held_()[0];  Value X_35303 = c[0]; 
return ({ const Value t66472[] = {K2_35296, X_35303}; call(G.deckAt2_4067, undefined, t66472, uint32_t(2)); });
}
// f3 127519
Value f4039(Value q2_35412, double d_35413, Value K2_35396) { Globals& G = *now_; if (missing(d_35413)) d_35413 = 0.3; 
return ({ const Value t66781 = K2_35396; ({ const Value t66782[] = {({ const Value t66783 = K2_35396; ({ const Value t66784[] = {({ const Value t66785 = get(K2_35396, NM(207), SITE(41010)); ({ const Value t66786[] = {q2_35412}; invoke(t66785, NM(193), SITE(41011), t66786, uint32_t(1)); }); }), G.BLACK21_3911, Value(d_35413)}; invoke(t66783, NM(480), SITE(41012), t66784, uint32_t(3)); }); })}; invoke(t66781, NM(479), SITE(41013), t66782, uint32_t(1)); }); });
}
// plot2 129438
Value f4050(Value sc_35521, Value X_35522, Value n3_35523, Value side8_35524) { Globals& G = *now_; 
Value w_35525 = get(sc_35521, NM(4), SITE(41048)); Value id_35526 = get(get(w_35525, NM(104), SITE(41049)), NM(80), SITE(41050)); Value T6_35527 = element(G.PLOTS_4187, id_35526); Value W9_35528 = ({ Value t66903; t66903 = ({ const Value t66904 = T6_35527; if (t66904.none()) goto L66902; element(t66904, element(G.Z4_4184, n3_35523)); }); L66902: t66903; });
if (((!truthy(W9_35528) || less(element(G.Z4_4184, n3_35523), Value(900.0), 1)) || less(({ const Value t66905 = w_35525; ({ const Value t66906[] = {X_35522, Value(function(w4051, "", 1, {}, 2))}; invoke(t66905, NM(267), SITE(41051), t66906, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_35529 = equal(id_35526, TX(527)); double k_35530 = (less(side8_35524, Value(0.0), 1) ? G.OTHER2_4185 : 0.0); Value sd_35531 = get(w_35525, NM(516), SITE(41052));
Box* i_35532 = box(Value(std::floor((num(X_35522) / num(W9_35528)))));
if (less(({ const Value t66907[] = {w_35525, i_35532->v, W9_35528, n3_35523, Value(asia2_35529), Value(k_35530)}; call(G.cross3_4191, undefined, t66907, uint32_t(6)); }), X_35522, 1)) {
(i_35532->v = Value((num(i_35532->v) - 1.0)));
}

Value a2_35534 = ({ const Value t66908[] = {w_35525, i_35532->v, W9_35528, n3_35523, Value(asia2_35529), Value(k_35530)}; call(G.cross3_4191, undefined, t66908, uint32_t(6)); }); Value b_35535 = ({ const Value t66909[] = {w_35525, add(i_35532->v, Value(1.0)), W9_35528, n3_35523, Value(asia2_35529), Value(k_35530)}; call(G.cross3_4191, undefined, t66909, uint32_t(6)); });
if ((less(f4052(0.0, sd_35531, asia2_35529, i_35532, k_35530, n3_35523), Value((asia2_35529 ? 0.93 : 0.9)), 1) || less(({ const Value t66910 = get(sc_35521, NM(104), SITE(41053)); ({ const Value t66911[] = {X_35522, element(G.Z4_4184, n3_35523)}; invoke(t66910, NM(531), SITE(41054), t66911, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t66915 = listOf(({ const Value t66912 = (asia2_35529 ? G.crop_7742 : G.crop2_3922); ({ const Value t66913[] = {({ Value t66914 = get(sc_35521, NM(560), SITE(41055)); add(t66914, Value(((num(f4052(1.0, sd_35531, asia2_35529, i_35532, k_35530, n3_35523)) - 0.5) * (asia2_35529 ? 34.0 : 16.0)))); })}; call(t66912, undefined, t66913, uint32_t(1)); }); })); Value c2_35536 = element(t66915, 0.0); Value u_35537 = element(t66915, 1.0);
if ((!asia2_35529 && less(f4052(7.0, sd_35531, asia2_35529, i_35532, k_35530, n3_35523), Value(0.1), 0))) {
(void)(c2_35536 = TX(2388));
}
Value q2_35538 = (equal(c2_35536, TX(2388)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_35536, TX(634)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_35536, TX(50)) ? ({ const Value t66916[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_35537))))}; call(G.mixc6_4186, undefined, t66916, uint32_t(3)); }) : (equal(c2_35536, TX(57)) ? (asia2_35529 ? ({ const Value t66917[] = {({ const Value t66918[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_35537}; call(G.mixc6_4186, undefined, t66918, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f4052(3.0, sd_35531, asia2_35529, i_35532, k_35530, n3_35523)) * 0.5))}; call(G.mixc6_4186, undefined, t66917, uint32_t(3)); }) : ({ const Value t66919[] = {({ const Value t66920[] = {listed({Value(132.0), Value(174.0), Value(72.0)}), listed({Value(104.0), Value(150.0), Value(62.0)}), ({ const Value t66921[] = {u_35537, Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t66921, uint32_t(3)); })}; call(G.mixc6_4186, undefined, t66920, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(70.0)}), Value(({ double t66923 = (num(({ const Value t66922[] = {u_35537, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t66922, uint32_t(3)); })) * 0.7); (t66923 + (num(f4052(3.0, sd_35531, asia2_35529, i_35532, k_35530, n3_35523)) * 0.12)); }))}; call(G.mixc6_4186, undefined, t66919, uint32_t(3)); })) : (equal(c2_35536, TX(2182)) ? (asia2_35529 ? ({ const Value t66924[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t66925[] = {add(u_35537, Value((0.3 * (num(f4052(3.0, sd_35531, asia2_35529, i_35532, k_35530, n3_35523)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t66925, uint32_t(3)); })}; call(G.mixc6_4186, undefined, t66924, uint32_t(3)); }) : ({ const Value t66926[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t66927[] = {add(u_35537, Value((0.3 * (num(f4052(3.0, sd_35531, asia2_35529, i_35532, k_35530, n3_35523)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t66927, uint32_t(3)); })}; call(G.mixc6_4186, undefined, t66926, uint32_t(3)); })) : (asia2_35529 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t66928[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f4052(4.0, sd_35531, asia2_35529, i_35532, k_35530, n3_35523)}; call(G.mixc6_4186, undefined, t66928, uint32_t(3)); })))))));
return listed({(equal(c2_35536, TX(57)) ? q2_35538 : (asia2_35529 ? ({ const Value t66929 = sc_35521; ({ const Value t66930[] = {f1178(q2_35538, undefined)}; invoke(t66929, NM(575), SITE(41056), t66930, uint32_t(1)); }); }) : f1178(q2_35538, undefined))), Value((equal(c2_35536, TX(634)) && less(get(sc_35521, NM(559), SITE(41057)), Value(0.35), 0))), a2_35534, b_35535});
}
// rock2 129520
Value f4066(Value sc_35624, Value L5_35625, Value out10_35626, double X_35627, double z_35628, Value side8_35629, double h4_35630, double wide4_35631, Value seed2_35632, bool sea_35633, Value put7_35634) { Globals& G = *now_; 
Value q2_35635 = ({ const Value t67034 = sc_35624; ({ const Value t67035[] = {Value(X_35627), out10_35626}; invoke(t67034, NM(178), SITE(41105), t67035, uint32_t(2)); }); }); double d0_35636 = ((z_35628 - 30.0) - num((less(side8_35629, Value(0.0), 0) ? get(q2_35635, NM(768), SITE(41106)) : Value((-num(get(q2_35635, NM(774), SITE(41107)))))))); Value y02_35637 = (sea_35633 ? Value(0.0) : ({ const Value t67036 = sc_35624; ({ const Value t67037[] = {q2_35635, side8_35629, add((less(side8_35629, Value(0.0), 0) ? get(q2_35635, NM(768), SITE(41108)) : get(q2_35635, NM(774), SITE(41109))), Value(d0_35636)), Value(X_35627)}; invoke(t67036, NM(775), SITE(41110), t67037, uint32_t(4)); }); })); double M7_35639 = 9.0; double lean6_35640 = ((num(f4067(Value(2.0), undefined, seed2_35632)) - 0.5) * 0.3); Value R6_35641 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P15_35642 = ({ const Value t67038 = R6_35641; ({ const Value t67039[] = {Value(function(w4068, "", 2, {Value(M7_35639), Value(wide4_35631), Value(h4_35630), put7_35634, q2_35635, side8_35629, Value(d0_35636), y02_35637, Value(lean6_35640), seed2_35632}, 2))}; invoke(t67038, NM(16), SITE(41111), t67039, uint32_t(1)); }); });
Value green5_35643 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_35644 = listed({Value(160.0), Value(155.0), Value(139.0)}); Value low9_35645 = (sea_35633 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_35656 = box(Value(0.0));
for (bool t67040 = false;; t67040 = true) { if (t67040) { e_35656 = box(e_35656->v); (e_35656->v = Value((num(e_35656->v) + 1.0)));
 } if (!({ Value t67041 = e_35656->v; less(t67041, Value((num(lengthOf(R6_35641, SITE(41112))) - 1.0)), 0); })) break;
{ Box* i_35657 = box(Value(0.0));
for (bool t67042 = false;; t67042 = true) { if (t67042) { i_35657 = box(i_35657->v); (i_35657->v = Value((num(i_35657->v) + 1.0)));
 } if (!less(i_35657->v, Value(M7_35639), 0)) break;
{
double k_35658 = Jmod(num(add(i_35657->v, Value(1.0))), M7_35639); double t_35659 = ((num(add(i_35657->v, Value(0.5))) / M7_35639) * 6.2832); Value wall6_35660 = ((equal(e_35656->v, Value(1.0)) || equal(e_35656->v, Value(2.0))) ? ({ const Value t67043[] = {Value(({ double t67047 = ({ double t67046 = ({ double t67044 = (0.54 + (0.34 * std::sin((t_35659 + (6.28 * num(f4067(Value(20.0), undefined, seed2_35632))))))); (t67044 + (0.26 * std::sin(((2.0 * t_35659) + (6.28 * num(f4067(Value(21.0), undefined, seed2_35632))))))); }); (t67046 + (0.16 * (num(({ Value t67045 = add(Value(22.0), e_35656->v); f4067(t67045, i_35657->v, seed2_35632); })) - 0.5))); }); (t67047 - ((num(e_35656->v) - 1.0) * 0.17)); }))}; call(G.clamp4_264, undefined, t67043, uint32_t(1)); }) : Value((equal(e_35656->v, Value(3.0)) ? (0.1 * num(f4067(Value(26.0), i_35657->v, seed2_35632))) : 0.0))); bool bare6_35661 = less(wall6_35660, Value(0.5), 1); double sun_35662 = (0.84 + (0.22 * std::cos((((num(add(i_35657->v, Value(0.5))) / M7_35639) * 6.2832) + 1.9)))); Value c2_35663 = ({ const Value t67050 = (equal(e_35656->v, Value(0.0)) ? low9_35645 : ({ const Value t67048[] = {green5_35643, pale2_35644, ({ const Value t67049[] = {wall6_35660, Value(0.24), Value(0.62)}; call(G.ease_267, undefined, t67049, uint32_t(3)); })}; call(G.mixc6_4186, undefined, t67048, uint32_t(3)); })); ({ const Value t67051[] = {Value(function(w4070, "", 1, {Value(sun_35662), Value(reinterpret_cast<uint64_t>(e_35656), 0), Value(reinterpret_cast<uint64_t>(i_35657), 0), seed2_35632}, 2))}; invoke(t67050, NM(16), SITE(41113), t67051, uint32_t(1)); }); });
(void)({ const Value t67052 = L5_35625; ({ const Value t67053[] = {({ Value t67054 = element(P15_35642, e_35656->v); element(t67054, i_35657->v); }), element(element(P15_35642, e_35656->v), k_35658), element(element(P15_35642, add(e_35656->v, Value(1.0))), k_35658), ({ Value t67055 = element(P15_35642, add(e_35656->v, Value(1.0))); element(t67055, i_35657->v); }), c2_35663, Value((bare6_35661 ? 16.0 : 4.0)), ({ Value t67056 = i_35657->v; f4071(num(t67056), (h4_35630 * num(element(element(R6_35641, e_35656->v), 0.0))), wide4_35631, seed2_35632); }), ({ Value t67057 = add(i_35657->v, Value(1.0)); f4071(num(t67057), (h4_35630 * num(element(element(R6_35641, e_35656->v), 0.0))), wide4_35631, seed2_35632); }), ({ Value t67058 = add(i_35657->v, Value(1.0)); f4071(num(t67058), (h4_35630 * num(element(element(R6_35641, add(e_35656->v, Value(1.0))), 0.0))), wide4_35631, seed2_35632); }), ({ Value t67059 = i_35657->v; f4071(num(t67059), (h4_35630 * num(element(element(R6_35641, add(e_35656->v, Value(1.0))), 0.0))), wide4_35631, seed2_35632); })}; invoke(t67052, NM(767), SITE(41114), t67053, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 130064
Value w4138(const Call& c) { (void)c;   const Value A3_36228 = c.fn->held_()[0]; const Value N8_36140 = c.fn->held_()[1];  Value l_36229 = c[0]; Value i_36230 = c[1]; 
return ({ const Value t68041 = l_36229; ({ const Value t68042[] = {Value(function(w4139, "", 2, {l_36229, A3_36228, i_36230, N8_36140}, 2))}; invoke(t68041, NM(16), SITE(41776), t68042, uint32_t(1)); }); });
}
// function 130194
Value w4175(const Call& c) { (void)c;   const Value l_36288 = c.fn->held_()[0]; Box* I2_36326 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_36350 = c[0]; Value i_36351 = c[1]; 
double v_36352 = 1.0;
for (Walk t68254(listed({element(l_36288, double(i32(num(add(i_36351, Value(1.0)))) & i32(3.0))), element(l_36288, double(i32(num(add(i_36351, Value(3.0)))) & i32(3.0)))})); t68254.next();) { Value g_36353 = t68254.now();
if (({ bool t68257 = ({ Value t68255 = get(get(g_36353, NM(1204), SITE(42025)), NM(116), SITE(42026)); equal(t68255, I2_36326->v); }); !(t68257 == ({ Value t68256 = get(get(e_36350, NM(1204), SITE(42027)), NM(116), SITE(42028)); equal(t68256, I2_36326->v); })); })) {
(void)(v_36352 = ({ double t68259 = v_36352; Jmin(t68259, num(f4145(e_36350, g_36353, (std::fabs(({ Value t68258 = get(g_36353, NM(103), SITE(42029)); (num(t68258) - num(get(e_36350, NM(103), SITE(42030)))); })) > 0.01)))); }));
}
}
return Value((({ Value t68260 = get(get(e_36350, NM(1204), SITE(42031)), NM(116), SITE(42032)); equal(t68260, I2_36326->v); }) ? (0.5 - (0.5 * v_36352)) : (0.5 + (0.5 * v_36352))));
}
// function 130833
Value w4296(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_37233 = c.fn->held_()[0]; const Value out10_37235 = c.fn->held_()[1]; Box* X_37249 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_37239 = c.fn->held_()[3];  Value d_37259 = c[0]; 
return ({ const Value t69685[] = {sc_37233, out10_37235, X_37249->v, d_37259, side8_37239}; call(G.spot4_4276, undefined, t69685, uint32_t(5)); });
}
// mid0 132367
double f4405(Value p_38104) { 
return (num(({ double t71410 = (-num(get(p_38104, NM(768), SITE(44020)))); add(Value(t71410), get(p_38104, NM(774), SITE(44021))); })) / 2.0);
}
// fan 132666
Value f4429(Value c2_38356, double n3_38357, double frame5_38358_p, Value tone3_38359, Value set8_38360) { Globals& G = *now_; Box* frame5_38358 = box(Value(frame5_38358_p)); if (missing(tone3_38359)) tone3_38359 = Value(function(w4430, "tone3", 1, {}, 2)); if (missing(set8_38360)) set8_38360 = null; 
Value q2_38362 = (truthy(({ const Value t71453 = set8_38360; !truthy(t71453) ? t71453 : element(G.MIX2_4383, set8_38360); })) ? ({ const Value t71452[] = {set8_38360, Value(n3_38357)}; call(G.of2_4385, undefined, t71452, uint32_t(2)); }) : null); Value HAS__38363 = (truthy(q2_38362) ? get(q2_38362, NM(84), SITE(44048)) : element(G.HAS2_4379, n3_38357));
if ((equal(frame5_38358->v, Value(3.0)) && (equal(HAS__38363, TX(250)) || equal(HAS__38363, TX(76))))) {
(void)(frame5_38358->v = Value(1.0));
}
Value worn0_38364 = (truthy(q2_38362) ? get(q2_38362, NM(704), SITE(44049)) : TX(2579)); Value does_38365 = (truthy(q2_38362) ? get(q2_38362, NM(1834), SITE(44050)) : ({ const Value t71454 = element(G.HOME5_4388, n3_38357); truthy(t71454) ? t71454 : TX(1417); }));
Value skins_38369 = (truthy(q2_38362) ? get(q2_38362, NM(123), SITE(44051)) : G.SKIN6_4375); Value skin4_38370 = (truthy(q2_38362) ? element(skins_38369, ({ double t71455 = double(i32((num(f4434(1.0, n3_38357)) * 97.0)) | i32(0.0)); Jmod(t71455, num(lengthOf(skins_38369, SITE(44052)))); })) : ({ Value t71456 = G.SKIN6_4375; element(t71456, double(i32((num(f4434(1.0, n3_38357)) * 5.0)) | i32(0.0))); })); bool dark5_38371 = less(element(skin4_38370, 0.0), Value(190.0), 0); Value hair_38372 = (truthy(({ Value t71462; t71462 = ({ const Value t71463 = q2_38362; if (t71463.none()) goto L71461; get(t71463, NM(584), SITE(44055)); }); L71461: t71462; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t71460 = G.HAIR4_4376; element(t71460, (truthy(q2_38362) ? ((dark5_38371 || ({ Value t71458 = get(q2_38362, NM(123), SITE(44053)); equal(t71458, get(G.FROM_4382, NM(1416), SITE(44054))); })) ? Value((less(f4434(2.0, n3_38357), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t71457 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t71457, double(i32((num(f4434(2.0, n3_38357)) * 5.0)) | i32(0.0))); })) : (less(element(skin4_38370, 0.0), Value(160.0), 0) ? ({ Value t71459 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t71459, double(i32((num(f4434(2.0, n3_38357)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f4434(2.0, n3_38357)) * 6.0)) | i32(0.0)))))); })); Value top3_38373 = (truthy(q2_38362) ? get(q2_38362, NM(60), SITE(44056)) : element(G.TOP7_4378, n3_38357)); Value legs_38374 = (equal(worn0_38364, TX(2580)) ? skin4_38370 : (truthy(q2_38362) ? get(q2_38362, NM(129), SITE(44057)) : ({ Value t71464 = G.LEGS6_4377; element(t71464, double(i32((num(f4434(3.0, n3_38357)) * 4.0)) | i32(0.0))); }))); bool up6_38375 = (less(frame5_38358->v, Value(0.0), 1) && !equal(does_38365, TX(2581))); Value has10_38376 = HAS__38363; double big4_38377 = (truthy(({ Value t71467; t71467 = ({ const Value t71468 = q2_38362; if (t71468.none()) goto L71466; get(t71468, NM(583), SITE(44058)); }); L71466: t71467; })) ? 0.74 : ({ double t71465 = (0.94 + (0.1 * num(f4434(4.0, n3_38357)))); (t71465 * (equal(has10_38376, TX(2582)) ? 0.9 : 1.0)); })); Value L5_38378 = Value(array()); bool fem_38379 = (truthy(q2_38362) ? (!!truthy(({ Value t71469 = G.FEM_4387; element(t71469, get(q2_38362, NM(704), SITE(44059))); })) || ((!truthy(get(q2_38362, NM(584), SITE(44060))) && !truthy(get(q2_38362, NM(255), SITE(44061)))) && less(f4434(5.0, n3_38357), Value(0.3), 0))) : less(f4434(5.0, n3_38357), Value(0.42), 0)); double d_38380 = (equal(frame5_38358->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_38381 = (truthy(q2_38362) ? get(q2_38362, NM(704), SITE(44062)) : TX(2579));
double hip_38385 = (up6_38375 ? 0.86 : 0.46); double sh4_38386 = (hip_38385 + 0.54); double head6_38387 = (sh4_38386 + 0.23); double lean6_38388 = (up6_38375 ? ((0.05 * d_38380) * (less(frame5_38358->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_38390 = (equal(worn4_38381, TX(2583)) ? skin4_38370 : top3_38373);
Value hand7_38391 = Value(array());
if ((equal(has10_38376, TX(250)) && up6_38375)) {
{
double x02_38422 = ((0.27 * d_38380) + lean6_38388); double y02_38423 = (head6_38387 + 0.1); double y12_38424 = (head6_38387 + 0.5); Value q0_38425 = (truthy(q2_38362) ? get(q2_38362, NM(220), SITE(44063)) : element(G.CLOTH6_4380, n3_38357));
(void)({ Value t71470 = listed({listed({Value((x02_38422 * 0.8)), Value((y02_38423 - 0.1))}), listed({Value(x02_38422), Value(y12_38424)})}); f4435(t71470, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L5_38378); });

if (equal(q0_38425, TX(2584))) {
{ double i_38429 = 0.0;
for (; (i_38429 < 4.0); (i_38429 = (i_38429 + 1.0))) {
{ double j_38430 = 0.0;
for (; (j_38430 < 3.0); (j_38430 = (j_38430 + 1.0))) {
(void)({ Value t71478 = listed({({ double t71473 = (i_38429 / 4.0); f4440(t71473, (j_38430 / 3.0), x02_38422, d_38380, y12_38424, frame5_38358); }), ({ double t71474 = ((i_38429 + 1.0) / 4.0); f4440(t71474, (j_38430 / 3.0), x02_38422, d_38380, y12_38424, frame5_38358); }), ({ double t71475 = ((i_38429 + 1.0) / 4.0); f4440(t71475, ((j_38430 + 1.0) / 3.0), x02_38422, d_38380, y12_38424, frame5_38358); }), ({ double t71476 = (i_38429 / 4.0); f4440(t71476, ((j_38430 + 1.0) / 3.0), x02_38422, d_38380, y12_38424, frame5_38358); })}); f4437(t71478, (truthy(Jmod(({ double t71477 = i_38429; (t71477 + j_38430); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L5_38378); });
} }
} }
} else {
(void)f4437(listed({f4440(0.0, 0.0, x02_38422, d_38380, y12_38424, frame5_38358), f4440(0.33, 0.0, x02_38422, d_38380, y12_38424, frame5_38358), f4440(0.66, 0.0, x02_38422, d_38380, y12_38424, frame5_38358), f4440(1.0, 0.0, x02_38422, d_38380, y12_38424, frame5_38358), f4440(1.0, 1.0, x02_38422, d_38380, y12_38424, frame5_38358), f4440(0.66, 1.0, x02_38422, d_38380, y12_38424, frame5_38358), f4440(0.33, 1.0, x02_38422, d_38380, y12_38424, frame5_38358), f4440(0.0, 1.0, x02_38422, d_38380, y12_38424, frame5_38358)}), q0_38425, L5_38378);
}
}
}
if (equal(has10_38376, TX(2585))) {
{
double x02_38431 = 0.12; double y02_38432 = (head6_38387 + 0.2); double r4_38433 = 0.42; Value col_38434 = get(q2_38362, NM(129), SITE(44064));
(void)({ Value t71479 = listed({listed({Value(0.24), Value((hip_38385 + 0.32))}), listed({Value((x02_38431 + 0.03)), Value((y02_38432 + 0.24))})}); f4435(t71479, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L5_38378); });
{ double i_38435 = 0.0;
for (; (i_38435 < 6.0); (i_38435 = (i_38435 + 1.0))) {
{
double a2_38436 = (i_38435 / 6.0); double b_38437 = ((i_38435 + 1.0) / 6.0);
(void)({ Value t71481 = listed({f4441(a2_38436, (0.12 - (0.1 * double(i32(i_38435) & i32(1.0)))), x02_38431, r4_38433, y02_38432), f4441(b_38437, (0.12 - (0.1 * double(i32(i_38435) & i32(1.0)))), x02_38431, r4_38433, y02_38432), f4441(b_38437, 1.0, x02_38431, r4_38433, y02_38432), f4441(a2_38436, 1.0, x02_38431, r4_38433, y02_38432)}); f4437(t71481, (truthy(double(i32(i_38435) & i32(1.0))) ? col_38434 : f4432(col_38434, 0.84)), L5_38378); });
}
} }
}
}
if (up6_38375) {
{
for (Walk t71482(listed({Value((-1.0)), Value(1.0)})); t71482.next();) { Value s2_38441 = t71482.now();
{
(void)f4435(listed({listed({Value((num(s2_38441) * 0.09)), Value(hip_38385)}), listed({Value((num(s2_38441) * 0.1)), Value(((equal(worn4_38381, TX(2586)) || equal(worn4_38381, TX(769))) ? 0.42 : 0.04))})}), 0.15, legs_38374, L5_38378);
if ((equal(worn4_38381, TX(2586)) || equal(worn4_38381, TX(769)))) {
(void)f4435(listed({listed({Value((num(s2_38441) * 0.1)), Value(0.4)}), listed({Value((num(s2_38441) * 0.1)), Value(0.06)})}), 0.09, skin4_38370, L5_38378);
}
(void)({ Value t71484 = listed({listed({Value((num(s2_38441) * 0.11)), Value(0.03)}), listed({Value((num(s2_38441) * 0.14)), Value(0.03)})}); f4435(t71484, 0.09, (truthy(({ const Value t71483 = q2_38362; !truthy(t71483) ? t71483 : Value(dark5_38371); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L5_38378); });
}
}
}
} else {
for (Walk t71485(listed({Value((-1.0)), Value(1.0)})); t71485.next();) { Value s2_38442 = t71485.now();
(void)f4435(listed({listed({Value((num(s2_38442) * 0.1)), Value((hip_38385 - 0.02))}), listed({Value((num(s2_38442) * 0.12)), Value(0.04)})}), 0.16, legs_38374, L5_38378);
}
}
if (equal(worn4_38381, TX(2586))) {
(void)f4437(listed({listed({Value((-0.2)), Value((hip_38385 + 0.02))}), listed({Value(0.2), Value((hip_38385 + 0.02))}), listed({Value(0.22), Value((up6_38375 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_38375 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_38375 ? 0.46 : 0.14))})}), legs_38374, L5_38378);
}
if (truthy(element(G.LONG6_4386, worn4_38381))) {
{
Value k_38443 = (equal(worn4_38381, TX(2587)) ? top3_38373 : (equal(worn4_38381, TX(2580)) ? top3_38373 : legs_38374)); double w0_38444 = (equal(worn4_38381, TX(2580)) ? 0.3 : 0.24); double y02_38445 = ((equal(worn4_38381, TX(2580)) && up6_38375) ? 0.4 : 0.05);
(void)f4437(listed({listed({Value((-0.18)), Value((hip_38385 + 0.06))}), listed({Value(0.18), Value((hip_38385 + 0.06))}), listed({Value(w0_38444), Value(y02_38445)}), listed({Value((-w0_38444)), Value(y02_38445)})}), k_38443, L5_38378);
if (!equal(worn4_38381, TX(2580))) {
{
(void)({ Value t71486 = listed({listed({Value(((-w0_38444) + 0.005)), Value((y02_38445 + 0.09))}), listed({Value((w0_38444 - 0.005)), Value((y02_38445 + 0.09))}), listed({Value(w0_38444), Value(y02_38445)}), listed({Value((-w0_38444)), Value(y02_38445)})}); f4437(t71486, f4432((equal(worn4_38381, TX(2588)) ? get(q2_38362, NM(60), SITE(44065)) : get(q2_38362, NM(129), SITE(44066))), 0.95), L5_38378); });
if ((equal(worn4_38381, TX(2588)) || equal(worn4_38381, TX(2589)))) {
{
for (Walk t71487(listed({Value(0.36), Value(0.62)})); t71487.next();) { Value y_38446 = t71487.now();
if (less(y_38446, Value(hip_38385), 0)) {
(void)({ Value t71488 = listed({listed({Value(((-0.19) - (0.04 * (hip_38385 - num(y_38446))))), Value(((num(y_38446) * hip_38385) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_38385 - num(y_38446))))), Value(((num(y_38446) * hip_38385) / 0.86))})}); f4435(t71488, 0.025, (equal(worn4_38381, TX(2588)) ? get(G.HUE3_4381, NM(1835), SITE(44067)) : get(q2_38362, NM(60), SITE(44068))), L5_38378); });
}
}
}
}
}
} else {
(void)({ Value t71489 = listed({listed({Value((-0.17)), Value((hip_38385 + 0.1))}), listed({Value(0.17), Value((hip_38385 + 0.1))})}); f4435(t71489, 0.05, get(q2_38362, NM(129), SITE(44069)), L5_38378); });
}
if ((y02_38445 > 0.2)) {
for (Walk t71490(listed({Value((-1.0)), Value(1.0)})); t71490.next();) { Value s2_38447 = t71490.now();
(void)f4435(listed({listed({Value((num(s2_38447) * 0.1)), Value(y02_38445)}), listed({Value((num(s2_38447) * 0.11)), Value(0.06)})}), 0.08, skin4_38370, L5_38378);
}
}
}
}
Value blouse_38393 = (equal(worn4_38381, TX(2587)) ? get(q2_38362, NM(129), SITE(44070)) : (equal(worn4_38381, TX(2588)) ? get(q2_38362, NM(60), SITE(44071)) : top3_38373));
(void)f4437(listed({listed({Value((-0.17)), Value((hip_38385 - 0.05))}), listed({Value(0.17), Value((hip_38385 - 0.05))}), listed({Value((0.22 + f4438(sh4_38386, lean6_38388, hip_38385))), Value(sh4_38386)}), listed({Value((0.1 + f4438(sh4_38386, lean6_38388, hip_38385))), Value((sh4_38386 + 0.06))}), listed({Value(((-0.1) + f4438(sh4_38386, lean6_38388, hip_38385))), Value((sh4_38386 + 0.06))}), listed({Value(((-0.22) + f4438(sh4_38386, lean6_38388, hip_38385))), Value(sh4_38386)})}), blouse_38393, L5_38378);
if ((equal(worn4_38381, TX(2590)) || equal(worn4_38381, TX(2591)))) {
{
double y_38448 = (up6_38375 ? (hip_38385 - 0.36) : 0.16);
(void)f4437(listed({listed({Value((-0.17)), Value((hip_38385 + 0.04))}), listed({Value(0.17), Value((hip_38385 + 0.04))}), listed({Value(0.22), Value(y_38448)}), listed({Value((-0.22)), Value(y_38448)})}), top3_38373, L5_38378);
(void)({ Value t71491 = listed({listed({Value(0.0), Value((sh4_38386 + 0.02))}), listed({Value(0.0), Value((sh4_38386 - 0.2))})}); f4435(t71491, 0.022, f4432(top3_38373, 0.7), L5_38378); });
}
}
if (equal(worn4_38381, TX(2592))) {
{
(void)({ Value t71492 = listed({listed({Value(0.0), Value((sh4_38386 + 0.02))}), listed({Value(0.0), Value((hip_38385 - 0.02))})}); f4435(t71492, 0.024, f4432(top3_38373, 0.55), L5_38378); });
(void)({ Value t71493 = listed({listed({Value((-0.17)), Value((hip_38385 + 0.02))}), listed({Value(0.17), Value((hip_38385 + 0.02))})}); f4435(t71493, 0.05, f4432(top3_38373, 0.8), L5_38378); });
}
}
if (equal(worn4_38381, TX(2593))) {
{
(void)({ Value t71494 = listed({listed({Value((-0.15)), Value((sh4_38386 - 0.02))}), listed({Value(0.15), Value((sh4_38386 - 0.02))}), listed({Value(0.17), Value((sh4_38386 + 0.1))}), listed({Value((-0.17)), Value((sh4_38386 + 0.1))})}); f4437(t71494, f4432(top3_38373, 0.8), L5_38378); });
(void)({ Value t71495 = listed({listed({Value((-0.1)), Value((hip_38385 + 0.14))}), listed({Value(0.1), Value((hip_38385 + 0.14))})}); f4435(t71495, 0.1, f4432(top3_38373, 0.86), L5_38378); });
}
}
if (equal(worn4_38381, TX(769))) {
{
(void)({ Value t71496 = listed({listed({Value(0.0), Value(sh4_38386)}), listed({Value(0.0), Value((hip_38385 + 0.22))})}); f4435(t71496, 0.05, get(q2_38362, NM(129), SITE(44072)), L5_38378); });
}
}
if (truthy(({ const Value t71498 = ({ const bool t71497 = equal(worn4_38381, TX(2579)); !t71497 ? Value(t71497) : q2_38362; }); !truthy(t71498) ? t71498 : Value(less(f4434(8.0, n3_38357), Value(0.5), 0)); }))) {
(void)({ Value t71499 = listed({listed({Value(0.0), Value((sh4_38386 + 0.02))}), listed({Value(0.0), Value(hip_38385)})}); f4435(t71499, 0.018, f4432(top3_38373, 0.72), L5_38378); });
}
if (equal(worn4_38381, TX(2587))) {
{
(void)f4437(listed({listed({Value(0.18), Value(hip_38385)}), listed({Value(0.05), Value((hip_38385 - 0.02))}), listed({Value(((-0.21) + f4438(sh4_38386, lean6_38388, hip_38385))), Value((sh4_38386 - 0.04))}), listed({Value(((-0.17) + f4438(sh4_38386, lean6_38388, hip_38385))), Value((sh4_38386 + 0.05))}), listed({Value(((-0.05) + f4438(sh4_38386, lean6_38388, hip_38385))), Value((sh4_38386 + 0.05))})}), top3_38373, L5_38378);
(void)({ Value t71500 = listed({listed({Value(0.12), Value(hip_38385)}), listed({Value(((-0.12) + f4438(sh4_38386, lean6_38388, hip_38385))), Value((sh4_38386 + 0.02))})}); f4435(t71500, 0.025, get(q2_38362, NM(129), SITE(44073)), L5_38378); });
}
}
if (equal(worn4_38381, TX(2591))) {
{
(void)({ Value t71501 = listed({listed({Value((-0.13)), Value((sh4_38386 - 0.3))}), listed({Value((-0.12)), Value(sh4_38386)}), listed({Value(0.0), Value((sh4_38386 - 0.08))}), listed({Value(0.12), Value(sh4_38386)}), listed({Value(0.13), Value((sh4_38386 - 0.3))})}); f4435(t71501, 0.055, get(q2_38362, NM(129), SITE(44074)), L5_38378); });
}
}
if (equal(has10_38376, TX(2585))) {
{
(void)f4439(1.0, 0.29, (sh4_38386 - 0.22), 0.22, (hip_38385 + 0.36), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
(void)f4439((-1.0), (-0.27), (sh4_38386 - 0.3), (-0.1), (hip_38385 + 0.04), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
}
} else {
if (equal(has10_38376, TX(2582))) {
{
(void)f4439((-1.0), (-0.27), (sh4_38386 - 0.1), (-0.12), (sh4_38386 + 0.02), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
(void)f4439(1.0, 0.27, (sh4_38386 - 0.1), 0.12, (sh4_38386 + 0.02), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
}
} else {
if (!up6_38375) {
{
if (equal(has10_38376, TX(2594))) {
{
(void)f4439((-1.0), (-0.24), (sh4_38386 - 0.28), (-0.06), (sh4_38386 - 0.02), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
(void)f4439(1.0, 0.24, (sh4_38386 - 0.28), 0.06, (sh4_38386 - 0.02), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
}
} else {
if ((equal(has10_38376, TX(199)) || equal(has10_38376, TX(1961)))) {
{
(void)f4439((-1.0), (-0.27), (sh4_38386 - 0.3), (-0.1), (hip_38385 + 0.04), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
(void)f4439(1.0, 0.27, (sh4_38386 - 0.26), 0.11, (sh4_38386 - 0.1), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
const Value t71502 = listOf(element(hand7_38391, 1.0)); Value x_38449 = element(t71502, 0.0); Value y_38450 = element(t71502, 1.0);
if (equal(has10_38376, TX(199))) {
(void)({ Value t71503 = listed({listed({Value((num(x_38449) - 0.045)), add(y_38450, Value(0.03))}), listed({add(x_38449, Value(0.045)), add(y_38450, Value(0.03))}), listed({add(x_38449, Value(0.05)), add(y_38450, Value(0.13))}), listed({Value((num(x_38449) - 0.05)), add(y_38450, Value(0.13))})}); f4437(t71503, listed({Value(176.0), Value(112.0), Value(62.0)}), L5_38378); });
} else {
(void)({ Value t71504 = listed({listed({Value((num(x_38449) - 0.02)), y_38450}), listed({add(x_38449, Value(0.02)), y_38450}), listed({add(x_38449, Value(0.16)), add(y_38450, Value(0.16))}), listed({x_38449, add(y_38450, Value(0.22))}), listed({Value((num(x_38449) - 0.16)), add(y_38450, Value(0.16))})}); f4437(t71504, get(q2_38362, NM(129), SITE(44075)), L5_38378); });
}
}
} else {
if (truthy(({ const bool t71505 = less(f4434(9.0, n3_38357), Value(0.3), 0); !t71505 ? Value(t71505) : q2_38362; }))) {
{
(void)f4435(listed({listed({Value((-0.19)), Value((sh4_38386 - 0.06))}), listed({Value((-0.25)), Value((sh4_38386 - 0.28))}), listed({Value(0.1), Value((sh4_38386 - 0.24))})}), 0.1, sleeve2_38390, L5_38378);
(void)({ Value t71506 = listed({listed({Value(0.19), Value((sh4_38386 - 0.06))}), listed({Value(0.25), Value((sh4_38386 - 0.3))}), listed({Value((-0.08)), Value((sh4_38386 - 0.2))})}); f4435(t71506, 0.1, f4432(sleeve2_38390, 0.92), L5_38378); });
}
} else {
{
(void)f4439((-1.0), (-0.27), (sh4_38386 - 0.3), (-0.1), (hip_38385 + 0.04), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
(void)f4439(1.0, 0.27, (sh4_38386 - 0.3), 0.1, (hip_38385 + 0.04), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
}
}
}
}
}
} else {
if ((equal(does_38365, TX(2595)) && !((equal(has10_38376, TX(250)) || equal(has10_38376, TX(295))) || equal(has10_38376, TX(76))))) {
{
double o_38451 = (less(f4434(10.0, n3_38357), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f4439(o_38451, ((o_38451 * 0.3) + (0.04 * d_38380)), (sh4_38386 + 0.13), ((o_38451 * 0.25) + (0.1 * d_38380)), (head6_38387 + 0.24), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
(void)f4439((-o_38451), ((-o_38451) * 0.28), (sh4_38386 - 0.26), ((-o_38451) * 0.13), (equal(frame5_38358->v, Value(3.0)) ? (sh4_38386 - 0.06) : (hip_38385 + 0.08)), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
}
} else {
if ((equal(does_38365, TX(929)) && less(frame5_38358->v, Value(3.0), 0))) {
{
(void)f4439(1.0, 0.3, (sh4_38386 + 0.0), 0.47, ((sh4_38386 + 0.06) + (0.03 * d_38380)), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
(void)f4439((-1.0), (-0.28), (sh4_38386 - 0.26), (-0.14), (hip_38385 + 0.06), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
}
} else {
if ((equal(frame5_38358->v, Value(3.0)) || equal(does_38365, TX(1432)))) {
{
if (equal(has10_38376, TX(295))) {
{
(void)f4439((-1.0), (-0.32), (sh4_38386 + 0.12), (-0.3), (head6_38387 + 0.24), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
(void)f4439(1.0, 0.32, (sh4_38386 + 0.12), 0.3, (head6_38387 + 0.24), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
}
} else {
{
double w_38452 = (equal(frame5_38358->v, Value(1.0)) ? 0.13 : 0.05); double y_38453 = ((equal(does_38365, TX(1432)) && less(frame5_38358->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f4439((-1.0), (-0.3), (sh4_38386 - 0.14), (-w_38452), (sh4_38386 + y_38453), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
(void)f4439(1.0, 0.3, (sh4_38386 - 0.14), w_38452, (sh4_38386 + y_38453), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
}
}
}
} else {
if (equal(has10_38376, TX(295))) {
{
(void)f4439((-1.0), ((-0.3) + (0.05 * d_38380)), (sh4_38386 + 0.14), ((-0.3) + (0.09 * d_38380)), (head6_38387 + 0.2), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
(void)f4439(1.0, (0.3 + (0.05 * d_38380)), (sh4_38386 + 0.14), (0.3 + (0.09 * d_38380)), (head6_38387 + 0.2), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
}
} else {
if ((equal(has10_38376, TX(250)) || equal(has10_38376, TX(76)))) {
{
(void)f4439(d_38380, (0.3 * d_38380), (sh4_38386 + 0.12), ((0.23 * d_38380) + lean6_38388), (head6_38387 + 0.14), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
(void)f4439((-d_38380), ((-0.29) * d_38380), (sh4_38386 - 0.24), ((-0.22) * d_38380), (hip_38385 + 0.1), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
}
} else {
{
double k_38454 = (truthy(({ Value t71508; t71508 = ({ const Value t71509 = q2_38362; if (t71509.none()) goto L71507; get(t71509, NM(583), SITE(44076)); }); L71507: t71508; })) ? 0.8 : 1.0);
(void)f4439((-1.0), ((-0.31) + (0.05 * d_38380)), (sh4_38386 + (0.16 * k_38454)), ((-0.27) + (0.12 * d_38380)), (head6_38387 + (0.26 * k_38454)), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
(void)f4439(1.0, (0.31 + (0.05 * d_38380)), (sh4_38386 + (0.16 * k_38454)), (0.27 + (0.12 * d_38380)), (head6_38387 + (0.26 * k_38454)), sh4_38386, sleeve2_38390, worn4_38381, top3_38373, skin4_38370, hand7_38391, lean6_38388, hip_38385, L5_38378, n3_38357);
}
}
}
}
}
}
}
}
}
if ((equal(has10_38376, TX(295)) && up6_38375)) {
{
const Value t71510 = listOf(hand7_38391); Value a2_38455 = element(t71510, 0.0); Value b_38456 = element(t71510, 1.0); Value q1_38457 = element(G.CLOTH6_4380, n3_38357);
{ double i_38458 = 0.0;
for (; (i_38458 < 6.0); (i_38458 = (i_38458 + 1.0))) {
{
double u_38459 = (i_38458 / 6.0); double v_38460 = ((i_38458 + 1.0) / 6.0);
(void)({ Value t71512 = listed({listed({f4443(u_38459, a2_38455, b_38456), Value((f4442(u_38459, a2_38455, b_38456) + 0.06))}), listed({f4443(v_38460, a2_38455, b_38456), Value((f4442(v_38460, a2_38455, b_38456) + 0.06))}), listed({f4443(v_38460, a2_38455, b_38456), Value((f4442(v_38460, a2_38455, b_38456) - 0.06))}), listed({f4443(u_38459, a2_38455, b_38456), Value((f4442(u_38459, a2_38455, b_38456) - 0.06))})}); f4437(t71512, (truthy(Jmod(i_38458, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_38457), L5_38378); });
}
} }
}
} else {
if (equal(has10_38376, TX(295))) {
(void)({ Value t71513 = listed({listed({Value((-0.09)), Value((sh4_38386 + 0.05))}), listed({Value(0.0), Value((sh4_38386 - 0.02))}), listed({Value(0.09), Value((sh4_38386 + 0.05))})}); f4435(t71513, 0.08, element(G.CLOTH6_4380, n3_38357), L5_38378); });
}
}
if (equal(has10_38376, TX(2582))) {
{
double y_38465 = (sh4_38386 + 0.1); Value t_38466 = element(listed({get(q2_38362, NM(129), SITE(44077)), get(G.HUE3_4381, NM(1836), SITE(44078)), get(G.HUE3_4381, NM(1042), SITE(44079))}), Jmod(n3_38357, 3.0)); double w_38467 = (less(frame5_38358->v, Value(0.0), 1) ? 1.0 : 0.0); double H7_38468 = (head6_38387 + 0.29);
(void)f4437(listed({listed({Value((-0.12)), Value(y_38465)}), listed({Value(0.12), Value(y_38465)}), listed({Value(0.13), Value((H7_38468 - 0.1))}), listed({Value((-0.13)), Value((H7_38468 - 0.1))})}), t_38466, L5_38378);
for (Walk t71514(listed({Value((-1.0)), Value(1.0)})); t71514.next();) { Value e_38469 = t71514.now();
{
double hy2_38470 = (truthy(w_38467) ? ((H7_38468 + 0.15) + ((0.05 * num(e_38469)) * d_38380)) : (less(e_38469, Value(0.0), 1) ? (head6_38387 + 0.08) : (H7_38468 - 0.02)));
(void)f4435(listed({listed({Value((num(e_38469) * 0.11)), Value((H7_38468 - 0.13))}), listed({Value((num(e_38469) * 0.22)), Value((H7_38468 - (truthy(w_38467) ? 0.04 : 0.16)))}), listed({Value((num(e_38469) * (truthy(w_38467) ? 0.21 : (less(e_38469, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_38470)})}), 0.06, skin4_38370, L5_38378);
}
}
(void)f4436(0.0, H7_38468, 0.09, 0.105, skin4_38370, L5_38378);
(void)({ Value t71515 = listed({listed({Value((-0.1)), Value(H7_38468)}), listed({Value((-0.085)), Value((H7_38468 + 0.09))}), listed({Value(0.0), Value((H7_38468 + 0.13))}), listed({Value(0.085), Value((H7_38468 + 0.09))}), listed({Value(0.1), Value(H7_38468)}), listed({Value(0.06), Value((H7_38468 + 0.05))}), listed({Value((-0.06)), Value((H7_38468 + 0.05))})}); f4437(t71515, element(G.HAIR4_4376, (truthy(Jmod(n3_38357, 2.0)) ? 3.0 : 0.0)), L5_38378); });
}
}
double hx7_38394 = (f4438(head6_38387, lean6_38388, hip_38385) * 1.1); Value hat3_38395 = ({ Value t71517; t71517 = ({ const Value t71518 = q2_38362; if (t71518.none()) goto L71516; get(t71518, NM(255), SITE(44080)); }); L71516: t71517; }); Value on14_38396 = ({ Value t71520; t71520 = ({ const Value t71521 = q2_38362; if (t71521.none()) goto L71519; get(t71521, NM(220), SITE(44081)); }); L71519: t71520; });
if ((equal(hat3_38395, TX(2596)) || equal(hat3_38395, TX(2597)))) {
{
(void)f4436(hx7_38394, (head6_38387 + 0.02), 0.155, 0.185, on14_38396, L5_38378);
(void)f4437(listed({listed({Value((hx7_38394 - 0.15)), Value(head6_38387)}), listed({Value((hx7_38394 + 0.15)), Value(head6_38387)}), listed({Value((0.2 + f4438(sh4_38386, lean6_38388, hip_38385))), Value((sh4_38386 - 0.03))}), listed({Value(((-0.2) + f4438(sh4_38386, lean6_38388, hip_38385))), Value((sh4_38386 - 0.03))})}), on14_38396, L5_38378);
}
} else {
if (fem_38379) {
(void)f4436(hx7_38394, (head6_38387 - 0.03), 0.135, 0.165, hair_38372, L5_38378);
}
}
(void)f4435(listed({listed({Value(f4438(sh4_38386, lean6_38388, hip_38385)), Value((sh4_38386 + 0.02))}), listed({Value(hx7_38394), Value((head6_38387 - 0.06))})}), 0.09, skin4_38370, L5_38378);
(void)f4436(hx7_38394, head6_38387, 0.105, 0.13, skin4_38370, L5_38378);
(void)({ Value t71522 = listed({listed({Value((hx7_38394 - 0.115)), Value(head6_38387)}), listed({Value((hx7_38394 - 0.11)), Value((head6_38387 + 0.09))}), listed({Value((hx7_38394 - 0.05)), Value((head6_38387 + 0.15))}), listed({Value((hx7_38394 + 0.05)), Value((head6_38387 + 0.15))}), listed({Value((hx7_38394 + 0.11)), Value((head6_38387 + 0.09))}), listed({Value((hx7_38394 + 0.115)), Value(head6_38387)}), listed({Value((hx7_38394 + 0.08)), Value((head6_38387 + 0.055))}), listed({Value((hx7_38394 - 0.08)), Value((head6_38387 + 0.055))})}); f4437(t71522, (equal(hat3_38395, TX(2597)) ? on14_38396 : hair_38372), L5_38378); });
if (truthy(({ const Value t71526 = ({ const Value t71525 = ({ const Value t71524 = ({ const Value t71523 = q2_38362; !truthy(t71523) ? t71523 : Value(!fem_38379); }); !truthy(t71524) ? t71524 : Value(!truthy(get(q2_38362, NM(583), SITE(44082)))); }); !truthy(t71525) ? t71525 : Value(dark5_38371); }); !truthy(t71526) ? t71526 : Value(less(f4434(11.0, n3_38357), Value(0.55), 0)); }))) {
(void)f4435(listed({listed({Value((hx7_38394 - 0.045)), Value((head6_38387 - 0.035))}), listed({Value((hx7_38394 + 0.045)), Value((head6_38387 - 0.035))})}), 0.024, hair_38372, L5_38378);
}
if (truthy(({ const Value t71530 = ({ Value t71528; t71528 = ({ const Value t71529 = q2_38362; if (t71529.none()) goto L71527; get(t71529, NM(584), SITE(44083)); }); L71527: t71528; }); !truthy(t71530) ? t71530 : Value(!fem_38379); }))) {
(void)f4437(listed({listed({Value((hx7_38394 - 0.07)), Value((head6_38387 - 0.07))}), listed({Value((hx7_38394 + 0.07)), Value((head6_38387 - 0.07))}), listed({Value((hx7_38394 + 0.04)), Value((head6_38387 - 0.14))}), listed({Value((hx7_38394 - 0.04)), Value((head6_38387 - 0.14))})}), hair_38372, L5_38378);
}
if (equal(hat3_38395, TX(2598))) {
{
(void)f4436(hx7_38394, (head6_38387 + 0.115), 0.15, 0.1, on14_38396, L5_38378);
(void)({ Value t71531 = listed({listed({Value((hx7_38394 - 0.12)), Value((head6_38387 + 0.07))}), listed({Value((hx7_38394 + 0.02)), Value((head6_38387 + 0.15))}), listed({Value((hx7_38394 + 0.12)), Value((head6_38387 + 0.16))})}); f4435(t71531, 0.03, f4432(on14_38396, 0.84), L5_38378); });
(void)({ Value t71532 = listed({listed({Value((hx7_38394 + 0.12)), Value((head6_38387 + 0.07))}), listed({Value((hx7_38394 - 0.03)), Value((head6_38387 + 0.13))}), listed({Value((hx7_38394 - 0.11)), Value((head6_38387 + 0.16))})}); f4435(t71532, 0.03, f4432(on14_38396, 0.92), L5_38378); });
}
} else {
if (equal(hat3_38395, TX(2596))) {
(void)f4437(listed({listed({Value((hx7_38394 - 0.125)), Value((head6_38387 - 0.02))}), listed({Value((hx7_38394 - 0.12)), Value((head6_38387 + 0.1))}), listed({Value((hx7_38394 - 0.05)), Value((head6_38387 + 0.17))}), listed({Value((hx7_38394 + 0.05)), Value((head6_38387 + 0.17))}), listed({Value((hx7_38394 + 0.12)), Value((head6_38387 + 0.1))}), listed({Value((hx7_38394 + 0.125)), Value((head6_38387 - 0.02))}), listed({Value((hx7_38394 + 0.09)), Value((head6_38387 + 0.085))}), listed({Value((hx7_38394 - 0.09)), Value((head6_38387 + 0.085))})}), on14_38396, L5_38378);
} else {
if (equal(hat3_38395, TX(2589))) {
{
(void)f4437(listed({listed({Value((hx7_38394 - 0.125)), Value((head6_38387 + 0.05))}), listed({Value((hx7_38394 - 0.13)), Value((head6_38387 + 0.14))}), listed({Value((hx7_38394 - 0.04)), Value((head6_38387 + 0.22))}), listed({Value((hx7_38394 + 0.06)), Value((head6_38387 + 0.21))}), listed({Value((hx7_38394 + 0.13)), Value((head6_38387 + 0.13))}), listed({Value((hx7_38394 + 0.125)), Value((head6_38387 + 0.05))})}), on14_38396, L5_38378);
(void)({ Value t71533 = listed({listed({Value((hx7_38394 - 0.12)), Value((head6_38387 + 0.07))}), listed({Value((hx7_38394 + 0.12)), Value((head6_38387 + 0.09))})}); f4435(t71533, 0.03, f4432(on14_38396, 0.8), L5_38378); });
}
} else {
if (equal(hat3_38395, TX(2599))) {
{
(void)f4437(listed({listed({Value((hx7_38394 - 0.12)), Value((head6_38387 + 0.04))}), listed({Value((hx7_38394 - 0.11)), Value((head6_38387 + 0.14))}), listed({Value(hx7_38394), Value((head6_38387 + 0.2))}), listed({Value((hx7_38394 + 0.11)), Value((head6_38387 + 0.14))}), listed({Value((hx7_38394 + 0.12)), Value((head6_38387 + 0.04))})}), on14_38396, L5_38378);
(void)({ Value t71534 = listed({listed({Value((hx7_38394 - 0.11)), Value((head6_38387 + 0.055))}), listed({Value((hx7_38394 + 0.11)), Value((head6_38387 + 0.055))})}); f4435(t71534, 0.045, f4432(on14_38396, 0.84), L5_38378); });
}
} else {
if (equal(hat3_38395, TX(2399))) {
(void)f4435(listed({listed({Value((hx7_38394 - 0.11)), Value((head6_38387 + 0.07))}), listed({Value((hx7_38394 + 0.11)), Value((head6_38387 + 0.07))})}), 0.04, on14_38396, L5_38378);
} else {
if ((equal(hat3_38395, TX(88)) || equal(hat3_38395, TX(2600)))) {
{
double w_38471 = (equal(hat3_38395, TX(2600)) ? 0.25 : 0.2);
if ((equal(hat3_38395, TX(2600)) && equal(element(element(G.MIX2_4383, set8_38360), 0.0), TX(2601)))) {
(void)f4437(listed({listed({Value((hx7_38394 - w_38471)), Value((head6_38387 + 0.04))}), listed({Value(hx7_38394), Value((head6_38387 + 0.22))}), listed({Value((hx7_38394 + w_38471)), Value((head6_38387 + 0.04))})}), on14_38396, L5_38378);
} else {
{
(void)f4437(listed({listed({Value((hx7_38394 - 0.11)), Value((head6_38387 + 0.07))}), listed({Value((hx7_38394 - 0.09)), Value((head6_38387 + 0.18))}), listed({Value((hx7_38394 + 0.09)), Value((head6_38387 + 0.18))}), listed({Value((hx7_38394 + 0.11)), Value((head6_38387 + 0.07))})}), on14_38396, L5_38378);
(void)({ Value t71535 = listed({listed({Value((hx7_38394 - w_38471)), Value((head6_38387 + 0.065))}), listed({Value((hx7_38394 + w_38471)), Value((head6_38387 + 0.065))})}); f4435(t71535, 0.04, f4432(on14_38396, 0.94), L5_38378); });
(void)({ Value t71536 = listed({listed({Value((hx7_38394 - 0.1)), Value((head6_38387 + 0.095))}), listed({Value((hx7_38394 + 0.1)), Value((head6_38387 + 0.095))})}); f4435(t71536, 0.025, f4432(on14_38396, 0.6), L5_38378); });
}
}
}
}
}
}
}
}
}
bool cap5_38397 = (truthy(q2_38362) ? equal(hat3_38395, TX(267)) : (equal(has10_38376, TX(76)) ? (!up6_38375 || equal(frame5_38358->v, Value(3.0))) : less(f4434(7.0, n3_38357), Value(0.34), 0)));
if (cap5_38397) {
{
Value k_38472 = (truthy(q2_38362) ? on14_38396 : element(G.TOP7_4378, Jmod(((n3_38357 * 5.0) + 3.0), 16.0)));
(void)f4437(listed({listed({Value((hx7_38394 - 0.12)), Value((head6_38387 + 0.05))}), listed({Value((hx7_38394 - 0.1)), Value((head6_38387 + 0.14))}), listed({Value(hx7_38394), Value((head6_38387 + 0.18))}), listed({Value((hx7_38394 + 0.1)), Value((head6_38387 + 0.14))}), listed({Value((hx7_38394 + 0.12)), Value((head6_38387 + 0.05))})}), k_38472, L5_38378);
(void)f4435(listed({listed({Value((hx7_38394 - 0.1)), Value((head6_38387 + 0.055))}), listed({Value((hx7_38394 + 0.1)), Value((head6_38387 + 0.055))})}), 0.035, k_38472, L5_38378);
}
}
if (((equal(has10_38376, TX(76)) && up6_38375) && less(frame5_38358->v, Value(3.0), 0))) {
{
const Value t71537 = listOf(element(hand7_38391, 0.0)); Value x_38473 = element(t71537, 0.0); Value y_38474 = element(t71537, 1.0);
(void)({ Value t71538 = listed({listed({Value((num(x_38473) - 0.1)), add(y_38474, Value(0.02))}), listed({Value((num(x_38473) - 0.08)), add(y_38474, Value(0.12))}), listed({add(x_38473, Value(0.06)), add(y_38474, Value(0.13))}), listed({add(x_38473, Value(0.1)), add(y_38474, Value(0.02))})}); f4437(t71538, element(G.TOP7_4378, Jmod(((n3_38357 * 5.0) + 3.0), 16.0)), L5_38378); });
}
}
if (truthy(({ const bool t71540 = equal(has10_38376, TX(2594)); !t71540 ? Value(t71540) : ({ const bool t71539 = !up6_38375; t71539 ? Value(t71539) : q2_38362; }); }))) {
{
const Value t71541 = listOf(hand7_38391); Value a2_38475 = element(t71541, 0.0); Value b_38476 = element(t71541, 1.0);
if (!up6_38375) {
(void)({ Value t71542 = listed({listed({Value((-0.08)), element(a2_38475, 1.0)}), listed({Value(0.08), element(b_38476, 1.0)}), listed({Value(0.08), add(element(a2_38475, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_38475, 1.0), Value(0.09))})}); f4437(t71542, listed({Value(28.0), Value(30.0), Value(34.0)}), L5_38378); });
}
}
} else {
if ((!equal(hat3_38395, TX(2596)) || up6_38375)) {
(void)f4436(hx7_38394, (head6_38387 - 0.055), 0.03, (up6_38375 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L5_38378);
}
}
if (equal(has10_38376, TX(2582))) {
for (Walk t71543(listed({Value((-1.0)), Value(1.0)})); t71543.next();) { Value e_38477 = t71543.now();
{
(void)({ Value t71544 = listed({listed({Value((num(e_38477) * 0.1)), Value((sh4_38386 + 0.1))}), listed({Value((num(e_38477) * 0.13)), Value((sh4_38386 - 0.16))})}); f4435(t71544, 0.08, get(G.HUE3_4381, NM(1837), SITE(44084)), L5_38378); });
(void)f4435(listed({listed({Value((num(e_38477) * 0.13)), Value((sh4_38386 - 0.16))}), listed({Value((num(e_38477) * 0.12)), Value((sh4_38386 - 0.22))})}), 0.07, skin4_38370, L5_38378);
}
}
}
(void)({ const Value t71545 = c2_38356; invoke(t71545, NM(35), SITE(44085), nullptr, uint32_t(0)); });
(void)({ const Value t71546 = c2_38356; ({ const Value t71547[] = {Value(big4_38377), Value(big4_38377)}; invoke(t71546, NM(188), SITE(44086), t71547, uint32_t(2)); }); });
(void)({ const Value t71549 = ({ const Value t71548 = TX(225); set(c2_38356, NM(303), t71548, SITE(44087)); t71548; }); set(c2_38356, NM(325), t71549, SITE(44088)); t71549; });
for (Walk t71550(listed({Value(0.0), Value(1.0)})); t71550.next();) { Value pass2_38478 = t71550.now();
for (Walk t71551(L5_38378); t71551.next();) { const Value t71552 = listOf(t71551.now()); Value k_38479 = element(t71552, 0.0); Value p_38480 = element(t71552, 1.0); Value w_38481 = element(t71552, 2.0); Value col_38482 = element(t71552, 3.0);
{
(void)({ const Value t71554 = ({ const Value t71553 = (truthy(pass2_38478) ? f4431(col_38482, tone3_38359) : f4431(G.INK7_4373, tone3_38359)); set(c2_38356, NM(289), t71553, SITE(44089)); t71553; }); set(c2_38356, NM(27), t71554, SITE(44090)); t71554; });
double g_38483 = (truthy(pass2_38478) ? 0.0 : 0.034);
(void)({ const Value t71555 = c2_38356; invoke(t71555, NM(119), SITE(44091), nullptr, uint32_t(0)); });
if (equal(k_38479, Value(1.0))) {
{
(void)({ const Value t71556 = c2_38356; ({ const Value t71557[] = {element(p_38480, 0.0), element(p_38480, 1.0), add(element(p_38480, 2.0), Value((g_38483 / 2.0))), add(element(p_38480, 3.0), Value((g_38483 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU56_4374)}; invoke(t71556, NM(324), SITE(44092), t71557, uint32_t(7)); }); });
(void)({ const Value t71558 = c2_38356; invoke(t71558, NM(204), SITE(44093), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t71559 = p_38480; ({ const Value t71560[] = {Value(function(w4444, "", 2, {c2_38356}, 2))}; invoke(t71559, NM(21), SITE(44094), t71560, uint32_t(1)); }); });
if (equal(k_38479, Value(0.0))) {
{
(void)({ const Value t71561 = add(w_38481, Value(g_38483)); set(c2_38356, NM(290), t71561, SITE(44095)); t71561; });
(void)({ const Value t71562 = c2_38356; invoke(t71562, NM(291), SITE(44096), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t71563 = c2_38356; invoke(t71563, NM(277), SITE(44097), nullptr, uint32_t(0)); });
(void)({ const Value t71564 = c2_38356; invoke(t71564, NM(204), SITE(44098), nullptr, uint32_t(0)); });
if (truthy(g_38483)) {
{
(void)({ const double t71565 = g_38483; set(c2_38356, NM(290), Value(t71565), SITE(44099)); t71565; });
(void)({ const Value t71566 = c2_38356; invoke(t71566, NM(291), SITE(44100), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t71567 = c2_38356; invoke(t71567, NM(40), SITE(44101), nullptr, uint32_t(0)); });
return undefined;
}
// sheet2 132884
Value f4445(Value c2_38487, double w_38488, Value tone3_38489, Value set8_38490) { Globals& G = *now_; if (missing(set8_38490)) set8_38490 = null; 
{ double n3_38491 = 0.0;
for (; ({ double t71592 = n3_38491; (t71592 < G.FANS_4370); }); (n3_38491 = (n3_38491 + 1.0))) {
{ double f3_38492 = 0.0;
for (; ({ double t71594 = f3_38492; (t71594 < G.FRAMES_4371); }); (f3_38492 = (f3_38492 + 1.0))) {
{
(void)({ const Value t71595 = c2_38487; invoke(t71595, NM(35), SITE(44109), nullptr, uint32_t(0)); });
(void)({ const Value t71596 = c2_38487; ({ const Value t71597[] = {Value((w_38488 / num(element(G.CELL14_4372, 0.0)))), Value(0.0), Value(0.0), Value(((-w_38488) / num(element(G.CELL14_4372, 0.0)))), Value(((n3_38491 + 0.5) * w_38488)), Value(((((f3_38492 + 1.0) * 2.0) * w_38488) - (w_38488 * 0.02)))}; invoke(t71596, NM(118), SITE(44110), t71597, uint32_t(6)); }); });
(void)({ const Value t71598 = c2_38487; invoke(t71598, NM(119), SITE(44111), nullptr, uint32_t(0)); });
(void)({ const Value t71599 = c2_38487; ({ const Value t71600[] = {Value((((-num(element(G.CELL14_4372, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL14_4372, 0.0)) - 0.024)), Value((num(element(G.CELL14_4372, 1.0)) - 0.012))}; invoke(t71599, NM(120), SITE(44112), t71600, uint32_t(4)); }); });
(void)({ const Value t71601 = c2_38487; invoke(t71601, NM(121), SITE(44113), nullptr, uint32_t(0)); });
(void)({ double t71602 = n3_38491; f4429(c2_38487, t71602, f3_38492, tone3_38489, set8_38490); });
(void)({ const Value t71603 = c2_38487; invoke(t71603, NM(40), SITE(44114), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 135089
Value w4495(const Call& c) { (void)c;   const Value L5_38557 = c.fn->held_()[0]; const Value out10_38556 = c.fn->held_()[1];  Value i_38815 = c[0]; Value X_38816 = c[1]; Value h4_38817 = c[2]; 
if (less(({ const Value t72134[] = {Value(0.0)}; call(h4_38817, undefined, t72134, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t72139 = add(L5_38557, Value((9.0 * num(({ const Value t72135[] = {Value(1.0)}; call(h4_38817, undefined, t72135, uint32_t(1)); }))))); double t72140 = (1.5 + (3.0 * num(({ const Value t72136[] = {Value(2.0)}; call(h4_38817, undefined, t72136, uint32_t(1)); })))); double t72141 = (0.3 + (0.6 * num(({ const Value t72137[] = {Value(3.0)}; call(h4_38817, undefined, t72137, uint32_t(1)); })))); f4455(X_38816, t72139, t72140, t72141, (less(({ const Value t72138[] = {Value(4.0)}; call(h4_38817, undefined, t72138, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_38556); });
}
{ double k_38818 = 0.0;
for (; (k_38818 < 2.0); (k_38818 = (k_38818 + 1.0))) {
if (less(({ const Value t72143[] = {Value(5.0), Value(k_38818)}; call(h4_38817, undefined, t72143, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t72146 = add(X_38816, Value((5.0 * num(({ const Value t72144[] = {Value(6.0), Value(k_38818)}; call(h4_38817, undefined, t72144, uint32_t(2)); }))))); Value t72147 = add(L5_38557, Value((9.6 * num(({ const Value t72145[] = {Value(7.0), Value(k_38818)}; call(h4_38817, undefined, t72145, uint32_t(2)); }))))); f4455(t72146, t72147, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_38556); });
}
} }
return undefined;
}
// function 135162
Value w4508(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38871 = c.fn->held_()[0]; const double k_38874 = num(c.fn->held_()[1]); const Value c2_38873 = c.fn->held_()[2];  Value v_38875 = c[0]; Value i_38876 = c[1]; 
return ({ const Value t72266[] = {Value(1.95), Value(({ double t72268 = (num(v_38875) * num(element(t_38871, i_38876))); (t72268 / ({ double t72267 = (k_38874 * num(element(c2_38873, i_38876))); (t72267 + ((1.0 - k_38874) * num(element(t_38871, i_38876)))); })); }))}; call(G.min10_4418, undefined, t72266, uint32_t(2)); });
}
// function 135394
Value w4532(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_39048 = c.fn->held_()[0]; const Value sd_39043 = c.fn->held_()[1]; const Value sc_39036 = c.fn->held_()[2]; const Value w_39042 = c.fn->held_()[3]; const Value at19_39041 = c.fn->held_()[4];  Value p_39052 = c[0]; 
Value X_39053 = ({ Value t72469 = get(p_39052, NM(103), SITE(44444)); add(t72469, Value((less(side8_39048, Value(0.0), 1) ? G.OTHER3_4436 : 0.0))); }); double own9_39054 = std::fabs(num(({ const Value t72470[] = {p_39052, Value((num(side8_39048) * G.OUT3_4435))}; call(G.bow2_4175, undefined, t72470, uint32_t(2)); }))); Value wide4_39055 = (truthy(get(p_39052, NM(1856), SITE(44450))) ? ({ const Value t72471[] = {Value(((1.6 * num(({ const Value t72472 = get(p_39052, NM(1856), SITE(44445)); ({ const Value t72473[] = {get(p_39052, NM(1857), SITE(44446)), Value((num(side8_39048) * own9_39054))}; invoke(t72472, NM(1858), SITE(44447), t72473, uint32_t(2)); }); }))) - 0.3)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72471, uint32_t(3)); }) : ({ const Value t72474[] = {Value((1.25 - ((1.25 * own9_39054) * num((less(side8_39048, Value(0.0), 0) ? get(p_39052, NM(1859), SITE(44448)) : get(p_39052, NM(1503), SITE(44449))))))), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72474, uint32_t(3)); })); Value e_39056 = ({ const Value t72475[] = {Value(G.OUT3_4435), Value(f4531(X_39053, sd_39043)), wide4_39055}; call(G.mix3_265, undefined, t72475, uint32_t(3)); }); double n3_39057 = (0.5 + ((f4526(sd_39043, X_39053) - 0.5) * num(wide4_39055))); Value v__39058 = ({ const Value t72476[] = {p_39052, Value((num(side8_39048) * own9_39054))}; call(G.aside_4172, undefined, t72476, uint32_t(2)); }); Value x_39059 = ({ Value t72478 = ({ Value t72477 = get(p_39052, NM(7), SITE(44451)); add(t72477, element(v__39058, 0.0)); }); add(t72478, get(sc_39036, NM(1860), SITE(44452))); }); Value z_39060 = ({ Value t72480 = ({ Value t72479 = get(p_39052, NM(522), SITE(44453)); add(t72479, element(v__39058, 1.0)); }); add(t72480, get(sc_39036, NM(1861), SITE(44454))); }); Value q__39061 = f4529(sc_39036, x_39059, z_39060, get(p_39052, NM(103), SITE(44455)), own9_39054); double here3_39062 = ({ Value t72484 = ({ const Value t72481[] = {get(q__39061, NM(60), SITE(44456)), Value(0.4), Value(0.6)}; call(G.ease_267, undefined, t72481, uint32_t(3)); }); (num(t72484) * (1.0 - num(({ const Value t72482[] = {({ const Value t72483[] = {w_39042, get(p_39052, NM(103), SITE(44457)), side8_39048}; call(G.plateauAt_1487, undefined, t72483, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t72482, uint32_t(3)); })))); }); double away3_39063 = (3400.0 * (1.0 - here3_39062)); Value free4_39064 = get(q__39061, NM(61), SITE(44458)); Value H7_39065 = get(q__39061, NM(140), SITE(44459)); double k_39066 = ((0.3 * num(get(q__39061, NM(302), SITE(44460)))) / 1150.0); double cap5_39067 = ({ double t72489 = (num(wide4_39055) * num(wide4_39055)); (t72489 * ({ double t72488 = (60.0 * num(({ const Value t72485[] = {({ const Value t72486[] = {sd_39043, Value(2004.0), Value((num(X_39053) / 900.0))}; call(G.noise_269, undefined, t72486, uint32_t(3)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t72485, uint32_t(3)); }))); (t72488 + (10.0 * num(({ const Value t72487[] = {sd_39043, Value(2005.0), Value((num(X_39053) / 170.0))}; call(G.noise_269, undefined, t72487, uint32_t(3)); })))); })); });
double up6_39068 = ({ double t72494 = (num(free4_39064) * num(({ const Value t72490[] = {Value(here3_39062), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t72490, uint32_t(3)); }))); (t72494 * num(((away3_39063 > 1.0) ? ({ const Value t72491[] = {get(({ Value t72492 = add(x_39059, Value(((num(get(p_39052, NM(186), SITE(44461))) * num(side8_39048)) * away3_39063))); Value t72493 = add(z_39060, Value(((num(get(p_39052, NM(126), SITE(44462))) * num(side8_39048)) * away3_39063))); f4529(sc_39036, t72492, t72493, get(p_39052, NM(103), SITE(44463)), own9_39054); }), NM(302), SITE(44464)), Value(500.0), Value(900.0)}; call(G.ease_267, undefined, t72491, uint32_t(3)); }) : Value(1.0)))); });
double q2_39069 = (({ double t72498 = ((({ double t72495 = f4531(add(X_39053, Value(25.0)), sd_39043); (t72495 - f4531(Value((num(X_39053) - 25.0)), sd_39043)); }) * 0.6) * num(wide4_39055)); (t72498 - ({ double t72497 = (190.0 * num(wide4_39055)); (t72497 * ({ double t72496 = f4526(sd_39043, add(X_39053, Value(25.0))); (t72496 - f4526(sd_39043, Value((num(X_39053) - 25.0)))); })); })); }) * num(side8_39048)); double lit8_39070 = ((0.86 + ((0.3 * q2_39069) / (std::fabs(q2_39069) + 24.0))) * (0.74 + (0.3 * Jmin(1.0, (1.6 * n3_39057))))); Value more8_39071 = add(({ const Value t72499[] = {Value(((num(e_39056) - 1150.0) / 6000.0)), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t72499, uint32_t(3)); }), Value((0.3 * (1.0 - here3_39062))));
return made(SHAPE(690), {Value(up6_39068), ({ const Value t72500 = G.BEDS_4442; ({ const Value t72501[] = {Value(function(w4533, "", 2, {Value(cap5_39067), wide4_39055, sd_39043, X_39053, e_39056, Value(n3_39057), sc_39036, at19_39041, p_39052, side8_39048, H7_39065, Value(k_39066), Value(up6_39068), Value(away3_39063), Value(lit8_39070), more8_39071}, 2))}; invoke(t72500, NM(16), SITE(44465), t72501, uint32_t(1)); }); })});
}
// function 135476
Value w4544(const Call& c) { (void)c;   const double o_39179 = num(c.fn->held_()[0]); const Value R6_39198 = c.fn->held_()[1]; const double n3_39199 = num(c.fn->held_()[2]); const Value y_39200 = c.fn->held_()[3]; const Value at19_39178 = c.fn->held_()[4]; const Value f3_39188 = c.fn->held_()[5]; const Value p_39177 = c.fn->held_()[6];  Value __39202 = c[0]; Value i_39203 = c[1]; 
return ({ double t72640 = (o_39179 + (num(R6_39198) * std::cos((((num(add(i_39203, Value(0.5))) / n3_39199) * 2.0) * M_PI)))); f4543(t72640, add(y_39200, Value((num(R6_39198) * std::sin((((num(add(i_39203, Value(0.5))) / n3_39199) * 2.0) * M_PI))))), at19_39178, f3_39188, p_39177); });
}
// function 140616
Value w4927(const Call& c) { (void)c;   Box* wood5_41652 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_41653 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K2_41657 = c[0]; 
const Value t77179 = K2_41657; needObject(t77179); Value L5_41658 = get(t77179, NM(207), SITE(48005));
(void)(wood5_41652->v = f4928(listed({Value(72.0), Value(70.0), Value(68.0)}), K2_41657, L5_41658));
(void)(steel_41653->v = f4928(listed({Value(112.0), Value(120.0), Value(126.0)}), K2_41657, L5_41658));
return Value(1.0);
}
// wetland 140954
Value f4981(Value sc_41993, Value L5_41994, Value P15_41995, Value at19_41996, Value out10_41997, Value fine2_41998, Value free4_41999) { Globals& G = *now_; 
Value w_42000 = get(sc_41993, NM(4), SITE(48282)); Value sd_42001 = get(w_42000, NM(516), SITE(48283)); Value S03_42002 = get(out10_41997, NM(103), SITE(48284)); Value S110_42003 = add(S03_42002, get(out10_41997, NM(85), SITE(48285)));

for (Keys t77605(G.STRIP4_4686); t77605.next();) { Value k_42050 = t77605.now();
if (f4989(k_42050, S03_42002, S110_42003, w_42000)) {
{
const Value t77606 = listOf(element(G.STRIP4_4686, k_42050)); Value z0_42051 = element(t77606, 0.0); Value z1_42052 = element(t77606, 1.0); Value near14_42053 = element(t77606, 2.0); Value far8_42054 = element(t77606, 3.0);
{ double i_42060 = 0.0;
for (; ({ double t77608 = (i_42060 + 1.0); less(Value(t77608), lengthOf(P15_41995, SITE(48286)), 0); }); (i_42060 = (i_42060 + 1.0))) {
{
Value a2_42061 = element(P15_41995, i_42060); Value b_42062 = element(P15_41995, (i_42060 + 1.0));
if (truthy(({ const Value t77610 = ({ const bool t77609 = (less(f4987(get(a2_42061, NM(103), SITE(48287)), k_42050, w_42000), Value(0.6), 0) || less(f4987(get(b_42062, NM(103), SITE(48288)), k_42050, w_42000), Value(0.6), 0)); t77609 ? Value(t77609) : get(a2_42061, NM(1797), SITE(48289)); }); truthy(t77610) ? t77610 : get(b_42062, NM(1797), SITE(48290)); }))) {
continue;
}
Value m3_42063 = ({ const Value t77611[] = {z0_42051, z1_42052, Value(0.55)}; call(G.mix3_265, undefined, t77611, uint32_t(3)); }); Value mid6_42065 = ({ const Value t77612 = near14_42053; ({ const Value t77613[] = {Value(function(w4995, "", 2, {far8_42054}, 2))}; invoke(t77612, NM(16), SITE(48291), t77613, uint32_t(1)); }); });
(void)({ const Value t77614 = L5_41994; ({ const Value t77615[] = {f4994(a2_42061, z0_42051, at19_41996, sc_41993), f4994(b_42062, z0_42051, at19_41996, sc_41993), f4994(b_42062, m3_42063, at19_41996, sc_41993), f4994(a2_42061, m3_42063, at19_41996, sc_41993), near14_42053, Value(1.0), f4993(a2_42061, z0_42051, S03_42002), f4993(b_42062, z0_42051, S03_42002), f4993(b_42062, m3_42063, S03_42002), f4993(a2_42061, m3_42063, S03_42002), mid6_42065}; invoke(t77614, NM(767), SITE(48292), t77615, uint32_t(11)); }); });
(void)({ const Value t77616 = L5_41994; ({ const Value t77617[] = {f4994(a2_42061, m3_42063, at19_41996, sc_41993), f4994(b_42062, m3_42063, at19_41996, sc_41993), f4994(b_42062, z1_42052, at19_41996, sc_41993), f4994(a2_42061, z1_42052, at19_41996, sc_41993), mid6_42065, Value(1.0), f4993(a2_42061, m3_42063, S03_42002), f4993(b_42062, m3_42063, S03_42002), f4993(b_42062, z1_42052, S03_42002), f4993(a2_42061, z1_42052, S03_42002), far8_42054}; invoke(t77616, NM(767), SITE(48293), t77617, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_42008 = ({ const Value t77618 = sc_41993; ({ const Value t77619[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t77618, NM(512), SITE(48294), t77619, uint32_t(1)); }); });
if (truthy(fine2_41998)) {
{
for (Keys t77620(G.POOLS2_4687); t77620.next();) { Value k_42099 = t77620.now();
if (f4989(k_42099, S03_42002, S110_42003, w_42000)) {
for (Walk t77621(listed({Value((-1.0)), Value(1.0)})); t77621.next();) { Value side8_42100 = t77621.now();
for (Keys t77622(element(G.POOLS2_4687, k_42099)); t77622.next();) { Value key7_42101 = t77622.now();
{
double z_42102 = num(key7_42101); Value G23_42103 = element(element(G.POOLS2_4687, k_42099), z_42102); Value n3_42104 = ({ const Value t77623[] = {Value(z_42102)}; call(G.rowOf2_4189, undefined, t77623, uint32_t(1)); }); bool swamp2_42105 = equal(k_42099, TX(2250));
{ double i_42106 = (std::floor((num(S03_42002) / num(G23_42103))) - 1.0);
for (; less(Value((i_42106 * num(G23_42103))), S110_42003, 0); (i_42106 = (i_42106 + 1.0))) {
{
double j_42107 = ({ double t77625 = i_42106; (t77625 + (less(side8_42100, Value(0.0), 1) ? G.OTHER4_4689 : 0.0)); });
if (less(f5000(0.0, sd_42001, swamp2_42105, n3_42104, j_42107), Value((swamp2_42105 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_42109 = (num(({ double t77626 = i_42106; add(Value(t77626), f5000(1.0, sd_42001, swamp2_42105, n3_42104, j_42107)); })) * num(G23_42103));
if ((((less(Value(X_42109), S03_42002, 0) || less(Value(X_42109), S110_42003, 3)) || less(f4987(Value(X_42109), k_42099, w_42000), Value((swamp2_42105 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t77627[] = {Value(X_42109), Value(30.0)}; call(free4_41999, undefined, t77627, uint32_t(2)); })))) {
continue;
}
double wide4_42110 = (num(G23_42103) * (swamp2_42105 ? (0.4 + (0.4 * num(f5000(2.0, sd_42001, swamp2_42105, n3_42104, j_42107)))) : (0.22 + (0.3 * num(f5000(2.0, sd_42001, swamp2_42105, n3_42104, j_42107)))))); double v_42111 = (z_42102 * (swamp2_42105 ? (0.97 - (0.14 * num(f5000(3.0, sd_42001, swamp2_42105, n3_42104, j_42107)))) : (0.9 - (0.1 * num(f5000(3.0, sd_42001, swamp2_42105, n3_42104, j_42107)))))); Value s2_42112 = f4990(X_42109, Value(v_42111), side8_42100, sc_41993, out10_41997);
if ((({ double t77629 = std::fabs(num(({ const Value t77628[] = {get(s2_42112, NM(124), SITE(48295)), Value((num(side8_42100) * num(get(s2_42112, NM(171), SITE(48296)))))}; call(G.bow2_4175, undefined, t77628, uint32_t(2)); }))); (t77629 < (num(get(s2_42112, NM(171), SITE(48297))) * 0.7)); }) || less(get(s2_42112, NM(140), SITE(48298)), Value(1.5), 0))) {
continue;
}
(void)f4996(X_42109, v_42111, side8_42100, wide4_42110, Jmin((z_42102 * 0.085), (wide4_42110 * 0.7)), (swamp2_42105 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_42008, L5_41994, sc_41993, out10_41997);
}
} }
}
}
}
}
}
}
}
if (f4989(TX(2239), S03_42002, S110_42003, w_42000)) {
for (Walk t77630(listed({Value((-1.0)), Value(1.0)})); t77630.next();) { Value side8_42114 = t77630.now();
for (Keys t77631(G.DOME2_4688); t77631.next();) { Value key7_42115 = t77631.now();
{
double z_42116 = num(key7_42115); Value G23_42117 = element(G.DOME2_4688, z_42116); Value n3_42118 = ({ const Value t77632[] = {Value(z_42116)}; call(G.rowOf2_4189, undefined, t77632, uint32_t(1)); });
{ double i_42119 = (std::floor((num(S03_42002) / num(G23_42117))) - 1.0);
for (; less(Value((i_42119 * num(G23_42117))), S110_42003, 0); (i_42119 = (i_42119 + 1.0))) {
{
double j_42120 = ({ double t77634 = i_42119; (t77634 + (less(side8_42114, Value(0.0), 1) ? G.OTHER4_4689 : 0.0)); });
if (less(f5001(0.0, sd_42001, n3_42118, j_42120), Value(0.52), 1)) {
continue;
}
double X_42122 = (num(({ double t77635 = i_42119; add(Value(t77635), f5001(1.0, sd_42001, n3_42118, j_42120)); })) * num(G23_42117));
if (((less(Value(X_42122), S03_42002, 0) || less(Value(X_42122), S110_42003, 3)) || less(f4987(Value(X_42122), TX(2239), w_42000), Value(0.5), 0))) {
continue;
}
Value s2_42123 = f4990(X_42122, Value(z_42116), side8_42114, sc_41993, out10_41997);
if (({ double t77637 = std::fabs(num(({ const Value t77636[] = {get(s2_42123, NM(124), SITE(48299)), Value((num(side8_42114) * num(get(s2_42123, NM(171), SITE(48300)))))}; call(G.bow2_4175, undefined, t77636, uint32_t(2)); }))); (t77637 < (num(get(s2_42123, NM(171), SITE(48301))) * 0.7)); })) {
continue;
}
(void)({ double t77638 = (num(G23_42117) * (0.16 + (0.26 * num(f5001(2.0, sd_42001, n3_42118, j_42120))))); double t77639 = ((z_42116 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f5001(3.0, sd_42001, n3_42118, j_42120))))); f4982(X_42122, z_42116, side8_42114, t77638, t77639, add(Value((j_42120 * 7.0)), n3_42118), sc_41993, L5_41994, out10_41997); });
}
} }
}
}
}
}
if (truthy(({ const Value t77640 = fine2_41998; !truthy(t77640) ? t77640 : Value(f4989(TX(2253), S03_42002, S110_42003, w_42000)); }))) {
for (Walk t77641(listed({Value((-1.0)), Value(1.0)})); t77641.next();) { Value side8_42125 = t77641.now();
for (Walk t77642(listed({Value(68.0), Value(150.0)})); t77642.next();) { Value z_42126 = t77642.now();
{
Value n3_42127 = ({ const Value t77643[] = {z_42126}; call(G.rowOf2_4189, undefined, t77643, uint32_t(1)); }); double D11_42128 = 5.0;
{ double X_42132 = (std::ceil((num(S03_42002) / D11_42128)) * D11_42128);
for (; less(Value(X_42132), S110_42003, 0); (void)(X_42132 = (X_42132 + D11_42128))) {
{
double q2_42133 = f5002(X_42132, side8_42125, sd_42001, n3_42127, free4_41999, sc_41993, z_42126, w_42000);
if (!truthy(q2_42133)) {
continue;
}
Value col_42134 = ({ const Value t77645 = sc_41993; ({ const Value t77646[] = {((q2_42133 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t77645, NM(512), SITE(48302), t77646, uint32_t(2)); }); }); Value a2_42135 = f4990(X_42132, z_42126, side8_42125, sc_41993, out10_41997); Value post2_42136 = ({ Obj* t77647 = object(2); copyInto(t77647, get(a2_42135, NM(124), SITE(48303))); t77647->put(NM(552), get(a2_42135, NM(140), SITE(48304))); Value{t77647}; });
(void)({ const Value t77648 = sc_41993; ({ const Value t77649[] = {L5_41994, post2_42136, at19_41996, Value((num(side8_42125) * num(get(a2_42135, NM(171), SITE(48305))))), Value(0.16), Value(1.5), Value(0.16), col_42134}; invoke(t77648, NM(766), SITE(48306), t77649, uint32_t(8)); }); });
if (!(f5002((X_42132 + D11_42128), side8_42125, sd_42001, n3_42127, free4_41999, sc_41993, z_42126, w_42000) == q2_42133)) {
continue;
}
Value b_42137 = f4990((X_42132 + D11_42128), z_42126, side8_42125, sc_41993, out10_41997);
for (Walk t77650((less(z_42126, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t77650.next();) { Value h4_42138 = t77650.now();
(void)({ const Value t77651 = L5_41994; ({ const Value t77652[] = {({ const Value t77653 = a2_42135; ({ const Value t77654[] = {Value((num(add(get(a2_42135, NM(140), SITE(48307)), h4_42138)) - 0.08))}; invoke(t77653, NM(472), SITE(48308), t77654, uint32_t(1)); }); }), ({ const Value t77655 = b_42137; ({ const Value t77656[] = {Value((num(add(get(b_42137, NM(140), SITE(48309)), h4_42138)) - 0.08))}; invoke(t77655, NM(472), SITE(48310), t77656, uint32_t(1)); }); }), ({ const Value t77657 = b_42137; ({ const Value t77658[] = {add(add(get(b_42137, NM(140), SITE(48311)), h4_42138), Value(0.08))}; invoke(t77657, NM(472), SITE(48312), t77658, uint32_t(1)); }); }), ({ const Value t77659 = a2_42135; ({ const Value t77660[] = {add(add(get(a2_42135, NM(140), SITE(48313)), h4_42138), Value(0.08))}; invoke(t77659, NM(472), SITE(48314), t77660, uint32_t(1)); }); }), ({ const Value t77661 = col_42134; ({ const Value t77662[] = {Value(function(w5003, "", 1, {}, 2))}; invoke(t77661, NM(16), SITE(48315), t77662, uint32_t(1)); }); }), Value(3.0)}; invoke(t77651, NM(767), SITE(48316), t77652, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// function 141011
Value w4984(const Call& c) { Globals& G = *now_; (void)c;   const double M7_42016 = num(c.fn->held_()[0]); const Value k_42023 = c.fn->held_()[1]; const Value seed2_42015 = c.fn->held_()[2]; const double X_42010 = num(c.fn->held_()[3]); const double wide4_42013 = num(c.fn->held_()[4]); const double z_42011 = num(c.fn->held_()[5]); const double deep4_42017 = num(c.fn->held_()[6]); const Value side8_42012 = c.fn->held_()[7]; const Value c0_42019 = c.fn->held_()[8]; const Value u_42022 = c.fn->held_()[9]; const double H7_42014 = num(c.fn->held_()[10]); const Value e_42024 = c.fn->held_()[11]; const Value sc_41993 = c.fn->held_()[12]; const Value out10_41997 = c.fn->held_()[13];  Value __42025 = c[0]; Value i_42026 = c[1]; 
double g_42027 = ((num(i_42026) / M7_42016) * 6.2832); double b_42028 = (num(k_42023) * (0.86 + (0.28 * num(({ const Value t77701[] = {seed2_42015, Value(5.0), i_42026}; call(G.hash_268, undefined, t77701, uint32_t(3)); }))))); Value s2_42029 = f4990((X_42010 + ((wide4_42013 * b_42028) * std::cos(g_42027))), Value((z_42011 + ((deep4_42017 * b_42028) * std::sin(g_42027)))), side8_42012, sc_41993, out10_41997);
return ({ const Value t77702 = s2_42029; ({ const Value t77703[] = {({ Value t77707 = ({ const Value t77704[] = {Value((num(get(s2_42029, NM(140), SITE(48326))) - 0.4)), get(c0_42019, NM(140), SITE(48327)), u_42022}; call(G.mix3_265, undefined, t77704, uint32_t(3)); }); add(t77707, Value(({ double t77706 = (H7_42014 * num(u_42022)); (t77706 * (truthy(e_42024) ? (0.86 + (0.28 * num(({ const Value t77705[] = {seed2_42015, e_42024, i_42026}; call(G.hash_268, undefined, t77705, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t77702, NM(472), SITE(48328), t77703, uint32_t(1)); }); });
}
// px3 144183
double f5025(Value x_42248, double y_42249, Value high4_42217, Value S44_42216) { Globals& G = *now_; 
return (num(({ double t78044 = (num(({ const Value t78042[] = {Value(Jround(y_42249)), Value(0.0), Value((num(high4_42217) - 1.0))}; call(G.clamp4_264, undefined, t78042, uint32_t(3)); })) * num(S44_42216)); add(Value(t78044), ({ const Value t78043[] = {Value(Jround(num(x_42248))), Value(0.0), Value((num(S44_42216) - 1.0))}; call(G.clamp4_264, undefined, t78043, uint32_t(3)); })); })) * 4.0);
}
// function 144288
Value w5043(const Call& c) { (void)c;   const Value b_42363 = c.fn->held_()[0];  Value v_42365 = c[0]; Value e_42366 = c[1]; 
return Value((num(element(b_42363, e_42366)) - num(v_42365)));
}
// function 144720
Value w5116(const Call& c) { (void)c;   const Value P05_42742 = c.fn->held_()[0];  Value a2_42753 = c[0]; Value i_42754 = c[1]; 
return Value(std::fabs((num(a2_42753) - num(element(P05_42742, i_42754)))));
}
// function 145361
Value w5269(const Call& c) { (void)c;     Value v_43615 = c[0]; 
return Value((num(v_43615) / 255.0));
}
// build7 145639
Value f5281(Value gl_43669, Value q2_43670) { Globals& G = *now_; 
Value out10_43671 = Value(array());

if (({ Value t80072 = get(q2_43670, NM(1518), SITE(49611)); !equal(t80072, ({ 0.0; undefined; })); })) {
{
Value p_43686 = ({ const Value t80075 = get(q2_43670, NM(193), SITE(49612)); truthy(t80075) ? t80075 : ({ const Value t80073[] = {get(q2_43670, NM(1518), SITE(49613)), ({ const Value t80074 = get(q2_43670, NM(80), SITE(49614)); truthy(t80074) ? t80074 : Value(0.0); })}; call(G.other_387, undefined, t80073, uint32_t(2)); }); }); Value side8_43687 = f5055(made(SHAPE(777), {get(q2_43670, NM(1518), SITE(49615)), p_43686, get(q2_43670, NM(172), SITE(49616)), get(q2_43670, NM(654), SITE(49617))})); Value A3_43688 = ({ Value t80076 = G.ART2_708; element(t80076, get(q2_43670, NM(1518), SITE(49618))); });
(void)({ A3_43688; undefined; });
Value E2_43689 = ({ const Value t80079 = ({ Value t80078 = G.ENDS_940; element(t80078, ({ const Value t80077[] = {get(q2_43670, NM(1518), SITE(49619))}; call(G.bodyOf_127, undefined, t80077, uint32_t(1)); })); }); truthy(t80079) ? t80079 : f5082(185.0, 132.0, 88.0, undefined); });
(void)({ Value t80086 = ({ const Value t80080[] = {get(p_43686, NM(186), SITE(49620))}; call(G.hex9_4781, undefined, t80080, uint32_t(1)); }); Value t80087 = (truthy(({ const Value t80083[] = {p_43686, Value(!!truthy(get(E2_43689, NM(212), SITE(49622))))}; call(G.second2_942, undefined, t80083, uint32_t(2)); })) ? ({ const Value t80081[] = {({ const Value t80082[] = {p_43686, Value(!!truthy(get(E2_43689, NM(212), SITE(49621))))}; call(G.second2_942, undefined, t80082, uint32_t(2)); })}; call(G.hex9_4781, undefined, t80081, uint32_t(1)); }) : null); f5282(side8_43687, E2_43689, t80086, t80087, made(SHAPE(778), {get(q2_43670, NM(172), SITE(49623)), ({ const Value t80084[] = {({ const Value t80085 = get(q2_43670, NM(143), SITE(49624)); !t80085.none() ? t80085 : get(q2_43670, NM(1518), SITE(49625)); }), get(A3_43688, NM(394), SITE(49626))}; call(G.outOf_4780, undefined, t80084, uint32_t(2)); })}), 0.0, Value(0.0), gl_43669, q2_43670, out10_43671); });
return out10_43671;
}
}
Value K2_43673 = ({ Value t80088 = get(q2_43670, NM(83), SITE(49627)); f884(t80088, get(q2_43670, NM(148), SITE(49628))); }); Value names6_43674 = ({ Value t80089 = get(q2_43670, NM(83), SITE(49629)); Value t80090 = get(q2_43670, NM(148), SITE(49630)); f148(t80089, t80090, get(q2_43670, NM(104), SITE(49631))); }); Value more8_43675 = ({ Obj* t80091 = object(6); t80091->put(NM(829), get(q2_43670, NM(829), SITE(49632))); t80091->put(NM(417), get(q2_43670, NM(417), SITE(49633))); t80091->put(NM(1951), get(q2_43670, NM(1951), SITE(49634))); t80091->put(NM(172), get(q2_43670, NM(172), SITE(49635))); t80091->put(NM(1520), ({ const Value t80092[] = {get(q2_43670, NM(104), SITE(49636))}; call(G.HAND3_4785, undefined, t80092, uint32_t(1)); })); copyInto(t80091, (truthy(get(q2_43670, NM(785), SITE(49638))) ? made(SHAPE(779), {get(q2_43670, NM(785), SITE(49637))}) : Value(object()))); Value{t80091}; }); Value body3_43676 = ({ const Value t80093[] = {get(q2_43670, NM(373), SITE(49639))}; call(G.hex9_4781, undefined, t80093, uint32_t(1)); }); Value two11_43677 = (truthy(get(q2_43670, NM(1950), SITE(49641))) ? ({ const Value t80094[] = {get(q2_43670, NM(1950), SITE(49640))}; call(G.hex9_4781, undefined, t80094, uint32_t(1)); }) : null);
(void)({ const Value t80095 = get(K2_43673, NM(815), SITE(49642)); ({ const Value t80096[] = {Value(function(w5283, "", 2, {q2_43670, K2_43673, more8_43675, names6_43674, two11_43677, body3_43676, gl_43669, out10_43671}, 2))}; invoke(t80095, NM(21), SITE(49643), t80096, uint32_t(1)); }); });
return out10_43671;
}
// part2 157075
Value f5447(Value a2_44929, Value b_44930, double ds_44931, double dy_44932, double ox_44933, double oy_44934, double hs_44935, Value hw_44936, Value S44_44937) { if (missing(S44_44937)) S44_44937 = Value(f5443(a2_44929, b_44930, ds_44931, dy_44932, ox_44933, oy_44934, hs_44935, hw_44936)); 
double wa_44938 = (truthy(get(a2_44929, NM(1077), SITE(51392))) ? 0.0 : (truthy(get(b_44930, NM(1077), SITE(51391))) ? 1.0 : (truthy(({ const Value t82633 = get(a2_44929, NM(2039), SITE(51389)); !truthy(t82633) ? t82633 : Value(!truthy(get(b_44930, NM(2039), SITE(51390)))); })) ? 0.0 : (truthy(({ const Value t82632 = get(b_44930, NM(2039), SITE(51387)); !truthy(t82632) ? t82632 : Value(!truthy(get(a2_44929, NM(2039), SITE(51388)))); })) ? 1.0 : ({ Value t82631 = get(b_44930, NM(2011), SITE(51384)); (num(t82631) / num(({ Value t82630 = get(a2_44929, NM(2011), SITE(51385)); add(t82630, get(b_44930, NM(2011), SITE(51386))); }))); }))))); double e_44939 = 0.004;
if (truthy(({ const Value t82636 = ({ const Value t82634 = get(a2_44929, NM(1077), SITE(51393)); !truthy(t82634) ? t82634 : get(b_44930, NM(1614), SITE(51394)); }); truthy(t82636) ? t82636 : ({ const Value t82635 = get(b_44930, NM(1077), SITE(51395)); !truthy(t82635) ? t82635 : get(a2_44929, NM(1614), SITE(51396)); }); }))) {
(void)({ Value t82637 = (truthy(get(a2_44929, NM(1077), SITE(51397))) ? a2_44929 : b_44930); f5448(t82637, (truthy(get(a2_44929, NM(1077), SITE(51398))) ? b_44930 : a2_44929), ox_44933, oy_44934, S44_44937); });
}
if (truthy(S44_44937)) {
{
double d_44940 = ((ds_44931 >= 0.0) ? 1.0 : (-1.0));
(void)({ const Value t82638 = a2_44929; const Value t82640 = get(t82638, NM(103), SITE(51399)); const double t82641 = (num(t82640) - ((d_44940 * (ox_44933 + e_44939)) * wa_44938)); set(t82638, NM(103), Value(t82641), SITE(51400)); t82641; });
(void)({ const Value t82642 = b_44930; const Value t82644 = get(t82642, NM(103), SITE(51401)); const Value t82645 = add(t82644, Value(((d_44940 * (ox_44933 + e_44939)) * (1.0 - wa_44938)))); set(t82642, NM(103), t82645, SITE(51402)); t82645; });
}
} else {
{
double d_44941 = ((dy_44932 >= 0.0) ? 1.0 : (-1.0)); Value free4_44942 = (truthy(get(a2_44929, NM(1077), SITE(51404))) ? b_44930 : (truthy(get(b_44930, NM(1077), SITE(51403))) ? a2_44929 : null)); double D11_44943 = (equal(free4_44942, a2_44929) ? (-d_44941) : d_44941); Value stuck_44944 = ({ const Value t82648 = free4_44942; !truthy(t82648) ? t82648 : Value((((D11_44943 > 0.0) ? ({ Value t82646 = get(free4_44942, NM(2046), SITE(51405)); (num(t82646) - num(get(free4_44942, NM(8), SITE(51406)))); }) : ({ Value t82647 = get(free4_44942, NM(8), SITE(51407)); (num(t82647) - num(get(free4_44942, NM(2047), SITE(51408)))); })) < (oy_44934 + e_44939))); });
if (truthy(stuck_44944)) {
{
Value m3_44945 = (truthy(get(a2_44929, NM(1077), SITE(51409))) ? a2_44929 : b_44930); double x_44946 = (((D11_44943 > 0.0) ? (-1.0) : 1.0) * (oy_44934 + e_44939));
(void)({ const Value t82649 = m3_44945; const Value t82651 = get(t82649, NM(8), SITE(51410)); const Value t82652 = add(t82651, Value(x_44946)); set(t82649, NM(8), t82652, SITE(51411)); t82652; });
(void)({ const Value t82654 = add(({ const Value t82653 = get(m3_44945, NM(2048), SITE(51412)); truthy(t82653) ? t82653 : Value(0.0); }), Value(x_44946)); set(m3_44945, NM(2048), t82654, SITE(51413)); t82654; });
}
} else {
{
(void)({ const Value t82655 = a2_44929; const Value t82657 = get(t82655, NM(8), SITE(51414)); const double t82658 = (num(t82657) - ((d_44941 * (oy_44934 + e_44939)) * wa_44938)); set(t82655, NM(8), Value(t82658), SITE(51415)); t82658; });
(void)({ const Value t82659 = b_44930; const Value t82661 = get(t82659, NM(8), SITE(51416)); const Value t82662 = add(t82661, Value(((d_44941 * (oy_44934 + e_44939)) * (1.0 - wa_44938)))); set(t82659, NM(8), t82662, SITE(51417)); t82662; });
}
}
}
}
return undefined;
}
// cells3 165212
Value f5481(Value h4_45254, double v_45255) { Globals& G = *now_; if (missing(v_45255)) v_45255 = 0.0; 
Value n3_45256 = get(h4_45254, NM(219), SITE(51895)); Value s2_45257 = get(h4_45254, NM(81), SITE(51896)); Value names6_45258 = ({ const Value t83296 = ({ const Value t83294 = ({ const Value t83293 = get(n3_45256, NM(1567), SITE(51897)); truthy(t83293) ? t83293 : Value(array()); }); ({ const Value t83295[] = {Value(function(w5482, "", 1, {}, 2))}; invoke(t83294, NM(70), SITE(51898), t83295, uint32_t(1)); }); }); ({ const Value t83297[] = {Value(function(w5483, "", 1, {}, 2))}; invoke(t83296, NM(16), SITE(51899), t83297, uint32_t(1)); }); }); Value wide4_45259 = ({ const Value t83298 = names6_45258; ({ const Value t83299[] = {Value(function(w5484, "", 2, {}, 2)), TX(2)}; invoke(t83298, NM(132), SITE(51900), t83299, uint32_t(2)); }); }); Value k_45260 = ({ const Value t83300[] = {Value(Jmax(0.0, num(({ const Value t83301 = get(n3_45256, NM(12), SITE(51901)); truthy(t83301) ? t83301 : Value(0.0); }))))}; call(G.far6_5476, undefined, t83300, uint32_t(1)); }); bool rolls_45261 = (equal(get(n3_45256, NM(1913), SITE(51902)), TX(2896)) || (equal(get(n3_45256, NM(1913), SITE(51903)), TX(2897)) && ((v_45255 > 3.0) || less(get(n3_45256, NM(174), SITE(51904)), Value(3.0), 1))));
Value L5_45265 = listed({made(SHAPE(811), {TX(2898), TX(2899), glue({get(n3_45256, NM(1145), SITE(51905)), TX(255), get(n3_45256, NM(267), SITE(51906))}), TX(2900)}), made(SHAPE(812), {TX(13), TX(2901), ({ const Value t83302 = k_45260; ({ const Value t83303[] = {Value((less(k_45260, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t83302, NM(437), SITE(51907), t83303, uint32_t(1)); }); }), call(G.LEN_5477, undefined, nullptr, uint32_t(0)), (less(k_45260, Value(9.95), 3) ? TX(2902) : TX(2903))}), made(SHAPE(813), {TX(2904), (truthy(get(n3_45256, NM(656), SITE(51910))) ? glue({TX(2905), ({ const Value t83304[] = {get(get(n3_45256, NM(656), SITE(51908)), NM(91), SITE(51909))}; call(G.first2_5479, undefined, t83304, uint32_t(1)); })}) : TX(2906)), f5486(get(n3_45256, NM(656), SITE(51911)), rolls_45261), f5487(get(n3_45256, NM(656), SITE(51912)), rolls_45261), TX(2902), glue({TX(2905), wide4_45259}), TX(2906)}), made(SHAPE(814), {TX(2907), (truthy(get(n3_45256, NM(1507), SITE(51915))) ? glue({TX(2908), ({ const Value t83305[] = {get(get(n3_45256, NM(1507), SITE(51913)), NM(91), SITE(51914))}; call(G.first2_5479, undefined, t83305, uint32_t(1)); })}) : TX(2909)), f5486(get(n3_45256, NM(1507), SITE(51916)), rolls_45261), f5487(get(n3_45256, NM(1507), SITE(51917)), rolls_45261), TX(2902), (truthy(({ const Value t83307 = ({ const bool t83306 = rolls_45261; !t83306 ? Value(t83306) : get(n3_45256, NM(1507), SITE(51919)); }); !truthy(t83307) ? t83307 : Value(less(get(get(n3_45256, NM(1507), SITE(51920)), NM(359), SITE(51921)), Value(0.6), 0)); })) ? get(G.C_30, NM(32), SITE(51918)) : Value(0.0)), glue({TX(2908), wide4_45259}), TX(2909)})});
{
Value t_45274 = ({ const Value t83308 = get(h4_45254, NM(507), SITE(51922)); truthy(t83308) ? t83308 : Value(0.0); });
if (((!truthy(get(h4_45254, NM(626), SITE(51923))) || ((num(t_45274) - num(get(get(h4_45254, NM(626), SITE(51924)), NM(174), SITE(51925)))) > 0.33)) || less(t_45274, get(get(h4_45254, NM(626), SITE(51926)), NM(174), SITE(51927)), 0))) {
(void)({ const Value t83313 = made(SHAPE(815), {t_45274, f5478(h4_45254, s2_45257, v_45255, ({ Value t83310; t83310 = ({ const Value t83312 = ({ const Value t83311 = get(h4_45254, NM(626), SITE(51928)); if (t83311.none()) goto L83309; get(t83311, NM(779), SITE(51929)); }); if (t83312.none()) goto L83309; get(t83312, NM(765), SITE(51930)); }); L83309: t83310; }))}); set(h4_45254, NM(626), t83313, SITE(51931)); t83313; });
}
Value q2_45275 = get(get(h4_45254, NM(626), SITE(51932)), NM(779), SITE(51933)); const Value t83319 = listOf((truthy(q2_45275) ? ({ const Value t83315 = ({ const Value t83314[] = {Value(Jmax(10.0, num(get(q2_45275, NM(473), SITE(51934)))))}; call(G.near11_5478, undefined, t83314, uint32_t(1)); }); ({ const Value t83316[] = {TX(67)}; invoke(t83315, NM(20), SITE(51935), t83316, uint32_t(1)); }); }) : (({ Value t83318 = get(n3_45256, NM(12), SITE(51936)); less(t83318, Value(G.LOOK8_5482), 0); }) ? listed({TX(2910), TX(2)}) : listed({add(TX(2911), Value(Jround(num(({ const Value t83317[] = {Value(G.LOOK8_5482)}; call(G.far6_5476, undefined, t83317, uint32_t(1)); }))))), call(G.LEN_5477, undefined, nullptr, uint32_t(0))})))); Value a2_45276 = element(t83319, 0.0); Value u_45277 = element(t83319, 1.0); Value told6_45278 = ({ const Value t83321 = q2_45275; !truthy(t83321) ? t83321 : Value(({ Value t83320 = get(h4_45254, NM(677), SITE(51937)); less(t83320, Value(G.CALL_5474), 2); })); });
(void)({ const Value t83322 = L5_45265; ({ const Value t83323[] = {Value(1.0), Value(0.0), made(SHAPE(816), {TX(1005), (truthy(u_45277) ? TX(2912) : TX(2913)), (truthy(u_45277) ? TX(2914) : TX(2913)), a2_45276, u_45277, TX(2915), Value((truthy(q2_45275) ? ({ Value t83324 = get(q2_45275, NM(271), SITE(51938)); (num(t83324) * (truthy(get(h4_45254, NM(397), SITE(51939))) ? (-1.0) : 1.0)); }) : 0.0)), ({ Value t83326; t83326 = ({ const Value t83327 = q2_45275; if (t83327.none()) goto L83325; get(t83327, NM(2076), SITE(51940)); }); L83325: t83326; }), (truthy(told6_45278) ? Value(toStr(({ const Value t83328[] = {get(q2_45275, NM(296), SITE(51941))}; call(G.right2_5485, undefined, t83328, uint32_t(1)); }))) : TX(2)), get(G.U_21, NM(126), SITE(51942)), Value(({ Value t83329 = get(h4_45254, NM(677), SITE(51943)); less(t83329, Value(G.CALL_5474), 2); })), (truthy(({ Value t83331; t83331 = ({ const Value t83332 = q2_45275; if (t83332.none()) goto L83330; get(t83332, NM(765), SITE(51945)); }); L83330: t83331; })) ? get(G.C_30, NM(32), SITE(51944)) : Value(0.0))})}; invoke(t83322, NM(540), SITE(51946), t83323, uint32_t(3)); }); });
}
if (truthy(get(h4_45254, NM(391), SITE(51947)))) {
{
Value q2_45279 = ({ const Value t83333[] = {L5_45265, TX(13)}; call(G.of3_5490, undefined, t83333, uint32_t(2)); });
(void)({ const Value t83334 = TX(2916); set(q2_45279, NM(556), t83334, SITE(51948)); t83334; });
(void)({ const Value t83335 = get(q2_45279, NM(125), SITE(51949)); set(q2_45279, NM(1013), t83335, SITE(51950)); t83335; });
(void)({ const Value t83336 = TX(2902); set(q2_45279, NM(4), t83336, SITE(51951)); t83336; });
if (truthy(get(h4_45254, NM(2080), SITE(51952)))) {
(void)({ const Value t83337 = get(h4_45254, NM(2080), SITE(51957)); const Value t83338 = listOf(t83337); ({ const Value t83339 = element(t83338, 0.0); set(q2_45279, NM(126), t83339, SITE(51953)); t83339; }); ({ const Value t83340 = element(t83338, 1.0); set(q2_45279, NM(174), t83340, SITE(51954)); t83340; }); ({ const Value t83341 = element(t83338, 2.0); set(q2_45279, NM(125), t83341, SITE(51955)); t83341; }); ({ const Value t83342 = element(t83338, 3.0); set(q2_45279, NM(186), t83342, SITE(51956)); t83342; }); t83337; });
}
}
}
double H7_45266 = std::ceil(num(({ const Value t83343[] = {({ const Value t83344 = get(n3_45256, NM(2034), SITE(51958)); !t83344.none() ? t83344 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp30_5469, undefined, t83343, uint32_t(3)); })));
(void)({ const Value t83345 = L5_45265; ({ const Value t83346[] = {made(SHAPE(817), {TX(2917), TX(2918), Value(toStr(Value(H7_45266))), TX(2919), ((H7_45266 > 60.0) ? Value(0.0) : ({ const Value t83347[] = {Value(H7_45266)}; call(G.well_5486, undefined, t83347, uint32_t(1)); })), Value((H7_45266 / 100.0)), ({ const Value t83348[] = {Value(H7_45266)}; call(G.well_5486, undefined, t83348, uint32_t(1)); })})}; invoke(t83345, NM(2), SITE(51959), t83346, uint32_t(1)); }); });
if (truthy(get(n3_45256, NM(143), SITE(51960)))) {
(void)({ const Value t83349 = TX(2920); set(element(L5_45265, 0.0), NM(174), t83349, SITE(51961)); t83349; });
}
if (truthy(({ const Value t83350 = get(n3_45256, NM(143), SITE(51962)); truthy(t83350) ? t83350 : Value(equal(get(n3_45256, NM(1913), SITE(51963)), TX(2896))); }))) {
{
for (Walk t83351(L5_45265); t83351.next();) { Value q2_45280 = t83351.now();
if (truthy(({ const bool t83354 = equal(get(q2_45280, NM(152), SITE(51964)), TX(1005)); t83354 ? Value(t83354) : ({ const Value t83353 = ({ const Value t83352 = get(n3_45256, NM(143), SITE(51965)); !truthy(t83352) ? t83352 : Value(!equal(get(q2_45280, NM(152), SITE(51966)), TX(2898))); }); !truthy(t83353) ? t83353 : Value(!equal(get(q2_45280, NM(152), SITE(51967)), TX(2917))); }); }))) {
{
(void)({ const Value t83360 = ({ const Value t83359 = ({ const Value t83358 = ({ const Value t83357 = ({ const Value t83356 = ({ const Value t83355 = TX(2); set(q2_45280, NM(125), t83355, SITE(51968)); t83355; }); set(q2_45280, NM(2078), t83356, SITE(51969)); t83356; }); set(q2_45280, NM(174), t83357, SITE(51970)); t83357; }); set(q2_45280, NM(556), t83358, SITE(51971)); t83358; }); set(q2_45280, NM(302), t83359, SITE(51972)); t83359; }); set(q2_45280, NM(126), t83360, SITE(51973)); t83360; });
(void)({ const double t83362 = ({ const double t83361 = 0.0; set(q2_45280, NM(186), Value(t83361), SITE(51974)); t83361; }); set(q2_45280, NM(271), Value(t83362), SITE(51975)); t83362; });
}
}
}
}
}
return L5_45265;
}
// function 165641
Value w5517(const Call& c) { (void)c;   const Value win3_45470 = c.fn->held_()[0];  Value q2_45475 = c[0]; 
return Value((({ Value t83689 = get(q2_45475, NM(91), SITE(52281)); equal(t83689, get(win3_45470, NM(91), SITE(52282))); }) && !truthy(get(q2_45475, NM(1077), SITE(52283)))));
}
// function 165659
Value w5521(const Call& c) { (void)c;     Value q2_45503 = c[0]; 
return element(q2_45503, 0.0);
}
// moment 169527
Value f5537(Value t_45585) { Globals& G = *now_; 
(void)(t_45585 = Value(({ Value t83890 = t_45585; Jmod(num(t83890), G.ROUND_5615); })));
return made(SHAPE(828), {Value((24.0 * num(({ double t83897 = ({ double t83895 = ({ Value t83893 = ({ const Value t83891[] = {Value(0.7), Value(1.25), t_45585}; call(G.ease17_5613, undefined, t83891, uint32_t(3)); }); (num(t83893) - num(({ const Value t83892[] = {Value(2.0), Value(2.5), t_45585}; call(G.ease17_5613, undefined, t83892, uint32_t(3)); }))); }); (t83895 - num(({ const Value t83894[] = {Value(4.2), Value(4.75), t_45585}; call(G.ease17_5613, undefined, t83894, uint32_t(3)); }))); }); add(Value(t83897), ({ const Value t83896[] = {Value(5.5), Value(6.0), t_45585}; call(G.ease17_5613, undefined, t83896, uint32_t(3)); })); })))), Value(({ Value t83900 = add(Value(1.0), ({ const Value t83898[] = {Value(1.05), Value(1.95), t_45585}; call(G.ease17_5613, undefined, t83898, uint32_t(3)); })); (num(t83900) - num(({ const Value t83899[] = {Value(4.55), Value(5.45), t_45585}; call(G.ease17_5613, undefined, t83899, uint32_t(3)); }))); }))});
}
// plan9 172169
Value f5588(Value s2_45867, Value c2_45868, Value k_45869, Value base11_45870, Box* ready7_45682, Box* ch2_45687, Box* cap5_45698, Box* cond2_45689, Box* ours3_45691, Box* sec7_45703, Box* par_45704, Box* money2_45700, Box* stamp3_45680, Box* needs2_45705, Value K2_45667, Box* GEAR2_45671) { Globals& G = *now_; 
Value q2_45871 = element(G.KITS_130, k_45869); Value mine7_45872 = ({ const Value t84459 = f5600(s2_45867); ({ const Value t84460[] = {Value(function(w5589, "", 1, {k_45869}, 2))}; invoke(t84459, NM(70), SITE(53056), t84460, uint32_t(1)); }); }); Value off3_45873 = (truthy(f5604(s2_45867, c2_45868, stamp3_45680)) ? (truthy(get(c2_45868, NM(2189), SITE(53060))) ? TX(3099) : (({ Value t84464 = ({ Value t84462; t84462 = ({ const Value t84463 = get(s2_45867, NM(2190), SITE(53057)); if (t84463.none()) goto L84461; get(t84463, NM(220), SITE(53058)); }); L84461: t84462; }); equal(t84464, get(c2_45868, NM(80), SITE(53059))); }) ? TX(3116) : TX(2))) : TX(3086)); Value donors_45874 = ({ const Value t84465 = get(s2_45867, NM(1516), SITE(53061)); ({ const Value t84466[] = {Value(function(w5590, "", 1, {c2_45868, q2_45871, Value(reinterpret_cast<uint64_t>(ready7_45682), 0), s2_45867}, 2))}; invoke(t84465, NM(70), SITE(53062), t84466, uint32_t(1)); }); }); Value g_45875 = get(base11_45870, NM(2186), SITE(53063));
if (truthy(lengthOf(mine7_45872, SITE(53064)))) {
(void)({ const Value t84467 = g_45875; ({ const Value t84468[] = {made(SHAPE(850), {TX(3117), TX(3118), ({ const Value t84469 = mine7_45872; ({ const Value t84470[] = {Value(function(w5591, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45687), 0), c2_45868, Value(reinterpret_cast<uint64_t>(cap5_45698), 0), q2_45871, Value(reinterpret_cast<uint64_t>(cond2_45689), 0), off3_45873}, 2))}; invoke(t84469, NM(16), SITE(53065), t84470, uint32_t(1)); }); })})}; invoke(t84467, NM(2), SITE(53066), t84468, uint32_t(1)); }); });
}
(void)({ const Value t84471 = g_45875; ({ const Value t84472[] = {made(SHAPE(850), {(truthy(lengthOf(mine7_45872, SITE(53067))) ? TX(3119) : TX(3120)), (truthy(lengthOf(mine7_45872, SITE(53068))) ? TX(2) : TX(3121)), ({ Arr* t84473 = array(2); spread(t84473, ({ const Value t84474 = listed({TX(3122), TX(3123)}); ({ const Value t84475[] = {Value(function(w5592, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45687), 0), q2_45871, c2_45868, k_45869, s2_45867, off3_45873}, 2))}; invoke(t84474, NM(16), SITE(53069), t84475, uint32_t(1)); }); })); spread(t84473, ({ const Value t84476 = donors_45874; ({ const Value t84477[] = {Value(function(w5593, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45687), 0), Value(reinterpret_cast<uint64_t>(ours3_45691), 0), c2_45868, k_45869, q2_45871, s2_45867, off3_45873}, 2))}; invoke(t84476, NM(16), SITE(53070), t84477, uint32_t(1)); }); })); Value{t84473}; })})}; invoke(t84471, NM(2), SITE(53071), t84472, uint32_t(1)); }); });
(void)({ const Value t84478 = g_45875; ({ const Value t84479[] = {({ Value t84480 = Value(array()); f5663(k_45869, t84480, (truthy(lengthOf(mine7_45872, SITE(53072))) ? TX(3021) : TX(2)), Value(false), money2_45700); })}; invoke(t84478, NM(2), SITE(53073), t84479, uint32_t(1)); }); });
return ({ Obj* t84481 = object(6); copyInto(t84481, base11_45870); t84481->put(NM(647), Value(0.0)); t84481->put(NM(107), get(q2_45871, NM(91), SITE(53074))); t84481->put(NM(39), ({ const Value t84482 = glue({get(q2_45871, NM(39), SITE(53075)), TX(67), f5665(s2_45867, c2_45868, get(q2_45871, NM(1145), SITE(53076)), needs2_45705, par_45704, K2_45667, sec7_45703, GEAR2_45671)}); invoke(t84482, NM(328), SITE(53077), nullptr, uint32_t(0)); })); t84481->put(NM(158), listed({TX(1567), Value(toStr(get(c2_45868, NM(80), SITE(53078))))})); t84481->put(NM(1998), listed({listed({TX(3093), glue({({ const Value t84483[] = {({ const Value t84484[] = {get(c2_45868, NM(532), SITE(53079))}; call(par_45704->v, undefined, t84484, uint32_t(1)); })}; call(sec7_45703->v, undefined, t84483, uint32_t(1)); }), TX(2838)})}), listed({TX(3124), glue({({ const Value t84485[] = {({ const Value t84486[] = {get(q2_45871, NM(1145), SITE(53080))}; call(par_45704->v, undefined, t84486, uint32_t(1)); })}; call(sec7_45703->v, undefined, t84485, uint32_t(1)); }), TX(2838)})}), listed({TX(3125), Value(toStr(({ const Value t84487[] = {k_45869}; call(G.eveningsOf_5708, undefined, t84487, uint32_t(1)); })))}), listed({TX(3126), ({ const Value t84488[] = {({ const Value t84489[] = {k_45869}; call(G.partsOf2_5707, undefined, t84489, uint32_t(1)); })}; call(money2_45700->v, undefined, t84488, uint32_t(1)); })})})); Value{t84481}; });
}
// ok 172044
Value w5657(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_45681 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_46047 = c[0]; 
return ({ const Value t84980 = f5659(s2_46047, own9_45681, stamp3_45680); !truthy(t84980) ? t84980 : Value(({ Value t84979 = get(s2_46047, NM(2121), SITE(53550)); less(t84979, get(({ Value t84978 = G.DOOMED_131; element(t84978, get(get(get(s2_46047, NM(2158), SITE(53551)), NM(2161), SITE(53552)), NM(152), SITE(53553))); }), NM(718), SITE(53554)), 3); })); });
}
// put7 173314
Value f5695(Value ok2_46177, Value t_46178, Value l_46173) { 
if (truthy(ok2_46177)) {
(void)({ const Value t85248 = l_46173; ({ const Value t85249[] = {t_46178}; invoke(t85248, NM(2), SITE(53839), t85249, uint32_t(1)); }); });
}
return undefined;
}
// home 173556
Value w5749(const Call& c) { Globals& G = *now_; (void)c;   const Value note2_46233 = c.fn->held_()[0]; const Value money2_46237 = c.fn->held_()[1];  Value s2_46375 = c[0]; 
Value e_46376 = get(s2_46375, NM(2255), SITE(54251));
if (equal(get(e_46376, NM(1913), SITE(54252)), TX(2398))) {
{
(void)({ const Value t85664[] = {s2_46375, glue({TX(3322), get(e_46376, NM(91), SITE(54253)), TX(3323), ({ const Value t85665[] = {get(e_46376, NM(2249), SITE(54254))}; call(money2_46237, undefined, t85665, uint32_t(1)); }), TX(3324), get(({ Value t85666 = G.CIRCLES_5733; element(t85666, get(e_46376, NM(104), SITE(54255))); }), NM(91), SITE(54256)), TX(2884)})}; call(note2_46233, undefined, t85664, uint32_t(2)); });
(void)({ const Value t85667 = null; set(get(s2_46375, NM(2090), SITE(54257)), NM(219), t85667, SITE(54258)); t85667; });
}
}
(void)({ const Value t85668 = null; set(s2_46375, NM(2255), t85668, SITE(54259)); t85668; });
return undefined;
}
// function 175607
Value w5876(const Call& c) { (void)c;   const Value out10_46823 = c.fn->held_()[0];  Value g_46824 = c[0]; Value k_46825 = c[1]; 
return ({ const Value t87146 = out10_46823; ({ const Value t87147[] = {add(TX(3610), k_46825)}; invoke(t87146, NM(2), SITE(55529), t87147, uint32_t(1)); }); });
}
// settle3 175886
Value f5919(Value s0_46956, Value result_46957) { 
Value s2_46958 = ({ const Value t87678[] = {s0_46956}; call(global(NM(2203), SITE(56121)), undefined, t87678, uint32_t(1)); });
(void)f5920(s2_46958, result_46957);
return s2_46958;
}
// recordRun 176141
Value f5930(Value s2_47036, Value e_47037, Value car3_47038, Value me_47039, Value dead2_47040) { Globals& G = *now_; 
({ const Value t88065 = e_47037; const Value t88067 = get(t88065, NM(293), SITE(56548)); const double t88068 = (num(t88067) - 1.0); set(t88065, NM(293), Value(t88068), SITE(56549)); t88068; });
if (truthy(dead2_47040)) {
{
(void)({ const Value t88069 = get(e_47037, NM(2253), SITE(56550)); ({ const Value t88070[] = {dead2_47040}; invoke(t88069, NM(2), SITE(56551), t88070, uint32_t(1)); }); });
(void)({ const bool t88071 = true; set(e_47037, NM(2162), Value(t88071), SITE(56552)); t88071; });
}
}
bool good2_47041 = (!looseEqual(get(me_47039, NM(2105), SITE(56553)), null) && less(get(me_47039, NM(1600), SITE(56554)), Value(0.0), 3));
if (!truthy(get(e_47037, NM(177), SITE(56555)))) {
{
if ((good2_47041 && ({ Value t88072 = get(me_47039, NM(2105), SITE(56556)); less(t88072, get(e_47037, NM(1002), SITE(56557)), 0); }))) {
{
(void)({ const Value t88073 = get(me_47039, NM(2105), SITE(56558)); set(e_47037, NM(177), t88073, SITE(56559)); t88073; });
(void)({ const Value t88077 = glue({({ const Value t88074[] = {get(me_47039, NM(2105), SITE(56560)), Value(3.0)}; call(G.sec5_5758, undefined, t88074, uint32_t(2)); }), TX(3737), ({ const Value t88075[] = {get(e_47037, NM(1002), SITE(56561)), Value(3.0)}; call(G.sec5_5758, undefined, t88075, uint32_t(2)); }), TX(3039), ((less(get(e_47037, NM(293), SITE(56563)), Value(0.0), 1) && !truthy(dead2_47040)) ? glue({TX(3738), ({ const Value t88076[] = {Value((num(get(me_47039, NM(2105), SITE(56562))) * 1.01)), Value(3.0)}; call(G.sec5_5758, undefined, t88076, uint32_t(2)); }), TX(3739)}) : TX(3740))}); set(e_47037, NM(2374), t88077, SITE(56564)); t88077; });
}
} else {
(void)({ const Value t88082 = (looseEqual(get(me_47039, NM(2105), SITE(56570)), null) ? TX(3658) : (less(get(me_47039, NM(1600), SITE(56569)), Value(0.0), 0) ? glue({({ const Value t88078[] = {get(me_47039, NM(2105), SITE(56565)), Value(3.0)}; call(G.sec5_5758, undefined, t88078, uint32_t(2)); }), TX(3741), ({ const Value t88079[] = {get(e_47037, NM(1002), SITE(56566)), Value(3.0)}; call(G.sec5_5758, undefined, t88079, uint32_t(2)); }), TX(2884)}) : glue({({ const Value t88080[] = {get(me_47039, NM(2105), SITE(56567)), Value(3.0)}; call(G.sec5_5758, undefined, t88080, uint32_t(2)); }), TX(3737), ({ const Value t88081[] = {get(e_47037, NM(1002), SITE(56568)), Value(3.0)}; call(G.sec5_5758, undefined, t88081, uint32_t(2)); }), TX(2884)}))); set(e_47037, NM(2374), t88082, SITE(56571)); t88082; });
}
(void)({ const Value t88083 = ((less(get(e_47037, NM(293), SITE(56572)), Value(0.0), 1) && !truthy(dead2_47040)) ? TX(3638) : TX(3306)); set(e_47037, NM(1913), t88083, SITE(56573)); t88083; });
if (truthy(({ const Value t88085 = get(e_47037, NM(177), SITE(56574)); !truthy(t88085) ? t88085 : ({ const bool t88084 = less(get(e_47037, NM(293), SITE(56575)), Value(0.0), 2); t88084 ? Value(t88084) : dead2_47040; }); }))) {
{
(void)({ const Value t88086 = get(e_47037, NM(2253), SITE(56576)); ({ const Value t88087[] = {TX(3742)}; invoke(t88086, NM(2), SITE(56577), t88087, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good2_47041 && ({ Value t88088 = get(me_47039, NM(2105), SITE(56578)); less(t88088, Value((num(get(e_47037, NM(177), SITE(56579))) * 1.01)), 2); }))) {
{
double et_47042 = ({ Value t88089 = get(e_47037, NM(177), SITE(56580)); Jmin(num(t88089), num(get(me_47039, NM(2105), SITE(56581)))); });
{
Value k_47043 = glue({get(car3_47038, NM(532), SITE(56582)), TX(2884), get(e_47037, NM(1458), SITE(56583))});
(void)({ Value t88093 = get(s2_47036, NM(1224), SITE(56586)); ({ const Value t88092 = ({ Obj* t88090 = object(3); copyInto(t88090, element(get(s2_47036, NM(1224), SITE(56584)), k_47043)); t88090->put(NM(2105), ({ const Value t88091[] = {Value(et_47042)}; call(G.r3_5754, undefined, t88091, uint32_t(1)); })); t88090->put(NM(8), get(s2_47036, NM(652), SITE(56585))); Value{t88090}; }); put(t88093, k_47043, t88092); t88092; }); });
}
(void)({ const bool t88094 = true; set(e_47037, NM(2266), Value(t88094), SITE(56587)); t88094; });
(void)({ const Value t88095 = TX(2896); set(e_47037, NM(1913), t88095, SITE(56588)); t88095; });
(void)({ const Value t88098 = glue({({ const Value t88096[] = {get(me_47039, NM(2105), SITE(56589)), Value(3.0)}; call(G.sec5_5758, undefined, t88096, uint32_t(2)); }), TX(3743), ({ const Value t88097[] = {Value(et_47042), Value(3.0)}; call(G.sec5_5758, undefined, t88097, uint32_t(2)); }), TX(2884)}); set(e_47037, NM(2374), t88098, SITE(56590)); t88098; });
}
} else {
{
(void)({ const Value t88099 = TX(3306); set(e_47037, NM(1913), t88099, SITE(56591)); t88099; });
(void)({ const Value t88101 = (looseEqual(get(me_47039, NM(2105), SITE(56593)), null) ? TX(3744) : glue({({ const Value t88100[] = {get(me_47039, NM(2105), SITE(56592)), Value(3.0)}; call(G.sec5_5758, undefined, t88100, uint32_t(2)); }), TX(3745)})); set(e_47037, NM(2374), t88101, SITE(56594)); t88101; });
}
}
return undefined;
}
// upgrade 176543
Value f5969(Value s2_47165) { Globals& G = *now_; 
if (({ Value t88740 = ({ Value t88738; t88738 = ({ const Value t88739 = s2_47165; if (t88739.none()) goto L88737; get(t88739, NM(296), SITE(57225)); }); L88737: t88738; }); equal(t88740, Value(G.VERSION_5749)); })) {
return s2_47165;
}
if (!equal(({ Value t88742; t88742 = ({ const Value t88743 = s2_47165; if (t88743.none()) goto L88741; get(t88743, NM(296), SITE(57226)); }); L88741: t88742; }), Value(1.0))) {
return null;
}
(void)(s2_47165 = ({ const Value t88744[] = {s2_47165}; call(global(NM(2203), SITE(57227)), undefined, t88744, uint32_t(1)); }));
(void)({ const double t88745 = 2.0; set(s2_47165, NM(296), Value(t88745), SITE(57228)); t88745; });
(void)({ Value t88747 = s2_47165; ({ const Value t88746 = Value(array()); set(t88747, NM(670), t88746, SITE(57229)); t88746; }); });
(void)({ const Value t88749 = s2_47165; Value t88748 = get(t88749, NM(1580), SITE(57230)); if (!truthy(t88748)) { t88748 = TX(49); set(t88749, NM(1580), t88748, SITE(57231)); } t88748; });
Value car3_47166 = Value(function(w5970, "car3", 1, {}, 2));
(void)({ const Value t88750 = get(s2_47165, NM(1516), SITE(57232)); ({ const Value t88751[] = {car3_47166}; invoke(t88750, NM(21), SITE(57233), t88751, uint32_t(1)); }); });
(void)({ const Value t88752 = get(s2_47165, NM(1318), SITE(57234)); ({ const Value t88753[] = {Value(function(w5971, "", 1, {car3_47166}, 2))}; invoke(t88752, NM(21), SITE(57235), t88753, uint32_t(1)); }); });
return s2_47165;
}
// function 177506
Value w6027(const Call& c) { (void)c;   const Value d_47339 = c.fn->held_()[0];  Value q2_47349 = c[0]; 
return Value((num(q2_47349) * (0.2 + (0.8 * num(d_47339)))));
}
// function 177652
Value w6040(const Call& c) { (void)c;   const Value w_47424 = c.fn->held_()[0]; const Value k_47421 = c.fn->held_()[1]; const double top3_47429 = num(c.fn->held_()[2]); const Value X_47422 = c.fn->held_()[3]; const Value P15_47419 = c.fn->held_()[4];  Value p2_47446 = c[0]; 
double L5_47447 = (num(w_47424) / num(k_47421)); double up6_47448 = (top3_47429 / num(k_47421));
{ double a2_47449 = (Jmod((num(({ const Value t89530[] = {get(P15_47419, NM(186), SITE(57814))}; call(X_47422, undefined, t89530, uint32_t(1)); })) / num(k_47421)), 1.4) - 1.4);
for (; (a2_47449 < L5_47447); (void)(a2_47449 = (a2_47449 + 1.4))) {
{
(void)({ const Value t89531 = p2_47446; ({ const Value t89532[] = {Value(a2_47449), Value(0.0), Value(0.1), Value(up6_47448), TX(4128), Value(0.0)}; invoke(t89531, NM(61), SITE(57815), t89532, uint32_t(6)); }); });
if ((up6_47448 > 0.5)) {
(void)({ const Value t89533 = p2_47446; ({ const Value t89534[] = {listed({listed({Value((a2_47449 + 0.05)), Value(0.0)}), listed({Value((a2_47449 + 0.75)), Value(Jmin(up6_47448, 0.75))}), listed({Value((a2_47449 + 1.45)), Value(0.0)})}), TX(4129), Value(0.05)}; invoke(t89533, NM(117), SITE(57816), t89534, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t89535 = p2_47446; ({ const Value t89536[] = {Value(0.0), Value(0.0), Value(L5_47447), Value(0.1), TX(4130)}; invoke(t89535, NM(61), SITE(57817), t89536, uint32_t(5)); }); });
return undefined;
}
// function 177817
Value w6089(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47514 = c.fn->held_()[0]; const Value a2_47513 = c.fn->held_()[1];  Value p2_47537 = c[0]; 
double L5_47538 = (num(b_47514) - num(a2_47513)); double D11_47539 = G.DEEP5_6048;
(void)({ const Value t89727 = p2_47537; ({ const Value t89728[] = {Value((-0.12)), Value(((-D11_47539) - 0.12)), Value((L5_47538 + 0.24)), Value((D11_47539 + 0.12)), TX(4185)}; invoke(t89727, NM(61), SITE(57920), t89728, uint32_t(5)); }); });
(void)({ const Value t89729 = p2_47537; ({ const Value t89730[] = {Value(0.0), Value((-D11_47539)), Value(L5_47538), Value(D11_47539), ({ const Value t89731 = p2_47537; ({ const Value t89732[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D11_47539)), listed({Value(0.0), TX(4186)}), listed({Value(0.5), TX(4187)}), listed({Value(1.0), TX(4188)})}; invoke(t89731, NM(127), SITE(57921), t89732, uint32_t(7)); }); })}; invoke(t89729, NM(61), SITE(57922), t89730, uint32_t(5)); }); });
{ double n3_47540 = 0.0;
for (; (n3_47540 < 5.0); (n3_47540 = (n3_47540 + 1.0))) {
(void)({ const Value t89734 = p2_47537; ({ const Value t89735[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_47540) - 0.15))}), listed({Value(L5_47538), Value((((-0.3) * n3_47540) - 0.15))})}), TX(4189), Value(0.01)}; invoke(t89734, NM(117), SITE(57923), t89735, uint32_t(3)); }); });
} }
(void)({ const Value t89736 = p2_47537; ({ const Value t89737[] = {Value((L5_47538 * 0.72)), Value(((-D11_47539) + 0.012)), Value(0.42), Value(0.02), TX(4190), Value(0.0)}; invoke(t89736, NM(472), SITE(57924), t89737, uint32_t(6)); }); });
(void)({ const Value t89738 = p2_47537; ({ const Value t89739[] = {listed({listed({Value((L5_47538 * 0.62)), Value(((-D11_47539) + 0.016))}), listed({Value((L5_47538 * 0.74)), Value(((-D11_47539) + 0.016))})}), TX(4191), Value(0.006)}; invoke(t89738, NM(117), SITE(57925), t89739, uint32_t(3)); }); });
{ double n3_47541 = 0.0;
for (; (n3_47541 < 5.0); (n3_47541 = (n3_47541 + 1.0))) {
(void)({ const Value t89741 = p2_47537; ({ const Value t89742[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_47541 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_47541 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_47541 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_47541 * 0.27)))})}), TX(4192), Value(0.022)}; invoke(t89741, NM(117), SITE(57926), t89742, uint32_t(3)); }); });
} }
(void)({ const Value t89743 = p2_47537; ({ const Value t89744[] = {TX(4193), Value((L5_47538 * 0.5)), Value((-0.36)), Value(0.1), TX(4194)}; invoke(t89743, NM(174), SITE(57927), t89744, uint32_t(5)); }); });
(void)({ const Value t89745 = p2_47537; ({ const Value t89746[] = {Value((L5_47538 * 0.28)), Value((-D11_47539)), Value(function(w6090, "", 1, {}, 2))}; invoke(t89745, NM(638), SITE(57928), t89746, uint32_t(3)); }); });
(void)({ const Value t89747 = p2_47537; ({ const Value t89748[] = {Value((L5_47538 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(4145)}; invoke(t89747, NM(61), SITE(57929), t89748, uint32_t(5)); }); });
(void)({ const Value t89749 = p2_47537; ({ const Value t89750[] = {Value((L5_47538 - 0.42)), Value((-0.99)), Value(function(w6091, "", 1, {}, 2))}; invoke(t89749, NM(638), SITE(57930), t89750, uint32_t(3)); }); });
return undefined;
}
// function 179506
Value w6211(const Call& c) { (void)c;     Value p2_47994 = c[0]; 
return ({ const Value t90745 = p2_47994; ({ const Value t90746[] = {Value(0.19), Value(0.79), Value(function(w6212, "", 1, {}, 2))}; invoke(t90745, NM(638), SITE(58540), t90746, uint32_t(3)); }); });
}
// function 180356
Value w6277(const Call& c) { (void)c;   const double c2_48234 = num(c.fn->held_()[0]); const Value W9_48238 = c.fn->held_()[1];  Value n3_48249 = c[0]; Value k_48250 = c[1]; 
return ({ Value t91547 = add(TX(4498), k_48250); double t91548 = ((c2_48234 - 0.3) + (num(k_48250) * 0.38)); f6276(t91547, t91548, 1.93, TX(567), made(SHAPE(287), {listed({Value(0.34), Value(0.2)})}), W9_48238); });
}
// function 180799
Value w6318(const Call& c) { (void)c;     Value p3_48348 = c[0]; 
(void)({ const Value t91946 = p3_48348; ({ const Value t91947[] = {TX(4586), TX(4354)}; invoke(t91946, NM(473), SITE(59154), t91947, uint32_t(2)); }); });
(void)({ const Value t91948 = p3_48348; ({ const Value t91949[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4587), Value(1.0), Value(0.02)}; invoke(t91948, NM(61), SITE(59155), t91949, uint32_t(7)); }); });
return undefined;
}
// function 181329
Value w6352(const Call& c) { Globals& G = *now_; (void)c;     Value i_48441 = c[0]; 
return listed({Value((std::cos(((num(i_48441) * num(G.TAU76_6240)) / 6.0)) * 0.016)), Value((std::sin(((num(i_48441) * num(G.TAU76_6240)) / 6.0)) * 0.016))});
}
// function 181897
Value w6381(const Call& c) { (void)c;   const Value X_48515 = c.fn->held_()[0]; const double y02_48516 = num(c.fn->held_()[1]);  Value p_48524 = c[0]; 
return ({ const Value t92474 = p_48524; ({ const Value t92475[] = {X_48515, Value(y02_48516), Value(function(w6382, "", 1, {}, 2))}; invoke(t92474, NM(638), SITE(59415), t92475, uint32_t(3)); }); });
}
// function 182144
Value w6436(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48692 = c.fn->held_()[0];  Value q2_48699 = c[0]; 
return ({ const Value t92781[] = {t_48692, q2_48699, add(q2_48699, Value(0.35))}; call(G.on7_6243, undefined, t92781, uint32_t(3)); });
}
// function 182254
Value w6484(const Call& c) { (void)c;     Value p3_48837 = c[0]; 
return ({ const Value t92999 = p3_48837; ({ const Value t93000[] = {Value(0.0), Value(0.28), Value(function(w6485, "", 1, {}, 2))}; invoke(t92999, NM(638), SITE(59801), t93000, uint32_t(3)); }); });
}
// at 182278
Value w6493(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48847 = c.fn->held_()[0]; const Value G23_48848 = c.fn->held_()[1]; const double hit3_48849 = num(c.fn->held_()[2]); const Value d_48853 = c.fn->held_()[3];  Value t_48857 = c[0]; 
double dx_48858 = f6490(t_48857, hit3_48849); Value a2_48859 = ({ Value t93037 = listed({listed({Value(0.0), add(get(P15_48847, NM(526), SITE(59826)), Value(0.4)), TX(509)}), listed({Value(3.0), add(get(P15_48847, NM(526), SITE(59827)), Value(0.4)), TX(509)}), listed({Value(5.4), add(get(G23_48848, NM(166), SITE(59828)), Value(0.85)), TX(1213)}), listed({Value(8.0), add(get(G23_48848, NM(166), SITE(59829)), Value(0.85)), TX(1385)})}); f6117(t_48857, TX(2776), t93037, made(SHAPE(273), {Value((-1.0))})); }); Value b_48860 = ({ Value t93038 = listed({listed({Value(0.0), add(get(P15_48847, NM(526), SITE(59830)), Value(1.1)), TX(509)}), listed({Value(3.4), add(get(P15_48847, NM(526), SITE(59831)), Value(1.1)), TX(509)}), listed({Value(6.2), add(get(G23_48848, NM(166), SITE(59832)), Value(1.45)), TX(4670)})}); f6117(t_48857, TX(4725), t93038, made(SHAPE(273), {Value((-1.0))})); }); Value r4_48861 = ({ Value t93039 = listed({listed({Value(0.0), Value((num(get(P15_48847, NM(12), SITE(59833))) - 0.6)), TX(509)}), listed({Value(5.8), Value((num(get(P15_48847, NM(12), SITE(59834))) - 0.6)), TX(509)}), listed({Value(7.2), Value((num(get(G23_48848, NM(394), SITE(59835))) - 1.35)), TX(1213)})}); f6117(t_48857, TX(3052), t93039, made(SHAPE(273), {Value(1.0)})); }); double q2_48862 = (1.0 - std::exp(((-Jmax(0.0, (num(t_48857) - hit3_48849))) * 2.4)));
Value w_48863 = ({ const Value t93040[] = {Value(((num(t_48857) - hit3_48849) / 0.9))}; call(G.clamp52_6238, undefined, t93040, uint32_t(1)); });
return made(SHAPE(1081), {made(SHAPE(1087), {Value(dx_48858), Value(({ double t93041 = ((-0.09) * num(w_48863)); (t93041 * (1.0 - num(w_48863))); })), Value((dx_48858 / 0.4)), Value((dx_48858 / 0.4)), Value(0.0), Value(false), Value((less(t_48857, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t93044 = listed({({ const Value t93042 = d_48853; ({ const Value t93043[] = {t_48857}; invoke(t93042, NM(81), SITE(59836), t93043, uint32_t(1)); }); }), a2_48859, b_48860, r4_48861}); ({ const Value t93045[] = {Value(function(w6494, "", 1, {P15_48847}, 2))}; invoke(t93044, NM(70), SITE(59837), t93045, uint32_t(1)); }); }), listed({Value(function(w6495, "", 1, {P15_48847, t_48857, Value(hit3_48849)}, 2))}), listed({Value(function(w6496, "", 1, {P15_48847, t_48857, Value(dx_48858), G23_48848, Value(hit3_48849), Value(q2_48862)}, 2))}), Value(function(w6499, "fx", 2, {Value(hit3_48849), t_48857}, 2))});
}
// fx 182289
Value w6499(const Call& c) { (void)c;   const double hit3_48849 = num(c.fn->held_()[0]); const Value t_48857 = c.fn->held_()[1];  Value x__48870 = c[0]; Value V5_48871 = c[1]; 
{ double n3_48872 = 0.0;
for (; (n3_48872 < 10.0); (n3_48872 = (n3_48872 + 1.0))) {
{
double s2_48873 = ((n3_48872 / 10.0) * hit3_48849); double u_48874 = ((num(t_48857) - s2_48873) / 1.7);
if (((u_48874 > 0.0) && (u_48874 < 1.0))) {
(void)({ Value t93072 = ({ const Value t93069 = V5_48871; ({ const Value t93070[] = {Value((f6490(Value(s2_48873), hit3_48849) + 0.2))}; invoke(t93069, NM(481), SITE(59851), t93070, uint32_t(1)); }); }); double t93073 = ({ Value t93071 = get(V5_48871, NM(8), SITE(59852)); (num(t93071) - ((0.15 + (u_48874 * 0.6)) * num(get(V5_48871, NM(152), SITE(59853))))); }); double t93074 = ((0.2 + (u_48874 * 0.5)) * num(get(V5_48871, NM(152), SITE(59854)))); Value t93075 = listed({Value(206.0), Value(184.0), Value(138.0)}); f417(x__48870, t93072, Value(t93073), t93074, t93075, Value((0.55 * (1.0 - u_48874))), Value(n3_48872)); });
}
}
} }
return undefined;
}
// function 182685
Value w6570(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49185 = c.fn->held_()[0]; const Value old3_49187 = c.fn->held_()[1]; const double fl_49184 = num(c.fn->held_()[2]); const double R6_49181 = num(c.fn->held_()[3]); const Value ox_49189 = c.fn->held_()[4]; const Value oy_49190 = c.fn->held_()[5]; const Value mx_49182 = c.fn->held_()[6]; const Value hx7_49179 = c.fn->held_()[7]; const Value put7_49188 = c.fn->held_()[8]; const Value hy2_49180 = c.fn->held_()[9]; const Value w_49177 = c.fn->held_()[10]; const Value G23_49175 = c.fn->held_()[11]; const Value n3_49176 = c.fn->held_()[12]; const Value c2_49174 = c.fn->held_()[13];  Value p_49192 = c[0]; 
if (less(t_49185, Value(1.4), 3)) {
{
if (less(old3_49187, Value(0.9), 1)) {
(void)({ const Value t93679 = p_49192; ({ const Value t93680[] = {Value(fl_49184), Value(0.0), Value(function(w6571, "", 1, {Value(R6_49181)}, 2))}; invoke(t93679, NM(638), SITE(60234), t93680, uint32_t(3)); }); });
}
(void)({ const Value t93681 = p_49192; ({ const Value t93682[] = {ox_49189, (less(old3_49187, Value(0.97), 1) ? Value(0.02) : oy_49190), Value(function(w6572, "", 1, {Value(R6_49181)}, 2)), Value(0.0), Value(1.0), Value((less(old3_49187, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t93681, NM(638), SITE(60235), t93682, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93683[] = {t_49185, Value(2.05), Value(2.7)}; call(G.on9_6301, undefined, t93683, uint32_t(3)); }))) {
(void)({ const Value t93684 = p_49192; ({ const Value t93685[] = {({ const Value t93686[] = {Value((num(mx_49182) - 0.32)), hx7_49179, put7_49188}; call(G.mix26_6296, undefined, t93686, uint32_t(3)); }), ({ const Value t93687[] = {Value(0.5), hy2_49180, put7_49188}; call(G.mix26_6296, undefined, t93687, uint32_t(3)); }), Value(function(w6573, "", 1, {Value(R6_49181)}, 2))}; invoke(t93684, NM(638), SITE(60236), t93685, uint32_t(3)); }); });
}
(void)({ const Value t93688 = p_49192; ({ const Value t93689[] = {Value(((num(hx7_49179) - num(get(w_49177, NM(61), SITE(60237)))) - 1.02)), Value(0.0), Value(function(w6574, "", 1, {w_49177, G23_49175, n3_49176, c2_49174}, 2))}; invoke(t93688, NM(638), SITE(60238), t93689, uint32_t(3)); }); });
if (less(t_49185, Value(4.4), 1)) {
(void)({ const Value t93690 = p_49192; ({ const Value t93691[] = {hx7_49179, hy2_49180, Value((R6_49181 * 0.7)), Value(((-1.0) + (num(t_49185) * 9.0))), Value((1.0 + (num(t_49185) * 9.0))), TX(4809), Value(0.02)}; invoke(t93690, NM(275), SITE(60239), t93691, uint32_t(7)); }); });
}
return undefined;
}
// at 182881
Value w6626(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49363 = c.fn->held_()[0]; const double mx_49366 = num(c.fn->held_()[1]); const double wx_49367 = num(c.fn->held_()[2]); const double wy_49368 = num(c.fn->held_()[3]); const bool cage_49369 = truthy(c.fn->held_()[4]);  Value t_49370 = c[0]; 
Value arc2_49371 = ({ const Value t93984 = ({ const Value t93982[] = {t_49370, Value(0.5), Value(1.5)}; call(G.on9_6301, undefined, t93982, uint32_t(3)); }); truthy(t93984) ? t93984 : ({ const Value t93983[] = {t_49370, Value(1.8), Value(3.0)}; call(G.on9_6301, undefined, t93983, uint32_t(3)); }); }); double f3_49372 = (truthy(arc2_49371) ? (0.55 + (0.45 * std::fabs(({ double t93985 = std::sin((num(t_49370) * 91.0)); (t93985 * std::sin(((num(t_49370) * 57.0) + 1.0))); })))) : 0.0); Value m3_49373 = ({ Value t93986 = get(c2_49363, NM(425), SITE(60392)); Value t93987 = listed({listed({Value(0.0), Value(mx_49366), TX(2329), made(SHAPE(1139), {TX(4824), Value(1.0)})}), listed({Value(3.2), Value(mx_49366), TX(2329), made(SHAPE(182), {TX(4242)})}), listed({Value(4.1), Value(mx_49366), TX(4244)})}); f6117(t_49370, t93986, t93987, made(SHAPE(273), {Value(1.0)})); });
if (less(t_49370, Value(3.2), 0)) {
(void)f6118(m3_49373, Value((wx_49367 - 0.16)), Value(((wy_49368 + 0.02) + (0.012 * std::sin((num(t_49370) * 21.0))))), undefined);
} else {
(void)f6118(m3_49373, Value((wx_49367 - 0.14)), Value(((wy_49368 + 0.03) + (0.04 * num(({ const Value t93988[] = {Value(Jmin(num(t_49370), 4.1)), Value(3.27)}; call(G.swing2_6077, undefined, t93988, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(1140), {made(SHAPE(1141), {Value(1.0), ({ const Value t93989[] = {Value((num(t_49370) / 3.0))}; call(G.clamp54_6297, undefined, t93989, uint32_t(1)); }), Value(cage_49369), Value(f3_49372)}), listed({m3_49373}), made(SHAPE(1142), {Value(wx_49367), Value(wy_49368), Value(f3_49372)}), Value(function(w6627, "fx", 3, {arc2_49371, Value(wx_49367), Value(wy_49368), t_49370}, 2))});
}
// function 182981
Value w6648(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_49459 = truthy(c.fn->held_()[0]); const Value i1_49444 = c.fn->held_()[1]; const Value i2_49445 = c.fn->held_()[2]; const Value c2_49443 = c.fn->held_()[3]; const Value G23_49446 = c.fn->held_()[4];  Value p2_49470 = c[0]; 
return f2053(p2_49470, (old3_49459 ? i1_49444 : i2_49445), made(SHAPE(1040), {Value(0.0), Value(((old3_49459 && equal(get(c2_49443, NM(425), SITE(60484)), TX(3159))) && equal(i1_49444, ({ const Value t94136[] = {get(G23_49446, NM(532), SITE(60485))}; call(G.bodyOf_127, undefined, t94136, uint32_t(1)); }))))}));
}
// function 188188
Value w6778(const Call& c) { (void)c;   const Value P15_50020 = c.fn->held_()[0]; Box* t_50022 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t95169 = listOf(c[0]); Value a2_50030 = element(t95169, 0.0); Value x_50031 = element(t95169, 1.0); Value i_50032 = c[1]; 
return ({ const Value t95170 = get(P15_50020, NM(2358), SITE(61283)); ({ const Value t95171[] = {listed({add(t_50022->v, a2_50030), TX(1442), Value((1.0 - (Jmod(num(i_50032), 2.0) * 2.0))), Value((0.3 + (num(x_50031) * 0.05))), Value(0.9)})}; invoke(t95170, NM(2), SITE(61284), t95171, uint32_t(1)); }); });
}
// fuelOff 197284
Value f6886() { Globals& G = *now_; 
if (truthy(G.holdOut_7132)) {
{
(void)({ const Value t96607[] = {G.holdOut_7132}; call(global(NM(1335), SITE(62710)), undefined, t96607, uint32_t(1)); });
(void)f6882(TX(1113));
}
}
(void)({ const bool t96608 = false; set(G.tour_7129, NM(751), Value(t96608), SITE(62711)); t96608; });
return undefined;
}
// function 585
Value w7015(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_50782 = c[0]; 
return ({ Value t98555; t98555 = ({ const Value t98556 = get(self, NM(432), SITE(64838)); if (t98556.none()) goto L98554; ({ const Value t98557[] = {element(get(i_50782, NM(186), SITE(64839)), 0.0)}; invoke(t98556, NM(84), SITE(64840), t98557, uint32_t(1)); }); }); L98554: t98555; });
}
// Q6 1964
Value f7207(double m3_51709, Value f3_51710, Value clk2_51410, Value clamp67_51412, Value p_51702, Value R6_51707) { 
Value w_51711 = ({ const Value t100617[] = {Value(((m3_51709 - 34.0) + (68.0 * num(({ const Value t100618[] = {f3_51710}; call(clamp67_51412, undefined, t100618, uint32_t(1)); })))))}; call(clk2_51410, undefined, t100617, uint32_t(1)); });
(void)({ const Value t100619 = p_51702; ({ const Value t100620[] = {R6_51707, Value(2.2), Value(((-108.0) + (std::cos(num(w_51711)) * 27.0))), Value(((-38.0) + (std::sin(num(w_51711)) * 27.0))), Value(((-108.0) + (std::cos(num(w_51711)) * 36.0))), Value(((-38.0) + (std::sin(num(w_51711)) * 36.0)))}; invoke(t100619, NM(49), SITE(66473), t100620, uint32_t(6)); }); });
return undefined;
}
// back 2443
Value w7241(const Call& c) { (void)c;   const Value DIN3_51423 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1];  Value p_51956 = c[0]; Value S44_51957 = c[1]; Value D11_51958 = c[2]; 
Value W9_51959 = TX(5846); Value x_51960 = get(p_51956, NM(7), SITE(66850));
(void)({ const Value t101256 = p_51956; ({ const Value t101257[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t101258 = p_51956; ({ const Value t101259[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5724), TX(5835), TX(5847)}; invoke(t101258, NM(335), SITE(66851), t101259, uint32_t(7)); }); }), TX(5848), Value(1.3)}; invoke(t101256, NM(509), SITE(66852), t101257, uint32_t(5)); }); });
(void)({ const Value t101260 = p_51956; ({ const Value t101261[] = {Value(38.0), Value(0.0), Value(95.6), TX(5849)}; invoke(t101260, NM(349), SITE(66853), t101261, uint32_t(4)); }); });
(void)({ const Value t101262 = p_51956; ({ const Value t101263[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t101264 = p_51956; ({ const Value t101265[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t101264, NM(312), SITE(66854), t101265, uint32_t(3)); }); })}; invoke(t101262, NM(48), SITE(66855), t101263, uint32_t(5)); }); });
(void)({ const Value t101266 = p_51956; ({ const Value t101267[] = {Value(38.0), Value(0.0), Value(91.0), TX(5850)}; invoke(t101266, NM(349), SITE(66856), t101267, uint32_t(4)); }); });
(void)({ const Value t101268 = p_51956; ({ const Value t101269[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t101270 = p_51956; ({ const Value t101271[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(375), TX(5851)}; invoke(t101270, NM(335), SITE(66857), t101271, uint32_t(6)); }); })}; invoke(t101268, NM(349), SITE(66858), t101269, uint32_t(4)); }); });
(void)({ const Value t101272 = p_51956; ({ const Value t101273[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5852)}; invoke(t101272, NM(48), SITE(66859), t101273, uint32_t(5)); }); });
(void)({ const Value t101274 = p_51956; ({ const Value t101275[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5853), ({ const Value t101276 = p_51956; ({ const Value t101277[] = {S44_51957, Value(0.0)}; invoke(t101276, NM(1510), SITE(66860), t101277, uint32_t(2)); }); }), ({ const Value t101278 = p_51956; ({ const Value t101279[] = {S44_51957, get(S44_51957, NM(130), SITE(66861))}; invoke(t101278, NM(1510), SITE(66862), t101279, uint32_t(2)); }); })}; invoke(t101274, NM(48), SITE(66863), t101275, uint32_t(7)); }); });
(void)({ const Value t101280 = p_51956; ({ const Value t101281[] = {S44_51957, get(S44_51957, NM(24), SITE(66864)), get(S44_51957, NM(130), SITE(66865)), Value(84.0), Value(7.0), TX(5854)}; invoke(t101280, NM(1121), SITE(66866), t101281, uint32_t(6)); }); });
(void)({ const Value t101282 = p_51956; ({ const Value t101283[] = {S44_51957, Value(88.0), made(SHAPE(1297), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51959, TX(5855), Value(0.0)}), TX(5856)})}; invoke(t101282, NM(2748), SITE(66867), t101283, uint32_t(3)); }); });
(void)({ const Value t101284 = p_51956; ({ const Value t101285[] = {S44_51957, Value(67.6), Value(12.6), W9_51959, made(SHAPE(1298), {({ Obj* t101286 = object(2); copyInto(t101286, DIN3_51423); t101286->put(NM(174), Value(0.15)); Value{t101286}; }), TX(5547)})}; invoke(t101284, NM(2749), SITE(66868), t101285, uint32_t(5)); }); });
(void)({ const Value t101287 = p_51956; ({ const Value t101288[] = {add(TX(5796), get(S44_51957, NM(2750), SITE(66869))), Value(38.0), Value((-41.0)), Value(6.6), TX(5857), made(SHAPE(1301), {Value(60.0)})}; invoke(t101287, NM(440), SITE(66870), t101288, uint32_t(6)); }); });
for (Walk t101289(listed({Value(4.0), Value(72.0)})); t101289.next();) { Value X_51964 = t101289.now();
(void)({ const Value t101290 = p_51956; ({ const Value t101291[] = {Value((num(X_51964) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5853)}; invoke(t101290, NM(488), SITE(66871), t101291, uint32_t(6)); }); });
}
Value c0_51961 = TX(5858); double w0_51962 = Jmax(1.5, (0.8 / num(get(p_51956, NM(152), SITE(66872)))));
(void)({ const Value t101292 = p_51956; ({ const Value t101293[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_51961, Value(w0_51962)}; invoke(t101292, NM(488), SITE(66873), t101293, uint32_t(8)); }); });
(void)({ const Value t101294 = p_51956; ({ const Value t101295[] = {c0_51961, Value(w0_51962), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t101294, NM(49), SITE(66874), t101295, uint32_t(6)); }); });
(void)({ const Value t101296 = p_51956; ({ const Value t101297[] = {c0_51961, Value(w0_51962), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t101296, NM(49), SITE(66875), t101297, uint32_t(6)); }); });
(void)({ const Value t101298 = p_51956; ({ const Value t101299[] = {c0_51961, Value(w0_51962), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t101298, NM(49), SITE(66876), t101299, uint32_t(6)); }); });
(void)({ const Value t101300 = p_51956; ({ const Value t101301[] = {c0_51961, Value(w0_51962), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t101300, NM(49), SITE(66877), t101301, uint32_t(6)); }); });
(void)({ const Value t101302 = p_51956; ({ const Value t101303[] = {Value(70.0), Value(63.4), Value(3.2), c0_51961}; invoke(t101302, NM(349), SITE(66878), t101303, uint32_t(4)); }); });
(void)({ const Value t101304 = p_51956; ({ const Value t101305[] = {c0_51961, Value((w0_51962 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t101304, NM(49), SITE(66879), t101305, uint32_t(6)); }); });
for (Walk t101306(listed({Value(52.0), Value(55.6), Value(59.2)})); t101306.next();) { Value Y_51965 = t101306.now();
(void)({ const Value t101307 = p_51956; ({ const Value t101308[] = {c0_51961, Value(w0_51962), Value(72.6), Y_51965, Value(76.4), Y_51965}; invoke(t101307, NM(49), SITE(66880), t101308, uint32_t(6)); }); });
}
(void)({ const Value t101309 = p_51956; ({ const Value t101310[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5544)}; invoke(t101309, NM(349), SITE(66881), t101310, uint32_t(4)); }); });
(void)({ const Value t101311 = p_51956; ({ const Value t101312[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t101313 = p_51956; ({ const Value t101314[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t101313, NM(312), SITE(66882), t101314, uint32_t(3)); }); })}; invoke(t101311, NM(48), SITE(66883), t101312, uint32_t(5)); }); });
(void)({ const Value t101315 = p_51956; ({ const Value t101316[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5835), TX(5623)}; invoke(t101315, NM(930), SITE(66884), t101316, uint32_t(5)); }); });

(void)({ const Value t101317 = p_51956; ({ const Value t101318[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5859), f7242(1.4, clk2_51410), f7242(2.0, clk2_51410)}; invoke(t101317, NM(48), SITE(66885), t101318, uint32_t(7)); }); });
{ double i_51967 = 0.0;
for (; (i_51967 <= 15.0); (i_51967 = (i_51967 + 1.0))) {
{
double v_51968 = ((-1.0) + (i_51967 * 0.2)); Value w_51969 = f7242(v_51968, clk2_51410); double c2_51970 = std::cos(num(w_51969)); double s2_51971 = std::sin(num(w_51969)); bool b_51972 = (Jmod(i_51967, 5.0) == 0.0);
(void)({ const Value t101320 = p_51956; ({ const Value t101321[] = {W9_51959, Value((b_51972 ? 1.9 : 0.9)), Value(((-100.0) + (c2_51970 * 31.0))), Value(((-8.0) + (s2_51971 * 31.0))), Value(((-100.0) + (c2_51970 * (b_51972 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_51971 * (b_51972 ? 25.0 : 28.0))))}; invoke(t101320, NM(49), SITE(66886), t101321, uint32_t(6)); }); });
if (b_51972) {
(void)({ const Value t101322 = p_51956; ({ const Value t101323[] = {Value(toStr(Value(std::fabs(Jround(v_51968))))), Value(((-100.0) + (c2_51970 * 18.6))), Value(((-8.0) + (s2_51971 * 18.6))), Value(7.4), W9_51959, DIN3_51423}; invoke(t101322, NM(2747), SITE(66887), t101323, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101324 = p_51956; ({ const Value t101325[] = {TX(3365), Value((-100.0)), Value(14.0), Value(6.2), TX(5857), made(SHAPE(186), {Value(5.4)})}; invoke(t101324, NM(440), SITE(66888), t101325, uint32_t(6)); }); });
(void)({ x_51960; undefined; });
(void)({ D11_51958; undefined; });
return undefined;
}
// a2 2469
Value f7242(double v_51966, Value clk2_51410) { 
return ({ const Value t101326[] = {Value(((-125.0) + ((250.0 * (v_51966 + 1.0)) / 3.0)))}; call(clk2_51410, undefined, t101326, uint32_t(1)); });
}
// max 3202
Value w7304(const Call& c) { (void)c;     Value r4_52436 = c[0]; 
return Value((std::ceil(((num(r4_52436) * 1.1) / 1000.0)) * 1000.0));
}
// live 3225
Value w7306(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51413 = c.fn->held_()[0]; const Value volt2_51418 = c.fn->held_()[1]; const Value water5_51415 = c.fn->held_()[2]; const Value fuel2_51416 = c.fn->held_()[3]; const Value clk2_51410 = c.fn->held_()[4]; const Value clamp67_51412 = c.fn->held_()[5]; const Value SANS3_51424 = c.fn->held_()[6]; const Value SOFT11_51428 = c.fn->held_()[7]; const Value TOP17_51432 = c.fn->held_()[8]; const Value bodyOf3_51422 = c.fn->held_()[9]; const Value U2_51421 = c.fn->held_()[10];  Value p_52454 = c[0]; Value S44_52455 = c[1]; Value D11_52456 = c[2]; Value v_52457 = c[3]; 
Value t_52458 = get(v_52457, NM(174), SITE(67549)); Value N8_52459 = TX(5635); Value hub2_52460 = TX(6046);
(void)({ const Value t102481 = listed({({ const Value t102477[] = {t_52458}; call(oilP2_51413, undefined, t102477, uint32_t(1)); }), ({ const Value t102478[] = {t_52458}; call(volt2_51418, undefined, t102478, uint32_t(1)); }), ({ const Value t102479[] = {t_52458}; call(water5_51415, undefined, t102479, uint32_t(1)); }), ({ const Value t102480[] = {t_52458, D11_52456}; call(fuel2_51416, undefined, t102480, uint32_t(2)); })}); ({ const Value t102482[] = {Value(function(w7307, "", 2, {p_52454, clk2_51410, clamp67_51412, N8_52459, hub2_52460, self}, 2))}; invoke(t102481, NM(21), SITE(67550), t102482, uint32_t(1)); }); });
(void)({ const Value t102488 = listed({listed({TX(5833), ({ const Value t102483 = get(v_52457, NM(220), SITE(67551)); !truthy(t102483) ? t102483 : Value(!truthy(get(t_52458, NM(2543), SITE(67552)))); })}), listed({TX(5833), ({ const Value t102486 = ({ const Value t102484 = get(v_52457, NM(220), SITE(67553)); !truthy(t102484) ? t102484 : get(t_52458, NM(2543), SITE(67554)); }); !truthy(t102486) ? t102486 : Value(less(({ const Value t102485 = get(t_52458, NM(2711), SITE(67555)); truthy(t102485) ? t102485 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102487 = get(v_52457, NM(220), SITE(67556)); !truthy(t102487) ? t102487 : Value(!!truthy(get(t_52458, NM(2712), SITE(67557)))); })}), listed({TX(5833), Value(!!truthy(get(t_52458, NM(1520), SITE(67558))))})}); ({ const Value t102489[] = {Value(function(w7308, "", 2, {p_52454}, 2))}; invoke(t102488, NM(21), SITE(67559), t102489, uint32_t(1)); }); });
(void)f7162(p_52454, get(v_52457, NM(1119), SITE(67560)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT11_51428);
(void)({ const Value t102490 = p_52454; ({ const Value t102491[] = {get(v_52457, NM(38), SITE(67561)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t102492 = v_52457; ({ const Value t102493[] = {TX(6043), TX(5958)}; invoke(t102492, NM(190), SITE(67562), t102493, uint32_t(2)); }); }), ({ Obj* t102494 = object(2); copyInto(t102494, SANS3_51424); t102494->put(NM(1961), Value(16.0)); Value{t102494}; })}; invoke(t102490, NM(2747), SITE(67563), t102491, uint32_t(6)); }); });
for (Walk t102495(listed({listed({Value(58.0), ({ const Value t102497[] = {Value(((-140.0) + (268.0 * num(f7167(v_52457, f7163(D11_52456, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t102497, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t102498 = p_52454; ({ const Value t102499[] = {S44_52455, get(v_52457, NM(0), SITE(67564))}; invoke(t102498, NM(1510), SITE(67565), t102499, uint32_t(2)); }); })})})); t102495.next();) { const Value t102496 = listOf(t102495.now()); Value X_52468 = element(t102496, 0.0); Value w_52469 = element(t102496, 1.0);
{
(void)({ const Value t102500 = p_52454; ({ const Value t102501[] = {X_52468, Value(6.0), w_52469, TX(5537), Value(52.0), Value(3.2), N8_52459, Value(0.0)}; invoke(t102500, NM(1520), SITE(67566), t102501, uint32_t(8)); }); });
(void)({ const Value t102502 = p_52454; ({ const Value t102503[] = {X_52468, Value(6.0), Value(10.6), hub2_52460}; invoke(t102502, NM(349), SITE(67567), t102503, uint32_t(4)); }); });
(void)({ const Value t102504 = p_52454; ({ const Value t102505[] = {X_52468, Value(6.0), Value(10.6), Value(0.9), TX(5957)}; invoke(t102504, NM(48), SITE(67568), t102505, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3442
Value w7329(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51413 = c.fn->held_()[0]; const Value fuel2_51416 = c.fn->held_()[1]; const Value oilT2_51414 = c.fn->held_()[2]; const Value water5_51415 = c.fn->held_()[3]; const Value clk2_51410 = c.fn->held_()[4]; const Value clamp67_51412 = c.fn->held_()[5]; const Value SANS3_51424 = c.fn->held_()[6]; const Value SOFT11_51428 = c.fn->held_()[7]; const Value TOP17_51432 = c.fn->held_()[8]; const Value bodyOf3_51422 = c.fn->held_()[9]; const Value U2_51421 = c.fn->held_()[10];  Value p_52592 = c[0]; Value S44_52593 = c[1]; Value D11_52594 = c[2]; Value v_52595 = c[3]; 
Value t_52596 = get(v_52595, NM(174), SITE(67747)); Value O2_52597 = TX(5562); Value hub2_52598 = TX(5595);
(void)({ const Value t102819 = listed({({ const Value t102815[] = {t_52596}; call(oilP2_51413, undefined, t102815, uint32_t(1)); }), ({ const Value t102816[] = {t_52596, D11_52594}; call(fuel2_51416, undefined, t102816, uint32_t(2)); }), ({ const Value t102817[] = {t_52596}; call(oilT2_51414, undefined, t102817, uint32_t(1)); }), ({ const Value t102818[] = {t_52596}; call(water5_51415, undefined, t102818, uint32_t(1)); })}); ({ const Value t102820[] = {Value(function(w7330, "", 2, {p_52592, clk2_51410, clamp67_51412, O2_52597, hub2_52598, self}, 2))}; invoke(t102819, NM(21), SITE(67748), t102820, uint32_t(1)); }); });
(void)({ const Value t102826 = listed({listed({TX(5833), ({ const Value t102821 = get(v_52595, NM(220), SITE(67749)); !truthy(t102821) ? t102821 : Value(!truthy(get(t_52596, NM(2543), SITE(67750)))); })}), listed({TX(5833), ({ const Value t102824 = ({ const Value t102822 = get(v_52595, NM(220), SITE(67751)); !truthy(t102822) ? t102822 : get(t_52596, NM(2543), SITE(67752)); }); !truthy(t102824) ? t102824 : Value(less(({ const Value t102823 = get(t_52596, NM(2711), SITE(67753)); truthy(t102823) ? t102823 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102825 = get(v_52595, NM(220), SITE(67754)); !truthy(t102825) ? t102825 : Value(!!truthy(get(t_52596, NM(2712), SITE(67755)))); })}), listed({TX(5833), Value(!!truthy(get(t_52596, NM(1520), SITE(67756))))})}); ({ const Value t102827[] = {Value(function(w7331, "", 2, {p_52592}, 2))}; invoke(t102826, NM(21), SITE(67757), t102827, uint32_t(1)); }); });
(void)({ const Value t102828 = p_52592; ({ const Value t102829[] = {get(v_52595, NM(38), SITE(67758)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t102830 = v_52595; ({ const Value t102831[] = {TX(6085), TX(6091)}; invoke(t102830, NM(190), SITE(67759), t102831, uint32_t(2)); }); }), ({ Obj* t102832 = object(2); copyInto(t102832, SANS3_51424); t102832->put(NM(1961), Value(14.0)); Value{t102832}; })}; invoke(t102828, NM(2747), SITE(67760), t102829, uint32_t(6)); }); });
(void)f7162(p_52592, get(v_52595, NM(1119), SITE(67761)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT11_51428);
for (Walk t102833(listed({listed({Value((-58.0)), ({ const Value t102835[] = {Value(((-128.0) + (256.0 * num(f7167(v_52595, (less(({ const Value t102836 = get(get(D11_52594, NM(1146), SITE(67762)), NM(2536), SITE(67763)); truthy(t102836) ? t102836 : Value(0.0); }), Value(215.0), 1) ? f7163(D11_52594, TOP17_51432, bodyOf3_51422) : Value(220.0)), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t102835, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t102837 = p_52592; ({ const Value t102838[] = {S44_52593, get(v_52595, NM(0), SITE(67764))}; invoke(t102837, NM(1510), SITE(67765), t102838, uint32_t(2)); }); })})})); t102833.next();) { const Value t102834 = listOf(t102833.now()); Value x_52606 = element(t102834, 0.0); Value w_52607 = element(t102834, 1.0);
{
(void)({ const Value t102839 = p_52592; ({ const Value t102840[] = {x_52606, Value((-4.0)), w_52607, TX(5537), Value(46.0), Value(4.2), O2_52597, Value(0.0)}; invoke(t102839, NM(1520), SITE(67766), t102840, uint32_t(8)); }); });
(void)({ const Value t102841 = p_52592; ({ const Value t102842[] = {x_52606, Value((-4.0)), Value(9.5), hub2_52598}; invoke(t102841, NM(349), SITE(67767), t102842, uint32_t(4)); }); });
(void)({ const Value t102843 = p_52592; ({ const Value t102844[] = {x_52606, Value((-4.0)), Value(9.5), Value(1.0), TX(5736)}; invoke(t102843, NM(48), SITE(67768), t102844, uint32_t(5)); }); });
}
}
return undefined;
}
// oil 4361
Value w7364(const Call& c) { (void)c;     Value p_52789 = c[0]; Value x_52790 = c[1]; Value y_52791 = c[2]; Value h4_52792 = c[3]; Value c2_52793 = c[4]; Value w_52794 = c[5]; 
double q2_52795 = (num(h4_52792) / 2.0);
(void)({ const Value t103284 = p_52789; ({ const Value t103285[] = {c2_52793, w_52794, Value((num(x_52790) - q2_52795)), Value((num(y_52791) - (q2_52795 * 0.3))), Value((num(x_52790) - (q2_52795 * 0.6))), Value((num(y_52791) - (q2_52795 * 0.1))), Value((num(x_52790) - (q2_52795 * 0.6))), add(y_52791, Value((q2_52795 * 0.55))), add(x_52790, Value((q2_52795 * 0.35))), add(y_52791, Value((q2_52795 * 0.55))), add(x_52790, Value(q2_52795)), Value((num(y_52791) - (q2_52795 * 0.35))), add(x_52790, Value((q2_52795 * 0.45))), Value((num(y_52791) - (q2_52795 * 0.1))), Value((num(x_52790) - (q2_52795 * 0.6))), Value((num(y_52791) - (q2_52795 * 0.1)))}; invoke(t103284, NM(49), SITE(68026), t103285, uint32_t(16)); }); });
(void)({ const Value t103286 = p_52789; ({ const Value t103287[] = {c2_52793, w_52794, Value((num(x_52790) - (q2_52795 * 0.1))), Value((num(y_52791) - (q2_52795 * 0.1))), Value((num(x_52790) - (q2_52795 * 0.1))), Value((num(y_52791) - (q2_52795 * 0.45)))}; invoke(t103286, NM(49), SITE(68027), t103287, uint32_t(6)); }); });
(void)({ const Value t103288 = p_52789; ({ const Value t103289[] = {c2_52793, w_52794, Value((num(x_52790) - (q2_52795 * 0.35))), Value((num(y_52791) - (q2_52795 * 0.45))), add(x_52790, Value((q2_52795 * 0.15))), Value((num(y_52791) - (q2_52795 * 0.45)))}; invoke(t103288, NM(49), SITE(68028), t103289, uint32_t(6)); }); });
(void)({ const Value t103290 = p_52789; ({ const Value t103291[] = {add(x_52790, Value(q2_52795)), add(y_52791, Value((q2_52795 * 0.15))), Value((q2_52795 * 0.14)), c2_52793}; invoke(t103290, NM(349), SITE(68029), t103291, uint32_t(4)); }); });
return undefined;
}
// crystal 4929
Value w7427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53226 = c[0]; 
Value h4_53227 = ({ const Value t104029[] = {q2_53226}; call(G.hue_149, undefined, t104029, uint32_t(1)); });
return Value((((({ Value t104030 = get(h4_53227, NM(127), SITE(68539)); (num(t104030) - num(get(h4_53227, NM(61), SITE(68540)))); }) >= 6.0) && (({ Value t104031 = get(h4_53227, NM(127), SITE(68541)); (num(t104031) - num(get(h4_53227, NM(129), SITE(68542)))); }) >= 7.0)) && less(get(h4_53227, NM(117), SITE(68543)), Value(0.4), 1)));
}
// rnd5 5853
double f7515(Box* s2_53638) { 
return ((num((s2_53638->v = Value(Jmod((num(s2_53638->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// live 6334
Value w7556(const Call& c) { Globals& G = *now_; (void)c;     Value p_53867 = c[0]; Value S44_53868 = c[1]; Value D11_53869 = c[2]; Value v_53870 = c[3]; 
Value t_53871 = get(v_53870, NM(174), SITE(69867));
(void)({ const Value t106131 = listed({({ const Value t106126[] = {t_53871, D11_53869}; call(G.press_158, undefined, t106126, uint32_t(2)); }), ({ const Value t106127[] = {t_53871}; call(G.oilP_154, undefined, t106127, uint32_t(1)); }), ({ const Value t106128[] = {t_53871}; call(G.volt_159, undefined, t106128, uint32_t(1)); }), ({ const Value t106129[] = {t_53871}; call(G.water_156, undefined, t106129, uint32_t(1)); }), ({ const Value t106130[] = {t_53871, D11_53869}; call(G.fuel_157, undefined, t106130, uint32_t(2)); })}); ({ const Value t106132[] = {Value(function(w7557, "", 2, {p_53867}, 2))}; invoke(t106131, NM(21), SITE(69868), t106132, uint32_t(1)); }); });
(void)({ const Value t106133 = p_53867; ({ const Value t106134[] = {get(v_53870, NM(38), SITE(69869)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t106135 = v_53870; ({ const Value t106136[] = {TX(6017), TX(6397)}; invoke(t106135, NM(190), SITE(69870), t106136, uint32_t(2)); }); }), ({ Obj* t106137 = object(2); copyInto(t106137, G.SANS_166); t106137->put(NM(1961), Value(15.0)); Value{t106137}; })}; invoke(t106133, NM(2747), SITE(69871), t106134, uint32_t(6)); }); });
(void)({ const Value t106138 = p_53867; ({ const Value t106139[] = {get(v_53870, NM(1119), SITE(69872)), Value(1.0), Value(68.8), Value(10.5), TX(6017), ({ Obj* t106140 = object(2); copyInto(t106140, G.SANS_166); t106140->put(NM(1961), Value(21.0)); Value{t106140}; })}; invoke(t106138, NM(2747), SITE(69873), t106139, uint32_t(6)); }); });
(void)({ const Value t106141 = p_53867; ({ const Value t106142[] = {get(v_53870, NM(2755), SITE(69874)), Value(24.0), Value(69.2), Value(6.0), TX(6395), made(SHAPE(1301), {Value(19.0)})}; invoke(t106141, NM(39), SITE(69875), t106142, uint32_t(6)); }); });
(void)({ const Value t106143 = p_53867; ({ const Value t106144[] = {Value(0.0), Value(4.0), ({ const Value t106145 = p_53867; ({ const Value t106146[] = {S44_53868, get(v_53870, NM(0), SITE(69876))}; invoke(t106145, NM(1510), SITE(69877), t106146, uint32_t(2)); }); }), TX(5537), Value(47.0), Value(4.4), TX(5562), Value(9.0)}; invoke(t106143, NM(1520), SITE(69878), t106144, uint32_t(8)); }); });
(void)({ const Value t106147 = p_53867; ({ const Value t106148[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t106149 = p_53867; ({ const Value t106150[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t106149, NM(312), SITE(69879), t106150, uint32_t(3)); }); })}; invoke(t106147, NM(349), SITE(69880), t106148, uint32_t(4)); }); });
return undefined;
}
// function 7785
Value w7717(const Call& c) { Globals& G = *now_; (void)c;   const Value v_54630 = c.fn->held_()[0]; const Value p_54629 = c.fn->held_()[1];  const Value t108008 = listOf(c[0]); Value n3_54632 = element(t108008, 0.0); Value f3_54633 = element(t108008, 1.0); Value i_54634 = c[1]; 
bool hot3_54635 = ((equal(i_54634, Value(2.0)) && less(get(v_54630, NM(777), SITE(71520)), Value(112.0), 1)) || (equal(i_54634, Value(1.0)) && less(get(v_54630, NM(2544), SITE(71521)), Value(135.0), 1)));
(void)({ const Value t108009 = p_54629; ({ const Value t108010[] = {n3_54632, Value((-7.4)), Value(((-2.6) + (num(i_54634) * 2.6))), Value(1.1), TX(6749), TX(13)}; invoke(t108009, NM(2791), SITE(71522), t108010, uint32_t(6)); }); });
(void)({ const Value t108011[] = {p_54629, Value((-0.8)), Value(((-3.0) + (num(i_54634) * 2.6))), Value(8.2), Value(0.9), f3_54633, (hot3_54635 ? TX(6717) : element(listed({TX(6750), TX(6751), TX(6752)}), i_54634))}; call(G.bar_214, undefined, t108011, uint32_t(7)); });
return undefined;
}
// on 7809
Value w7718(const Call& c) { Globals& G = *now_; (void)c;     Value p_54636 = c[0]; Value v_54637 = c[1]; 
(void)({ const Value t108012 = p_54636; ({ const Value t108013[] = {get(v_54637, NM(1119), SITE(71523)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(309)}; invoke(t108012, NM(2681), SITE(71524), t108013, uint32_t(5)); }); });
(void)({ const Value t108014 = p_54636; ({ const Value t108015[] = {get(G.U_21, NM(126), SITE(71525)), Value((-1.2)), Value(3.2), Value(1.2), TX(6736)}; invoke(t108014, NM(2791), SITE(71526), t108015, uint32_t(5)); }); });
(void)({ const Value t108016 = p_54636; ({ const Value t108017[] = {get(v_54637, NM(38), SITE(71527)), Value(7.4), Value((-0.6)), Value(3.2), TX(309)}; invoke(t108016, NM(2681), SITE(71528), t108017, uint32_t(5)); }); });
return undefined;
}
// function 7998
Value w7729(const Call& c) { (void)c;     Value c2_54682 = c[0]; 
return ({ const Value t108116 = ({ const Value t108115 = get(c2_54682, NM(2191), SITE(71600)); truthy(t108115) ? t108115 : get(c2_54682, NM(1100), SITE(71601)); }); !truthy(t108116) ? t108116 : Value(!truthy(get(c2_54682, NM(150), SITE(71602)))); });
}
// reach 8001
Value w7731(const Call& c) { Globals& G = *now_; (void)c;     Value i_54684 = c[0]; 
Value l_54685 = ({ const Value t108119 = ({ const Value t108118[] = {i_54684}; call(G.norm_225, undefined, t108118, uint32_t(1)); }); ({ const Value t108120[] = {Value(function(w7732, "", 1, {}, 2))}; invoke(t108119, NM(70), SITE(71609), t108120, uint32_t(1)); }); });
return (truthy(lengthOf(l_54685, SITE(71616))) ? listed({({ const Value t108121 = global(NM(14), SITE(71610)); ({ Arr* t108122 = array(1); spread(t108122, ({ const Value t108123 = l_54685; ({ const Value t108124[] = {Value(function(w7734, "", 1, {}, 2))}; invoke(t108123, NM(16), SITE(71611), t108124, uint32_t(1)); }); })); const Value t108122r = invoke(t108121, NM(134), SITE(71612), t108122->a, uint32_t(t108122->n)); keep(t108122); t108122r; }); }), ({ const Value t108125 = global(NM(14), SITE(71613)); ({ Arr* t108126 = array(1); spread(t108126, ({ const Value t108127 = l_54685; ({ const Value t108128[] = {Value(function(w7735, "", 1, {}, 2))}; invoke(t108127, NM(16), SITE(71614), t108128, uint32_t(1)); }); })); const Value t108126r = invoke(t108125, NM(130), SITE(71615), t108126->a, uint32_t(t108126->n)); keep(t108126); t108126r; }); })}) : null);
}
// shine 8241
Value w7772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54833 = c[0]; Value glow4_54834 = c[1]; Value D11_54835 = c[2]; 
if (!less(glow4_54834, Value(0.02), 1)) {
return undefined;
}
Value l_54836 = ({ const Value t108468 = ({ const Value t108466 = get(self, NM(207), SITE(71977)); ({ const Value t108467[] = {Value(function(w7773, "", 1, {}, 2))}; invoke(t108466, NM(70), SITE(71978), t108467, uint32_t(1)); }); }); ({ const Value t108469[] = {Value(function(w7774, "", 1, {}, 2))}; invoke(t108468, NM(16), SITE(71979), t108469, uint32_t(1)); }); });
if (truthy(({ const Value t108470 = D11_54835; !truthy(t108470) ? t108470 : Value(!truthy(get(D11_54835, NM(150), SITE(71980)))); }))) {
(void)({ const Value t108471 = l_54836; ({ const Value t108472[] = {listed({get(D11_54835, NM(7), SITE(71981)), Value((-num(get(D11_54835, NM(8), SITE(71982))))), get(D11_54835, NM(61), SITE(71983)), ({ const Value t108481 = ({ const Value t108480 = ({ Value t108474; t108474 = ({ const Value t108475 = element(get(self, NM(207), SITE(71984)), 0.0); if (t108475.none()) goto L108473; get(t108475, NM(126), SITE(71985)); }); L108473: t108474; }); truthy(t108480) ? t108480 : ({ Value t108477; t108477 = ({ const Value t108479 = ({ const Value t108478 = element(get(self, NM(207), SITE(71986)), 0.0); if (t108478.none()) goto L108476; get(t108478, NM(2795), SITE(71987)); }); if (t108479.none()) goto L108476; element(t108479, 0.0); }); L108476: t108477; }); }); truthy(t108481) ? t108481 : TX(6612); })})}; invoke(t108471, NM(2), SITE(71988), t108472, uint32_t(1)); }); });
}
(void)({ const Value t108482 = x_54833; invoke(t108482, NM(35), SITE(71989), nullptr, uint32_t(0)); });
(void)({ const Value t108483 = TX(494); set(x_54833, NM(468), t108483, SITE(71990)); t108483; });
for (Walk t108484(l_54836); t108484.next();) { const Value t108485 = listOf(t108484.now()); Value X_54839 = element(t108485, 0.0); Value Y_54840 = element(t108485, 1.0); Value r4_54841 = element(t108485, 2.0); Value n3_54842 = element(t108485, 3.0);
{
Value q2_54843 = ({ const Value t108486[] = {n3_54842}; call(G.rgb_192, undefined, t108486, uint32_t(1)); }); Value y_54844 = add(Y_54840, Value((num(r4_54841) * 0.22))); double R6_54845 = (num(r4_54841) * 1.9); Value g_54846 = ({ const Value t108487 = x_54833; ({ const Value t108488[] = {X_54839, y_54844, Value((num(r4_54841) * 0.7)), X_54839, y_54844, Value(R6_54845)}; invoke(t108487, NM(44), SITE(71991), t108488, uint32_t(6)); }); });
for (Walk t108489(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t108489.next();) { const Value t108490 = listOf(t108489.now()); Value at19_54847 = element(t108490, 0.0); Value a2_54848 = element(t108490, 1.0);
(void)({ const Value t108491 = g_54846; ({ const Value t108492[] = {at19_54847, ({ const Value t108493[] = {q2_54843, Value((num(a2_54848) * num(glow4_54834)))}; call(G.css_193, undefined, t108493, uint32_t(2)); })}; invoke(t108491, NM(45), SITE(71992), t108492, uint32_t(2)); }); });
}
(void)({ const Value t108494 = x_54833; invoke(t108494, NM(35), SITE(71993), nullptr, uint32_t(0)); });
(void)({ const Value t108495 = x_54833; invoke(t108495, NM(119), SITE(71994), nullptr, uint32_t(0)); });
(void)({ const Value t108496 = x_54833; ({ const Value t108497[] = {Value((num(X_54839) - R6_54845)), Value((num(Y_54840) - (num(r4_54841) * 1.36))), Value((2.0 * R6_54845)), Value((num(r4_54841) * 3.6))}; invoke(t108496, NM(120), SITE(71995), t108497, uint32_t(4)); }); });
(void)({ const Value t108498 = x_54833; invoke(t108498, NM(121), SITE(71996), nullptr, uint32_t(0)); });
(void)({ const Value t108499 = g_54846; set(x_54833, NM(27), t108499, SITE(71997)); t108499; });
(void)({ const Value t108500 = x_54833; invoke(t108500, NM(119), SITE(71998), nullptr, uint32_t(0)); });
(void)({ const Value t108501 = x_54833; ({ const Value t108502[] = {X_54839, y_54844, Value(R6_54845), Value(0.0), Value(G.TAU3_187)}; invoke(t108501, NM(275), SITE(71999), t108502, uint32_t(5)); }); });
(void)({ const Value t108503 = x_54833; invoke(t108503, NM(204), SITE(72000), nullptr, uint32_t(0)); });
(void)({ const Value t108504 = x_54833; invoke(t108504, NM(40), SITE(72001), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108505 = x_54833; invoke(t108505, NM(40), SITE(72002), nullptr, uint32_t(0)); });
return undefined;
}
// function 8270
Value w7779(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_54856 = c.fn->held_()[0]; const Value f3_54852 = c.fn->held_()[1];  Value v_54861 = c[0]; Value j_54862 = c[1]; 
return ({ const Value t108549[] = {v_54861, element(q2_54856, j_54862), f3_54852}; call(G.blend_196, undefined, t108549, uint32_t(3)); });
}
// w 8298
double f7785(Value q2_54906, Value r4_54879, Value kc_54882) { 
return ({ double t108691 = (num(r4_54879) * num(q2_54906)); Jmax(t108691, (0.75 / num(kc_54882))); });
}
// lit 8572
Value w7804(const Call& c) { (void)c;     Value t_55082 = c[0]; 
return Value((({ Value t109070 = get(t_55082, NM(449), SITE(72560)); equal(t109070, ({ 0.0; undefined; })); }) || less(get(t_55082, NM(449), SITE(72561)), Value(0.0), 1)));
}
// function 8643
Value w7823(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t109193 = self; ({ const Value t109194[] = {(truthy(get(global(NM(5), SITE(72673)), NM(1167), SITE(72674))) ? TX(6816) : TX(6817))}; invoke(t109193, NM(2255), SITE(72675), t109194, uint32_t(1)); }); });
(void)({ const double t109195 = 0.0; set(self, NM(1294), Value(t109195), SITE(72676)); t109195; });
if (truthy(get(global(NM(5), SITE(72677)), NM(1167), SITE(72678)))) {
(void)({ const Value t109196 = self; ({ const Value t109197[] = {Value(true)}; invoke(t109196, NM(2539), SITE(72679), t109197, uint32_t(1)); }); });
}
return undefined;
}
// workOf 9391
Value w7893(const Call& c) { Globals& G = *now_; (void)c;     Value name_55343 = c[0]; Value sh4_55344 = c[1]; 
Value w_55345 = ({ const Value t109805 = G.store_280; ({ const Value t109806[] = {sh4_55344}; invoke(t109805, NM(75), SITE(73156), t109806, uint32_t(1)); }); });
if (({ Value t109807 = w_55345; equal(t109807, ({ 0.0; undefined; })); })) {
{
double s2_55346 = 0.0;
Value l_55347 = (truthy(get(sh4_55344, NM(51), SITE(73159))) ? ({ const Value t109808 = get(sh4_55344, NM(51), SITE(73157)); ({ const Value t109809[] = {Value((-1.0))}; invoke(t109808, NM(81), SITE(73158), t109809, uint32_t(1)); }); }) : sh4_55344);
for (Walk t109810(l_55347); t109810.next();) { Value p_55348 = t109810.now();
(void)(s2_55346 = Jmod(({ double t109812 = ({ double t109811 = (s2_55346 * 31.0); (t109811 + std::fabs(double(i32((num(element(p_55348, 0.0)) * 997.0)) | i32(0.0)))); }); (t109812 + double(i32((num(element(p_55348, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t109813 = G.store_280; ({ const Value t109814[] = {sh4_55344, (w_55345 = ({ Value t109817 = ({ const Value t109815 = name_55343; ({ const Value t109816[] = {regex(TX(6827), ""), TX(2)}; invoke(t109815, NM(1662), SITE(73160), t109816, uint32_t(2)); }); }); f14(t109817, sh4_55344, s2_55346); }))}; invoke(t109813, NM(76), SITE(73161), t109814, uint32_t(2)); }); });
}
}
return w_55345;
}
// hit 9759
Value w7922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_55430 = c[0]; 
if ((less(get(self, NM(1245), SITE(73263)), Value(0.12), 0) && less(px3_55430, get(self, NM(2874), SITE(73264)), 2))) {
return undefined;
}
(void)({ const Value t109971 = px3_55430; set(self, NM(2874), t109971, SITE(73265)); t109971; });
(void)({ const double t109972 = 0.0; set(self, NM(1245), Value(t109972), SITE(73266)); t109972; });
return undefined;
}
// bx 10657
Value w8001(const Call& c) { (void)c;     Value x02_55994 = c[0]; Value y02_55995 = c[1]; Value x12_55996 = c[2]; Value y12_55997 = c[3]; 
return glue({TX(89), x02_55994, TX(1), y02_55995, TX(69), x12_55996, TX(1), y02_55995, TX(69), x12_55996, TX(1), y12_55997, TX(69), x02_55994, TX(1), y12_55997, TX(91)});
}
// ov2 11012
Value w8034(const Call& c) { (void)c;     Value x_56140 = c[0]; Value y_56141 = c[1]; Value a2_56142 = c[2]; Value t111216 = c[3]; if (t111216.undef()) t111216 = a2_56142; Value b_56143 = t111216; 
return glue({TX(89), Value((num(x_56140) - num(a2_56142))), TX(1), y_56141, TX(6902), a2_56142, TX(1), b_56143, TX(2758), add(x_56140, a2_56142), TX(1), y_56141, TX(6902), a2_56142, TX(1), b_56143, TX(2758), Value((num(x_56140) - num(a2_56142))), TX(1), y_56141, TX(91)});
}
// face 11939
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56468 = c[0]; 
Value k_56469 = ({ const Value t112100 = get(get(P15_56468, NM(171), SITE(74363)), NM(829), SITE(74364)); truthy(t112100) ? t112100 : TX(716); }); Value c2_56470 = element(made(SHAPE(1416), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)}), listed({Value(238.0), Value(241.0), Value(242.0)}), listed({Value(255.0), Value(122.0), Value(26.0)})}), k_56469);
if (truthy(c2_56470)) {
(void)({ const Value t112101 = P15_56468; ({ const Value t112102[] = {TX(6978), c2_56470, Value(0.95)}; invoke(t112101, NM(129), SITE(74365), t112102, uint32_t(3)); }); });
}
if (equal(k_56469, TX(743))) {
(void)({ const Value t112103[] = {P15_56468, G.WAGON_475, listed({listed({Value(18.0), Value(53.0), c2_56470})})}; call(G.livery_478, undefined, t112103, uint32_t(3)); });
}
return undefined;
}
// nose 12192
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56527 = c[0]; 
Value d_56528 = ({ const Value t112325[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan_447, undefined, t112325, uint32_t(7)); });
(void)({ const Value t112326 = P15_56527; ({ const Value t112327[] = {d_56528, TX(116)}; invoke(t112326, NM(116), SITE(74441), t112327, uint32_t(2)); }); });
(void)({ const Value t112328 = P15_56527; ({ const Value t112329[] = {d_56528, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t112328, NM(127), SITE(74442), t112329, uint32_t(4)); }); });
(void)({ const Value t112330[] = {P15_56527, ({ const Value t112331[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan_447, undefined, t112331, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole_470, undefined, t112330, uint32_t(4)); });
for (Walk t112332(listed({Value(80.5), Value(89.5)})); t112332.next();) { Value y_56529 = t112332.now();
(void)({ const Value t112333 = P15_56527; ({ const Value t112334[] = {glue({TX(6989), y_56529, TX(6990), y_56529}), Value(2.0), TX(116), Value(0.9)}; invoke(t112333, NM(117), SITE(74443), t112334, uint32_t(4)); }); });
}
{ double x_56530 = 9.0;
for (; (x_56530 < 54.0); (void)(x_56530 = (x_56530 + 9.0))) {
(void)({ const Value t112336 = P15_56527; ({ const Value t112337[] = {glue({TX(89), Value(x_56530), TX(6919), Value(x_56530), TX(6991)}), Value(0.7), TX(129), Value(0.8)}; invoke(t112336, NM(128), SITE(74444), t112337, uint32_t(4)); }); });
} }
(void)({ Value t112339 = ({ const Value t112338[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx3_445, undefined, t112338, uint32_t(5)); }); f97(P15_56527, t112339, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112340 = P15_56527; ({ const Value t112341[] = {TX(143), ({ const Value t112342[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_444, undefined, t112342, uint32_t(6)); })}; invoke(t112340, NM(133), SITE(74445), t112341, uint32_t(2)); }); });
(void)({ const Value t112343 = P15_56527; ({ const Value t112344[] = {({ const Value t112345[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t112345, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t112343, NM(129), SITE(74446), t112344, uint32_t(3)); }); });
(void)({ const Value t112346 = P15_56527; ({ const Value t112347[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t112346, NM(136), SITE(74447), t112347, uint32_t(4)); }); });
return undefined;
}
// lid 14839
Value w8352(const Call& c) { (void)c;     Value P15_56989 = c[0]; 
(void)({ const Value t115193 = P15_56989; ({ const Value t115194[] = {TX(7156), TX(165), Value(0.9)}; invoke(t115193, NM(116), SITE(75279), t115194, uint32_t(3)); }); });
return undefined;
}
// back 15554
Value w8396(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57141 = c[0]; 
(void)f144(P15_57141);
(void)({ const Value t116115[] = {P15_57141, TX(60), ({ const Value t116116[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t116116, uint32_t(5)); })}; call(G.strip_564, undefined, t116115, uint32_t(3)); });
(void)({ const Value t116117[] = {P15_57141, TX(143), ({ const Value t116118[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t116118, uint32_t(5)); })}; call(G.strip_564, undefined, t116117, uint32_t(3)); });
(void)({ const Value t116119 = P15_57141; ({ const Value t116120[] = {TX(287), ({ const Value t116121[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx3_445, undefined, t116121, uint32_t(5)); })}; invoke(t116119, NM(133), SITE(75651), t116120, uint32_t(2)); }); });
return undefined;
}
// bonnet 17156
Value w8499(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57502 = c[0]; 
Value d_57503 = ({ const Value t118705[] = {TX(7694)}; call(G.s_576, undefined, t118705, uint32_t(1)); });
(void)({ const Value t118706 = P15_57502; ({ const Value t118707[] = {d_57503}; invoke(t118706, NM(116), SITE(76493), t118707, uint32_t(1)); }); });
(void)({ const Value t118708 = P15_57502; ({ const Value t118709[] = {d_57503, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118708, NM(127), SITE(76494), t118709, uint32_t(4)); }); });
return undefined;
}
// side2 19996
Value w8603(const Call& c) { Globals& G = *now_; (void)c;     Value S44_58032 = c[0]; Value bare6_58033 = c[1]; 
Value J4_58034 = ({ const Value t121609[] = {S44_58032}; call(G.sitting_656, undefined, t121609, uint32_t(1)); }); Value up6_58035 = get(J4_58034, NM(145), SITE(77628)); Value n3_58036 = listed({Value((-num(element(up6_58035, 1.0)))), element(up6_58035, 0.0)}); Value H7_58038 = get(J4_58034, NM(255), SITE(77629)); Value l_58039 = ({ const Value t121612 = ({ const Value t121610 = f188(J4_58034, made(SHAPE(1435), {Value(1.0)})); ({ const Value t121611[] = {Value(function(w8605, "", 1, {}, 2))}; invoke(t121610, NM(70), SITE(77630), t121611, uint32_t(1)); }); }); ({ const Value t121613[] = {Value(function(w8606, "", 1, {}, 2))}; invoke(t121612, NM(16), SITE(77631), t121613, uint32_t(1)); }); }); Value back6_58040 = listed({f8604(12.0, 15.0, J4_58034, up6_58035, n3_58036), f8604(34.0, 15.5, J4_58034, up6_58035, n3_58036), f8604(50.0, 14.5, J4_58034, up6_58035, n3_58036)});
(void)({ const Value t121614 = l_58039; ({ Arr* t121615 = array(2); spread(t121615, ({ const Value t121616[] = {element(H7_58038, 0.0), element(H7_58038, 1.0)}; call(G.face2_660, undefined, t121616, uint32_t(2)); })); t121615->push(({ const Value t121617 = back6_58040; ({ const Value t121618[] = {Value(function(w8607, "", 1, {}, 2))}; invoke(t121617, NM(16), SITE(77632), t121618, uint32_t(1)); }); })); const Value t121615r = invoke(t121614, NM(2), SITE(77633), t121615->a, uint32_t(t121615->n)); keep(t121615); t121615r; }); });
if (!truthy(bare6_58033)) {
{
double x_58046 = (num(element(H7_58038, 0.0)) - 19.5); double y_58047 = (num(element(H7_58038, 1.0)) - 1.0);
(void)({ const Value t121619 = l_58039; ({ const Value t121620[] = {listed({({ const Value t121621[] = {Value((x_58046 - (num(element(up6_58035, 0.0)) * 7.0))), Value((y_58047 - 7.0)), Value(4.0)}; call(G.st2_657, undefined, t121621, uint32_t(3)); }), ({ const Value t121622[] = {Value(x_58046), Value(y_58047), Value(4.6)}; call(G.st2_657, undefined, t121622, uint32_t(3)); }), ({ const Value t121623[] = {Value((x_58046 + (num(element(up6_58035, 0.0)) * 6.0))), Value((y_58047 + 6.0)), Value(3.8)}; call(G.st2_657, undefined, t121623, uint32_t(3)); })}), listed({({ const Value t121624[] = {element(element(back6_58040, 2.0), 0.0), element(element(back6_58040, 2.0), 1.0), Value(1.2)}; call(G.st2_657, undefined, t121624, uint32_t(3)); }), ({ const Value t121625[] = {Value(x_58046), Value((y_58047 - 6.0)), Value(1.2)}; call(G.st2_657, undefined, t121625, uint32_t(3)); })})}; invoke(t121619, NM(2), SITE(77634), t121620, uint32_t(2)); }); });
}
}
if (truthy(element(S44_58032, 7.0))) {
{
const Value t121626 = listOf(element(S44_58032, 7.0)); Value y_58048 = element(t121626, 0.0); Value X_58049 = tail(t121626, 1);
for (Walk t121627(X_58049); t121627.next();) { Value x_58050 = t121627.now();
{
Value a2_58051 = ({ const Value t121631 = ({ const Value t121629 = ({ Value t121628 = f185(made(SHAPE(1449), {listed({x_58050, y_58048}), Value(((-10.0) - Jmod(num(x_58050), 3.0))), Value(((-3.0) + Jmod(num(x_58050), 5.0))), listed({add(x_58050, Value(30.0)), add(y_58048, Value(10.0)), Value(12.0)}), Value(0.3)})); f188(t121628, made(SHAPE(1435), {Value(1.0)})); }); ({ const Value t121630[] = {Value(function(w8608, "", 1, {}, 2))}; invoke(t121629, NM(70), SITE(77635), t121630, uint32_t(1)); }); }); ({ const Value t121632[] = {Value(function(w8609, "", 1, {}, 2))}; invoke(t121631, NM(16), SITE(77636), t121632, uint32_t(1)); }); }); Value e_58052 = element(({ const Value t121633 = a2_58051; ({ const Value t121634[] = {Value(function(w8610, "", 1, {}, 2))}; invoke(t121633, NM(208), SITE(77637), t121634, uint32_t(1)); }); }), 1.0);
(void)({ const Value t121635 = l_58039; ({ Arr* t121636 = array(2); spread(t121636, a2_58051); spread(t121636, ({ const Value t121637[] = {add(element(e_58052, 0.0), Value(2.0)), add(element(e_58052, 1.0), Value(7.6))}; call(G.face2_660, undefined, t121637, uint32_t(2)); })); const Value t121636r = invoke(t121635, NM(2), SITE(77638), t121636->a, uint32_t(t121636->n)); keep(t121636); t121636r; }); });
}
}
}
}
if (truthy(element(S44_58032, 3.0))) {
(void)({ const Value t121638 = l_58039; ({ const Value t121639[] = {listed({({ const Value t121640[] = {add(element(S44_58032, 3.0), Value(3.0)), add(element(S44_58032, 4.0), Value(17.0)), Value(1.5)}; call(G.st2_657, undefined, t121640, uint32_t(3)); }), ({ const Value t121641[] = {Value((num(element(S44_58032, 3.0)) - 4.0)), element(S44_58032, 4.0), Value(1.5)}; call(G.st2_657, undefined, t121641, uint32_t(3)); }), ({ const Value t121642[] = {Value((num(element(S44_58032, 3.0)) - 11.0)), Value((num(element(S44_58032, 4.0)) - 17.0)), Value(1.5)}; call(G.st2_657, undefined, t121642, uint32_t(3)); })})}; invoke(t121638, NM(2), SITE(77639), t121639, uint32_t(1)); }); });
}
return l_58039;
}
// function 23955
Value w8659(const Call& c) { (void)c;     Value v_58220 = c[0]; 
return Value((num(v_58220) / 100.0));
}
// front 25598
Value w8738(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58467 = c[0]; 
(void)({ const Value t122596 = P15_58467; ({ const Value t122597[] = {({ const Value t122598[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122598, uint32_t(4)); }), TX(70)}; invoke(t122596, NM(116), SITE(78076), t122597, uint32_t(2)); }); });
(void)({ const Value t122599 = P15_58467; ({ const Value t122600[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t122599, NM(150), SITE(78077), t122600, uint32_t(3)); }); });
(void)({ const Value t122601[] = {P15_58467, ({ const Value t122602[] = {G.E41f_758}; call(G.half_737, undefined, t122602, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint_744, undefined, t122601, uint32_t(6)); });
(void)({ const Value t122603[] = {P15_58467, ({ const Value t122604[] = {TX(8220)}; call(G.half_737, undefined, t122604, uint32_t(1)); }), ({ const Value t122605[] = {TX(8221)}; call(G.half_737, undefined, t122605, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane2_746, undefined, t122603, uint32_t(5)); });
(void)({ const Value t122606 = P15_58467; ({ const Value t122607[] = {({ const Value t122608[] = {TX(8222)}; call(G.half_737, undefined, t122608, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t122606, NM(127), SITE(78078), t122607, uint32_t(4)); }); });
(void)({ const Value t122609 = P15_58467; ({ const Value t122610[] = {({ const Value t122611[] = {TX(8223)}; call(G.run2_740, undefined, t122611, uint32_t(1)); }), Value(1.1), TX(70), Value(1.0)}; invoke(t122609, NM(117), SITE(78079), t122610, uint32_t(4)); }); });
(void)({ const Value t122612 = P15_58467; ({ const Value t122613[] = {({ const Value t122614[] = {TX(8224)}; call(G.run2_740, undefined, t122614, uint32_t(1)); }), Value(1.1), TX(70), Value(1.0)}; invoke(t122612, NM(117), SITE(78080), t122613, uint32_t(4)); }); });
(void)({ const Value t122615 = P15_58467; ({ const Value t122616[] = {({ const Value t122617[] = {TX(8225)}; call(G.run2_740, undefined, t122617, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t122615, NM(117), SITE(78081), t122616, uint32_t(4)); }); });
(void)({ const Value t122618 = P15_58467; ({ const Value t122619[] = {({ const Value t122620[] = {TX(8226)}; call(G.run2_740, undefined, t122620, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t122618, NM(117), SITE(78082), t122619, uint32_t(4)); }); });
(void)({ const Value t122621 = P15_58467; ({ const Value t122622[] = {({ const Value t122623[] = {TX(8227)}; call(G.half_737, undefined, t122623, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.26)}), listed({Value(0.25), TX(113), Value(0.34)}), listed({Value(0.6), TX(113), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t122621, NM(127), SITE(78083), t122622, uint32_t(4)); }); });
(void)({ const Value t122624 = P15_58467; ({ const Value t122625[] = {({ const Value t122626[] = {TX(8228)}; call(G.arch_738, undefined, t122626, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t122624, NM(117), SITE(78084), t122625, uint32_t(4)); }); });
(void)({ const Value t122627 = P15_58467; ({ const Value t122628[] = {({ const Value t122629[] = {TX(8229)}; call(G.run2_740, undefined, t122629, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t122627, NM(128), SITE(78085), t122628, uint32_t(4)); }); });
for (Walk t122630(listed({Value((-1.0)), Value(1.0)})); t122630.next();) { Value s2_58469 = t122630.now();
{
Value q2_58470 = ({ const Value t122631[] = {glue({Value((num(s2_58469) * 8.0)), TX(8230), Value((num(s2_58469) * 8.4)), TX(8231), Value((num(s2_58469) * 9.6)), TX(8232), Value((num(s2_58469) * 13.0)), TX(8233), Value((num(s2_58469) * 17.0)), TX(8234), Value((num(s2_58469) * 21.0)), TX(8235)})}; call(G.shut_739, undefined, t122631, uint32_t(1)); });
(void)({ const Value t122632 = P15_58467; ({ const Value t122633[] = {q2_58470, Value(({ double t122634 = (num(s2_58469) * 8.0); Jmin(t122634, (num(s2_58469) * 21.0)); })), Value(({ double t122635 = (num(s2_58469) * 8.0); Jmax(t122635, (num(s2_58469) * 21.0)); })), (less(s2_58469, Value(0.0), 1) ? listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.22), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})}) : listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.78), TX(113), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.4)})}))}; invoke(t122632, NM(131), SITE(78086), t122633, uint32_t(4)); }); });
}
}
(void)({ const Value t122636 = P15_58467; ({ const Value t122637[] = {({ const Value t122638[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov4_741, undefined, t122638, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.15)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t122636, NM(135), SITE(78087), t122637, uint32_t(4)); }); });
(void)({ const Value t122639 = P15_58467; ({ const Value t122640[] = {({ const Value t122641[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov4_741, undefined, t122641, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122639, NM(129), SITE(78088), t122640, uint32_t(2)); }); });
(void)({ const Value t122642 = P15_58467; ({ const Value t122643[] = {({ const Value t122644[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov4_741, undefined, t122644, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t122642, NM(129), SITE(78089), t122643, uint32_t(2)); }); });
(void)({ const Value t122645 = P15_58467; ({ const Value t122646[] = {({ const Value t122647[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov4_741, undefined, t122647, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(92), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t122645, NM(135), SITE(78090), t122646, uint32_t(4)); }); });
(void)({ const Value t122648 = P15_58467; ({ const Value t122649[] = {TX(143), ({ const Value t122650[] = {TX(8236)}; call(G.shut_739, undefined, t122650, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t122648, NM(133), SITE(78091), t122649, uint32_t(3)); }); });
(void)({ const Value t122651 = P15_58467; ({ const Value t122652[] = {({ const Value t122653[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov4_741, undefined, t122653, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t122651, NM(129), SITE(78092), t122652, uint32_t(2)); }); });
(void)({ const Value t122654 = P15_58467; ({ const Value t122655[] = {TX(117), ({ const Value t122656[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov4_741, undefined, t122656, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t122654, NM(133), SITE(78093), t122655, uint32_t(3)); }); });
(void)({ const Value t122657 = P15_58467; ({ const Value t122658[] = {TX(7020), TX(8237), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t122657, NM(133), SITE(78094), t122658, uint32_t(3)); }); });
(void)({ const Value t122659 = P15_58467; ({ const Value t122660[] = {({ const Value t122661[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov4_741, undefined, t122661, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t122659, NM(135), SITE(78095), t122660, uint32_t(4)); }); });
(void)({ const Value t122662 = P15_58467; ({ const Value t122663[] = {({ const Value t122664[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov4_741, undefined, t122664, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t122662, NM(129), SITE(78096), t122663, uint32_t(3)); }); });
(void)({ const Value t122665 = P15_58467; ({ const Value t122666[] = {({ const Value t122667[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov4_741, undefined, t122667, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t122665, NM(135), SITE(78097), t122666, uint32_t(4)); }); });
(void)({ const Value t122668 = P15_58467; ({ const Value t122669[] = {({ const Value t122670[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov4_741, undefined, t122670, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122668, NM(129), SITE(78098), t122669, uint32_t(2)); }); });
(void)({ const Value t122671 = P15_58467; ({ const Value t122672[] = {TX(7020), ({ const Value t122673[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov4_741, undefined, t122673, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t122671, NM(133), SITE(78099), t122672, uint32_t(3)); }); });
(void)({ const Value t122674 = P15_58467; ({ const Value t122675[] = {({ const Value t122676[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov4_741, undefined, t122676, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(92), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t122674, NM(135), SITE(78100), t122675, uint32_t(4)); }); });
(void)({ const Value t122677 = P15_58467; ({ const Value t122678[] = {({ const Value t122679[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov4_741, undefined, t122679, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t122677, NM(128), SITE(78101), t122678, uint32_t(4)); }); });
(void)({ const Value t122680 = P15_58467; ({ const Value t122681[] = {({ const Value t122682[] = {TX(8238)}; call(G.half_737, undefined, t122682, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(0.9), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.28)})})}; invoke(t122680, NM(127), SITE(78102), t122681, uint32_t(4)); }); });
(void)({ const Value t122683 = P15_58467; ({ const Value t122684[] = {({ const Value t122685[] = {TX(8239)}; call(G.arch_738, undefined, t122685, uint32_t(1)); }), Value(0.5), TX(113), Value(0.35)}; invoke(t122683, NM(117), SITE(78103), t122684, uint32_t(4)); }); });
(void)({ const Value t122686 = P15_58467; ({ const Value t122687[] = {({ const Value t122688[] = {TX(8240)}; call(G.shut_739, undefined, t122688, uint32_t(1)); }), TX(116)}; invoke(t122686, NM(129), SITE(78104), t122687, uint32_t(2)); }); });
(void)({ const Value t122689 = P15_58467; ({ const Value t122690[] = {({ const Value t122691[] = {TX(8240)}; call(G.shut_739, undefined, t122691, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t122689, NM(135), SITE(78105), t122690, uint32_t(4)); }); });
(void)({ const Value t122692 = P15_58467; ({ const Value t122693[] = {({ const Value t122694[] = {TX(8240)}; call(G.shut_739, undefined, t122694, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t122692, NM(128), SITE(78106), t122693, uint32_t(4)); }); });
(void)({ const Value t122695 = P15_58467; ({ const Value t122696[] = {({ const Value t122697[] = {TX(8241)}; call(G.half_737, undefined, t122697, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t122695, NM(116), SITE(78107), t122696, uint32_t(2)); }); });
(void)({ const Value t122698 = P15_58467; ({ const Value t122699[] = {({ const Value t122700[] = {TX(8241)}; call(G.half_737, undefined, t122700, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t122698, NM(117), SITE(78108), t122699, uint32_t(4)); }); });
(void)({ const Value t122701 = P15_58467; ({ const Value t122702[] = {({ const Value t122703[] = {TX(8242)}; call(G.half_737, undefined, t122703, uint32_t(1)); }), TX(70)}; invoke(t122701, NM(116), SITE(78109), t122702, uint32_t(2)); }); });
(void)({ const Value t122704 = P15_58467; ({ const Value t122705[] = {({ const Value t122706[] = {TX(8243)}; call(G.arch_738, undefined, t122706, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t122704, NM(117), SITE(78110), t122705, uint32_t(4)); }); });
(void)({ const Value t122707 = P15_58467; ({ const Value t122708[] = {({ const Value t122709[] = {TX(8244)}; call(G.half_737, undefined, t122709, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t122707, NM(127), SITE(78111), t122708, uint32_t(4)); }); });
(void)({ const Value t122710 = P15_58467; ({ const Value t122711[] = {({ const Value t122712[] = {TX(8245)}; call(G.run2_740, undefined, t122712, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122710, NM(128), SITE(78112), t122711, uint32_t(4)); }); });
Value M7_58468 = ({ const Value t122713[] = {TX(8246)}; call(G.half_737, undefined, t122713, uint32_t(1)); });
(void)({ const Value t122714 = P15_58467; ({ const Value t122715[] = {M7_58468, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t122714, NM(116), SITE(78113), t122715, uint32_t(2)); }); });
(void)({ const Value t122716 = P15_58467; ({ const Value t122717[] = {M7_58468, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t122716, NM(127), SITE(78114), t122717, uint32_t(4)); }); });
(void)({ const Value t122718 = P15_58467; ({ const Value t122719[] = {M7_58468, Value(0.4), TX(123), Value(0.7)}; invoke(t122718, NM(117), SITE(78115), t122719, uint32_t(4)); }); });
(void)({ const Value t122720 = P15_58467; ({ const Value t122721[] = {({ const Value t122722[] = {TX(8247)}; call(G.half_737, undefined, t122722, uint32_t(1)); }), TX(70)}; invoke(t122720, NM(116), SITE(78116), t122721, uint32_t(2)); }); });
for (Walk t122723(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t122723.next();) { Value y_58471 = t122723.now();
(void)({ const Value t122724 = P15_58467; ({ const Value t122725[] = {glue({TX(89), ({ const Value t122726[] = {Value(((-41.0) - ((num(y_58471) - 22.0) * 0.6)))}; call(G.R_733, undefined, t122726, uint32_t(1)); }), TX(1), y_58471, TX(7341), ({ const Value t122727[] = {Value((41.0 + ((num(y_58471) - 22.0) * 0.6)))}; call(G.R_733, undefined, t122727, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t122724, NM(117), SITE(78117), t122725, uint32_t(4)); }); });
}
(void)({ const Value t122728 = P15_58467; ({ const Value t122729[] = {({ const Value t122730[] = {TX(8248)}; call(G.arch_738, undefined, t122730, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t122728, NM(117), SITE(78118), t122729, uint32_t(4)); }); });
(void)({ const Value t122731 = P15_58467; ({ const Value t122732[] = {({ const Value t122733[] = {TX(8249)}; call(G.shut_739, undefined, t122733, uint32_t(1)); }), TX(70)}; invoke(t122731, NM(129), SITE(78119), t122732, uint32_t(2)); }); });
(void)({ const Value t122734 = P15_58467; ({ const Value t122735[] = {({ const Value t122736[] = {TX(8250)}; call(G.shut_739, undefined, t122736, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t122734, NM(135), SITE(78120), t122735, uint32_t(4)); }); });
(void)({ const Value t122737 = P15_58467; ({ const Value t122738[] = {({ const Value t122739[] = {TX(8251)}; call(G.run2_740, undefined, t122739, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t122737, NM(128), SITE(78121), t122738, uint32_t(4)); }); });
(void)({ const Value t122740 = P15_58467; ({ const Value t122741[] = {({ const Value t122742[] = {TX(8252)}; call(G.half_737, undefined, t122742, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t122740, NM(127), SITE(78122), t122741, uint32_t(4)); }); });
(void)({ const Value t122743 = P15_58467; ({ const Value t122744[] = {({ const Value t122745[] = {TX(8253)}; call(G.shut_739, undefined, t122745, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t122743, NM(135), SITE(78123), t122744, uint32_t(4)); }); });
(void)({ const Value t122746 = P15_58467; ({ const Value t122747[] = {({ const Value t122748[] = {TX(8254)}; call(G.run2_740, undefined, t122748, uint32_t(1)); }), Value(0.6), TX(70), Value(0.9)}; invoke(t122746, NM(128), SITE(78124), t122747, uint32_t(4)); }); });
(void)({ const Value t122749 = P15_58467; ({ const Value t122750[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t122749, NM(136), SITE(78125), t122750, uint32_t(4)); }); });
(void)({ const Value t122751 = P15_58467; ({ const Value t122752[] = {({ const Value t122753[] = {TX(8255)}; call(G.run2_740, undefined, t122753, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122751, NM(128), SITE(78126), t122752, uint32_t(4)); }); });
return undefined;
}
// bonnet 26276
Value w8757(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58591 = c[0]; 
Value b_58592 = ({ const Value t124077[] = {TX(8503)}; call(G.shut_739, undefined, t124077, uint32_t(1)); });
(void)({ const Value t124078 = P15_58591; ({ const Value t124079[] = {b_58592, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124078, NM(127), SITE(78564), t124079, uint32_t(4)); }); });
(void)({ const Value t124080 = P15_58591; ({ const Value t124081[] = {({ const Value t124082[] = {TX(8504)}; call(G.run2_740, undefined, t124082, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124080, NM(117), SITE(78565), t124081, uint32_t(4)); }); });
(void)({ const Value t124083 = P15_58591; ({ const Value t124084[] = {({ const Value t124085[] = {TX(8505)}; call(G.run2_740, undefined, t124085, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124083, NM(117), SITE(78566), t124084, uint32_t(4)); }); });
(void)({ const Value t124086 = P15_58591; ({ const Value t124087[] = {({ const Value t124088[] = {TX(8506)}; call(G.run2_740, undefined, t124088, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t124086, NM(117), SITE(78567), t124087, uint32_t(4)); }); });
(void)({ const Value t124089 = P15_58591; ({ const Value t124090[] = {({ const Value t124091[] = {TX(8507)}; call(G.run2_740, undefined, t124091, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t124089, NM(117), SITE(78568), t124090, uint32_t(4)); }); });
return undefined;
}
// draw 31787
Value w9023(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59929 = c[0]; 
(void)({ const Value t132885 = P15_59929; ({ const Value t132886[] = {({ const Value t132887[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_805, undefined, t132887, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t132885, NM(117), SITE(81894), t132886, uint32_t(4)); }); });
(void)({ const Value t132888 = P15_59929; ({ const Value t132889[] = {({ const Value t132890[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_805, undefined, t132890, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t132888, NM(117), SITE(81895), t132889, uint32_t(4)); }); });
(void)({ const Value t132891 = P15_59929; ({ const Value t132892[] = {({ const Value t132893[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_805, undefined, t132893, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t132891, NM(117), SITE(81896), t132892, uint32_t(4)); }); });
{ double i_59930 = 0.0;
for (; (i_59930 < 40.0); (i_59930 = (i_59930 + 1.0))) {
{
double a2_59931 = (i_59930 * 0.157); double r4_59932 = 19.4;
(void)({ const Value t132895 = P15_59929; ({ const Value t132896[] = {glue({TX(89), ({ const Value t132897 = Value((r4_59932 * std::cos(a2_59931))); ({ const Value t132898[] = {Value(2.0)}; invoke(t132897, NM(437), SITE(81897), t132898, uint32_t(1)); }); }), TX(1), ({ const Value t132899 = Value((r4_59932 * std::sin(a2_59931))); ({ const Value t132900[] = {Value(2.0)}; invoke(t132899, NM(437), SITE(81898), t132900, uint32_t(1)); }); }), TX(69), ({ const Value t132901 = Value((r4_59932 * std::cos((a2_59931 + 0.1)))); ({ const Value t132902[] = {Value(2.0)}; invoke(t132901, NM(437), SITE(81899), t132902, uint32_t(1)); }); }), TX(1), ({ const Value t132903 = Value((r4_59932 * std::sin((a2_59931 + 0.1)))); ({ const Value t132904[] = {Value(2.0)}; invoke(t132903, NM(437), SITE(81900), t132904, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t132895, NM(117), SITE(81901), t132896, uint32_t(4)); }); });
}
} }
for (Walk t132905(listed({Value(90.0), Value(210.0), Value(330.0)})); t132905.next();) { Value a2_59933 = t132905.now();
{
double c2_59934 = std::cos(((num(a2_59933) * M_PI) / 180.0)); double s2_59935 = std::sin(((num(a2_59933) * M_PI) / 180.0)); Value S44_59937 = glue({TX(89), f9024(Value(3.0), 1.9, c2_59934, s2_59935), TX(69), f9024(Value(18.4), 1.4, c2_59934, s2_59935), TX(69), f9024(Value(18.4), (-1.4), c2_59934, s2_59935), TX(69), f9024(Value(3.0), (-1.9), c2_59934, s2_59935), TX(91)});
(void)({ const Value t132906 = P15_59929; ({ const Value t132907[] = {S44_59937, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t132906, NM(116), SITE(81902), t132907, uint32_t(2)); }); });
(void)({ const Value t132908 = P15_59929; ({ const Value t132909[] = {S44_59937, Value(0.35), TX(123), Value(0.6)}; invoke(t132908, NM(117), SITE(81903), t132909, uint32_t(4)); }); });
(void)({ const Value t132910 = P15_59929; ({ const Value t132911[] = {glue({TX(89), f9024(Value(5.0), 1.45, c2_59934, s2_59935), TX(69), f9024(Value(18.0), 1.05, c2_59934, s2_59935)}), Value(0.25), TX(92), Value(0.7)}; invoke(t132910, NM(117), SITE(81904), t132911, uint32_t(4)); }); });
for (Walk t132912(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t132912.next();) { const Value t132913 = listOf(t132912.now()); Value f3_59940 = element(t132913, 0.0); Value t_59941 = element(t132913, 1.0);
(void)({ const Value t132914 = P15_59929; ({ const Value t132915[] = {glue({TX(89), f9024(f3_59940, 0.72, c2_59934, s2_59935), TX(69), f9024(t_59941, 0.6, c2_59934, s2_59935), TX(69), f9024(t_59941, (-0.6), c2_59934, s2_59935), TX(69), f9024(f3_59940, (-0.72), c2_59934, s2_59935), TX(91)}), TX(70)}; invoke(t132914, NM(116), SITE(81905), t132915, uint32_t(2)); }); });
}
}
}
(void)({ const Value t132916 = P15_59929; ({ const Value t132917[] = {({ const Value t132918[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132918, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t132916, NM(116), SITE(81906), t132917, uint32_t(2)); }); });
(void)({ const Value t132919 = P15_59929; ({ const Value t132920[] = {({ const Value t132921[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132921, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t132919, NM(127), SITE(81907), t132920, uint32_t(4)); }); });
(void)({ const Value t132922 = P15_59929; ({ const Value t132923[] = {({ const Value t132924[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132924, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t132922, NM(117), SITE(81908), t132923, uint32_t(4)); }); });
(void)({ const Value t132925 = P15_59929; ({ const Value t132926[] = {({ const Value t132927[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_805, undefined, t132927, uint32_t(3)); }), TX(116)}; invoke(t132925, NM(116), SITE(81909), t132926, uint32_t(2)); }); });
(void)({ const Value t132928 = P15_59929; ({ const Value t132929[] = {({ const Value t132930[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_805, undefined, t132930, uint32_t(3)); }), TX(70)}; invoke(t132928, NM(116), SITE(81910), t132929, uint32_t(2)); }); });
(void)({ const Value t132931 = P15_59929; ({ const Value t132932[] = {({ const Value t132933[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_805, undefined, t132933, uint32_t(3)); }), Value(0.25), TX(70), Value(0.5)}; invoke(t132931, NM(117), SITE(81911), t132932, uint32_t(4)); }); });
return undefined;
}
// draw 33118
Value w9062(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60300 = c[0]; 
for (Walk t135234(listed({Value((-1.0)), Value(1.0)})); t135234.next();) { Value s2_60303 = t135234.now();
{
Value d_60304 = glue({TX(89), Value((num(s2_60303) * 9.6)), TX(10661), Value((num(s2_60303) * 13.4)), TX(10662), Value((num(s2_60303) * 14.4)), TX(10663), Value((num(s2_60303) * 11.6)), TX(10664)});
(void)({ const Value t135235 = P15_60300; ({ const Value t135236[] = {d_60304, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t135235, NM(116), SITE(82828), t135236, uint32_t(2)); }); });
(void)({ const Value t135237 = P15_60300; ({ const Value t135238[] = {d_60304, Value(0.3), TX(123), Value(0.8)}; invoke(t135237, NM(117), SITE(82829), t135238, uint32_t(4)); }); });
}
}
Value R6_60301 = TX(10665);
(void)({ const Value t135239 = P15_60300; ({ const Value t135240[] = {R6_60301, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t135239, NM(117), SITE(82830), t135240, uint32_t(4)); }); });
{
Value c2_60305 = get(P15_60300, NM(186), SITE(82831));
(void)({ const Value t135241 = c2_60305; invoke(t135241, NM(35), SITE(82832), nullptr, uint32_t(0)); });
(void)({ Value t135243; t135243 = ({ const Value t135244 = c2_60305; const Value t135245 = get(t135244, NM(445), SITE(82833)); if (t135245.none()) goto L135242; ({ const Value t135246[] = {listed({Value(0.55), Value(0.55)})}; call(t135245, t135244, t135246, uint32_t(1)); }); }); L135242: t135243; });
(void)({ const Value t135247 = P15_60300; ({ const Value t135248[] = {R6_60301, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t135247, NM(117), SITE(82834), t135248, uint32_t(4)); }); });
(void)({ const Value t135249 = c2_60305; invoke(t135249, NM(40), SITE(82835), nullptr, uint32_t(0)); });
}
(void)({ const Value t135250 = P15_60300; ({ const Value t135251[] = {TX(10666), Value(0.5), TX(92), Value(0.5)}; invoke(t135250, NM(117), SITE(82836), t135251, uint32_t(4)); }); });
for (Walk t135252(listed({Value((-1.0)), Value(1.0)})); t135252.next();) { Value s2_60306 = t135252.now();
{
Value G23_60308 = glue({TX(89), f9063(listed({listed({Value(11.0), Value(11.0)})}), s2_60306), TX(124), f9063(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_60306), TX(124), f9063(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_60306), TX(69), f9063(listed({listed({Value(12.6), Value((-7.4))})}), s2_60306), TX(124), f9063(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_60306), TX(124), f9063(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_60306), TX(124), f9063(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_60306), TX(91)});
(void)({ const Value t135253 = P15_60300; ({ const Value t135254[] = {G23_60308, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t135253, NM(116), SITE(82837), t135254, uint32_t(2)); }); });
(void)({ const Value t135255 = P15_60300; ({ const Value t135256[] = {G23_60308, Value(({ double t135257 = (num(s2_60306) * 8.0); Jmin(t135257, (num(s2_60306) * 18.5)); })), Value(({ double t135258 = (num(s2_60306) * 8.0); Jmax(t135258, (num(s2_60306) * 18.5)); })), (less(s2_60306, Value(0.0), 1) ? listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.4)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.4), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.3)})}))}; invoke(t135255, NM(131), SITE(82838), t135256, uint32_t(4)); }); });
(void)({ const Value t135259 = P15_60300; ({ const Value t135260[] = {G23_60308, Value(0.3), TX(70), Value(0.7)}; invoke(t135259, NM(117), SITE(82839), t135260, uint32_t(4)); }); });
}
}
Value F6_60302 = TX(10667);
(void)({ const Value t135261 = P15_60300; ({ const Value t135262[] = {F6_60302, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t135261, NM(127), SITE(82840), t135262, uint32_t(4)); }); });
(void)({ const Value t135263 = P15_60300; ({ const Value t135264[] = {F6_60302, Value(0.3), TX(123), Value(0.7)}; invoke(t135263, NM(117), SITE(82841), t135264, uint32_t(4)); }); });
(void)({ const Value t135265 = P15_60300; ({ const Value t135266[] = {({ const Value t135267[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t135267, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t135265, NM(116), SITE(82842), t135266, uint32_t(2)); }); });
(void)({ const Value t135268 = P15_60300; ({ const Value t135269[] = {({ const Value t135270[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_805, undefined, t135270, uint32_t(3)); }), TX(70)}; invoke(t135268, NM(116), SITE(82843), t135269, uint32_t(2)); }); });
(void)({ const Value t135271 = P15_60300; ({ const Value t135272[] = {({ const Value t135273[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t135273, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t135271, NM(116), SITE(82844), t135272, uint32_t(2)); }); });
(void)({ const Value t135274 = P15_60300; ({ const Value t135275[] = {({ const Value t135276[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t135276, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t135274, NM(127), SITE(82845), t135275, uint32_t(4)); }); });
(void)({ const Value t135277 = P15_60300; ({ const Value t135278[] = {({ const Value t135279[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_805, undefined, t135279, uint32_t(4)); }), TX(116)}; invoke(t135277, NM(116), SITE(82846), t135278, uint32_t(2)); }); });
(void)({ const Value t135280 = P15_60300; ({ const Value t135281[] = {({ const Value t135282[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_805, undefined, t135282, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t135280, NM(116), SITE(82847), t135281, uint32_t(2)); }); });
for (Walk t135283(listed({Value((-8.9)), Value(8.9)})); t135283.next();) { Value x_60312 = t135283.now();
{
(void)({ const Value t135284 = P15_60300; ({ const Value t135285[] = {({ const Value t135286[] = {x_60312, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t135286, uint32_t(3)); }), TX(70)}; invoke(t135284, NM(116), SITE(82848), t135285, uint32_t(2)); }); });
(void)({ const Value t135287 = P15_60300; ({ const Value t135288[] = {({ const Value t135289[] = {x_60312, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t135289, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t135287, NM(117), SITE(82849), t135288, uint32_t(4)); }); });
}
}
return undefined;
}
// function 33583
Value w9080(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60387 = c.fn->held_()[0];   
(void)({ const Value t136186[] = {P15_60387, G.T55f_899, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t136186, uint32_t(6)); });
(void)({ const Value t136187[] = {P15_60387, ({ const Value t136188[] = {TX(10839)}; call(G.half_737, undefined, t136188, uint32_t(1)); }), ({ const Value t136189[] = {TX(10840)}; call(G.half_737, undefined, t136189, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane2_746, undefined, t136187, uint32_t(5)); });
(void)({ const Value t136190 = P15_60387; ({ const Value t136191[] = {({ const Value t136192[] = {TX(10841)}; call(G.run2_740, undefined, t136192, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136190, NM(117), SITE(83160), t136191, uint32_t(4)); }); });
(void)({ const Value t136193 = P15_60387; ({ const Value t136194[] = {({ const Value t136195[] = {TX(10842)}; call(G.run2_740, undefined, t136195, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136193, NM(117), SITE(83161), t136194, uint32_t(4)); }); });
(void)({ const Value t136196 = P15_60387; ({ const Value t136197[] = {({ const Value t136198[] = {TX(10843)}; call(G.half_737, undefined, t136198, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t136196, NM(127), SITE(83162), t136197, uint32_t(4)); }); });
(void)({ const Value t136199 = P15_60387; ({ const Value t136200[] = {({ const Value t136201[] = {TX(10844)}; call(G.run2_740, undefined, t136201, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t136199, NM(128), SITE(83163), t136200, uint32_t(4)); }); });
(void)({ const Value t136202 = P15_60387; ({ const Value t136203[] = {({ const Value t136204[] = {TX(10845)}; call(G.shut_739, undefined, t136204, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t136202, NM(135), SITE(83164), t136203, uint32_t(4)); }); });
(void)({ const Value t136205 = P15_60387; ({ const Value t136206[] = {({ const Value t136207[] = {TX(10846)}; call(G.run2_740, undefined, t136207, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t136205, NM(128), SITE(83165), t136206, uint32_t(4)); }); });
(void)({ const Value t136208 = P15_60387; ({ const Value t136209[] = {({ const Value t136210[] = {TX(10847)}; call(G.half_737, undefined, t136210, uint32_t(1)); }), TX(123), Value(0.55)}; invoke(t136208, NM(116), SITE(83166), t136209, uint32_t(3)); }); });
return undefined;
}
// draw 35314
Value w9177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60979 = c[0]; Value L5_60980 = c[1]; Value X_60981 = c[2]; 
Value q2_60982 = ({ const Value t139415[] = {Value((num(L5_60980) * 0.5))}; call(X_60981, undefined, t139415, uint32_t(1)); }); double y_60983 = (num(L5_60980) * 0.34);
for (Walk t139416(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t139416.next();) { Value e_60984 = t139416.now();
(void)({ const Value t139417[] = {P15_60979, Value((num(e_60984) * 24.0)), Value(y_60983), Value((y_60983 + (num(L5_60980) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_931, undefined, t139417, uint32_t(7)); });
}
(void)({ const Value t139418[] = {P15_60979, Value((num(q2_60982) * 0.86)), Value((num(q2_60982) * 0.84)), Value(0.0), add(L5_60980, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139418, uint32_t(8)); });
(void)({ const Value t139419[] = {P15_60979, glue({TX(89), ({ const Value t139420[] = {Value((num(q2_60982) * 0.74))}; call(G.N3_922, undefined, t139420, uint32_t(1)); }), TX(6916), ({ const Value t139421[] = {Value((num(q2_60982) * 0.62))}; call(G.N3_922, undefined, t139421, uint32_t(1)); }), TX(1), ({ const Value t139422[] = {Value((num(L5_60980) - 12.0))}; call(G.N3_922, undefined, t139422, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_928, undefined, t139419, uint32_t(4)); });
(void)({ const Value t139423[] = {P15_60979, Value((num(q2_60982) * 0.44)), Value((num(q2_60982) * 0.8)), Value((num(L5_60980) * 0.7)), Value((num(L5_60980) * 0.9))}; call(G.lid3_933, undefined, t139423, uint32_t(5)); });
return undefined;
}
// at19 35441
Value f9192(Value l_61072, Value X_61068, Value L5_61067) { 
return add(add(TX(89), ({ const Value t139641 = ({ const Value t139639 = l_61072; ({ const Value t139640[] = {Value(function(w9193, "", 1, {X_61068, L5_61067}, 2))}; invoke(t139639, NM(16), SITE(84242), t139640, uint32_t(1)); }); }); ({ const Value t139642[] = {TX(69)}; invoke(t139641, NM(17), SITE(84243), t139642, uint32_t(1)); }); })), TX(91));
}
// draw 35505
Value w9202(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61114 = c[0]; Value L5_61115 = c[1]; Value X_61116 = c[2]; 
Value q2_61117 = ({ const Value t139705[] = {Value((num(L5_61115) * 0.5))}; call(X_61116, undefined, t139705, uint32_t(1)); }); Value y_61118 = ({ const Value t139706 = get(get(P15_61114, NM(171), SITE(84247)), NM(417), SITE(84248)); truthy(t139706) ? t139706 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t139707 = P15_61114; ({ const Value t139708[] = {({ const Value t139709[] = {Value(((-num(q2_61117)) * 0.13)), Value((num(L5_61115) * 0.02)), Value((num(q2_61117) * 0.13)), Value((num(L5_61115) * 0.97)), Value(0.0)}; call(G.box6_932, undefined, t139709, uint32_t(5)); }), y_61118}; invoke(t139707, NM(116), SITE(84249), t139708, uint32_t(2)); }); });
(void)({ const Value t139710 = P15_61114; ({ const Value t139711[] = {({ const Value t139712[] = {Value(((-num(q2_61117)) * 0.48)), Value((num(L5_61115) * 0.6)), Value((num(q2_61117) * 0.48)), Value((num(L5_61115) * 0.84)), Value((num(q2_61117) * 0.44))}; call(G.box6_932, undefined, t139712, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t139710, NM(116), SITE(84250), t139711, uint32_t(2)); }); });
(void)({ const Value t139713 = P15_61114; ({ const Value t139714[] = {({ const Value t139715[] = {Value(((-num(q2_61117)) * 0.07)), Value((num(L5_61115) * 0.2)), Value((num(q2_61117) * 0.07)), Value((num(L5_61115) * 0.235)), Value(1.0)}; call(G.box6_932, undefined, t139715, uint32_t(5)); }), TX(70)}; invoke(t139713, NM(116), SITE(84251), t139714, uint32_t(2)); }); });
(void)({ const Value t139716 = P15_61114; ({ const Value t139717[] = {glue({TX(89), ({ const Value t139718[] = {Value(((-num(q2_61117)) * 0.9))}; call(G.N3_922, undefined, t139718, uint32_t(1)); }), TX(1), ({ const Value t139719[] = {Value((num(L5_61115) * 0.34))}; call(G.N3_922, undefined, t139719, uint32_t(1)); }), TX(69), ({ const Value t139720[] = {Value((num(q2_61117) * 0.9))}; call(G.N3_922, undefined, t139720, uint32_t(1)); }), TX(1), ({ const Value t139721[] = {Value((num(L5_61115) * 0.34))}; call(G.N3_922, undefined, t139721, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.5)}; invoke(t139716, NM(117), SITE(84252), t139717, uint32_t(4)); }); });
return undefined;
}
// d 35664
Value w9232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61251 = c[0]; Value t139976 = c[1]; if (t139976.undef()) t139976 = Value(true); Value shut3_61252 = t139976; Value t139977 = c[2]; if (t139977.undef()) t139977 = Value(0.0); Value o_61253 = t139977; 
return ({ const Value t139978 = self; ({ const Value t139979[] = {({ const Value t139981 = (equal(Value(kindOf(t_61251)), TX(495)) ? ({ const Value t139980[] = {t_61251}; call(G.list2_948, undefined, t139980, uint32_t(1)); }) : t_61251); ({ const Value t139982[] = {Value(function(w9233, "", 1, {o_61253, self}, 2))}; invoke(t139981, NM(16), SITE(84321), t139982, uint32_t(1)); }); }), shut3_61252}; invoke(t139978, NM(124), SITE(84322), t139979, uint32_t(2)); }); });
}
// g 35681
Value w9239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61276 = c[0]; Value stops2_61277 = c[1]; Value t140019 = c[2]; if (t140019.undef()) t140019 = Value(0.0); Value o_61278 = t140019; 
const Value t140022 = listOf(({ const Value t140020 = self; ({ const Value t140021[] = {t_61276, o_61278}; invoke(t140020, NM(227), SITE(84339), t140021, uint32_t(2)); }); })); Value a2_61279 = element(t140022, 0.0); Value b_61280 = element(t140022, 1.0);
(void)({ const Value t140023 = get(self, NM(892), SITE(84340)); ({ const Value t140024[] = {({ const Value t140025 = self; ({ const Value t140026[] = {t_61276, Value(true), o_61278}; invoke(t140025, NM(473), SITE(84341), t140026, uint32_t(3)); }); }), a2_61279, b_61280, stops2_61277}; invoke(t140023, NM(127), SITE(84342), t140024, uint32_t(4)); }); });
return undefined;
}
// function 35752
Value w9259(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_61381 = c.fn->held_()[0];  Value p_61383 = c[0]; Value i_61384 = c[1]; 
return listed({Value(({ Value t140222 = element(p_61383, 0.0); (num(t140222) * num(get(self, NM(103), SITE(84440)))); })), element(p_61383, 1.0), Value((equal(i_61384, Value(0.0)) || equal(i_61384, Value((num(lengthOf(a2_61381, SITE(84441))) - 1.0)))))});
}
// wAt 39590
Value f9495(double b_62415, double H7_62412) { Globals& G = *now_; 
return ({ const Value t143619[] = {Value(4.2), Value(2.5), Value((b_62415 / H7_62412))}; call(G.mix3_265, undefined, t143619, uint32_t(3)); });
}
// set2 41127
Value w9653(const Call& c) { (void)c;     Value l_63184 = c[0]; 
return ({ const Value t145383[] = {({ const Value t145384 = l_63184; ({ const Value t145385[] = {TX(67)}; invoke(t145384, NM(20), SITE(87594), t145385, uint32_t(1)); }); })}; construct(global(NM(306), SITE(87595)), t145383, uint32_t(1)); });
}
// shop 41484
Value w9729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63459 = c[0]; Value i_63460 = c[1]; Value B14_63461 = c[2]; Value T6_63462 = c[3]; 
Value P15_63463 = get(T6_63462, NM(892), SITE(88057)); const Value t146158 = K2_63459; needObject(t146158); Value L5_63464 = get(t146158, NM(207), SITE(88058)); Value north_63466 = ({ const Value t146159 = G.NORTH2_1275; ({ const Value t146160[] = {get(i_63460, NM(623), SITE(88059))}; invoke(t146159, NM(84), SITE(88060), t146160, uint32_t(1)); }); }); Value foot8_63467 = ({ const Value t146161[] = {(truthy(north_63466) ? listed({Value(112.0), Value(60.0), Value(48.0)}) : listed({Value(154.0), Value(148.0), Value(138.0)}))}; call(P15_63463, undefined, t146161, uint32_t(1)); }); Value wall6_63468 = ({ const Value t146162[] = {(truthy(north_63466) ? listed({Value(160.0), Value(88.0), Value(68.0)}) : listed({Value(222.0), Value(212.0), Value(188.0)}))}; call(P15_63463, undefined, t146162, uint32_t(1)); }); Value tile2_63469 = ({ const Value t146163[] = {(truthy(north_63466) ? listed({Value(140.0), Value(122.0), Value(94.0)}) : listed({Value(146.0), Value(78.0), Value(58.0)}))}; call(P15_63463, undefined, t146163, uint32_t(1)); }); Value dark5_63470 = ({ const Value t146164[] = {(truthy(north_63466) ? listed({Value(118.0), Value(102.0), Value(78.0)}) : listed({Value(128.0), Value(68.0), Value(52.0)}))}; call(P15_63463, undefined, t146164, uint32_t(1)); });
(void)({ const Value t146165 = B14_63461; ({ const Value t146166[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.1), wall6_63468}; invoke(t146165, NM(120), SITE(88061), t146166, uint32_t(5)); }); });
(void)({ const Value t146167 = B14_63461; ({ const Value t146168[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(0.75), foot8_63467, Value(false)}; invoke(t146167, NM(120), SITE(88062), t146168, uint32_t(6)); }); });
for (Walk t146169(listed({Value((-9.0)), Value(13.1)})); t146169.next();) { Value x_63472 = t146169.now();
(void)({ const Value t146170 = B14_63461; ({ const Value t146171[] = {x_63472, Value(0.0), Value(0.9), Value(4.1), foot8_63467, Value(false)}; invoke(t146170, NM(120), SITE(88063), t146171, uint32_t(6)); }); });
}
{ double e_63473 = 0.0;
for (; (e_63473 < 18.0); (e_63473 = (e_63473 + 1.0))) {
(void)({ const Value t146173 = B14_63461; ({ const Value t146174[] = {Value(({ double t146175 = ((-8.7) + (e_63473 * 1.28)); (t146175 + (0.3 * Jmod(e_63473, 3.0))); })), Value((truthy(double(i32(e_63473) & i32(1.0))) ? 0.06 : 0.42)), Value((0.55 + (0.1 * Jmod(e_63473, 4.0)))), Value(0.28), ({ const Value t146176[] = {(truthy(north_63466) ? listed({Value(128.0), Value(70.0), Value(56.0)}) : (truthy(Jmod(e_63473, 3.0)) ? listed({Value(172.0), Value(165.0), Value(152.0)}) : listed({Value(132.0), Value(124.0), Value(112.0)})))}; call(P15_63463, undefined, t146176, uint32_t(1)); }), Value(false)}; invoke(t146173, NM(120), SITE(88064), t146174, uint32_t(6)); }); });
} }
if (less(get(B14_63461, NM(302), SITE(88065)), Value(6.0), 1)) {
(void)({ const Value t146177 = B14_63461; ({ const Value t146178[] = {({ Arr* t146179 = array(3); t146179->push(listed({listed({Value((-9.0)), Value(0.38)}), listed({Value(14.0), Value(0.4)})})); spread(t146179, ({ const Value t146180 = global(NM(122), SITE(88066)); ({ const Value t146181[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w9731, "", 2, {}, 2))}; invoke(t146180, NM(123), SITE(88067), t146181, uint32_t(2)); }); })); spread(t146179, ({ const Value t146182 = listed({Value((-9.0)), Value(13.1)}); ({ const Value t146183[] = {Value(function(w9732, "", 1, {}, 2))}; invoke(t146182, NM(206), SITE(88068), t146183, uint32_t(1)); }); })); Value{t146179}; }), Value(0.6), Value(0.55)}; invoke(t146177, NM(210), SITE(88069), t146178, uint32_t(3)); }); });
}
(void)({ const Value t146184 = B14_63461; ({ const Value t146185[] = {listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-5.2)), Value(8.6)}), listed({Value(10.2), Value(8.6)}), listed({Value(15.0), Value(3.9)})}), tile2_63469}; invoke(t146184, NM(509), SITE(88070), t146185, uint32_t(2)); }); });
if (less(get(B14_63461, NM(302), SITE(88071)), Value(6.0), 1)) {
(void)({ const Value t146186 = B14_63461; ({ const Value t146187[] = {({ const Value t146188 = listed({Value(5.0), Value(6.1), Value(7.2)}); ({ const Value t146189[] = {Value(function(w9734, "", 1, {}, 2))}; invoke(t146188, NM(16), SITE(88072), t146189, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t146186, NM(210), SITE(88073), t146187, uint32_t(3)); }); });
}
(void)({ const Value t146190 = B14_63461; ({ const Value t146191[] = {Value(6.2), Value(8.0), Value(1.1), Value(1.9), ({ const Value t146192[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63463, undefined, t146192, uint32_t(1)); })}; invoke(t146190, NM(120), SITE(88074), t146191, uint32_t(5)); }); });
(void)({ const Value t146193 = listed({Value((-3.4)), Value(2.5), Value(8.4)}); ({ const Value t146194[] = {Value(function(w9735, "", 2, {B14_63461, dark5_63470, wall6_63468, K2_63459, P15_63463, L5_63464}, 2))}; invoke(t146193, NM(21), SITE(88075), t146194, uint32_t(1)); }); });
(void)({ const Value t146195 = T6_63462; ({ const Value t146196[] = {B14_63461}; invoke(t146195, NM(647), SITE(88076), t146196, uint32_t(1)); }); });
if (truthy(north_63466)) {
{
(void)({ const Value t146197 = B14_63461; ({ const Value t146198[] = {Value((-5.2)), Value(8.45), Value((10.4 + 5.0)), Value(0.45), dark5_63470}; invoke(t146197, NM(120), SITE(88077), t146198, uint32_t(5)); }); });
(void)({ const Value t146199 = B14_63461; ({ const Value t146200[] = {Value((-3.1)), Value(3.17), Value(3.4), Value(0.78), ({ const Value t146201[] = {listed({Value(238.0), Value(230.0), Value(208.0)})}; call(P15_63463, undefined, t146201, uint32_t(1)); })}; invoke(t146199, NM(120), SITE(88078), t146200, uint32_t(5)); }); });
}
}
(void)({ const Value t146202[] = {K2_63459, B14_63461, T6_63462, TX(520), Value((-1.4)), Value(3.3), Value(0.62), listed({Value(84.0), Value(58.0), Value(40.0)})}; call(G.word_1268, undefined, t146202, uint32_t(8)); });
return undefined;
}
// q2 41931
Value f9769(Value l_63609, Value f3_63610, Value c2_63602, Value x_63596, Value m3_63598, Value y_63597) { 
(void)({ const Value t146508 = c2_63602; invoke(t146508, NM(119), SITE(88264), nullptr, uint32_t(0)); });
(void)({ const Value t146509 = l_63609; ({ const Value t146510[] = {Value(function(w9770, "", 2, {c2_63602, x_63596, m3_63598, y_63597}, 2))}; invoke(t146509, NM(21), SITE(88265), t146510, uint32_t(1)); }); });
(void)({ const Value t146511 = c2_63602; invoke(t146511, NM(277), SITE(88266), nullptr, uint32_t(0)); });
(void)({ const Value t146512 = f3_63610; set(c2_63602, NM(27), t146512, SITE(88267)); t146512; });
(void)({ const Value t146513 = c2_63602; invoke(t146513, NM(204), SITE(88268), nullptr, uint32_t(0)); });
(void)({ const Value t146514 = c2_63602; invoke(t146514, NM(291), SITE(88269), nullptr, uint32_t(0)); });
return undefined;
}
// calves 42608
Value w9832(const Call& c) { (void)c;     Value K2_63990 = c[0]; Value q2_63991 = c[1]; 
(void)({ const Value t147484 = K2_63990; ({ const Value t147485[] = {q2_63991, TX(11680), made(SHAPE(1117), {Value(4.0)})}; invoke(t147484, NM(1579), SITE(88950), t147485, uint32_t(3)); }); });
return undefined;
}
// woodpile 42688
Value w9839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64023 = c[0]; Value q2_64024 = c[1]; Value T6_64025 = c[2]; 
const Value t147587 = K2_64023; needObject(t147587); Value c2_64026 = get(t147587, NM(186), SITE(89035)); const Value t147588 = T6_64025; needObject(t147588); Value x_64027 = get(t147588, NM(7), SITE(89036)); Value y_64028 = get(t147588, NM(8), SITE(89037)); Value m3_64029 = get(t147588, NM(302), SITE(89038)); Value fill_64030 = get(t147588, NM(204), SITE(89039)); Value ink2_64031 = get(t147588, NM(190), SITE(89040)); double w_64032 = (3.0 + (2.4 * num(({ const Value t147589 = T6_64025; ({ const Value t147590[] = {Value(1.0)}; invoke(t147589, NM(61), SITE(89041), t147590, uint32_t(1)); }); }))));
(void)({ const Value t147591 = T6_64025; ({ const Value t147592[] = {x_64027, y_64028, Value((w_64032 * 0.55))}; invoke(t147591, NM(239), SITE(89042), t147592, uint32_t(3)); }); });
(void)({ const Value t147594 = ({ const Value t147593[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_64030, undefined, t147593, uint32_t(1)); }); set(c2_64026, NM(27), t147594, SITE(89043)); t147594; });
(void)({ const Value t147595 = c2_64026; invoke(t147595, NM(119), SITE(89044), nullptr, uint32_t(0)); });
(void)({ const Value t147596 = c2_64026; ({ const Value t147597[] = {Value((num(x_64027) - ((w_64032 / 2.0) * num(m3_64029)))), y_64028}; invoke(t147596, NM(326), SITE(89045), t147597, uint32_t(2)); }); });
(void)({ const Value t147598 = c2_64026; ({ const Value t147599[] = {Value((num(x_64027) - ((w_64032 / 2.0) * num(m3_64029)))), Value((num(y_64028) - (1.52 * num(m3_64029))))}; invoke(t147598, NM(276), SITE(89046), t147599, uint32_t(2)); }); });
(void)({ const Value t147600 = c2_64026; ({ const Value t147601[] = {add(x_64027, Value(((w_64032 / 2.0) * num(m3_64029)))), Value((num(y_64028) - (1.7 * num(m3_64029))))}; invoke(t147600, NM(276), SITE(89047), t147601, uint32_t(2)); }); });
(void)({ const Value t147602 = c2_64026; ({ const Value t147603[] = {add(x_64027, Value(((w_64032 / 2.0) * num(m3_64029)))), y_64028}; invoke(t147602, NM(276), SITE(89048), t147603, uint32_t(2)); }); });
(void)({ const Value t147604 = c2_64026; invoke(t147604, NM(204), SITE(89049), nullptr, uint32_t(0)); });
(void)({ const Value t147606 = ({ const Value t147605[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_64030, undefined, t147605, uint32_t(1)); }); set(c2_64026, NM(27), t147606, SITE(89050)); t147606; });
(void)({ const Value t147607 = ink2_64031; set(c2_64026, NM(289), t147607, SITE(89051)); t147607; });
(void)({ const double t147608 = 0.5; set(c2_64026, NM(290), Value(t147608), SITE(89052)); t147608; });
{ double b_64033 = 0.0;
for (; (b_64033 < 5.0); (b_64033 = (b_64033 + 1.0))) {
{ double e_64034 = 0.0;
for (; (e_64034 < ((w_64032 / 0.3) - 1.35)); (e_64034 = (e_64034 + 1.0))) {
{
(void)({ const Value t147611 = c2_64026; invoke(t147611, NM(119), SITE(89053), nullptr, uint32_t(0)); });
(void)({ const Value t147612 = c2_64026; ({ const Value t147613[] = {add(x_64027, Value((({ double t147614 = ((((-w_64032) / 2.0) + 0.17) + (e_64034 * 0.3)); (t147614 + (double(i32(b_64033) & i32(1.0)) * 0.12)); }) * num(m3_64029)))), Value((num(y_64028) - ((0.16 + (b_64033 * 0.28)) * num(m3_64029)))), Value((0.13 * num(m3_64029))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147612, NM(275), SITE(89054), t147613, uint32_t(5)); }); });
(void)({ const Value t147615 = c2_64026; invoke(t147615, NM(204), SITE(89055), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t147617 = ({ const Value t147616[] = {(less(get(K2_64023, NM(559), SITE(89056)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_64030, undefined, t147616, uint32_t(1)); }); set(c2_64026, NM(27), t147617, SITE(89057)); t147617; });
(void)({ const Value t147618 = c2_64026; invoke(t147618, NM(119), SITE(89058), nullptr, uint32_t(0)); });
(void)({ const Value t147619 = c2_64026; ({ const Value t147620[] = {Value((num(x_64027) - (((w_64032 / 2.0) + 0.3) * num(m3_64029)))), Value((num(y_64028) - (1.5 * num(m3_64029))))}; invoke(t147619, NM(326), SITE(89059), t147620, uint32_t(2)); }); });
(void)({ const Value t147621 = c2_64026; ({ const Value t147622[] = {add(x_64027, Value((((w_64032 / 2.0) + 0.3) * num(m3_64029)))), Value((num(y_64028) - (1.7 * num(m3_64029))))}; invoke(t147621, NM(276), SITE(89060), t147622, uint32_t(2)); }); });
(void)({ const Value t147623 = c2_64026; ({ const Value t147624[] = {add(x_64027, Value((((w_64032 / 2.0) + 0.3) * num(m3_64029)))), Value((num(y_64028) - (1.86 * num(m3_64029))))}; invoke(t147623, NM(276), SITE(89061), t147624, uint32_t(2)); }); });
(void)({ const Value t147625 = c2_64026; ({ const Value t147626[] = {Value((num(x_64027) - (((w_64032 / 2.0) + 0.3) * num(m3_64029)))), Value((num(y_64028) - (1.68 * num(m3_64029))))}; invoke(t147625, NM(276), SITE(89062), t147626, uint32_t(2)); }); });
(void)({ const Value t147627 = c2_64026; invoke(t147627, NM(277), SITE(89063), nullptr, uint32_t(0)); });
(void)({ const Value t147628 = c2_64026; invoke(t147628, NM(204), SITE(89064), nullptr, uint32_t(0)); });
(void)({ const double t147629 = 0.8; set(c2_64026, NM(290), Value(t147629), SITE(89065)); t147629; });
(void)({ const Value t147630 = c2_64026; invoke(t147630, NM(291), SITE(89066), nullptr, uint32_t(0)); });
return undefined;
}
// conveyor 44335
Value w9922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64777 = c[0]; Value i_64778 = c[1]; Value T6_64779 = c[2]; 
Value P15_64780 = f419(K2_64777, T6_64779, made(SHAPE(273), {Value((less(({ const Value t150096 = T6_64779; ({ const Value t150097[] = {Value(1.0)}; invoke(t150096, NM(61), SITE(90765), t150097, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_64781 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_64783 = 26.0; double a0_64784 = (-250.0); double a1_64785 = 250.0; Value up6_64786 = Value(array()); Value lo_64787 = Value(array());
{ double e_64789 = 0.0;
for (; (e_64789 <= n3_64783); (e_64789 = (e_64789 + 1.0))) {
{
Value a2_64790 = ({ const Value t150099[] = {Value(a0_64784), Value(a1_64785), Value((e_64789 / n3_64783))}; call(G.mix3_265, undefined, t150099, uint32_t(3)); });
(void)({ const Value t150100 = up6_64786; ({ const Value t150101[] = {listed({a2_64790, Value((f9923(a2_64790) + 11.0))})}; invoke(t150100, NM(2), SITE(90766), t150101, uint32_t(1)); }); });
(void)({ const Value t150102 = lo_64787; ({ const Value t150103[] = {listed({a2_64790, Value((f9923(a2_64790) - 3.0))})}; invoke(t150102, NM(2), SITE(90767), t150103, uint32_t(1)); }); });
}
} }
(void)({ const Value t150104 = P15_64780; ({ const Value t150105[] = {up6_64786, lo_64787, Value(40.0), q2_64781, Value(0.9)}; invoke(t150104, NM(497), SITE(90768), t150105, uint32_t(5)); }); });
(void)({ const Value t150106 = P15_64780; ({ const Value t150107[] = {listed({up6_64786, lo_64787, ({ const Value t150108 = up6_64786; ({ const Value t150109[] = {Value(function(w9924, "", 1, {}, 2))}; invoke(t150108, NM(16), SITE(90769), t150109, uint32_t(1)); }); })}), q2_64781, Value(Jmax(1.1, (2.0 * num(get(T6_64779, NM(302), SITE(90770))))))}; invoke(t150106, NM(210), SITE(90771), t150107, uint32_t(3)); }); });
for (Walk t150110(listed({Value((-140.0)), Value(110.0)})); t150110.next();) { Value a2_64793 = t150110.now();
{
(void)({ const Value t150111 = P15_64780; ({ const Value t150112[] = {listed({listed({Value((num(a2_64793) - 24.0)), Value(0.0)}), listed({Value((num(a2_64793) - 4.0)), Value((f9923(a2_64793) - 3.0))})}), listed({listed({add(a2_64793, Value(24.0)), Value(0.0)}), listed({add(a2_64793, Value(4.0)), Value((f9923(a2_64793) - 3.0))})}), Value(5.0), q2_64781, Value(1.2)}; invoke(t150111, NM(497), SITE(90772), t150112, uint32_t(5)); }); });
(void)({ const Value t150113 = P15_64780; ({ const Value t150114[] = {Value((num(a2_64793) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t150113, NM(488), SITE(90773), t150114, uint32_t(5)); }); });
}
}
(void)({ const Value t150115 = P15_64780; ({ const Value t150116[] = {Value(250.0), Value((f9923(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_64781}; invoke(t150115, NM(489), SITE(90774), t150116, uint32_t(6)); }); });
(void)({ const Value t150117 = P15_64780; ({ const Value t150118[] = {Value((a0_64784 - 20.0)), Value((f9923(Value(a0_64784)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t150117, NM(488), SITE(90775), t150118, uint32_t(5)); }); });
(void)({ const Value t150119 = P15_64780; ({ const Value t150120[] = {Value((a0_64784 - 18.0)), Value((f9923(Value(a0_64784)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_64778, NM(516), SITE(90776)), made(SHAPE(514), {Value(1.0)})}; invoke(t150119, NM(495), SITE(90777), t150120, uint32_t(10)); }); });
(void)({ const Value t150121 = P15_64780; ({ const Value t150122[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t150121, NM(487), SITE(90778), t150122, uint32_t(2)); }); });
{ double e_64794 = 0.0;
for (; (e_64794 < 12.0); (e_64794 = (e_64794 + 1.0))) {
(void)({ const Value t150124 = P15_64780; ({ const Value t150125[] = {({ const Value t150126[] = {Value(a0_64784), Value(a1_64785), Value((e_64794 / 11.0))}; call(G.mix3_265, undefined, t150126, uint32_t(3)); }), Value((f9923(({ const Value t150127[] = {Value(a0_64784), Value(a1_64785), Value((e_64794 / 11.0))}; call(G.mix3_265, undefined, t150127, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t150124, NM(133), SITE(90779), t150125, uint32_t(6)); }); });
} }
(void)({ const Value t150128 = P15_64780; ({ const Value t150129[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150128, NM(133), SITE(90780), t150129, uint32_t(4)); }); });
return undefined;
}
// spa 44586
Value w9941(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64938 = c[0]; Value i_64939 = c[1]; Value T6_64940 = c[2]; 
double n3_64941 = 4.0;
{
Value G23_64942 = f419(K2_64938, T6_64940, undefined);
(void)({ const Value t150575 = G23_64942; ({ const Value t150576[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t150577 = K2_64938; ({ const Value t150578[] = {get(K2_64938, NM(611), SITE(91052))}; invoke(t150577, NM(479), SITE(91053), t150578, uint32_t(1)); }); })}; invoke(t150575, NM(487), SITE(91054), t150576, uint32_t(2)); }); });
(void)({ const Value t150579 = G23_64942; ({ const Value t150580[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t150579, NM(210), SITE(91055), t150580, uint32_t(3)); }); });
}
{ double e_64943 = 0.0;
for (; (e_64943 < n3_64941); (e_64943 = (e_64943 + 1.0))) {
{
Value P15_64944 = f419(K2_64938, T6_64940, made(SHAPE(1554), {Value(((e_64943 - (n3_64941 / 2.0)) * 19.0)), Value(1.0)})); Value s2_64945 = ({ Value t150582 = get(i_64939, NM(516), SITE(91056)); add(t150582, Value((e_64943 * 11.0))); }); double h4_64946 = (truthy(Jmod(e_64943, 2.0)) ? 9.6 : 12.6); double w_64947 = 15.4; double f3_64948 = (truthy(Jmod(e_64943, 2.0)) ? 3.0 : 4.0); Value wall6_64949 = ({ Value t150584 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t150584, double(i32((num(({ const Value t150583[] = {s2_64945, Value(1.0)}; call(G.hash_268, undefined, t150583, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_64950 = ({ Value t150586 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t150586, double(i32((num(({ const Value t150585[] = {s2_64945, Value(2.0)}; call(G.hash_268, undefined, t150585, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t150587 = P15_64944; ({ const Value t150588[] = {Value(0.0), Value((-0.3)), Value(w_64947), Value(h4_64946), Value(4.0), wall6_64949, ro_64950, Value(3.0)}; invoke(t150587, NM(282), SITE(91057), t150588, uint32_t(8)); }); });
(void)({ const Value t150589 = P15_64944; ({ const Value t150590[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_64948), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_64945}; invoke(t150589, NM(495), SITE(91058), t150590, uint32_t(9)); }); });
double a2_64951 = 4.2; Value l_64952 = Value(array());
(void)({ const Value t150591 = P15_64944; ({ const Value t150592[] = {Value(a2_64951), Value(0.0), Value(7.0), Value(h4_64946), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t150591, NM(488), SITE(91059), t150592, uint32_t(5)); }); });
{ double q2_64953 = 0.0;
for (; (q2_64953 < f3_64948); (q2_64953 = (q2_64953 + 1.0))) {
{
(void)({ const Value t150594 = P15_64944; ({ const Value t150595[] = {Value((a2_64951 + 0.6)), Value((0.9 + (q2_64953 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_64945, Value(q2_64953))}; invoke(t150594, NM(495), SITE(91060), t150595, uint32_t(9)); }); });
(void)({ const Value t150596 = l_64952; ({ const Value t150597[] = {listed({listed({Value(a2_64951), Value((0.6 + (q2_64953 * 3.0)))}), listed({Value((a2_64951 + 7.0)), Value((0.6 + (q2_64953 * 3.0)))})}), listed({listed({Value(a2_64951), Value((2.9 + (q2_64953 * 3.0)))}), listed({Value((a2_64951 + 1.1)), Value((2.4 + (q2_64953 * 3.0)))}), listed({Value((a2_64951 + 2.2)), Value((2.9 + (q2_64953 * 3.0)))}), listed({Value((a2_64951 + 3.4)), Value((2.4 + (q2_64953 * 3.0)))}), listed({Value((a2_64951 + 4.6)), Value((2.9 + (q2_64953 * 3.0)))}), listed({Value((a2_64951 + 5.8)), Value((2.4 + (q2_64953 * 3.0)))}), listed({Value((a2_64951 + 7.0)), Value((2.9 + (q2_64953 * 3.0)))})})}; invoke(t150596, NM(2), SITE(91061), t150597, uint32_t(2)); }); });
}
} }
if (less(get(T6_64940, NM(302), SITE(91062)), Value(1.4), 1)) {
(void)({ const Value t150598 = P15_64944; ({ const Value t150599[] = {l_64952, ({ const Value t150600 = K2_64938; ({ const Value t150601[] = {({ const Value t150602 = K2_64938; ({ const Value t150603[] = {({ const Value t150604 = get(K2_64938, NM(207), SITE(91063)); ({ const Value t150605[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t150604, NM(193), SITE(91064), t150605, uint32_t(1)); }); }), get(get(K2_64938, NM(207), SITE(91065)), NM(104), SITE(91066)), Value(0.3)}; invoke(t150602, NM(480), SITE(91067), t150603, uint32_t(3)); }); })}; invoke(t150600, NM(479), SITE(91068), t150601, uint32_t(1)); }); }), Value(0.8)}; invoke(t150598, NM(210), SITE(91069), t150599, uint32_t(3)); }); });
}
if (less(({ const Value t150606[] = {s2_64945, Value(3.0)}; call(G.hash_268, undefined, t150606, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t150607 = P15_64944; ({ const Value t150608[] = {Value((w_64947 - 3.8)), Value(0.0), Value(4.0), Value((h4_64946 + 2.0)), wall6_64949}; invoke(t150607, NM(496), SITE(91070), t150608, uint32_t(5)); }); });
(void)({ const Value t150609 = P15_64944; ({ const Value t150610[] = {listed({listed({Value((w_64947 - 4.4)), Value((h4_64946 + 2.0))}), listed({Value((w_64947 - 1.8)), Value((h4_64946 + 8.0))}), listed({Value((w_64947 + 0.8)), Value((h4_64946 + 2.0))})}), ({ const Value t150611 = P15_64944; ({ const Value t150612[] = {ro_64950}; invoke(t150611, NM(491), SITE(91071), t150612, uint32_t(1)); }); })}; invoke(t150609, NM(487), SITE(91072), t150610, uint32_t(2)); }); });
}
} else {
(void)({ const Value t150613 = P15_64944; ({ const Value t150614[] = {Value((a2_64951 - 0.4)), Value((h4_64946 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_64950, Value(0.4)}; invoke(t150613, NM(494), SITE(91073), t150614, uint32_t(8)); }); });
}
if (less(get(T6_64940, NM(302), SITE(91074)), Value(1.8), 1)) {
(void)({ const Value t150615 = P15_64944; ({ const Value t150616[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t150615, NM(487), SITE(91075), t150616, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 44820
Value w9958(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65062 = c[0]; Value i_65063 = c[1]; Value T6_65064 = c[2]; 
double g_65065 = (num(({ const Value t151027 = K2_65062; ({ const Value t151028[] = {Value(0.55), get(T6_65064, NM(302), SITE(91335))}; invoke(t151027, NM(34), SITE(91336), t151028, uint32_t(2)); }); })) * 1.15); Value B14_65066 = f419(K2_65062, T6_65064, made(SHAPE(965), {Value(g_65065)})); double up6_65067 = 30.0; double k_65068 = double(i32((num(({ const Value t151029 = T6_65064; ({ const Value t151030[] = {Value(1.0)}; invoke(t151029, NM(61), SITE(91337), t151030, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_65069 = (less(({ const Value t151031 = T6_65064; ({ const Value t151032[] = {Value(2.0)}; invoke(t151031, NM(61), SITE(91338), t151032, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_65070 = f419(K2_65062, T6_65064, made(SHAPE(1559), {Value(g_65065), Value(up6_65067), Value(dir_65069)})); Value wall6_65071 = ({ Value t151035 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t151035, double(i32((num(({ const Value t151033 = T6_65064; ({ const Value t151034[] = {Value(3.0)}; invoke(t151033, NM(61), SITE(91339), t151034, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade10_65072 = ({ const Value t151036 = wall6_65071; ({ const Value t151037[] = {Value(function(w9959, "", 1, {}, 2))}; invoke(t151036, NM(16), SITE(91340), t151037, uint32_t(1)); }); }); Value roof6_65073 = (less(({ const Value t151038 = T6_65064; ({ const Value t151039[] = {Value(4.0)}; invoke(t151038, NM(61), SITE(91341), t151039, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_1035 : G.SLATE_1034);
(void)({ const Value t151040 = B14_65066; ({ const Value t151041[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_65067 + 1.0))}), listed({Value(44.0), Value((up6_65067 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T6_65064, NM(1413), SITE(91342))}; invoke(t151040, NM(487), SITE(91343), t151041, uint32_t(2)); }); });
(void)({ const Value t151042 = B14_65066; ({ const Value t151043[] = {listed({listed({Value(30.0), Value(up6_65067)}), listed({Value(44.0), Value((up6_65067 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t151042, NM(215), SITE(91344), t151043, uint32_t(2)); }); });
{ double e_65083 = 0.0;
for (; (e_65083 < 9.0); (e_65083 = (e_65083 + 1.0))) {
{
double a2_65084 = ({ double t151047 = ((-92.0) + (e_65083 * 23.0)); (t151047 + (9.0 * num(({ const Value t151045 = T6_65064; ({ const Value t151046[] = {Value(5.0), Value(e_65083)}; invoke(t151045, NM(61), SITE(91345), t151046, uint32_t(2)); }); })))); }); double b_65085 = ((std::fabs(a2_65084) < 44.0) ? (10.0 + (8.0 * num(({ const Value t151048 = T6_65064; ({ const Value t151049[] = {Value(6.0), Value(e_65083)}; invoke(t151048, NM(61), SITE(91346), t151049, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_65084) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t151050 = B14_65066; ({ const Value t151051[] = {Value(a2_65084), Value(b_65085), Value((9.0 + (6.0 * num(({ const Value t151052 = T6_65064; ({ const Value t151053[] = {Value(7.0), Value(e_65083)}; invoke(t151052, NM(61), SITE(91347), t151053, uint32_t(2)); }); }))))), (less(({ const Value t151054 = T6_65064; ({ const Value t151055[] = {Value(8.0), Value(e_65083)}; invoke(t151054, NM(61), SITE(91348), t151055, uint32_t(2)); }); }), Value(0.4), 0) ? TX(499) : TX(225)), Value(e_65083)}; invoke(t151050, NM(500), SITE(91349), t151051, uint32_t(5)); }); });
}
} }
(void)({ const Value t151056 = P15_65070; ({ const Value t151057[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t151056, NM(487), SITE(91350), t151057, uint32_t(2)); }); });
if ((k_65068 == 0.0)) {
{
(void)({ const Value t151058 = P15_65070; ({ const Value t151059[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade10_65072}; invoke(t151058, NM(496), SITE(91351), t151059, uint32_t(5)); }); });
(void)({ const Value t151060 = P15_65070; ({ const Value t151061[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t151062 = P15_65070; ({ const Value t151063[] = {roof6_65073}; invoke(t151062, NM(491), SITE(91352), t151063, uint32_t(1)); }); })}; invoke(t151060, NM(487), SITE(91353), t151061, uint32_t(2)); }); });
(void)({ const Value t151064 = P15_65070; ({ const Value t151065[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_65063, NM(516), SITE(91354))}; invoke(t151064, NM(495), SITE(91355), t151065, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t151066 = P15_65070; ({ const Value t151067[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_65068 == 1.0) ? 29.0 : 32.0)), shade10_65072}; invoke(t151066, NM(488), SITE(91356), t151067, uint32_t(5)); }); });
(void)({ const Value t151068 = P15_65070; ({ const Value t151069[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_65063, NM(516), SITE(91357))}; invoke(t151068, NM(495), SITE(91358), t151069, uint32_t(9)); }); });
if ((k_65068 == 1.0)) {
(void)({ const Value t151070 = P15_65070; ({ const Value t151071[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t151072 = P15_65070; ({ const Value t151073[] = {roof6_65073}; invoke(t151072, NM(491), SITE(91359), t151073, uint32_t(1)); }); })}; invoke(t151070, NM(487), SITE(91360), t151071, uint32_t(2)); }); });
} else {
{
(void)({ const Value t151074 = P15_65070; ({ const Value t151075[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade10_65072}; invoke(t151074, NM(488), SITE(91361), t151075, uint32_t(5)); }); });
(void)f9960((-7.8), 32.4, 12.6, shade10_65072, P15_65070, T6_65064, g_65065);
}
}
}
}
(void)({ const Value t151076 = P15_65070; ({ const Value t151077[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall6_65071, roof6_65073, Value(1.5)}; invoke(t151076, NM(282), SITE(91362), t151077, uint32_t(8)); }); });
(void)({ const Value t151078 = P15_65070; ({ const Value t151079[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_65063, NM(516), SITE(91363)), Value(1.0))}; invoke(t151078, NM(495), SITE(91364), t151079, uint32_t(9)); }); });
(void)({ const Value t151080 = P15_65070; ({ const Value t151081[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_65063, NM(516), SITE(91365)), Value(2.0))}; invoke(t151080, NM(495), SITE(91366), t151081, uint32_t(9)); }); });
(void)({ const Value t151082 = P15_65070; ({ const Value t151083[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall6_65071, roof6_65073, Value(1.0)}; invoke(t151082, NM(282), SITE(91367), t151083, uint32_t(8)); }); });
(void)({ const Value t151084 = P15_65070; ({ const Value t151085[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_65063, NM(516), SITE(91368)), Value(3.0))}; invoke(t151084, NM(495), SITE(91369), t151085, uint32_t(9)); }); });
(void)({ const Value t151086 = P15_65070; ({ const Value t151087[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall6_65071}; invoke(t151086, NM(488), SITE(91370), t151087, uint32_t(5)); }); });
(void)f9960((-38.0), 5.6, 80.0, wall6_65071, P15_65070, T6_65064, g_65065);
(void)({ const Value t151088 = P15_65070; ({ const Value t151089[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_65063, NM(516), SITE(91371)), Value(5.0)), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t151088, NM(495), SITE(91372), t151089, uint32_t(10)); }); });
for (Walk t151090(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t151090.next();) { const Value t151091 = listOf(t151090.now()); Value a2_65086 = element(t151091, 0.0); Value h4_65087 = element(t151091, 1.0);
{
(void)({ const Value t151092 = P15_65070; ({ const Value t151093[] = {a2_65086, Value((-5.0)), Value(8.0), add(h4_65087, Value(5.0)), wall6_65071}; invoke(t151092, NM(496), SITE(91373), t151093, uint32_t(5)); }); });
(void)({ const Value t151094 = P15_65070; ({ const Value t151095[] = {listed({listed({Value((num(a2_65086) - 0.7)), Value((num(h4_65087) - 0.2))}), listed({add(a2_65086, Value(4.0)), add(h4_65087, Value(8.0))}), listed({add(a2_65086, Value(8.7)), Value((num(h4_65087) - 0.2))})}), ({ const Value t151096 = P15_65070; ({ const Value t151097[] = {roof6_65073}; invoke(t151096, NM(491), SITE(91374), t151097, uint32_t(1)); }); })}; invoke(t151094, NM(487), SITE(91375), t151095, uint32_t(2)); }); });
(void)({ const Value t151098 = P15_65070; ({ const Value t151099[] = {add(a2_65086, Value(3.3)), Value((num(h4_65087) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_65063, NM(516), SITE(91376)), a2_65086)}; invoke(t151098, NM(495), SITE(91377), t151099, uint32_t(9)); }); });
}
}
(void)({ const Value t151100 = P15_65070; ({ const Value t151101[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall6_65071}; invoke(t151100, NM(488), SITE(91378), t151101, uint32_t(5)); }); });
(void)({ const Value t151102 = P15_65070; ({ const Value t151103[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t151104 = P15_65070; ({ const Value t151105[] = {roof6_65073}; invoke(t151104, NM(491), SITE(91379), t151105, uint32_t(1)); }); })}; invoke(t151102, NM(487), SITE(91380), t151103, uint32_t(2)); }); });
(void)({ const Value t151106 = P15_65070; ({ const Value t151107[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t151106, NM(487), SITE(91381), t151107, uint32_t(2)); }); });
(void)({ const Value t151108 = P15_65070; ({ const Value t151109[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_65068)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_65068)})})}), get(P15_65070, NM(190), SITE(91382)), Value(0.9)}; invoke(t151108, NM(210), SITE(91383), t151109, uint32_t(3)); }); });
Value f3_65075 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_65068); double t_65076 = (num(get(K2_65062, NM(507), SITE(91384))) * 2.6);
(void)({ const Value t151110 = P15_65070; ({ const Value t151111[] = {listed({listed({Value((-1.5)), f3_65075}), listed({Value(2.6), Value(((num(f3_65075) - 0.4) + (0.3 * std::sin(t_65076))))}), listed({Value(2.6), Value(((num(f3_65075) - 2.2) + (0.3 * std::sin(t_65076))))}), listed({Value((-1.5)), Value((num(f3_65075) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t151110, NM(487), SITE(91385), t151111, uint32_t(2)); }); });
(void)({ const Value t151112 = P15_65070; ({ const Value t151113[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t151112, NM(493), SITE(91386), t151113, uint32_t(3)); }); });
(void)({ const Value t151114 = P15_65070; ({ const Value t151115[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t151114, NM(493), SITE(91387), t151115, uint32_t(3)); }); });
(void)({ const Value t151116 = P15_65070; ({ const Value t151117[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t151116, NM(493), SITE(91388), t151117, uint32_t(3)); }); });
return undefined;
}
// function 45270
Value w10004(const Call& c) { Globals& G = *now_; (void)c;   const Value name_65391 = c.fn->held_()[0];  Value K2_65392 = c[0]; Value l_65393 = c[1]; Value T6_65394 = c[2]; 
Value p_65395 = element(l_65393, 0.0);
if (less(({ const Value t151804 = get(K2_65392, NM(104), SITE(91753)); ({ const Value t151805[] = {get(p_65395, NM(481), SITE(91754)), get(T6_65394, NM(522), SITE(91755))}; invoke(t151804, NM(137), SITE(91756), t151805, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G23_65396 = ({ Value t151806 = G.ROWG_1342; element(t151806, add(name_65391, get(T6_65394, NM(522), SITE(91757)))); }); Value church3_65397 = ({ const Value t151809 = ({ const Value t151807 = G23_65396; !truthy(t151807) ? t151807 : Value(!truthy(get(K2_65392, NM(1727), SITE(91758)))); }); !truthy(t151809) ? t151809 : ({ const Value t151808[] = {K2_65392, get(T6_65394, NM(522), SITE(91759)), get(T6_65394, NM(127), SITE(91760)), G23_65396}; call(G.kindAt_1142, undefined, t151808, uint32_t(4)); }); });
if (truthy(church3_65397)) {
{
Value w_65400 = get(element(G.CHURCH_1135, church3_65397), NM(4), SITE(91761)); Value P16_65401 = f419(K2_65392, made(SHAPE(76), {Value(({ Value t151811 = get(p_65395, NM(7), SITE(91762)); (num(t151811) - ({ double t151810 = (num(w_65400) / 2.0); (t151810 * num(get(T6_65394, NM(302), SITE(91763)))); })); })), get(p_65395, NM(8), SITE(91764)), get(T6_65394, NM(302), SITE(91765)), ({ const Value t151812[] = {K2_65392, get(T6_65394, NM(522), SITE(91766))}; call(G.near22_1344, undefined, t151812, uint32_t(2)); }), get(T6_65394, NM(190), SITE(91767)), get(T6_65394, NM(61), SITE(91768))}), undefined);
(void)({ const Value t151813 = element(G.CHURCH_1135, church3_65397); ({ const Value t151814[] = {P16_65401, get(T6_65394, NM(61), SITE(91769)), Value(double(i32(num(get(T6_65394, NM(127), SITE(91770)))) & i32(4095.0)))}; invoke(t151813, NM(451), SITE(91771), t151814, uint32_t(3)); }); });
return undefined;
}
}
Value k_65398 = ({ Value t151820 = element(G.SET_1341, name_65391); element(t151820, ({ Value t151819 = ({ double t151818 = ({ double t151817 = ({ double t151816 = (num(get(T6_65394, NM(127), SITE(91772))) * 5.0); (t151816 + double(i32((num(({ const Value t151815[] = {get(get(K2_65392, NM(515), SITE(91773)), NM(516), SITE(91774)), add(Value(1790.0), get(T6_65394, NM(522), SITE(91775))), Value(double(i32((num(get(T6_65394, NM(127), SITE(91776))) / 11.0)) | i32(0.0)))}; call(G.hash_268, undefined, t151815, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t151817, num(lengthOf(element(G.SET_1341, name_65391), SITE(91777)))); }); add(Value(t151818), lengthOf(element(G.SET_1341, name_65391), SITE(91778))); }); Jmod(num(t151819), num(lengthOf(element(G.SET_1341, name_65391), SITE(91779)))); })); }); Value P15_65399 = ({ Value t151824 = made(SHAPE(76), {get(p_65395, NM(7), SITE(91780)), get(p_65395, NM(8), SITE(91781)), get(T6_65394, NM(302), SITE(91782)), ({ const Value t151821[] = {K2_65392, get(T6_65394, NM(522), SITE(91783))}; call(G.near22_1344, undefined, t151821, uint32_t(2)); }), get(T6_65394, NM(190), SITE(91784)), get(T6_65394, NM(61), SITE(91785))}); f419(K2_65392, t151824, made(SHAPE(273), {Value((less(({ const Value t151822 = T6_65394; ({ const Value t151823[] = {Value(9.0)}; invoke(t151822, NM(61), SITE(91786), t151823, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t151825 = get(T6_65394, NM(302), SITE(91787)); set(P15_65399, NM(302), t151825, SITE(91788)); t151825; });
(void)({ const Value t151826 = G.KIND6_1340; const Value t151827 = element(t151826, k_65398); ({ const Value t151828[] = {P15_65399, get(T6_65394, NM(61), SITE(91789)), Value(double(i32(num(get(T6_65394, NM(127), SITE(91790)))) & i32(4095.0)))}; call(t151827, t151826, t151828, uint32_t(3)); }); });
return undefined;
}
// function 47566
Value w10178(const Call& c) { (void)c;   const Value r4_66176 = c.fn->held_()[0]; const Value a2_66172 = c.fn->held_()[1]; const Value b_66173 = c.fn->held_()[2]; const Value c2_66174 = c.fn->held_()[3]; Box* n3_66175 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f10174(a2_66172, b_66173, c2_66174, n3_66175), Value(0.5), 0) ? (-1.0) : 1.0));
}
// function 48856
Value w10232(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_66345 = c.fn->held_()[0]; const Value n3_66344 = c.fn->held_()[1]; const double m3_66346 = num(c.fn->held_()[2]);  Value q2_66361 = c[0]; Value i_66362 = c[1]; 
return ({ const Value t153936 = q2_66361; !truthy(t153936) ? t153936 : Value(!truthy(({ const Value t153934 = self; ({ const Value t153935[] = {Value(f10228(i_66362, n3_66344, m3_66346)), side8_66345}; invoke(t153934, NM(629), SITE(93162), t153935, uint32_t(2)); }); }))); });
}
// rails 48884
Value w10238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66400 = c[0]; Value b_66401 = c[1]; Value side8_66402 = c[2]; 
Value out10_66403 = Value(array());
{ double i_66404 = std::floor((num(a2_66400) / G.STEP_1503));
for (; less(Value(({ double t153993 = i_66404; (t153993 * G.STEP_1503); })), b_66401, 0); (i_66404 = (i_66404 + 1.0))) {
if (truthy(({ const Value t153994 = self; ({ const Value t153995[] = {Value(i_66404), side8_66402}; invoke(t153994, NM(220), SITE(93192), t153995, uint32_t(2)); }); }))) {
{
Value l_66405 = ({ const Value t153996 = out10_66403; ({ const Value t153997[] = {Value((-1.0))}; invoke(t153996, NM(81), SITE(93193), t153997, uint32_t(1)); }); });
if (truthy(({ const Value t154000 = l_66405; !truthy(t154000) ? t154000 : Value(({ Value t153999 = element(l_66405, 1.0); equal(t153999, Value(({ double t153998 = i_66404; (t153998 * G.STEP_1503); }))); })); }))) {
(void)({ const Value t154001 = l_66405; const Value t154002 = Value(1.0); const Value t154003 = element(t154001, t154002); const Value t154004 = add(t154003, Value(G.STEP_1503)); put(t154001, t154002, t154004); t154004; });
} else {
(void)({ const Value t154005 = out10_66403; ({ const Value t154006[] = {listed({Value(({ double t154007 = i_66404; (t154007 * G.STEP_1503); })), Value(({ double t154008 = (i_66404 + 1.0); (t154008 * G.STEP_1503); }))})}; invoke(t154005, NM(2), SITE(93194), t154006, uint32_t(1)); }); });
}
}
}
} }
return out10_66403;
}
// high4 49728
Value w10329(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66876 = c[0]; 
return ({ const Value t155005 = self; ({ const Value t155006[] = {X_66876}; invoke(t155005, NM(227), SITE(93865), t155006, uint32_t(1)); }); });
}
// walk 50365
Value w10382(const Call& c) { (void)c;     Value o_67163 = c[0]; 
return Value((equal(get(o_67163, NM(152), SITE(94105)), TX(2166)) ? 2.0 : 4.0));
}
// row2 50651
Value w10407(const Call& c) { (void)c;     Value a2_67207 = c[0]; Value b_67208 = c[1]; Value n3_67209 = c[2]; Value y_67210 = c[3]; 
return ({ const Value t155431 = global(NM(122), SITE(94148)); ({ const Value t155432[] = {made(SHAPE(6), {n3_67209}), Value(function(w10408, "", 2, {a2_67207, b_67208, n3_67209, y_67210}, 2))}; invoke(t155431, NM(123), SITE(94149), t155432, uint32_t(2)); }); });
}
// function 50651
Value w10408(const Call& c) { (void)c;   const Value a2_67207 = c.fn->held_()[0]; const Value b_67208 = c.fn->held_()[1]; const Value n3_67209 = c.fn->held_()[2]; const Value y_67210 = c.fn->held_()[3];  Value __67211 = c[0]; Value i_67212 = c[1]; 
return listed({add(a2_67207, Value(({ double t155433 = ((num(b_67208) - num(a2_67207)) * num(i_67212)); (t155433 / (num(n3_67209) - 1.0)); }))), y_67210});
}
// tree 50889
Value w10438(const Call& c) { (void)c;     Value c2_67287 = c[0]; Value a2_67288 = c[1]; Value b_67289 = c[2]; Value y_67290 = c[3]; 
double A3_67291 = (num(a2_67288) - 0.5); Value B14_67292 = add(b_67289, Value(0.45)); double n3_67293 = 7.0; double w_67294 = (num(B14_67292) - A3_67291);
(void)({ const Value t155602 = c2_67287; ({ const Value t155603[] = {B14_67292, add(y_67290, Value(0.1))}; invoke(t155602, NM(326), SITE(94231), t155603, uint32_t(2)); }); });
(void)({ const Value t155604 = c2_67287; ({ const Value t155605[] = {B14_67292, add(y_67290, Value(0.24))}; invoke(t155604, NM(276), SITE(94232), t155605, uint32_t(2)); }); });
{ double i_67295 = 0.0;
for (; (i_67295 < n3_67293); (i_67295 = (i_67295 + 1.0))) {
{
double x_67296 = ({ double t155607 = (num(B14_67292) - 0.12); (t155607 - ((i_67295 * w_67294) / n3_67293)); }); double t_67297 = (0.3 * (1.0 - (i_67295 / n3_67293)));
(void)({ const Value t155608 = c2_67287; ({ const Value t155609[] = {Value(x_67296), add(add(y_67290, Value(0.22)), Value(t_67297))}; invoke(t155608, NM(276), SITE(94233), t155609, uint32_t(2)); }); });
(void)({ const Value t155610 = c2_67287; ({ const Value t155611[] = {Value((x_67296 - ((w_67294 / n3_67293) * 0.5))), add(add(y_67290, Value(0.2)), Value((t_67297 * 0.62)))}; invoke(t155610, NM(276), SITE(94234), t155611, uint32_t(2)); }); });
}
} }
(void)({ const Value t155612 = c2_67287; ({ const Value t155613[] = {Value((A3_67291 - 0.1)), add(y_67290, Value(0.16))}; invoke(t155612, NM(276), SITE(94235), t155613, uint32_t(2)); }); });
(void)({ const Value t155614 = c2_67287; ({ const Value t155615[] = {Value((num(B14_67292) - 0.1)), add(y_67290, Value(0.04))}; invoke(t155614, NM(276), SITE(94236), t155615, uint32_t(2)); }); });
(void)({ const Value t155616 = c2_67287; invoke(t155616, NM(277), SITE(94237), nullptr, uint32_t(0)); });
return Value(true);
}
// function 51440
Value w10449(const Call& c) { (void)c;     Value q2_67324 = c[0]; Value e_67325 = c[1]; 
return add(q2_67324, element(e_67325, 1.0));
}
// function 51610
Value w10467(const Call& c) { (void)c;   const Value s2_67394 = c.fn->held_()[0]; const Value T6_67393 = c.fn->held_()[1]; const Value me_67395 = c.fn->held_()[2];  Value o2_67398 = c[0]; 
return Value(((((((less(get(o2_67398, NM(370), SITE(94527)), Value(0.0), 1) && !truthy(get(o2_67398, NM(757), SITE(94528)))) && !truthy(get(o2_67398, NM(838), SITE(94529)))) && !truthy(get(o2_67398, NM(2980), SITE(94530)))) && ({ Value t155923 = get(o2_67398, NM(103), SITE(94531)); less(t155923, add(s2_67394, Value(3.0)), 1); })) && ({ double t155924 = (num(get(o2_67398, NM(103), SITE(94532))) - num(s2_67394)); (t155924 < (70.0 + (Jmax(0.0, num(get(T6_67393, NM(296), SITE(94533)))) * 1.6))); })) && (std::fabs((num(get(o2_67398, NM(81), SITE(94534))) - num(me_67395))) < 0.6)));
}
// function 52199
Value w10519(const Call& c) { (void)c;   const Value q2_67607 = c.fn->held_()[0]; Box* x_67611 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at19_67610 = num(c.fn->held_()[2]); const Value T6_67606 = c.fn->held_()[3];  Value o_67612 = c[0]; Value i_67613 = c[1]; 
if (truthy(i_67613)) {
(void)(x_67611->v = Value(({ Value t156507 = x_67611->v; (num(t156507) - ({ double t156506 = (num(({ Value t156505 = get(o_67612, NM(85), SITE(95160)); add(t156505, get(({ Value t156504 = get(q2_67607, NM(1516), SITE(95161)); element(t156504, (num(i_67613) - 1.0)); }), NM(85), SITE(95162))); })) / 2.0); (t156506 + (equal(i_67613, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t156508 = global(NM(50), SITE(95163)); ({ const Value t156509[] = {o_67612, made(SHAPE(1632), {x_67611->v, Value(at19_67610), Value(at19_67610), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_67612, NM(838), SITE(95164)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_67613, Value(0.0)) && less(lengthOf(get(q2_67607, NM(1516), SITE(95168)), SITE(95169)), Value(1.0), 1)) ? get(get(get(T6_67606, NM(807), SITE(95165)), NM(2983), SITE(95166)), NM(256), SITE(95167)) : null), Value(equal(i_67613, Value(0.0)))})}; invoke(t156508, NM(55), SITE(95170), t156509, uint32_t(2)); }); });
if (!truthy(({ const Value t156510 = get(T6_67606, NM(117), SITE(95171)); ({ const Value t156511[] = {o_67612}; invoke(t156510, NM(443), SITE(95172), t156511, uint32_t(1)); }); }))) {
(void)({ const Value t156512 = get(T6_67606, NM(117), SITE(95173)); ({ const Value t156513[] = {o_67612}; invoke(t156512, NM(2), SITE(95174), t156513, uint32_t(1)); }); });
}
(void)({ const Value t156514 = get(q2_67607, NM(117), SITE(95175)); ({ const Value t156515[] = {o_67612}; invoke(t156514, NM(2), SITE(95176), t156515, uint32_t(1)); }); });
return undefined;
}
// slip 52537
Value w10574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67776 = c[0]; Value l_67777 = c[1]; Value secs2_67778 = c[2]; Value hurry_67779 = c[3]; 
if (equal(o_67776, get(self, NM(807), SITE(95506)))) {
{
(void)({ const Value t156905 = made(SHAPE(1641), {(less(l_67777, Value(0.0), 0) ? Value(({ double t156904 = G.SELF_1782; Jmax(t156904, num(({ const Value t156902 = get(self, NM(807), SITE(95507)); ({ const Value t156903[] = {o_67776}; invoke(t156902, NM(647), SITE(95508), t156903, uint32_t(1)); }); }))); })) : l_67777), hurry_67779}); set(self, NM(3006), t156905, SITE(95509)); t156905; });
return undefined;
}
}
Value T6_67780 = get(self, NM(807), SITE(95510));
if ((((((less(l_67777, Value(0.0), 0) && less(get(o_67776, NM(370), SITE(95511)), Value(0.0), 1)) && less(get(T6_67780, NM(143), SITE(95512)), Value((-0.3)), 0)) && ({ Value t156906 = get(T6_67780, NM(103), SITE(95513)); less(t156906, Value((num(get(o_67776, NM(103), SITE(95514))) - 14.0)), 1); })) && ({ double t156908 = ({ Value t156907 = get(T6_67780, NM(103), SITE(95515)); (num(t156907) - num(get(o_67776, NM(103), SITE(95516)))); }); (t156908 < (40.0 + (num(get(o_67776, NM(296), SITE(95517))) * 4.0))); })) && (std::fabs(num(get(T6_67780, NM(296), SITE(95518)))) < 9.0))) {
(void)(l_67777 = Value(0.0));
}
if (((less(l_67777, Value(0.0), 0) && less(get(o_67776, NM(3007), SITE(95519)), Value(0.0), 1)) && ({ Value t156909 = get(o_67776, NM(2222), SITE(95520)); less(t156909, l_67777, 0); }))) {
(void)(l_67777 = get(o_67776, NM(2222), SITE(95521)));
}
(void)({ const Value t156910 = l_67777; set(o_67776, NM(2222), t156910, SITE(95522)); t156910; });
(void)({ const double t156912 = Jmax(num(({ const Value t156911 = get(o_67776, NM(3007), SITE(95523)); truthy(t156911) ? t156911 : Value(0.0); })), num(secs2_67778)); set(o_67776, NM(3007), Value(t156912), SITE(95524)); t156912; });
(void)({ const Value t156913 = hurry_67779; set(o_67776, NM(1233), t156913, SITE(95525)); t156913; });
return undefined;
}
// function 52863
Value w10602(const Call& c) { (void)c;   const Value o_67951 = c.fn->held_()[0]; const Value v_67946 = c.fn->held_()[1];  Value q2_67956 = c[0]; 
return Value((((((!equal(q2_67956, o_67951) && less(get(q2_67956, NM(370), SITE(96044)), Value(0.0), 1)) && !truthy(get(q2_67956, NM(757), SITE(96045)))) && ({ Value t157372 = get(q2_67956, NM(296), SITE(96046)); less(t157372, Value((num(v_67946) - 2.5)), 0); })) && (std::fabs(({ Value t157373 = get(q2_67956, NM(103), SITE(96047)); (num(t157373) - num(get(o_67951, NM(103), SITE(96048)))); })) < 14.0)) && (std::fabs(({ Value t157374 = get(q2_67956, NM(81), SITE(96049)); (num(t157374) - num(get(o_67951, NM(81), SITE(96050)))); })) > 0.6)));
}
// fresh 53088
Value w10618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t157540 = null; set(self, NM(1852), t157540, SITE(96217)); t157540; });
(void)({ const double t157541 = 0.0; set(self, NM(2981), Value(t157541), SITE(96218)); t157541; });
(void)({ const double t157542 = 0.0; set(self, NM(1091), Value(t157542), SITE(96219)); t157542; });
return undefined;
}
// rail_ 53640
Value w10677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68370 = c[0]; Value v_68371 = c[1]; Value dt_68372 = c[2]; 
Value T6_68373 = get(self, NM(807), SITE(96910)); Value q2_68374 = get(T6_68373, NM(707), SITE(96911));
(void)({ const bool t158281 = false; set(self, NM(3050), Value(t158281), SITE(96912)); t158281; });
if (truthy(({ const Value t158284 = get(self, NM(2077), SITE(96913)); !truthy(t158284) ? t158284 : Value(!({ Value t158283 = get(T6_68373, NM(143), SITE(96914)); less(t158283, Value((num(({ Value t158282 = get(q2_68374, NM(126), SITE(96915)); add(t158282, get(q2_68374, NM(302), SITE(96916))); })) - 0.9)), 1); })); }))) {
(void)({ const bool t158285 = false; set(self, NM(2077), Value(t158285), SITE(96917)); t158285; });
}
if ((((!truthy(get(self, NM(459), SITE(96918))) || less(v_68371, Value(3.0), 0)) || !truthy(q2_68374)) || !({ Value t158287 = get(T6_68373, NM(143), SITE(96919)); less(t158287, Value((num(({ Value t158286 = get(q2_68374, NM(126), SITE(96920)); add(t158286, get(q2_68374, NM(302), SITE(96921))); })) - 1.1)), 1); }))) {
return undefined;
}
double h4_68375 = (num(get(T6_68373, NM(85), SITE(96922))) / 2.0); Value w_68376 = ({ const Value t158288[] = {T6_68373}; call(G.halfOf_1802, undefined, t158288, uint32_t(1)); });
Value top3_68377 = Value(99.0); double at19_68378 = 0.0;
{ double X_68380 = std::floor((num(s2_68370) - h4_68375)); Value e_68381 = ({ Value t158290 = add(s2_68370, Value(h4_68375)); add(t158290, Value(Jmax(2.0, (num(v_68371) * 0.45)))); });
for (; less(Value(X_68380), e_68381, 2); (X_68380 = (X_68380 + 1.0))) {
{
Value B14_68382 = ({ const Value t158291 = self; ({ const Value t158292[] = {Value(X_68380)}; invoke(t158291, NM(1851), SITE(96923), t158292, uint32_t(1)); }); });
if (!truthy(B14_68382)) {
continue;
}
double far8_68383 = (Jmax(0.0, ((X_68380 - num(s2_68370)) - h4_68375)) / num(v_68371)); Value o_68384 = add(({ const Value t158293 = self; ({ const Value t158294[] = {Value(({ double t158296 = ({ double t158295 = ((num(get(B14_68382, NM(522), SITE(96924))) - 0.05) - num(w_68376)); (t158295 - G.OURS_289); }); (t158296 / G.LANE_288); })), ({ const Value t158297 = get(T6_68373, NM(4), SITE(96925)); ({ const Value t158298[] = {Value(X_68380)}; invoke(t158297, NM(661), SITE(96926), t158298, uint32_t(1)); }); })}; invoke(t158293, NM(143), SITE(96927), t158294, uint32_t(2)); }); }), Value((far8_68383 * 1.9)));
if (less(o_68384, top3_68377, 0)) {
{
(void)(top3_68377 = o_68384);
(void)(at19_68378 = far8_68383);
}
}
}
} }
if (!({ Value t158299 = get(T6_68373, NM(143), SITE(96928)); less(t158299, top3_68377, 1); })) {
return undefined;
}
Value was_68379 = get(T6_68373, NM(143), SITE(96929));
(void)({ const Value t158300 = get(T6_68373, NM(507), SITE(96930)); set(self, NM(3047), t158300, SITE(96931)); t158300; });
(void)({ const double t158303 = ({ Value t158302 = top3_68377; Jmax(num(t158302), ({ Value t158301 = get(T6_68373, NM(143), SITE(96932)); (num(t158301) - (1.9 * num(dt_68372))); })); }); set(T6_68373, NM(143), Value(t158303), SITE(96933)); t158303; });
if (less(get(T6_68373, NM(1592), SITE(96934)), Value((-0.1)), 1)) {
(void)({ const double t158304 = 0.0; set(T6_68373, NM(1592), Value(t158304), SITE(96935)); t158304; });
}
(void)({ const bool t158305 = ((at19_68378 < 0.03) && ((num(was_68379) - num(top3_68377)) < 0.3)); set(self, NM(3050), Value(t158305), SITE(96936)); t158305; });
return undefined;
}
// do 54119
Value w10708(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside8_68605 = c.fn->held_()[0]; const Value H7_68606 = c.fn->held_()[1]; const Value how_68602 = c.fn->held_()[2]; const Value why_68603 = c.fn->held_()[3];  Value q2_68607 = c[0]; 
if (truthy(({ const Value t158948 = beside8_68605; !truthy(t158948) ? t158948 : Value(({ Value t158947 = get(q2_68607, NM(103), SITE(97575)); less(t158947, Value(({ Value t158946 = get(get(self, NM(807), SITE(97576)), NM(103), SITE(97577)); (num(t158946) - (num(({ Value t158945 = get(q2_68607, NM(85), SITE(97578)); add(t158945, get(get(self, NM(807), SITE(97579)), NM(85), SITE(97580))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t158949 = H7_68606; ({ const Value t158950[] = {q2_68607, ({ const Value t158951 = H7_68606; ({ const Value t158952[] = {how_68602}; invoke(t158951, NM(1445), SITE(97581), t158952, uint32_t(1)); }); }), why_68603}; invoke(t158949, NM(2966), SITE(97582), t158950, uint32_t(3)); }); });
(void)({ const double t158953 = Jmax(num(get(q2_68607, NM(66), SITE(97583))), 0.7); set(q2_68607, NM(66), Value(t158953), SITE(97584)); t158953; });
return undefined;
}
// may 54741
Value w10755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68888 = c[0]; Value gap3_68889 = c[1]; Value need3_68890 = c[2]; Value want_68891 = c[3]; Value t159901 = c[4]; if (t159901.undef()) t159901 = Value(false); Value on14_68892 = t159901; 
Value T6_68893 = get(self, NM(807), SITE(98599)); Value w_68894 = get(T6_68893, NM(4), SITE(98600)); Value v_68895 = get(T6_68893, NM(296), SITE(98601)); bool creeps_68896 = less(v_68895, Value(3.0), 0); double L5_68897 = ((num(({ const Value t159904 = get(({ const Value t159902 = get(T6_68893, NM(762), SITE(98602)); ({ const Value t159903[] = {add(get(o_68888, NM(103), SITE(98603)), Value(60.0))}; invoke(t159902, NM(81), SITE(98604), t159903, uint32_t(1)); }); }), NM(708), SITE(98605)); truthy(t159904) ? t159904 : Value(90.0); })) / 3.6) * 1.05); double top3_68898 = (creeps_68896 ? Jmin(num(want_68891), (truthy(({ const Value t159905[] = {o_68888}; call(G.heavy_1831, undefined, t159905, uint32_t(1)); })) ? 7.0 : 8.5)) : ({ Value t159906 = get(o_68888, NM(440), SITE(98606)); Jmin(num(t159906), Jmax(num(want_68891), Jmin(num(add(v_68895, Value(4.5))), (L5_68897 * 1.04)))); })); double push_68899 = ({ double t159913 = (truthy(({ const Value t159907[] = {o_68888}; call(G.heavy_1831, undefined, t159907, uint32_t(1)); })) ? 0.8 : 1.5); Jmin(t159913, (0.8 * ({ Value t159912 = ({ const Value t159908[] = {o_68888}; call(G.drive_1727, undefined, t159908, uint32_t(1)); }); (num(t159912) - ({ double t159911 = G.G5_1826; (t159911 * num(get(({ const Value t159909 = get(T6_68893, NM(762), SITE(98607)); ({ const Value t159910[] = {get(o_68888, NM(103), SITE(98608))}; invoke(t159909, NM(81), SITE(98609), t159910, uint32_t(1)); }); }), NM(648), SITE(98610)))); })); }))); });
if ((less(Value(top3_68898), add(v_68895, Value(1.2)), 0) || ((push_68899 < 0.2) && ({ Value t159914 = get(o_68888, NM(296), SITE(98611)); less(t159914, add(v_68895, Value(1.5)), 0); })))) {
return Value(!truthy(({ const double t159915 = 1.0; set(o_68888, NM(1291), Value(t159915), SITE(98612)); t159915; })));
}
Value place9_68900 = ({ const Value t159916[] = {add(need3_68890, Value(0.06)), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t159916, uint32_t(3)); }); bool small11_68901 = less(({ double t159918 = (num(place9_68900) * G.LANE4_1825); add(Value(t159918), ({ const Value t159917[] = {o_68888}; call(G.halfOf_1802, undefined, t159917, uint32_t(1)); })); }), Value(1.9), 0); double miss_68902 = Jmax(0.0, (num(need3_68890) - num(get(o_68888, NM(81), SITE(98613))))); Value D11_68903 = add(add(({ Value t159921 = ({ double t159920 = Jmax(num(gap3_68889), ({ double t159919 = (-num(get(o_68888, NM(85), SITE(98614)))); (t159919 - num(get(T6_68893, NM(85), SITE(98615)))); })); add(Value(t159920), get(o_68888, NM(85), SITE(98616))); }); add(t159921, get(T6_68893, NM(85), SITE(98617))); }), Value(3.0)), Value((0.35 * Jmax(0.0, num(v_68895))))); Value x12_68904 = ({ const Value t159922 = self; ({ const Value t159923[] = {o_68888, Value(miss_68902)}; invoke(t159922, NM(563), SITE(98618), t159923, uint32_t(2)); }); });
double t_68905 = 0.0; double x_68906 = 0.0; Value u_68907 = get(o_68888, NM(296), SITE(98619)); double rel_68908 = 0.0;
while ((less(Value(rel_68908), D11_68903, 0) && (t_68905 < 24.0))) {
{
double k_68915 = ((((miss_68902 > 0.05) && less(Value(x_68906), x12_68904, 0)) && less(u_68907, Value(4.0), 0)) ? 2.4 : top3_68898);
(void)(u_68907 = ({ Value t159925 = u_68907; add(t159925, ({ const Value t159924[] = {Value((k_68915 - num(u_68907))), Value(((-2.0) * 0.2)), Value((Jmax(0.2, push_68899) * 0.2))}; call(G.clamp4_264, undefined, t159924, uint32_t(3)); })); }));
(void)(x_68906 = ({ double t159926 = x_68906; (t159926 + (num(u_68907) * 0.2)); }));
(void)(rel_68908 = ({ double t159927 = rel_68908; (t159927 + ((num(u_68907) - num(v_68895)) * 0.2)); }));
(void)(t_68905 = (t_68905 + 0.2));
}
}
if ((less(Value(rel_68908), D11_68903, 0) || (!creeps_68896 && (t_68905 > 15.0)))) {
return Value(!truthy(({ const double t159928 = 2.0; set(o_68888, NM(1291), Value(t159928), SITE(98620)); t159928; })));
}
Value end2_68909 = ({ Value t159930 = ({ Value t159929 = get(o_68888, NM(103), SITE(98621)); add(t159929, Value(x_68906)); }); add(t159930, Value((num(get(o_68888, NM(85), SITE(98622))) / 2.0))); }); double over25_68910 = ({ double t159932 = t_68905; (t159932 + (truthy(on14_68892) ? 0.2 : (truthy(({ const Value t159931[] = {o_68888}; call(G.heavy_1831, undefined, t159931, uint32_t(1)); })) ? 1.6 : 1.0))); }); double t0_68911 = (Jmax(0.0, num(gap3_68889)) / Jmax(0.5, (num(get(o_68888, NM(296), SITE(98623))) - num(v_68895)))); double wait_68912 = (less(get(o_68888, NM(296), SITE(98625)), Value(4.0), 1) ? Jmax(0.0, ((t0_68911 - num(({ const Value t159933 = self; ({ const Value t159934[] = {o_68888, Value(miss_68902)}; invoke(t159933, NM(2758), SITE(98624), t159934, uint32_t(2)); }); }))) - 1.0)) : 0.0);
bool rail4_68913 = !equal(({ const Value t159935 = get(T6_68893, NM(1520), SITE(98626)); ({ const Value t159936[] = {Value(({ Value t159937 = get(o_68888, NM(103), SITE(98627)); Jmin(num(t159937), num(get(T6_68893, NM(103), SITE(98628)))); })), Value(Jmax(40.0, (num(end2_68909) - num(get(o_68888, NM(103), SITE(98629))))))}; invoke(t159935, NM(740), SITE(98630), t159936, uint32_t(2)); }); }), null);
if ((rail4_68913 && less(add(({ double t159939 = (num(place9_68900) * G.LANE4_1825); add(Value(t159939), ({ const Value t159938[] = {o_68888}; call(G.halfOf_1802, undefined, t159938, uint32_t(1)); })); }), Value(0.1)), Value(1.9), 1))) {
return Value(!truthy(({ const double t159940 = 3.0; set(o_68888, NM(1291), Value(t159940), SITE(98631)); t159940; })));
}
Value host5_68914 = (truthy(({ const Value t159945 = get(o_68888, NM(2428), SITE(98633)); !truthy(t159945) ? t159945 : Value(({ Value t159944 = get(T6_68893, NM(507), SITE(98634)); less(t159944, ({ Value t159942; t159942 = ({ const Value t159943 = get(get(o_68888, NM(2428), SITE(98635)), NM(3068), SITE(98636)); if (t159943.none()) goto L159941; get(t159943, NM(1091), SITE(98637)); }); L159941: t159942; }), 0); })); })) ? get(o_68888, NM(2428), SITE(98632)) : null);
for (Walk t159946(get(T6_68893, NM(117), SITE(98638))); t159946.next();) { Value q2_68916 = t159946.now();
{
if (truthy(({ const bool t159948 = equal(q2_68916, o_68888); t159948 ? Value(t159948) : ({ const Value t159947 = get(q2_68916, NM(757), SITE(98639)); !truthy(t159947) ? t159947 : Value(less(get(q2_68916, NM(370), SITE(98640)), Value(0.0), 1)); }); }))) {
continue;
}
double h4_68917 = (num(get(q2_68916, NM(85), SITE(98641))) / 2.0);
if (less(get(q2_68916, NM(370), SITE(98642)), Value(0.0), 0)) {
{
if (truthy(({ const Value t159950 = host5_68914; !truthy(t159950) ? t159950 : Value(({ Value t159949 = get(q2_68916, NM(103), SITE(98643)); less(t159949, get(host5_68914, NM(103), SITE(98644)), 3); })); }))) {
{
if (({ Value t159953 = add(end2_68909, Value((truthy(on14_68892) ? 1.0 : 2.5))); less(t159953, Value(({ Value t159952 = get(get(host5_68914, NM(3068), SITE(98645)), NM(679), SITE(98646)); Jmin(num(t159952), ({ Value t159951 = get(host5_68914, NM(103), SITE(98647)); (num(t159951) - (num(get(host5_68914, NM(85), SITE(98648))) / 2.0)); })); })), 1); })) {
return Value(!truthy(({ const double t159954 = 4.0; set(o_68888, NM(1291), Value(t159954), SITE(98649)); t159954; })));
}
continue;
}
}
if (truthy(({ const Value t159960 = ({ const bool t159959 = ({ Value t159956 = add(get(q2_68916, NM(103), SITE(98650)), Value(h4_68917)); less(t159956, Value(({ Value t159955 = get(o_68888, NM(103), SITE(98651)); (num(t159955) - (num(get(o_68888, NM(85), SITE(98652))) / 2.0)); })), 0); }); t159959 ? Value(t159959) : ({ const Value t159957 = self; ({ const Value t159958[] = {o_68888, place9_68900, q2_68916}; invoke(t159957, NM(1850), SITE(98653), t159958, uint32_t(3)); }); }); }); truthy(t159960) ? t159960 : get(q2_68916, NM(757), SITE(98654)); }))) {
continue;
}
double vx_68918 = (less(get(q2_68916, NM(296), SITE(98657)), Value(0.5), 1) ? ({ Value t159962 = get(q2_68916, NM(296), SITE(98655)); Jmax(num(t159962), Jmin(num(({ const Value t159961 = get(q2_68916, NM(2537), SITE(98656)); truthy(t159961) ? t159961 : Value(0.0); })), L5_68897)); }) : 0.0);
if (({ double t159966 = ({ Value t159963 = add(get(q2_68916, NM(103), SITE(98658)), Value(h4_68917)); (num(t159963) - (num(get(q2_68916, NM(296), SITE(98659))) * wait_68912)); }); (t159966 < (({ Value t159965 = ({ Value t159964 = get(o_68888, NM(103), SITE(98660)); add(t159964, Value((num(get(o_68888, NM(296), SITE(98661))) * wait_68912))); }); (num(t159965) - (num(get(o_68888, NM(85), SITE(98662))) / 2.0)); }) - 1.0)); })) {
continue;
}
if (({ double t159967 = ((num(get(q2_68916, NM(103), SITE(98663))) - h4_68917) - (vx_68918 * over25_68910)); less(Value(t159967), add(end2_68909, Value((truthy(on14_68892) ? 1.0 : 3.0))), 0); })) {
return Value(!truthy(({ const double t159968 = 4.0; set(o_68888, NM(1291), Value(t159968), SITE(98664)); t159968; })));
}
}
} else {
if (({ Value t159969 = get(q2_68916, NM(103), SITE(98665)); less(t159969, get(T6_68893, NM(103), SITE(98666)), 1); })) {
{
if (((less(get(q2_68916, NM(81), SITE(98667)), Value(0.6), 0) && ({ double t159972 = ({ double t159971 = (num(get(q2_68916, NM(103), SITE(98668))) - h4_68917); (t159971 + ({ Value t159970 = get(q2_68916, NM(296), SITE(98669)); (num(t159970) * t_68905); })); }); less(Value(t159972), add(end2_68909, Value(2.0)), 0); })) && !(equal(get(q2_68916, NM(3009), SITE(98670)), Value(2.0)) && ({ Value t159973 = get(q2_68916, NM(296), SITE(98671)); less(t159973, add(v_68895, Value(1.0)), 1); })))) {
return Value(!truthy(({ const double t159974 = 5.0; set(o_68888, NM(1291), Value(t159974), SITE(98672)); t159974; })));
}
}
} else {
if (({ Value t159975 = get(q2_68916, NM(103), SITE(98673)); less(t159975, get(o_68888, NM(103), SITE(98674)), 1); })) {
{
if ((((!equal(get(q2_68916, NM(3009), SITE(98675)), Value(2.0)) || (less(get(q2_68916, NM(296), SITE(98676)), Value(1.5), 0) && !truthy(on14_68892))) && ({ Value t159976 = get(q2_68916, NM(81), SITE(98677)); less(t159976, Value((num(need3_68890) - 0.1)), 0); })) && less(get(q2_68916, NM(81), SITE(98678)), Value((-0.5)), 1))) {
return Value(!truthy(({ const double t159977 = 6.0; set(o_68888, NM(1291), Value(t159977), SITE(98679)); t159977; })));
}
}
} else {
if ((less(get(q2_68916, NM(81), SITE(98680)), Value(0.4), 1) && !small11_68901)) {
{
double g_68919 = ({ double t159980 = ({ Value t159978 = get(o_68888, NM(103), SITE(98681)); (num(t159978) - num(get(q2_68916, NM(103), SITE(98682)))); }); (t159980 - (num(({ Value t159979 = get(q2_68916, NM(85), SITE(98683)); add(t159979, get(o_68888, NM(85), SITE(98684))); })) / 2.0)); });
if ((g_68919 < (3.0 + (Jmax(0.0, ({ Value t159981 = get(q2_68916, NM(296), SITE(98685)); (num(t159981) - num(get(o_68888, NM(296), SITE(98686)))); })) * 3.0)))) {
return Value(!truthy(({ const double t159982 = 7.0; set(o_68888, NM(1291), Value(t159982), SITE(98687)); t159982; })));
}
}
}
}
}
}
}
}
if (!small11_68901) {
{
for (Walk t159983(get(T6_68893, NM(3008), SITE(98688))); t159983.next();) { Value h4_68920 = t159983.now();
if ((({ Value t159984 = get(h4_68920, NM(103), SITE(98689)); less(t159984, Value((num(get(o_68888, NM(103), SITE(98690))) - 5.0)), 1); }) && ({ double t159986 = ({ Value t159985 = get(h4_68920, NM(103), SITE(98691)); (num(t159985) - num(get(h4_68920, NM(295), SITE(98692)))); }); less(Value(t159986), add(end2_68909, Value(14.0)), 0); }))) {
return Value(!truthy(({ const double t159987 = 8.0; set(o_68888, NM(1291), Value(t159987), SITE(98693)); t159987; })));
}
}
}
}
if (!small11_68901) {
{
Value tunnel_68921 = ({ const Value t159992 = get(({ const Value t159988 = get(T6_68893, NM(762), SITE(98694)); ({ const Value t159989[] = {get(T6_68893, NM(103), SITE(98695))}; invoke(t159988, NM(81), SITE(98696), t159989, uint32_t(1)); }); }), NM(695), SITE(98697)); truthy(t159992) ? t159992 : get(({ const Value t159990 = get(T6_68893, NM(762), SITE(98698)); ({ const Value t159991[] = {get(o_68888, NM(103), SITE(98699))}; invoke(t159990, NM(81), SITE(98700), t159991, uint32_t(1)); }); }), NM(695), SITE(98701)); }); Value see3_68922 = (truthy(({ const Value t159998 = ({ const Value t159997 = tunnel_68921; !truthy(t159997) ? t159997 : Value(creeps_68896); }); !truthy(t159998) ? t159998 : Value(less(get(o_68888, NM(3079), SITE(98708)), Value(6.0), 1)); })) ? Value(200.0) : ({ const Value t159993 = get(T6_68893, NM(15), SITE(98702)); ({ const Value t159994[] = {get(o_68888, NM(103), SITE(98703)), Value(1.0), Value(Jmax(60.0, ({ Value t159996 = get(T6_68893, NM(57), SITE(98704)); (num(t159996) - ({ Value t159995 = get(o_68888, NM(103), SITE(98705)); (num(t159995) - num(get(T6_68893, NM(103), SITE(98706)))); })); })))}; invoke(t159993, NM(2429), SITE(98707), t159994, uint32_t(3)); }); })); double full_68923 = ((num(end2_68909) - num(get(o_68888, NM(103), SITE(98709)))) + (L5_68897 * over25_68910));
if (less(see3_68922, Value((creeps_68896 ? Jmin(full_68923, ((20.0 + (L5_68897 * 1.1)) + ((L5_68897 * L5_68897) / 7.0))) : full_68923)), 0)) {
return Value(!truthy(({ const double t159999 = 9.0; set(o_68888, NM(1291), Value(t159999), SITE(98710)); t159999; })));
}
}
}
(void)({ const double t160000 = top3_68898; set(o_68888, NM(3080), Value(t160000), SITE(98711)); t160000; });
(void)({ const Value t160001 = place9_68900; set(o_68888, NM(1145), t160001, SITE(98712)); t160001; });
(void)({ const Value t160002 = add(get(T6_68893, NM(507), SITE(98713)), Value(over25_68910)); set(o_68888, NM(3081), t160002, SITE(98714)); t160002; });
(void)({ const Value t160003 = end2_68909; set(o_68888, NM(3082), t160003, SITE(98715)); t160003; });
return Value(true);
}
// same 55240
Value f10798(Value q2_69090, Value o_69088) { 
return ({ const bool t160594 = ({ Value t160590 = get(q2_69090, NM(152), SITE(99297)); equal(t160590, get(o_69088, NM(152), SITE(99298))); }); !t160594 ? Value(t160594) : ({ const Value t160593 = get(o_69088, NM(1518), SITE(99299)); truthy(t160593) ? t160593 : Value((({ Value t160591 = get(q2_69090, NM(193), SITE(99300)); equal(t160591, get(o_69088, NM(193), SITE(99301))); }) && ({ Value t160592 = get(q2_69090, NM(148), SITE(99302)); equal(t160592, get(o_69088, NM(148), SITE(99303))); }))); }); });
}
Value w10798(const Call& c) { (void)c; const Value o_69088 = c.fn->held_()[0]; return Value(f10798(c[0], o_69088)); }
// function 57024
Value w10902(const Call& c) { Globals& G = *now_; (void)c;   const Value w_69699 = c.fn->held_()[0];  Value X_69720 = c[0]; 
return Value(((-({ double t162655 = G.OURS_289; (t162655 - num(({ const Value t162652[] = {({ const Value t162653 = w_69699; ({ const Value t162654[] = {X_69720}; invoke(t162653, NM(661), SITE(101816), t162654, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t162652, uint32_t(1)); }))); })) + 0.25));
}
// veil 61327
Value w11173(const Call& c) { (void)c;     Value c2_70602 = c[0]; Value q2_70603 = c[1]; 
if (!truthy(get(q2_70603, NM(1067), SITE(102313)))) {
{
Value H7_70604 = get(q2_70603, NM(227), SITE(102314)); Value g_70605 = ({ const Value t164166 = ({ const Value t164164 = c2_70602; ({ const Value t164165[] = {Value(0.0), Value(0.0), Value(0.0), H7_70604}; invoke(t164164, NM(301), SITE(102315), t164165, uint32_t(4)); }); }); set(q2_70603, NM(1067), t164166, SITE(102316)); t164166; });
(void)({ const Value t164167 = g_70605; ({ const Value t164168[] = {Value(0.0), TX(11878)}; invoke(t164167, NM(45), SITE(102317), t164168, uint32_t(2)); }); });
(void)({ const Value t164169 = g_70605; ({ const Value t164170[] = {Value(0.42), TX(11879)}; invoke(t164169, NM(45), SITE(102318), t164170, uint32_t(2)); }); });
(void)({ const Value t164171 = g_70605; ({ const Value t164172[] = {Value(0.62), TX(11880)}; invoke(t164171, NM(45), SITE(102319), t164172, uint32_t(2)); }); });
(void)({ const Value t164173 = g_70605; ({ const Value t164174[] = {Value(1.0), TX(11881)}; invoke(t164173, NM(45), SITE(102320), t164174, uint32_t(2)); }); });
}
}
return get(q2_70603, NM(1067), SITE(102321));
}
// function 61777
Value w11206(const Call& c) { Globals& G = *now_; (void)c;     Value u_70681 = c[0]; 
return made(SHAPE(275), {({ Value t164328 = get(u_70681, NM(7), SITE(102458)); add(t164328, Value((num(get(u_70681, NM(4), SITE(102459))) / 2.0))); }), get(G.IN_2080, NM(158), SITE(102460)), get(u_70681, NM(152), SITE(102461))});
}
// function 62582
Value w11256(const Call& c) { (void)c;   const Value k_70962 = c.fn->held_()[0];  Value v_70963 = c[0]; 
return Value((num(v_70963) * num(k_70962)));
}
// shop 63133
Value w11283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71094 = c[0]; Value i_71095 = c[1]; Value B14_71096 = c[2]; Value T6_71097 = c[3]; 
(void)({ const Value t165735 = B14_71096; ({ const Value t165736[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t165737 = T6_71097; ({ const Value t165738[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t165737, NM(892), SITE(103243), t165738, uint32_t(1)); }); })}; invoke(t165735, NM(120), SITE(103244), t165736, uint32_t(5)); }); });
(void)({ const Value t165739 = B14_71096; ({ const Value t165740[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t165741 = T6_71097; ({ const Value t165742[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t165741, NM(892), SITE(103245), t165742, uint32_t(1)); }); })}; invoke(t165739, NM(509), SITE(103246), t165740, uint32_t(2)); }); });
(void)({ const Value t165743 = T6_71097; ({ const Value t165744[] = {B14_71096}; invoke(t165743, NM(647), SITE(103247), t165744, uint32_t(1)); }); });
(void)({ const Value t165745 = B14_71096; ({ const Value t165746[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t165747 = T6_71097; ({ const Value t165748[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t165747, NM(892), SITE(103248), t165748, uint32_t(1)); }); })}; invoke(t165745, NM(120), SITE(103249), t165746, uint32_t(5)); }); });
(void)({ const Value t165749 = B14_71096; ({ const Value t165750[] = {TX(2176), Value(3.15), Value(3.5), Value(0.6), ({ const Value t165751 = K2_71094; ({ const Value t165752[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t165751, NM(479), SITE(103250), t165752, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t165749, NM(39), SITE(103251), t165750, uint32_t(7)); }); });
(void)({ const Value t165753[] = {B14_71096, T6_71097, listed({listed({TX(5217), Value((-7.0))}), listed({TX(11909), Value((-4.9))}), listed({TX(1737), Value(4.02)}), listed({TX(1094), Value(8.1)})})}; call(G.front2_2109, undefined, t165753, uint32_t(3)); });
return undefined;
}
// function 63281
Value w11312(const Call& c) { (void)c;   Box* x_71181 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t166062 = listOf(c[0]); Value s2_71185 = element(t166062, 0.0); 
return Value(less(s2_71185, x_71181->v, 0));
}
// function 68684
static Sleeper g11458(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71673 = c[0]; 
if ((!truthy(get(S44_71673, NM(1077), SITE(105605))) || less(get(get(S44_71673, NM(1077), SITE(105606)), NM(522), SITE(105607)), Value(17.0), 1))) {
co_return undefined;
}
Value k_71674 = ({ const Value t168617 = S44_71673; ({ const Value t168618[] = {({ const Value t168619 = S44_71673; ({ const Value t168620[] = {TX(1403), TX(1172), TX(1578)}; invoke(t168619, NM(1137), SITE(105608), t168620, uint32_t(3)); }); }), TX(13)}; invoke(t168617, NM(1138), SITE(105609), t168618, uint32_t(2)); }); }); Value m3_71675 = ({ const Value t168621 = S44_71673; ({ const Value t168622[] = {({ const Value t168623 = S44_71673; ({ const Value t168624[] = {TX(1346), TX(1123), TX(53)}; invoke(t168623, NM(1137), SITE(105610), t168624, uint32_t(3)); }); }), TX(13)}; invoke(t168621, NM(1138), SITE(105611), t168622, uint32_t(2)); }); });
(void)({ const Value t168625 = m3_71675; const Value t168627 = get(t168625, NM(7), SITE(105612)); const double t168628 = (num(t168627) - 1.4); set(t168625, NM(7), Value(t168628), SITE(105613)); t168628; });
(void)({ const Value t168629 = S44_71673; ({ const Value t168630[] = {({ const Value t168631 = m3_71675; ({ const Value t168632[] = {Value((({ Value t168633 = get(get(S44_71673, NM(1077), SITE(105614)), NM(7), SITE(105615)); (num(t168633) - (num(get(get(S44_71673, NM(1077), SITE(105616)), NM(85), SITE(105617))) / 2.0)); }) - 1.6)), get(G.Z_2175, NM(450), SITE(105618))}; invoke(t168631, NM(1136), SITE(105619), t168632, uint32_t(2)); }); })}; invoke(t168629, NM(453), SITE(105620), t168630, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168634 = k_71674; ({ const Value t168635[] = {Value((({ Value t168636 = get(get(S44_71673, NM(1077), SITE(105621)), NM(7), SITE(105622)); (num(t168636) - (num(get(get(S44_71673, NM(1077), SITE(105623)), NM(85), SITE(105624))) / 2.0)); }) - 0.5)), get(G.Z_2175, NM(450), SITE(105625)), made(SHAPE(282), {Value(true)})}; invoke(t168634, NM(1136), SITE(105626), t168635, uint32_t(3)); }); })});
(void)({ const double t168637 = 1.0; set(k_71674, NM(370), Value(t168637), SITE(105627)); t168637; });
(void)(co_await Each{({ const Value t168638 = k_71674; ({ const Value t168639[] = {TX(929), Value(2.5)}; invoke(t168638, NM(1140), SITE(105628), t168639, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168640 = k_71674; ({ const Value t168641[] = {TX(1408), Value(3.0)}; invoke(t168640, NM(1140), SITE(105629), t168641, uint32_t(2)); }); })});
Value t_71676 = Value(0.0);
while ((less(t_71676, Value(5.0), 0) && less(get(get(S44_71673, NM(219), SITE(105630)), NM(1162), SITE(105631)), Value(0.5), 0))) {
(void)(t_71676 = ({ Value t168642 = t_71676; add(t168642, (co_await Rest{undefined})); }));
}
if (less(get(get(S44_71673, NM(219), SITE(105632)), NM(1162), SITE(105633)), Value(0.5), 3)) {
{
(void)({ const Value t168643 = S44_71673; ({ const Value t168644[] = {TX(1416), Value((-16.0)), k_71674}; invoke(t168643, NM(1122), SITE(105634), t168644, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168645 = k_71674; ({ const Value t168646[] = {TX(1240), Value(3.0)}; invoke(t168645, NM(1140), SITE(105635), t168646, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t168647 = k_71674; ({ const Value t168648[] = {TX(1417), Value(2.0)}; invoke(t168647, NM(1140), SITE(105636), t168648, uint32_t(2)); }); })});
}
(void)({ const double t168649 = 1.0; set(m3_71675, NM(370), Value(t168649), SITE(105637)); t168649; });
(void)(co_await Each{({ const Value t168650 = m3_71675; ({ const Value t168651[] = {TX(1417), Value(1.6)}; invoke(t168650, NM(1140), SITE(105638), t168651, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168652 = S44_71673; ({ const Value t168653[] = {({ const Value t168654 = k_71674; ({ const Value t168655[] = {Value((-1.0))}; invoke(t168654, NM(143), SITE(105639), t168655, uint32_t(1)); }); }), ({ const Value t168656 = m3_71675; ({ const Value t168657[] = {Value((-1.0))}; invoke(t168656, NM(143), SITE(105640), t168657, uint32_t(1)); }); })}; invoke(t168652, NM(292), SITE(105641), t168653, uint32_t(2)); }); })});
co_return undefined;
}
Value w11458(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11458(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// still 69903
Value w11524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169669 = ({ 0.0; undefined; }); set(self, NM(784), t169669, SITE(106389)); t169669; });
(void)({ const bool t169670 = false; set(self, NM(563), Value(t169670), SITE(106390)); t169670; });
(void)({ const Value t169671 = null; set(self, NM(1199), t169671, SITE(106391)); t169671; });
return undefined;
}
// tripod 70990
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72470 = c[0]; Value a2_72471 = c[1]; Value x_72472 = c[2]; Value y_72473 = c[3]; Value m3_72474 = c[4]; Value t_72475 = c[5]; Value line10_72476 = c[6]; 
Value P15_72477 = ({ const Value t171344[] = {K2_72470, a2_72471, x_72472, y_72473, m3_72474, line10_72476}; call(G.pen2_2236, undefined, t171344, uint32_t(6)); });
for (Walk t171345(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t171345.next();) { Value q2_72478 = t171345.now();
(void)({ const Value t171346 = P15_72477; ({ const Value t171347[] = {listed({listed({q2_72478, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t171348[] = {TX(11977)}; call(t_72475, undefined, t171348, uint32_t(1)); }), Value(0.035)}; invoke(t171346, NM(49), SITE(107877), t171347, uint32_t(3)); }); });
}
(void)({ const Value t171349 = P15_72477; ({ const Value t171350[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t171351[] = {TX(11978)}; call(t_72475, undefined, t171351, uint32_t(1)); })}; invoke(t171349, NM(488), SITE(107878), t171350, uint32_t(5)); }); });
(void)({ const Value t171352 = P15_72477; ({ const Value t171353[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t171354[] = {TX(11979)}; call(t_72475, undefined, t171354, uint32_t(1)); })}; invoke(t171352, NM(488), SITE(107879), t171353, uint32_t(5)); }); });
return undefined;
}
// dirt 71017
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72511 = c[0]; Value a2_72512 = c[1]; Value x_72513 = c[2]; Value y_72514 = c[3]; Value m3_72515 = c[4]; Value t_72516 = c[5]; Value line10_72517 = c[6]; 
Value P15_72518 = ({ const Value t171398[] = {K2_72511, a2_72512, x_72513, y_72514, m3_72515, line10_72517}; call(G.pen2_2236, undefined, t171398, uint32_t(6)); }); Value k_72519 = ({ const Value t171399 = get(a2_72512, NM(111), SITE(107900)); truthy(t171399) ? t171399 : Value(1.0); });
(void)({ const Value t171400 = P15_72518; ({ const Value t171401[] = {Value(0.0), Value((0.02 * num(k_72519))), Value((0.09 * num(k_72519))), Value((0.035 * num(k_72519))), ({ const Value t171402[] = {TX(11986)}; call(t_72516, undefined, t171402, uint32_t(1)); })}; invoke(t171400, NM(490), SITE(107901), t171401, uint32_t(5)); }); });
(void)({ const Value t171403 = P15_72518; ({ const Value t171404[] = {Value(0.01), Value((0.06 * num(k_72519))), Value((0.06 * num(k_72519))), Value((0.03 * num(k_72519))), ({ const Value t171405[] = {TX(11987)}; call(t_72516, undefined, t171405, uint32_t(1)); })}; invoke(t171403, NM(490), SITE(107902), t171404, uint32_t(5)); }); });
(void)({ const Value t171406 = P15_72518; ({ const Value t171407[] = {Value(0.0), Value((0.095 * num(k_72519))), Value((0.03 * num(k_72519))), Value((0.025 * num(k_72519))), ({ const Value t171408[] = {TX(11988)}; call(t_72516, undefined, t171408, uint32_t(1)); })}; invoke(t171406, NM(490), SITE(107903), t171407, uint32_t(5)); }); });
return undefined;
}
// bars4 71796
Value w11774(const Call& c) { (void)c;     Value l_73067 = c[0]; 
return ({ const Value t172611 = ({ const Value t172609 = l_73067; ({ const Value t172610[] = {Value(function(w11775, "", 1, {}, 2))}; invoke(t172609, NM(16), SITE(108675), t172610, uint32_t(1)); }); }); ({ const Value t172612[] = {TX(2)}; invoke(t172611, NM(17), SITE(108676), t172612, uint32_t(1)); }); });
}
// a2 72471
Value f11780(Value v_73092, double s2_73093, Value f3_73087, Value n3_73089) { if (missing(s2_73093)) s2_73093 = 1.0; 
return ({ const Value t172640[] = {listed({Value(((num(element(v_73092, 0.0)) * num(n3_73089)) * s2_73093)), Value(((num(element(v_73092, 1.0)) * num(n3_73089)) * s2_73093)), Value(((num(element(v_73092, 2.0)) * num(n3_73089)) * s2_73093))})}; call(f3_73087, undefined, t172640, uint32_t(1)); });
}
// draw 72476
Value w11781(const Call& c) { Globals& G = *now_; (void)c;   const Value k_73094 = c.fn->held_()[0];  Value c2_73095 = c[0]; Value x_73096 = c[1]; Value y_73097 = c[2]; Value m3_73098 = c[3]; Value o_73099 = c[4]; 
return f1943(c2_73095, k_73094, x_73096, y_73097, m3_73098, ({ Obj* t172641 = object(2); copyInto(t172641, o_73099); t172641->put(NM(1209), ({ const Value t172642[] = {element(G.WILD3_2254, k_73094), get(o_73099, NM(372), SITE(108708)), made(SHAPE(1816), {get(o_73099, NM(49), SITE(108709)), ({ const Value t172644 = get(o_73099, NM(1232), SITE(108710)); !truthy(t172644) ? t172644 : ({ Obj* t172643 = object(2); copyInto(t172643, get(element(G.WILD3_2254, k_73094), NM(178), SITE(108711))); copyInto(t172643, get(o_73099, NM(1232), SITE(108712))); Value{t172643}; }); })})}; call(G.tint2_2258, undefined, t172642, uint32_t(3)); })); Value{t172641}; }));
}
// function 72661
Value w11800(const Call& c) { (void)c;     Value q2_73214 = c[0]; 
return get(q2_73214, NM(481), SITE(108976));
}
// function 72704
Value w11806(const Call& c) { (void)c;   const Value K2_73226 = c.fn->held_()[0]; const Value p_73233 = c.fn->held_()[1]; const Value q2_73232 = c.fn->held_()[2];   
return ({ const Value t172939 = K2_73226; ({ const Value t172940[] = {get(p_73233, NM(152), SITE(109032)), get(q2_73232, NM(481), SITE(109033)), get(q2_73232, NM(522), SITE(109034)), get(p_73233, NM(171), SITE(109035))}; invoke(t172939, NM(1161), SITE(109036), t172940, uint32_t(4)); }); });
}
// bottles 72928
Value w11831(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_2460;
}
// gearbox 72948
Value w11851(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_2450;
}
// cbs 73245
Value w11901(const Call& c) { Globals& G = *now_; (void)c;     Value build9_73349 = c[0]; Value W9_73350 = c[1]; Value r4_73351 = c[2]; Value p_73352 = c[3]; Value l_73353 = c[4]; Value foot8_73354 = c[5]; 
Value age2_73355 = ({ const Value t173064 = ({ Value t173062; t173062 = ({ const Value t173063 = p_73352; if (t173063.none()) goto L173061; get(t173063, NM(1245), SITE(109069)); }); L173061: t173062; }); !t173064.none() ? t173064 : Value(1.0); }); Value how_73356 = made(SHAPE(1823), {Value(3.0), Value(7.0), foot8_73354, Value(1.0), Value(function(w11902, "calm", 2, {}, 2))});
if (equal(build9_73349, Value(1.0))) {
{
Value lean6_73365 = (less(call(r4_73351, undefined, nullptr, uint32_t(0)), Value(0.65), 0) ? ({ const Value t173065[] = {Value((-0.62)), Value((-0.26))}; call(r4_73351, undefined, t173065, uint32_t(2)); }) : ({ const Value t173066[] = {Value((-0.08)), Value(0.06)}; call(r4_73351, undefined, t173066, uint32_t(2)); })); Value k2_73366 = (less(age2_73355, Value(0.3), 0) ? ({ const Value t173067[] = {Value(0.74), Value(0.86)}; call(r4_73351, undefined, t173067, uint32_t(2)); }) : Value(0.87)); double wa2_73367 = (num(W9_73350) * num(({ const Value t173068[] = {Value(0.13), Value(0.18)}; call(r4_73351, undefined, t173068, uint32_t(2)); }))); double x2_73368 = ({ double t173069 = (num(W9_73350) * 0.5); (t173069 - (num(lean6_73365) * 0.38)); }); double n3_73369 = (1.0 + double(i32((num(call(r4_73351, undefined, nullptr, uint32_t(0))) * 2.4)) | i32(0.0)));
(void)({ double t173071 = (num(k2_73366) - num(foot8_73354)); f1980(l_73353, r4_73351, Value(x2_73368), foot8_73354, Value(t173071), Value(wa2_73367), ({ const Value t173070[] = {Value(3.0), Value(5.2)}; call(r4_73351, undefined, t173070, uint32_t(2)); }), lean6_73365, undefined); });
{ double i_73370 = 0.0;
for (; (i_73370 < n3_73369); (i_73370 = (i_73370 + 1.0))) {
{
double d_73371 = (less(call(r4_73351, undefined, nullptr, uint32_t(0)), Value(0.72), 0) ? 1.0 : (-1.0)); Value t_73372 = ({ const Value t173073[] = {Value(0.16), Value(0.52)}; call(r4_73351, undefined, t173073, uint32_t(2)); });
(void)({ Value t173079 = ({ const Value t173074[] = {Value((x2_73368 + ((d_73371 * wa2_73367) * num(({ const Value t173075[] = {Value(0.8), Value(1.5)}; call(r4_73351, undefined, t173075, uint32_t(2)); }))))), Value((num(W9_73350) * 0.15)), Value((num(W9_73350) * 0.85))}; call(G.clamp4_264, undefined, t173074, uint32_t(3)); }); double t173080 = (wa2_73367 * num(({ const Value t173076[] = {Value(0.38), Value(0.64)}; call(r4_73351, undefined, t173076, uint32_t(2)); }))); Value t173081 = ({ const Value t173077[] = {Value(1.6), Value(2.6)}; call(r4_73351, undefined, t173077, uint32_t(2)); }); double t173082 = (num(lean6_73365) * 0.8); f1980(l_73353, r4_73351, t173079, foot8_73354, t_73372, Value(t173080), t173081, Value(t173082), ({ const Value t173078[] = {Value((-0.05)), Value(0.12)}; call(r4_73351, undefined, t173078, uint32_t(2)); })); });
}
} }
(void)({ const Value t173083[] = {l_73353, r4_73351, Value((num(W9_73350) * num(({ const Value t173084[] = {Value(0.1), Value(0.22)}; call(r4_73351, undefined, t173084, uint32_t(2)); })))), Value((num(W9_73350) * num(({ const Value t173085[] = {Value(0.76), Value(0.9)}; call(r4_73351, undefined, t173085, uint32_t(2)); })))), foot8_73354, ({ const Value t173086[] = {Value(0.04), Value(0.08)}; call(r4_73351, undefined, t173086, uint32_t(2)); }), Value(9.0)}; call(G.bank3_2298, undefined, t173083, uint32_t(7)); });
return listed({({ const Value t173087[] = {l_73353, p_73352, Value(x2_73368), foot8_73354}; call(G.grown3_2299, undefined, t173087, uint32_t(4)); }), how_73356, made(SHAPE(1824), {foot8_73354, Value(0.95), Value(0.12), Value(0.42), Value(0.5), Value((x2_73368 + (num(lean6_73365) * (num(k2_73366) - num(foot8_73354))))), Value((wa2_73367 * 0.8)), k2_73366, listed({({ const Value t173088[] = {Value(0.16), Value(0.34)}; call(r4_73351, undefined, t173088, uint32_t(2)); }), ({ const Value t173089[] = {Value(0.1), Value(0.22)}; call(r4_73351, undefined, t173089, uint32_t(2)); })}), (less(call(r4_73351, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t173090[] = {Value(0.5), Value(0.9)}; call(r4_73351, undefined, t173090, uint32_t(2)); }) : Value(0.0)), listed({Value(0.1), Value(0.8)})})});
}
}
if (equal(build9_73349, Value(2.0))) {
{
double n3_73373 = (3.0 + double(i32((num(call(r4_73351, undefined, nullptr, uint32_t(0))) * 2.8)) | i32(0.0))); Value top3_73374 = ({ const Value t173091[] = {Value(0.35), Value(0.65)}; call(r4_73351, undefined, t173091, uint32_t(2)); }); double x2_73375 = (num(W9_73350) * num(top3_73374));
{ double i_73376 = 0.0;
for (; (i_73376 < n3_73373); (i_73376 = (i_73376 + 1.0))) {
{
double u_73377 = (num(({ double t173094 = i_73376; add(Value(t173094), ({ const Value t173093[] = {Value(0.2), Value(0.8)}; call(r4_73351, undefined, t173093, uint32_t(2)); })); })) / n3_73373); double e_73378 = (1.0 - ({ double t173096 = std::fabs((u_73377 - num(top3_73374))); (t173096 * num(({ const Value t173095[] = {Value(1.35), Value(2.1)}; call(r4_73351, undefined, t173095, uint32_t(2)); }))); })); Value t_73379 = ({ const Value t173097[] = {Value((num(({ const Value t173098[] = {Value(0.62), Value(0.78)}; call(r4_73351, undefined, t173098, uint32_t(2)); })) * e_73378)), Value(0.13), Value(0.76)}; call(G.clamp4_264, undefined, t173097, uint32_t(3)); }); double wa2_73380 = ({ double t173100 = (num(W9_73350) * 0.24); Jmin(t173100, (num(t_73379) * num(({ const Value t173099[] = {Value(0.42), Value(0.62)}; call(r4_73351, undefined, t173099, uint32_t(2)); })))); });
(void)({ Value t173106 = ({ const Value t173101[] = {W9_73350, Value((num(W9_73350) * num(({ const Value t173102[] = {Value(0.1), Value(0.9), Value(u_73377)}; call(G.mix3_265, undefined, t173102, uint32_t(3)); })))), Value(wa2_73380)}; call(G.within3_2297, undefined, t173101, uint32_t(3)); }); Value t173107 = ({ const Value t173103[] = {Value(1.5), Value(2.1)}; call(r4_73351, undefined, t173103, uint32_t(2)); }); Value t173108 = ({ const Value t173104[] = {Value((-0.16)), Value(0.02)}; call(r4_73351, undefined, t173104, uint32_t(2)); }); f1980(l_73353, r4_73351, t173106, foot8_73354, t_73379, Value(wa2_73380), t173107, t173108, ({ const Value t173105[] = {Value((-0.08)), Value(0.12)}; call(r4_73351, undefined, t173105, uint32_t(2)); })); });
}
} }
(void)({ const Value t173109[] = {l_73353, r4_73351, Value((num(W9_73350) * 0.08)), Value((num(W9_73350) * 0.92)), foot8_73354, ({ const Value t173110[] = {Value(0.1), Value(0.16)}; call(r4_73351, undefined, t173110, uint32_t(2)); }), Value(std::ceil((num(W9_73350) * 7.0)))}; call(G.bank3_2298, undefined, t173109, uint32_t(7)); });
return listed({({ const Value t173111[] = {l_73353, p_73352, Value(x2_73375), foot8_73354}; call(G.grown3_2299, undefined, t173111, uint32_t(4)); }), made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.014), foot8_73354, Value(1.35)}), made(SHAPE(1826), {foot8_73354, Value(0.45), Value(0.42), Value(0.4), Value(0.62), Value(0.42), Value(x2_73375), Value((num(W9_73350) * 0.15)), Value(0.74), listed({Value(0.2), Value(0.2)}), Value(0.0), listed({Value(0.0), Value(1.0)})})});
}
}
Value far8_73357 = call(r4_73351, undefined, nullptr, uint32_t(0)); double x_73358 = (num(W9_73350) * num((less(far8_73357, Value(0.4), 0) ? ({ const Value t173112[] = {Value(0.6), Value(0.72)}; call(r4_73351, undefined, t173112, uint32_t(2)); }) : (less(far8_73357, Value(0.7), 0) ? ({ const Value t173113[] = {Value(0.4), Value(0.52)}; call(r4_73351, undefined, t173113, uint32_t(2)); }) : ({ const Value t173114[] = {Value(0.46), Value(0.58)}; call(r4_73351, undefined, t173114, uint32_t(2)); }))))); Value wa_73359 = ({ const Value t173115[] = {Value(0.27), Value(0.4)}; call(r4_73351, undefined, t173115, uint32_t(2)); }); Value k_73360 = (less(age2_73355, Value(0.5), 0) ? ({ const Value t173116[] = {Value(0.72), Value(0.82)}; call(r4_73351, undefined, t173116, uint32_t(2)); }) : Value(0.87));
(void)({ const Value t173117[] = {l_73353, r4_73351, Value((x_73358 - (num(wa_73359) * num(({ const Value t173118[] = {Value(1.7), Value(2.3)}; call(r4_73351, undefined, t173118, uint32_t(2)); }))))), Value((x_73358 + (num(wa_73359) * num(({ const Value t173119[] = {Value(1.7), Value(2.3)}; call(r4_73351, undefined, t173119, uint32_t(2)); }))))), foot8_73354, ({ const Value t173120[] = {Value(0.05), Value(0.09)}; call(r4_73351, undefined, t173120, uint32_t(2)); }), Value(22.0)}; call(G.bank3_2298, undefined, t173117, uint32_t(7)); });
(void)({ double t173123 = (num(k_73360) - num(foot8_73354)); double t173124 = (3.0 + double(i32((num(call(r4_73351, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value t173125 = ({ const Value t173121[] = {Value((-0.14)), Value(0.02)}; call(r4_73351, undefined, t173121, uint32_t(2)); }); f1981(l_73353, r4_73351, x_73358, foot8_73354, Value(t173123), wa_73359, t173124, t173125, W9_73350, ({ const Value t173122[] = {Value((-0.3)), Value(0.2)}; call(r4_73351, undefined, t173122, uint32_t(2)); })); });
double right3_73361 = (less(call(r4_73351, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 1.0 : (-1.0)); double m3_73362 = (2.0 + double(i32((num(call(r4_73351, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)));
{ double i_73381 = 0.0;
for (; (i_73381 < m3_73362); (i_73381 = (i_73381 + 1.0))) {
{
double u_73382 = (num(({ double t173128 = i_73381; add(Value(t173128), ({ const Value t173127[] = {Value(0.1), Value(0.9)}; call(r4_73351, undefined, t173127, uint32_t(2)); })); })) / m3_73362);
(void)({ Value t173137 = ({ const Value t173129[] = {Value((x_73358 + ((right3_73361 * num(wa_73359)) * (1.0 + (1.3 * u_73382))))), Value((num(W9_73350) * 0.08)), Value((num(W9_73350) * 0.92))}; call(G.clamp4_264, undefined, t173129, uint32_t(3)); }); double t173138 = ({ double t173133 = ({ double t173131 = (num(k_73360) - num(foot8_73354)); (t173131 * num(({ const Value t173130[] = {Value(0.62), Value(0.14), Value(u_73382)}; call(G.mix3_265, undefined, t173130, uint32_t(3)); }))); }); (t173133 * num(({ const Value t173132[] = {Value(0.6), Value(1.15)}; call(r4_73351, undefined, t173132, uint32_t(2)); }))); }); double t173139 = (num(wa_73359) * num(({ const Value t173134[] = {Value(0.4), Value(0.18), Value(u_73382)}; call(G.mix3_265, undefined, t173134, uint32_t(3)); }))); Value t173140 = ({ const Value t173135[] = {Value(1.3), Value(2.0)}; call(r4_73351, undefined, t173135, uint32_t(2)); }); f1980(l_73353, r4_73351, t173137, foot8_73354, Value(t173138), Value(t173139), t173140, ({ const Value t173136[] = {Value((-0.2)), Value(0.0)}; call(r4_73351, undefined, t173136, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t173141[] = {l_73353, p_73352, Value(x_73358), foot8_73354}; call(G.grown3_2299, undefined, t173141, uint32_t(4)); }), how_73356, made(SHAPE(1824), {foot8_73354, Value(1.0), Value(0.1), Value(0.52), Value(0.5), Value(x_73358), wa_73359, k_73360, (less(far8_73357, Value(0.4), 0) ? listed({Value((x_73358 - (num(W9_73350) * 0.04))), Value((num(W9_73350) * num(({ const Value t173142[] = {Value(0.13), Value(0.2)}; call(r4_73351, undefined, t173142, uint32_t(2)); }))))}) : (less(far8_73357, Value(0.7), 0) ? listed({Value(({ double t173144 = (x_73358 - (num(W9_73350) * 0.04)); Jmin(t173144, (num(W9_73350) * num(({ const Value t173143[] = {Value(0.3), Value(0.42)}; call(r4_73351, undefined, t173143, uint32_t(2)); })))); })), Value(((num(W9_73350) * 0.95) - x_73358))}) : listed({Value((num(W9_73350) * num(({ const Value t173145[] = {Value(0.24), Value(0.34)}; call(r4_73351, undefined, t173145, uint32_t(2)); })))), Value((num(W9_73350) * num(({ const Value t173146[] = {Value(0.15), Value(0.24)}; call(r4_73351, undefined, t173146, uint32_t(2)); }))))}))), ({ const Value t173147[] = {Value(0.5), Value(1.1)}; call(r4_73351, undefined, t173147, uint32_t(2)); }), listed({({ const Value t173148[] = {Value((-0.2)), Value(0.5)}; call(r4_73351, undefined, t173148, uint32_t(2)); }), ({ const Value t173149[] = {Value(0.7), Value(1.15)}; call(r4_73351, undefined, t173149, uint32_t(2)); })})})});
}
// function 73546
Value w11927(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73689 = c.fn->held_()[0]; const Value s2_73687 = c.fn->held_()[1]; const Value ph_73685 = c.fn->held_()[2]; const Value s22_73688 = c.fn->held_()[3]; const Value W9_73683 = c.fn->held_()[4];  Value x_73690 = c[0]; Value y_73691 = c[1]; 
double X_73692 = (num(x_73690) - (num(lean6_73689) * (num(y_73691) - 0.5))); Value m3_73693 = ({ const Value t173601[] = {add(Value((X_73692 * 0.55)), s2_73687), Value(({ double t173602 = (num(y_73691) * 0.8); (t173602 + (num(ph_73685) * 0.05)); }))}; call(G.fb_2288, undefined, t173601, uint32_t(2)); }); Value f3_73694 = ({ const Value t173603[] = {add(Value((X_73692 * 1.6)), s22_73688), Value(({ double t173604 = (num(y_73691) * 2.6); (t173604 + (num(ph_73685) * 0.08)); }))}; call(G.fb_2288, undefined, t173603, uint32_t(2)); }); Value g_73695 = ({ const Value t173605[] = {add(Value((X_73692 * 4.2)), s2_73687), Value((num(y_73691) * 5.5))}; call(G.fb_2288, undefined, t173605, uint32_t(2)); }); double u_73696 = (((num(x_73690) / num(W9_73683)) - 0.5) * 2.0); double v_73697 = ((num(y_73691) - 0.48) * 2.0);
(void)(G.A_2290 = ({ const Value t173606[] = {Value(({ double t173608 = ({ double t173607 = (((0.62 - ((0.62 * u_73696) * u_73696)) - ((0.95 * v_73697) * v_73697)) + (1.05 * num(m3_73693))); (t173607 + (0.55 * num(f3_73694))); }); (t173608 + (0.22 * num(g_73695))); })), Value(0.16), Value(0.95)}; call(G.ease_267, undefined, t173606, uint32_t(3)); }));
(void)(G.H3_2291 = Value(({ double t173609 = (0.1 * num(m3_73693)); (t173609 + (0.05 * num(f3_73694))); })));
(void)(G.O_2292 = Value(((0.42 - (0.25 * v_73697)) + (0.3 * num(f3_73694)))));
return undefined;
}
// place2 73813
Value w11952(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73894 = c[0]; 
double d_73895 = ({ Value t173838 = get(get(get(K2_73894, NM(544), SITE(109111)), NM(501), SITE(109112)), NM(550), SITE(109113)); (num(t173838) - num(get(K2_73894, NM(545), SITE(109114)))); });
(void)(d_73895 = ({ double t173841 = d_73895; (t173841 - ({ double t173840 = G.TAU25_2315; (t173840 * Jround(({ double t173839 = d_73895; (t173839 / G.TAU25_2315); }))); })); }));
Value q2_73896 = ({ const Value t173842[] = {Value(d_73895), Value((-1.25)), Value(1.25)}; call(G.clamp4_264, undefined, t173842, uint32_t(3)); }); Value round14_73897 = get(get(K2_73894, NM(268), SITE(109115)), NM(15), SITE(109116));
return made(SHAPE(1833), {Value(d_73895), ({ Value t173846 = ({ Value t173844 = get(get(K2_73894, NM(488), SITE(109117)), NM(7), SITE(109118)); add(t173844, Value((({ Value t173843 = get(K2_73894, NM(526), SITE(109119)); (num(t173843) - num(get(get(K2_73894, NM(488), SITE(109120)), NM(7), SITE(109121)))); }) / 2.0))); }); add(t173846, Value(({ Value t173845 = get(K2_73894, NM(116), SITE(109122)); (num(t173845) * (truthy(round14_73897) ? d_73895 : std::tan(num(q2_73896)))); }))); }), Value(({ Value t173850 = get(K2_73894, NM(872), SITE(109123)); (num(t173850) - ({ double t173849 = ({ Value t173848 = get(K2_73894, NM(116), SITE(109124)); (num(t173848) * std::tan(num(({ const Value t173847[] = {get(get(get(K2_73894, NM(544), SITE(109125)), NM(501), SITE(109126)), NM(547), SITE(109127)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t173847, uint32_t(3)); })))); }); (t173849 / (truthy(round14_73897) ? 1.0 : std::cos(num(q2_73896)))); })); })), Value((1.0 - num(({ const Value t173851[] = {Value(std::fabs(d_73895)), Value(0.8), Value(1.35)}; call(G.ease_267, undefined, t173851, uint32_t(3)); }))))});
}
// share2 75865
Value w12046(const Call& c) { Globals& G = *now_; (void)c;     Value R6_74390 = c[0]; Value name_74391 = c[1]; 
Value m3_74392 = ({ const Value t175587 = G.known2_2401; ({ const Value t175588[] = {R6_74390}; invoke(t175587, NM(75), SITE(110825), t175588, uint32_t(1)); }); });
if (!truthy(m3_74392)) {
(void)({ const Value t175589 = G.known2_2401; ({ const Value t175590[] = {R6_74390, (m3_74392 = Value(object()))}; invoke(t175589, NM(76), SITE(110826), t175590, uint32_t(2)); }); });
}
if (({ Value t175591 = element(m3_74392, name_74391); equal(t175591, ({ 0.0; undefined; })); })) {
{
double n3_74393 = 0.0;
if (truthy(get(R6_74390, NM(1114), SITE(110827)))) {
{ double i_74394 = 0.0;
for (; (i_74394 < 40.0); (i_74394 = (i_74394 + 1.0))) {
{
Value q2_74395 = null;
{ try {
(void)(q2_74395 = ({ const Value t175594 = R6_74390; ({ const Value t175595[] = {Value(((i_74394 + 0.5) / 40.0)), Value(0.0), Value(100.0)}; invoke(t175594, NM(1114), SITE(110828), t175595, uint32_t(3)); }); }));
}
 catch (Thrown& t175593) { (void)t175593; 
} }
if (truthy(({ const Value t175596 = q2_74395; !truthy(t175596) ? t175596 : Value(equal(element(q2_74395, 0.0), name_74391)); }))) {
(n3_74393 = (n3_74393 + 1.0));
}
}
} }
}
(void)({ Value t175598 = m3_74392; ({ const double t175597 = (n3_74393 / 40.0); put(t175598, name_74391, Value(t175597)); t175597; }); });
}
}
return element(m3_74392, name_74391);
}
// when 75936
Value w12059(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74408 = c[0]; 
return Value(({ Value t175619 = ({ const Value t175617[] = {get(q2_74408, NM(268), SITE(110845)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t175617, uint32_t(3)); }); (num(t175619) * (1.0 - num(({ const Value t175618[] = {get(q2_74408, NM(268), SITE(110846)), Value(0.85), Value(1.0)}; call(G.ease_267, undefined, t175618, uint32_t(3)); })))); }));
}
// cut2 76909
Value w12139(const Call& c) { (void)c;     Value dx_74862 = c[0]; Value dy_74863 = c[1]; Value max13_74864 = c[2]; 
return Value(Jmin(1.0, (num(max13_74864) / ({ const double t177117 = Jhypot(num(dx_74862), num(dy_74863)); truthy(t177117) ? t177117 : 1.0; }))));
}
// field 77887
Value w12205(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// lying 78066
Value w12230(const Call& c) { (void)c;     Value p_75866 = c[0]; Value n3_75867 = c[1]; Value t178801 = c[2]; if (t178801.undef()) t178801 = Value(object()); Value s2_75868 = t178801; 
{ double i_75869 = 0.0;
for (; less(Value(i_75869), n3_75867, 0); (i_75869 = (i_75869 + 1.0))) {
{
double o_75870 = ((Jmod((i_75869 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t178803 = p_75866; ({ const Value t178804[] = {Value(((-0.315) + o_75870)), Value((i_75869 * 0.205)), Value(0.63), Value(0.2), ({ const Value t178805 = p_75866; ({ const Value t178806[] = {Value(0.0), Value((i_75869 * 0.205)), Value(0.0), Value(((i_75869 * 0.205) + 0.2)), listed({Value(0.0), TX(1844)}), listed({Value(0.55), TX(395)}), listed({Value(1.0), TX(12072)})}; invoke(t178805, NM(127), SITE(113457), t178806, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t178803, NM(61), SITE(113458), t178804, uint32_t(7)); }); });
{ double q2_75871 = (-4.0);
for (; (q2_75871 < 5.0); (q2_75871 = (q2_75871 + 1.0))) {
(void)({ const Value t178808 = p_75866; ({ const Value t178809[] = {listed({listed({Value(((q2_75871 * 0.066) + o_75870)), Value(((i_75869 * 0.205) + 0.035))}), listed({Value(({ double t178810 = ((q2_75871 * 0.066) + o_75870); (t178810 + (truthy(double(i32(q2_75871) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_75869 * 0.205) + 0.165))})}), TX(12073), Value(0.008)}; invoke(t178808, NM(117), SITE(113459), t178809, uint32_t(3)); }); });
} }
(void)({ const Value t178811 = p_75866; ({ const Value t178812[] = {listed({listed({Value(((-0.27) + o_75870)), Value(((i_75869 * 0.205) + 0.18))}), listed({Value((0.27 + o_75870)), Value(((i_75869 * 0.205) + 0.18))})}), TX(12074), Value(0.01)}; invoke(t178811, NM(117), SITE(113460), t178812, uint32_t(3)); }); });
}
} }
return undefined;
}
// hoistHook 78291
Value w12248(const Call& c) { (void)c;     Value arm3_75924 = c[0]; Value out10_75925 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_75925))) * std::cos(num(arm3_75924)))), Value((1.42 + (num(add(Value(0.2), out10_75925)) * std::sin(num(arm3_75924)))))});
}
// head3 78616
Value w12290(const Call& c) { Globals& G = *now_; (void)c;     Value p_76077 = c[0]; Value s2_76078 = c[1]; Value f3_76079 = c[2]; Value d_76080 = c[3]; Value w_76081 = c[4]; 
(void)({ const Value t179548 = p_76077; ({ const Value t179549[] = {TX(12209), f3_76079}; invoke(t179548, NM(473), SITE(113857), t179549, uint32_t(2)); }); });
(void)({ const Value t179550 = p_76077; ({ const Value t179551[] = {TX(12210), w_76081, Value(0.0)}; invoke(t179550, NM(473), SITE(113858), t179551, uint32_t(3)); }); });
(void)({ const Value t179552 = p_76077; ({ const Value t179553[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK6_2435, Value(0.0)}; invoke(t179552, NM(472), SITE(113859), t179553, uint32_t(6)); }); });
(void)({ const Value t179554 = p_76077; ({ const Value t179555[] = {(truthy(({ const bool t179556 = equal(get(s2_76078, NM(1870), SITE(113860)), TX(638)); t179556 ? Value(t179556) : get(s2_76078, NM(144), SITE(113861)); })) ? TX(12211) : TX(12212)), d_76080}; invoke(t179554, NM(473), SITE(113862), t179555, uint32_t(2)); }); });
if (truthy(({ const Value t179557 = get(s2_76078, NM(287), SITE(113863)); truthy(t179557) ? t179557 : get(s2_76078, NM(1870), SITE(113864)); }))) {
(void)({ const Value t179558 = p_76077; ({ const Value t179559[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK6_2435, Value(0.0)}; invoke(t179558, NM(171), SITE(113865), t179559, uint32_t(5)); }); });
} else {
(void)({ const Value t179560 = p_76077; ({ const Value t179561[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK6_2435, Value(0.009)}; invoke(t179560, NM(117), SITE(113866), t179561, uint32_t(3)); }); });
}
if (truthy(get(s2_76078, NM(3255), SITE(113867)))) {
(void)({ const Value t179562 = p_76077; ({ const Value t179563[] = {TX(12213), TX(12214), Value(0.0)}; invoke(t179562, NM(473), SITE(113868), t179563, uint32_t(3)); }); });
}
if (truthy(get(s2_76078, NM(2206), SITE(113869)))) {
(void)({ const Value t179564 = p_76077; ({ const Value t179565[] = {Value(0.17), Value((-0.045)), Value(function(w12291, "", 1, {}, 2)), Value(1.3)}; invoke(t179564, NM(638), SITE(113870), t179565, uint32_t(4)); }); });
}
if (truthy(get(s2_76078, NM(1960), SITE(113871)))) {
(void)({ const Value t179566 = p_76077; ({ const Value t179567[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_76080, Value(0.012)}; invoke(t179566, NM(117), SITE(113872), t179567, uint32_t(3)); }); });
}
return undefined;
}
// rest 78698
Value w12308(const Call& c) { (void)c;      
return Value(0.0);
}
// sack 79007
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value p_76233 = c[0]; Value t179894 = c[1]; if (t179894.undef()) t179894 = Value(0.55); Value h4_76234 = t179894; 
(void)({ const Value t179895 = p_76233; ({ const Value t179896[] = {glue({TX(89), Value(((-num(h4_76234)) * 0.36)), TX(12305), Value(((-num(h4_76234)) * 0.46)), TX(67), Value((num(h4_76234) * 0.5)), TX(67), Value(((-num(h4_76234)) * 0.22)), TX(67), Value((num(h4_76234) * 0.82)), TX(473), Value(((-num(h4_76234)) * 0.28)), TX(67), h4_76234, TX(2092), Value((num(h4_76234) * 0.28)), TX(473), Value((num(h4_76234) * 0.22)), TX(67), Value((num(h4_76234) * 0.82)), TX(393), Value((num(h4_76234) * 0.46)), TX(67), Value((num(h4_76234) * 0.5)), TX(67), Value((num(h4_76234) * 0.36)), TX(11870)}), TX(12306), G.INK5_2494, Value(0.01)}; invoke(t179895, NM(473), SITE(114055), t179896, uint32_t(4)); }); });
{ double n3_76235 = 0.0;
for (; (n3_76235 < 5.0); (n3_76235 = (n3_76235 + 1.0))) {
(void)({ const Value t179898 = p_76233; ({ const Value t179899[] = {listed({listed({Value(((-num(h4_76234)) * 0.34)), Value((num(h4_76234) * (0.12 + (n3_76235 * 0.15))))}), listed({Value((num(h4_76234) * 0.34)), Value((num(h4_76234) * (0.1 + (n3_76235 * 0.15))))})}), TX(12307), Value(0.007)}; invoke(t179898, NM(117), SITE(114056), t179899, uint32_t(3)); }); });
} }
(void)({ const Value t179900 = p_76233; ({ const Value t179901[] = {TX(12308), Value(0.0), Value((num(h4_76234) * 0.34)), Value((num(h4_76234) * 0.18)), TX(12309)}; invoke(t179900, NM(174), SITE(114057), t179901, uint32_t(5)); }); });
for (Walk t179902(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t179902.next();) { const Value t179903 = listOf(t179902.now()); Value a2_76236 = element(t179903, 0.0); Value b_76237 = element(t179903, 1.0);
(void)({ const Value t179904 = p_76233; ({ const Value t179905[] = {Value((num(a2_76236) * num(h4_76234))), Value((num(b_76237) * num(h4_76234))), Value(function(w12350, "", 1, {h4_76234}, 2))}; invoke(t179904, NM(638), SITE(114058), t179905, uint32_t(3)); }); });
}
return undefined;
}
// clamp11 79681
Value w12395(const Call& c) { (void)c;     Value x_76384 = c[0]; Value t180142 = c[1]; if (t180142.undef()) t180142 = Value(0.0); Value a2_76385 = t180142; Value t180143 = c[2]; if (t180143.undef()) t180143 = Value(1.0); Value b_76386 = t180143; 
return (less(x_76384, a2_76385, 0) ? a2_76385 : (less(x_76384, b_76386, 1) ? b_76386 : x_76384));
}
// function 80718
Value w12452(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76796 = c[0]; 
return ({ Arr* t180906 = array(2); spread(t180906, ({ const Value t180907[] = {({ const Value t180908[] = {element(r4_76796, 1.0)}; call(G.hex5_2577, undefined, t180908, uint32_t(1)); })}; call(G.lab_2589, undefined, t180907, uint32_t(1)); })); spread(t180906, ({ const Value t180909[] = {({ const Value t180910[] = {element(r4_76796, 2.0)}; call(G.hex5_2577, undefined, t180910, uint32_t(1)); })}; call(G.lab_2589, undefined, t180909, uint32_t(1)); })); Value{t180906}; });
}
// halfOf2 81249
Value w12479(const Call& c) { (void)c;     Value sky3_76875 = c[0]; 
return Value((-std::sin(num(get(get(sky3_76875, NM(501), SITE(114763)), NM(1754), SITE(114764))))));
}
// bush 82033
Value w12534(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77264 = c[0]; 
Value l_77265 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_77266 = (3.0 + Jmod(num(s2_77264), 3.0)); double p_77267 = (num(({ const Value t181933[] = {s2_77264, Value(7.0)}; call(G.hash_268, undefined, t181933, uint32_t(2)); })) * 0.8); double tilt2_77268 = ((num(({ const Value t181934[] = {s2_77264, Value(8.0)}; call(G.hash_268, undefined, t181934, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_77269 = 0.0;
for (; (i_77269 <= 16.0); (i_77269 = (i_77269 + 1.0))) {
{
double a2_77270 = (M_PI * (1.0 - (i_77269 / 16.0))); double r4_77271 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_77266 * a2_77270) + p_77267))))) + (0.05 * (num(({ const Value t181936[] = {s2_77264, Value(i_77269)}; call(G.hash_268, undefined, t181936, uint32_t(2)); })) - 0.5)));
(void)({ const Value t181937 = l_77265; ({ const Value t181938[] = {listed({Value(((std::cos(a2_77270) * r4_77271) * 0.66)), Value((((Jpow(std::sin(a2_77270), 0.7) * r4_77271) * (0.92 + (tilt2_77268 * std::cos(a2_77270)))) + 0.02))})}; invoke(t181937, NM(2), SITE(115345), t181938, uint32_t(1)); }); });
}
} }
(void)({ const Value t181939 = l_77265; ({ const Value t181940[] = {listed({Value(0.5), Value(0.0)})}; invoke(t181939, NM(2), SITE(115346), t181940, uint32_t(1)); }); });
return l_77265;
}
// terrace2 88032
Value w12643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78018 = c[0]; Value l_78019 = c[1]; Value T6_78020 = c[2]; 
for (Walk t183845(l_78019); t183845.next();) { Value p_78021 = t183845.now();
{
Value h4_78022 = Value(function(w12644, "h4", 1, {T6_78020, p_78021}, 2)); Value P15_78023 = f419(K2_78018, made(SHAPE(76), {get(p_78021, NM(7), SITE(116470)), add(get(p_78021, NM(8), SITE(116471)), Value(1.0)), get(T6_78020, NM(302), SITE(116472)), ({ const Value t183846[] = {K2_78018, get(T6_78020, NM(522), SITE(116473))}; call(G.matAt2_2740, undefined, t183846, uint32_t(2)); }), get(T6_78020, NM(190), SITE(116474)), h4_78022}), undefined);
if (less(f12644(Value(1.0), T6_78020, p_78021), Value(0.17), 0)) {
{
{ double e_78026 = 0.0;
for (; (e_78026 < 3.0); (e_78026 = (e_78026 + 1.0))) {
(void)({ const Value t183848 = P15_78023; ({ const Value t183849[] = {Value(((-4.0) + (e_78026 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f12644(Value((20.0 + e_78026)), T6_78020, p_78021))))), (less(f12644(Value(2.0), T6_78020, p_78021), Value(0.7), 0) ? TX(499) : TX(225)), Value(double(i32(num(({ double t183850 = e_78026; add(Value(t183850), get(p_78021, NM(532), SITE(116475))); }))) & i32(7.0)))}; invoke(t183848, NM(500), SITE(116476), t183849, uint32_t(5)); }); });
} }
continue;
}
}
double w_78024 = (9.5 + (4.5 * num(f12644(Value(3.0), T6_78020, p_78021))));
(void)({ double t183855 = ({ Value t183851 = get(p_78021, NM(7), SITE(116477)); (num(t183851) - ((w_78024 / 2.0) * num(get(T6_78020, NM(302), SITE(116478))))); }); Value t183856 = add(get(p_78021, NM(8), SITE(116479)), Value(1.0)); Value t183857 = get(T6_78020, NM(302), SITE(116480)); f536(K2_78018, Value(t183855), t183856, t183857, made(SHAPE(1536), {Value(w_78024), Value((1.0 + double(i32((num(f12644(Value(4.0), T6_78020, p_78021)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t183853 = ({ double t183852 = (num(get(T6_78020, NM(127), SITE(116481))) * 13.0); (t183852 + (num(get(p_78021, NM(532), SITE(116482))) * 5.0)); }); add(Value(t183853), get(T6_78020, NM(522), SITE(116483))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f12644(Value(5.0), T6_78020, p_78021), Value(0.74), 0)), ({ const Value t183854[] = {K2_78018, get(T6_78020, NM(522), SITE(116484))}; call(G.matAt2_2740, undefined, t183854, uint32_t(2)); }), get(T6_78020, NM(190), SITE(116485))})); });
if (less(f12644(Value(6.0), T6_78020, p_78021), Value(0.4), 0)) {
(void)({ const Value t183858 = P15_78023; ({ const Value t183859[] = {Value(((w_78024 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f12644(Value(7.0), T6_78020, p_78021))))), TX(499), Value(double(i32(num(get(p_78021, NM(532), SITE(116486)))) & i32(7.0)))}; invoke(t183858, NM(500), SITE(116487), t183859, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 88047
Value w12648(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_78031 = c.fn->held_()[0];  Value K2_78032 = c[0]; Value n3_78033 = c[1]; Value z_78034 = c[2]; Value i0_78035 = c[3]; Value N8_78036 = c[4]; Value x02_78037 = c[5]; Value dx_78038 = c[6]; Value SP_78039 = c[7]; Value Y_78040 = c[8]; 
(void)({ const Value t183869[] = {K2_78032, n3_78033, z_78034, i0_78035, N8_78036, x02_78037, dx_78038, SP_78039, Y_78040}; call(first4_78031, undefined, t183869, uint32_t(9)); });
if (((!truthy(get(({ Value t183870 = get(K2_78032, NM(619), SITE(116497)); element(t183870, get(K2_78032, NM(620), SITE(116498))); }), NM(1636), SITE(116499))) && !truthy(get(({ Value t183871 = get(K2_78032, NM(619), SITE(116500)); element(t183871, get(K2_78032, NM(622), SITE(116501))); }), NM(1636), SITE(116502)))) || !truthy(element(G.rows4_2745, z_78034)))) {
return undefined;
}
for (Walk t183872(element(G.rows4_2745, z_78034)); t183872.next();) { Value zz_78041 = t183872.now();
(void)f454(K2_78032, made(SHAPE(513), {zz_78041, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_78041, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_78041), Value(10.0), Value(true), Value(function(w12649, "has", 1, {}, 2)), Value(function(w12650, "draw", 3, {}, 2))}));
}
return undefined;
}
// chest 88798
Value w12747(const Call& c) { (void)c;     Value e_78477 = c[0]; 
return Value((less(get(e_78477, NM(560), SITE(117109)), Value(270.0), 1) && less(get(e_78477, NM(560), SITE(117110)), Value(358.0), 0)));
}
// species 88982
Value w12758(const Call& c) { (void)c;     Value r4_78504 = c[0]; 
return (less(r4_78504, Value(0.16), 0) ? listed({TX(1985), Value(4.0), Value(9.0)}) : (less(r4_78504, Value(0.4), 0) ? listed({TX(12455), Value(0.8), Value(1.8)}) : listed({TX(504), Value(0.7), Value(3.4)})));
}
// plain3 90152
Value w12887(const Call& c) { (void)c;     Value g_79069 = c[0]; Value lite_79070 = c[1]; 
(void)({ const Value t186028 = lite_79070; set(g_79069, NM(1550), t186028, SITE(117805)); t186028; });
return g_79069;
}
// badlands 91855
Value w13039(const Call& c) { Globals& G = *now_; (void)c;     Value X_79921 = c[0]; Value z_79922 = c[1]; Value base11_79923 = c[2]; Value k_79924 = c[3]; Value sd_79925 = c[4]; 
double off3_79926 = Jmax(0.0, (num(z_79922) - 36.0)); double R6_79927 = (0.5 + (0.5 * num(({ const Value t188582[] = {sd_79925, add(Value(1430.0), k_79924), Value((num(X_79921) / ((num(z_79922) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t188582, uint32_t(3)); }))));
if (less(z_79922, Value(60.0), 0)) {
return base11_79923;
}
if (less(z_79922, Value(5000.0), 1)) {
return ({ const Value t188584 = ({ const Value t188583[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2910, undefined, t188583, uint32_t(3)); }); ({ const Value t188585[] = {X_79921, z_79922, base11_79923, k_79924, sd_79925}; call(t188584, undefined, t188585, uint32_t(5)); }); });
}
Value on14_79928 = ({ const Value t188586[] = {({ const Value t188587[] = {sd_79925, Value((1435.0 + (less(z_79922, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_79921) / (900.0 + (num(z_79922) * 0.4))))}; call(G.noise_269, undefined, t188587, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_267, undefined, t188586, uint32_t(3)); }); double w_79929 = (less(z_79922, Value(120.0), 0) ? 26.0 : ((num(z_79922) * 0.16) + 22.0)); double h4_79930 = (less(z_79922, Value(120.0), 0) ? 3.0 : (less(z_79922, Value(200.0), 0) ? 8.0 : (less(z_79922, Value(300.0), 0) ? 19.0 : (less(z_79922, Value(600.0), 0) ? 36.0 : (less(z_79922, Value(1200.0), 0) ? 62.0 : (less(z_79922, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t188590 = add(base11_79923, Value((off3_79926 * 0.004))); add(t188590, Value((({ double t188589 = ((h4_79930 * 0.1) + (h4_79930 * num(({ const Value t188588[] = {sd_79925, Value((1770.0 + (num(k_79924) * 3.0))), X_79921, Value(w_79929)}; call(G.cone3_2909, undefined, t188588, uint32_t(4)); })))); (t188589 * (0.12 + (0.88 * num(on14_79928)))); }) * (0.6 + (0.5 * R6_79927))))); });
}
// function 91904
Value w13053(const Call& c) { (void)c;   const double lean6_79988 = num(c.fn->held_()[0]); const double y_79995 = num(c.fn->held_()[1]);  const Value t188645 = listOf(c[0]); Value a2_79996 = element(t188645, 0.0); Value b_79997 = element(t188645, 1.0); 
return listed({add(a2_79996, Value((lean6_79988 * y_79995))), b_79997});
}
// species 93020
Value w13119(const Call& c) { (void)c;     Value r4_80186 = c[0]; 
return (less(r4_80186, Value(0.74), 0) ? listed({TX(12814), Value(17.0), Value(34.0)}) : (less(r4_80186, Value(0.86), 0) ? listed({TX(499), Value(12.0), Value(24.0)}) : listed({TX(504), Value(0.8), Value(3.6)})));
}
// river 93250
Value w13131(const Call& c) { Globals& G = *now_; (void)c;     Value X_80221 = c[0]; Value z_80222 = c[1]; Value base11_80223 = c[2]; Value k_80224 = c[3]; Value sd_80225 = c[4]; 
if (less(z_80222, Value(50.0), 0)) {
return base11_80223;
}
Value B14_80226 = ({ const Value t189013[] = {sd_80225, X_80221}; call(G.BANK4_2982, undefined, t189013, uint32_t(2)); });
if (less(z_80222, Value(60.0), 0)) {
return Value(({ double t189015 = (G.RIVER_2974 + 2.2); (t189015 + (0.5 * num(({ const Value t189014[] = {sd_80225, k_80224, Value((num(X_80221) / 30.0))}; call(G.noise_269, undefined, t189014, uint32_t(3)); })))); }));
}
if (less(z_80222, Value(72.0), 0)) {
return Value((G.RIVER_2974 + 0.7));
}
if (less(z_80222, B14_80226, 0)) {
return Value((G.RIVER_2974 - 3.0));
}
if (less(z_80222, Value(300.0), 0)) {
{
Value on14_80231 = ({ const Value t189016[] = {Value((num(z_80222) - num(B14_80226))), Value(0.0), Value(24.0)}; call(G.ease_267, undefined, t189016, uint32_t(3)); });
return Value(({ double t189020 = ({ double t189017 = (G.RIVER_2974 - 3.0); (t189017 + (6.0 * num(on14_80231))); }); (t189020 + (({ double t189019 = ((5.0 * (num(z_80222) - num(B14_80226))) / 40.0); (t189019 + (5.0 * num(({ const Value t189018[] = {sd_80225, k_80224, Value((num(X_80221) / 120.0))}; call(G.noise_269, undefined, t189018, uint32_t(3)); })))); }) * num(on14_80231))); }));
}
}
if (less(z_80222, Value(600.0), 0)) {
{
double q3_80232 = ({ double t189023 = (num(({ const Value t189021[] = {sd_80225, Value(1990.0), Value((num(X_80221) / 380.0))}; call(G.ridge3_2978, undefined, t189021, uint32_t(3)); })) * 0.7); (t189023 + (0.3 * num(({ const Value t189022[] = {sd_80225, Value(1991.0), Value((num(X_80221) / 110.0))}; call(G.ridge3_2978, undefined, t189022, uint32_t(3)); })))); });
return Value(({ double t189025 = (G.RIVER_2974 + 8.0); (t189025 + (100.0 * num(({ const Value t189024[] = {Value(q3_80232), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t189024, uint32_t(3)); })))); }));
}
}
double w_80227 = ((num(z_80222) * 0.5) + 260.0); double q2_80228 = ({ double t189030 = ({ double t189028 = (num(({ const Value t189026[] = {sd_80225, add(Value(1992.0), k_80224), Value((num(X_80221) / w_80227))}; call(G.ridge3_2978, undefined, t189026, uint32_t(3)); })) * 0.62); (t189028 + (0.34 * num(({ const Value t189027[] = {sd_80225, add(Value(1994.0), k_80224), Value((num(X_80221) / (w_80227 * 0.36)))}; call(G.ridge3_2978, undefined, t189027, uint32_t(3)); })))); }); (t189030 + (0.08 * num(({ const Value t189029[] = {sd_80225, add(Value(1996.0), k_80224), Value((num(X_80221) / (w_80227 * 0.1)))}; call(G.noise_269, undefined, t189029, uint32_t(3)); })))); }); const Value t189031 = listOf((less(z_80222, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_80222, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_80222, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_80222, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_80229 = element(t189031, 0.0); Value up6_80230 = element(t189031, 1.0);
return ({ Value t189034 = ({ const Value t189032[] = {add(lo_80229, Value((num(up6_80230) * q2_80228)))}; call(G.strat_2977, undefined, t189032, uint32_t(1)); }); add(t189034, ({ const Value t189033[] = {z_80222}; call(G.dip_2979, undefined, t189033, uint32_t(1)); })); });
}
// rooted 93780
Value w13160(const Call& c) { (void)c;     Value K2_80322 = c[0]; Value i_80323 = c[1]; Value draw5_80324 = c[2]; 
const Value t189124 = K2_80322; needObject(t189124); Value c2_80325 = get(t189124, NM(186), SITE(119700)); double z_80326 = Jmax(53.0, (num(get(i_80323, NM(522), SITE(119701))) - 3.0));
(void)({ const Value t189125 = c2_80325; invoke(t189125, NM(35), SITE(119702), nullptr, uint32_t(0)); });
(void)({ const Value t189126 = c2_80325; invoke(t189126, NM(119), SITE(119703), nullptr, uint32_t(0)); });
(void)({ const Value t189127 = c2_80325; ({ const Value t189128[] = {Value((num(get(get(K2_80322, NM(488), SITE(119704)), NM(7), SITE(119705))) - 60.0)), Value((num(get(get(K2_80322, NM(488), SITE(119706)), NM(8), SITE(119707))) - 10.0))}; invoke(t189127, NM(326), SITE(119708), t189128, uint32_t(2)); }); });
{ double x_80327 = (num(get(get(K2_80322, NM(488), SITE(119709)), NM(7), SITE(119710))) - 60.0);
for (; ({ double t189130 = x_80327; less(Value(t189130), add(get(K2_80322, NM(526), SITE(119711)), Value(60.0)), 2); }); (void)(x_80327 = (x_80327 + 12.0))) {
{
Value X_80328 = ({ Value t189136 = get(K2_80322, NM(103), SITE(119712)); add(t189136, Value(({ double t189135 = ({ double t189133 = x_80327; (t189133 - num(({ const Value t189131 = K2_80322; ({ const Value t189132[] = {get(K2_80322, NM(103), SITE(119713)), Value(z_80326)}; invoke(t189131, NM(523), SITE(119714), t189132, uint32_t(2)); }); }))); }); (t189135 / ({ Value t189134 = get(K2_80322, NM(116), SITE(119715)); (num(t189134) / num(add(Value(z_80326), get(K2_80322, NM(517), SITE(119716))))); })); }))); });
(void)({ const Value t189137 = c2_80325; ({ const Value t189138[] = {Value(x_80327), add(({ const Value t189139 = K2_80322; ({ const Value t189140[] = {({ const Value t189141 = get(K2_80322, NM(104), SITE(119717)); ({ const Value t189142[] = {X_80328, Value(z_80326)}; invoke(t189141, NM(81), SITE(119718), t189142, uint32_t(2)); }); }), Value(z_80326)}; invoke(t189139, NM(524), SITE(119719), t189140, uint32_t(2)); }); }), Value(1.0))}; invoke(t189137, NM(276), SITE(119720), t189138, uint32_t(2)); }); });
}
} }
(void)({ const Value t189143 = c2_80325; ({ const Value t189144[] = {add(get(K2_80322, NM(526), SITE(119721)), Value(60.0)), Value((num(get(get(K2_80322, NM(488), SITE(119722)), NM(8), SITE(119723))) - 10.0))}; invoke(t189143, NM(276), SITE(119724), t189144, uint32_t(2)); }); });
(void)({ const Value t189145 = c2_80325; invoke(t189145, NM(277), SITE(119725), nullptr, uint32_t(0)); });
(void)({ const Value t189146 = c2_80325; invoke(t189146, NM(121), SITE(119726), nullptr, uint32_t(0)); });
(void)call(draw5_80324, undefined, nullptr, uint32_t(0));
(void)({ const Value t189147 = c2_80325; invoke(t189147, NM(40), SITE(119727), nullptr, uint32_t(0)); });
return undefined;
}
// function 93808
Value w13164(const Call& c) { (void)c;     Value p_80360 = c[0]; 
return element(p_80360, 0.0);
}
// oldlodge 94686
Value w13247(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80889 = c[0]; Value i_80890 = c[1]; Value T6_80891 = c[2]; 
Value o_80892 = ({ const Value t190749[] = {K2_80889, i_80890, T6_80891, Value(18.0)}; call(G.across_2723, undefined, t190749, uint32_t(4)); });
if (!truthy(o_80892)) {
return undefined;
}
Value P15_80893 = ({ const Value t190750[] = {K2_80889, get(o_80892, NM(807), SITE(120685)), made(SHAPE(1560), {Value(Jmax(1.0, (0.9 / num(get(get(o_80892, NM(807), SITE(120686)), NM(302), SITE(120687)))))), Value((less(({ const Value t190751 = T6_80891; ({ const Value t190752[] = {Value(1.0)}; invoke(t190751, NM(61), SITE(120688), t190752, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190750, uint32_t(3)); }); Value wood5_80894 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t190753(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t190753.next();) { const Value t190754 = listOf(t190753.now()); Value a2_80895 = element(t190754, 0.0); Value w_80896 = element(t190754, 1.0); Value h4_80897 = element(t190754, 2.0);
{
(void)({ const Value t190755 = P15_80893; ({ const Value t190756[] = {a2_80895, Value((-1.0)), w_80896, h4_80897, Value(8.0), wood5_80894, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t190755, NM(282), SITE(120689), t190756, uint32_t(9)); }); });
(void)({ const Value t190757 = P15_80893; ({ const Value t190758[] = {add(a2_80895, Value(2.0)), Value(1.4), Value(double(i32((num(w_80896) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_80890, NM(516), SITE(120690)), a2_80895)}; invoke(t190757, NM(495), SITE(120691), t190758, uint32_t(9)); }); });
}
}
for (Walk t190759(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t190759.next();) { Value a2_80898 = t190759.now();
{
(void)({ const Value t190760 = P15_80893; ({ const Value t190761[] = {a2_80898, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t190760, NM(488), SITE(120692), t190761, uint32_t(5)); }); });
if (less(get(get(K2_80889, NM(504), SITE(120693)), NM(608), SITE(120694)), Value(8.0), 0)) {
(void)({ const Value t190762 = P15_80893; ({ const Value t190763[] = {add(a2_80898, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t190762, NM(499), SITE(120695), t190763, uint32_t(7)); }); });
}
}
}
(void)({ const Value t190764 = P15_80893; ({ const Value t190765[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t190764, NM(488), SITE(120696), t190765, uint32_t(5)); }); });
{ double e_80899 = 0.0;
for (; (e_80899 < 9.0); (e_80899 = (e_80899 + 1.0))) {
(void)({ const Value t190767 = P15_80893; ({ const Value t190768[] = {Value(((-66.0) + (e_80899 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t190769[] = {get(i_80890, NM(516), SITE(120697)), Value(e_80899)}; call(G.hash_268, undefined, t190769, uint32_t(2)); }))))), TX(499), Value(e_80899)}; invoke(t190767, NM(500), SITE(120698), t190768, uint32_t(5)); }); });
} }
(void)({ const Value t190770 = P15_80893; ({ const Value t190771[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190770, NM(488), SITE(120699), t190771, uint32_t(5)); }); });
(void)({ const Value t190772[] = {K2_80889, P15_80893, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror3_1042, undefined, t190772, uint32_t(6)); });
return undefined;
}
// skaters 95765
Value w13369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81602 = c[0]; Value q2_81603 = c[1]; Value T6_81604 = c[2]; 
Value P15_81605 = f419(K2_81602, T6_81604, undefined);
for (Walk t192527(listed({Value((-1.0)), Value(1.0)})); t192527.next();) { Value d_81607 = t192527.now();
(void)({ const Value t192528 = P15_81605; ({ const Value t192529[] = {({ const Value t192530 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t192531[] = {Value(function(w13370, "", 1, {d_81607}, 2))}; invoke(t192530, NM(16), SITE(121799), t192531, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t192528, NM(487), SITE(121800), t192529, uint32_t(2)); }); });
}
Value g_81606 = ({ const Value t192532[] = {K2_81602, Value(2.1), Value(2.4), ({ const Value t192533 = T6_81604; ({ const Value t192534[] = {Value(1.0)}; invoke(t192533, NM(61), SITE(121801), t192534, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t192532, uint32_t(4)); });
(void)({ const Value t192535 = P15_81605; ({ const Value t192536[] = {listed({listed({listed({Value((num(get(g_81606, NM(7), SITE(121802))) - 0.4)), Value(0.14)}), listed({add(get(g_81606, NM(7), SITE(121803)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T6_81604, NM(302), SITE(121804))))))}; invoke(t192535, NM(210), SITE(121805), t192536, uint32_t(3)); }); });
for (Walk t192537(listed({Value((-0.24)), Value(0.24)})); t192537.next();) { Value a2_81610 = t192537.now();
(void)({ const Value t192538 = P15_81605; ({ const Value t192539[] = {add(get(g_81606, NM(7), SITE(121806)), a2_81610), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t192538, NM(349), SITE(121807), t192539, uint32_t(5)); }); });
}
(void)({ const Value t192540[] = {K2_81602, get(q2_81603, NM(522), SITE(121808)), ({ const Value t192541 = P15_81605; ({ const Value t192542[] = {get(g_81606, NM(7), SITE(121809))}; invoke(t192541, NM(481), SITE(121810), t192542, uint32_t(1)); }); }), ({ const Value t192543 = P15_81605; ({ const Value t192544[] = {Value(0.15)}; invoke(t192543, NM(485), SITE(121811), t192544, uint32_t(1)); }); }), get(q2_81603, NM(532), SITE(121812)), made(SHAPE(1985), {({ const Value t192545 = get(g_81606, NM(370), SITE(121813)); truthy(t192545) ? t192545 : Value(1.0); }), Value(0.88), Value(4.0), TX(2512), TX(1462)})}; call(G.manAt_3029, undefined, t192540, uint32_t(6)); });
(void)({ const Value t192546[] = {K2_81602, q2_81603, Value(5.6), made(SHAPE(1986), {Value((-1.0)), Value(0.85), TX(1324)}), Value(1.0)}; call(G.one7_3028, undefined, t192546, uint32_t(5)); });
(void)({ const Value t192547[] = {K2_81602, q2_81603, Value((-5.4)), made(SHAPE(1980), {Value(1.0), Value(0.86), TX(1078)}), Value(2.0)}; call(G.one7_3028, undefined, t192547, uint32_t(5)); });
return undefined;
}
// function 96539
Value w13467(const Call& c) { (void)c;   const Value f3_82124 = c.fn->held_()[0]; const Value n3_82123 = c.fn->held_()[1];  Value __82125 = c[0]; Value e_82126 = c[1]; 
return ({ const Value t193780[] = {Value((num(e_82126) / num(n3_82123)))}; call(f3_82124, undefined, t193780, uint32_t(1)); });
}
// function 97273
Value w13515(const Call& c) { (void)c;   const Value first4_82491 = c.fn->held_()[0];  Value K2_82492 = c[0]; Value n3_82493 = c[1]; Value z_82494 = c[2]; Value i0_82495 = c[3]; Value N8_82496 = c[4]; Value x02_82497 = c[5]; Value dx_82498 = c[6]; Value SP_82499 = c[7]; Value Y_82500 = c[8]; 
bool wet7_82501 = (equal(get(({ Value t194918 = get(K2_82492, NM(619), SITE(123256)); element(t194918, get(K2_82492, NM(620), SITE(123257))); }), NM(1641), SITE(123258)), TX(2103)) || equal(get(({ Value t194919 = get(K2_82492, NM(619), SITE(123259)); element(t194919, get(K2_82492, NM(622), SITE(123260))); }), NM(1641), SITE(123261)), TX(2103)));
if (wet7_82501) {
(void)f2930(K2_82492, n3_82493, z_82494, i0_82495, N8_82496, x02_82497, dx_82498, SP_82499, Y_82500);
}
(void)({ const Value t194920[] = {K2_82492, n3_82493, z_82494, i0_82495, N8_82496, x02_82497, dx_82498, SP_82499, Y_82500}; call(first4_82491, undefined, t194920, uint32_t(9)); });
if (!wet7_82501) {
(void)f2930(K2_82492, n3_82493, z_82494, i0_82495, N8_82496, x02_82497, dx_82498, SP_82499, Y_82500);
}
(void)f2945(K2_82492, z_82494, i0_82495, N8_82496, x02_82497, dx_82498);
if (equal(z_82494, Value(900.0))) {
(void)f2966(K2_82492);
}
(void)f2968(K2_82492, z_82494);
if (equal(z_82494, Value(95.0))) {
(void)f2977(K2_82492);
}
return undefined;
}
// donkeycart 98617
Value w13684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83195 = c[0]; Value q2_83196 = c[1]; Value T6_83197 = c[2]; 
double v_83198 = 1.5; double far8_83199 = 110.0; double u_83200 = Jmod(num(({ double t195962 = ((num(get(K2_83195, NM(507), SITE(123745))) * v_83198) / far8_83199); add(Value(t195962), ({ const Value t195960 = T6_83197; ({ const Value t195961[] = {Value(1.0)}; invoke(t195960, NM(61), SITE(123746), t195961, uint32_t(1)); }); })); })), 2.0); double dir_83201 = ((u_83200 < 1.0) ? 1.0 : (-1.0)); double a2_83202 = (((u_83200 < 1.0) ? u_83200 : (2.0 - u_83200)) * far8_83199); double X_83203 = (num(add(get(q2_83196, NM(103), SITE(123747)), Value(a2_83202))) - (far8_83199 / 2.0)); Value P15_83204 = ({ const Value t195963[] = {K2_83195, Value(X_83203), get(q2_83196, NM(522), SITE(123748)), get(T6_83197, NM(190), SITE(123749)), Value(dir_83201)}; call(G.spot_3115, undefined, t195963, uint32_t(5)); }); Value wood5_83205 = ({ const Value t195964 = T6_83197; ({ const Value t195965[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t195964, NM(204), SITE(123750), t195965, uint32_t(1)); }); });
(void)({ const Value t195966 = T6_83197; ({ const Value t195967[] = {({ const Value t195968 = P15_83204; ({ const Value t195969[] = {Value(0.0)}; invoke(t195968, NM(481), SITE(123751), t195969, uint32_t(1)); }); }), ({ const Value t195970 = P15_83204; ({ const Value t195971[] = {Value(0.0)}; invoke(t195970, NM(485), SITE(123752), t195971, uint32_t(1)); }); }), Value(1.6)}; invoke(t195966, NM(239), SITE(123753), t195967, uint32_t(3)); }); });
(void)({ const Value t195972 = K2_83195; ({ const Value t195973[] = {TX(13054), Value((X_83203 + (dir_83201 * 2.7))), add(get(q2_83196, NM(522), SITE(123754)), Value(0.5)), made(SHAPE(2046), {Value(dir_83201), Value((a2_83202 + 0.6)), Value((num(get(K2_83195, NM(507), SITE(123755))) * 2.0))})}; invoke(t195972, NM(1161), SITE(123756), t195973, uint32_t(4)); }); });
(void)({ const Value t195974 = P15_83204; ({ const Value t195975[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood5_83205, Value(Jmax(1.4, (0.08 * num(get(P15_83204, NM(302), SITE(123757))))))}; invoke(t195974, NM(210), SITE(123758), t195975, uint32_t(3)); }); });
(void)({ const Value t195976 = P15_83204; ({ const Value t195977[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood5_83205}; invoke(t195976, NM(487), SITE(123759), t195977, uint32_t(2)); }); });
(void)({ const Value t195978 = P15_83204; ({ const Value t195979[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t195980 = K2_83195; ({ const Value t195981[] = {G.BLACK10_3111, Value(0.25)}; invoke(t195980, NM(479), SITE(123760), t195981, uint32_t(2)); }); }), Value(0.7)}; invoke(t195978, NM(210), SITE(123761), t195979, uint32_t(3)); }); });
if (less(({ const Value t195982 = T6_83197; ({ const Value t195983[] = {Value(2.0)}; invoke(t195982, NM(61), SITE(123762), t195983, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_83207 = 0.0;
for (; (e_83207 < 3.0); (e_83207 = (e_83207 + 1.0))) {
(void)({ const Value t195985 = P15_83204; ({ const Value t195986[] = {listed({listed({Value(((-1.4) + (e_83207 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_83207 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_83207 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_83207 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_83207 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_83207 * 0.5))), Value(1.12)})}), ({ const Value t195987 = T6_83197; ({ const Value t195988[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195987, NM(204), SITE(123763), t195988, uint32_t(1)); }); })}; invoke(t195985, NM(487), SITE(123764), t195986, uint32_t(2)); }); });
} }
} else {
{ double e_83208 = 0.0;
for (; (e_83208 < 5.0); (e_83208 = (e_83208 + 1.0))) {
(void)({ const Value t195990 = P15_83204; ({ const Value t195991[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_83208 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_83208 * 0.08)))})})}), ({ const Value t195992 = T6_83197; ({ const Value t195993[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t195992, NM(204), SITE(123765), t195993, uint32_t(1)); }); }), Value(1.6)}; invoke(t195990, NM(210), SITE(123766), t195991, uint32_t(3)); }); });
} }
}
Value S44_83206 = ({ const Value t195994[] = {K2_83195, Value((X_83203 + (dir_83201 * 0.7))), get(q2_83196, NM(522), SITE(123767)), get(T6_83197, NM(190), SITE(123768)), Value(dir_83201), ({ const Value t195995 = P15_83204; ({ const Value t195996[] = {Value(0.72)}; invoke(t195995, NM(485), SITE(123769), t195996, uint32_t(1)); }); })}; call(G.spot_3115, undefined, t195994, uint32_t(6)); });
(void)({ const Value t195997 = K2_83195; ({ const Value t195998[] = {get(K2_83195, NM(186), SITE(123770)), ({ const Value t195999 = S44_83206; ({ const Value t196000[] = {Value(0.0)}; invoke(t195999, NM(481), SITE(123771), t196000, uint32_t(1)); }); }), ({ const Value t196001 = S44_83206; ({ const Value t196002[] = {Value(0.0)}; invoke(t196001, NM(485), SITE(123772), t196002, uint32_t(1)); }); }), get(S44_83206, NM(302), SITE(123773)), ({ Obj* t196003 = object(5); copyInto(t196003, ({ const Value t196004 = K2_83195; ({ const Value t196005[] = {get(q2_83196, NM(532), SITE(123774))}; invoke(t196004, NM(578), SITE(123775), t196005, uint32_t(1)); }); })); t196003->put(NM(370), Value(dir_83201)); t196003->put(NM(49), get(T6_83197, NM(190), SITE(123776))); t196003->put(NM(507), get(K2_83195, NM(507), SITE(123777))); t196003->put(NM(361), TX(1324)); Value{t196003}; })}; invoke(t195997, NM(1614), SITE(123778), t195998, uint32_t(5)); }); });
(void)({ const Value t196006 = P15_83204; ({ const Value t196007[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t196008 = T6_83197; ({ const Value t196009[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t196008, NM(204), SITE(123779), t196009, uint32_t(1)); }); }), Value(true)}; invoke(t196006, NM(349), SITE(123780), t196007, uint32_t(5)); }); });
(void)({ const Value t196010 = P15_83204; ({ const Value t196011[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t196012 = T6_83197; ({ const Value t196013[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t196012, NM(204), SITE(123781), t196013, uint32_t(1)); }); })}; invoke(t196010, NM(349), SITE(123782), t196011, uint32_t(4)); }); });
(void)({ const Value t196014 = K2_83195; ({ const Value t196015[] = {TX(13054), Value((X_83203 + (dir_83201 * 2.6))), Value((num(get(q2_83196, NM(522), SITE(123783))) - 0.5)), made(SHAPE(2047), {Value(dir_83201), Value(a2_83202), Value((num(get(K2_83195, NM(507), SITE(123784))) * 2.2)), made(SHAPE(1373), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t196014, NM(1161), SITE(123785), t196015, uint32_t(4)); }); });
if (less(({ const Value t196016 = T6_83197; ({ const Value t196017[] = {Value(3.0)}; invoke(t196016, NM(61), SITE(123786), t196017, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t196018 = K2_83195; ({ const Value t196019[] = {TX(970), Value((X_83203 - (dir_83201 * 3.0))), get(q2_83196, NM(522), SITE(123787)), made(SHAPE(482), {Value(dir_83201), Value((a2_83202 / 0.3)), TX(13055), Value((num(get(K2_83195, NM(507), SITE(123788))) * 5.0))})}; invoke(t196018, NM(1161), SITE(123789), t196019, uint32_t(4)); }); });
}
return undefined;
}
// lodge 99140
Value w13750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83551 = c[0]; Value i_83552 = c[1]; Value T6_83553 = c[2]; 
if (!truthy(({ const Value t197046[] = {K2_83551, i_83552, Value((-44.0)), Value(44.0)}; call(G.wide2_3142, undefined, t197046, uint32_t(4)); }))) {
return undefined;
}
Value P15_83554 = ({ const Value t197047[] = {K2_83551, i_83552, T6_83553}; call(G.at9_3141, undefined, t197047, uint32_t(3)); }); Value th2_83555 = ({ const Value t197048 = T6_83553; ({ const Value t197049[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t197048, NM(484), SITE(124453), t197049, uint32_t(1)); }); }); Value wood5_83556 = ({ const Value t197050 = T6_83553; ({ const Value t197051[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t197050, NM(484), SITE(124454), t197051, uint32_t(1)); }); }); Value n3_83557 = ({ const Value t197052[] = {K2_83551, get(i_83552, NM(516), SITE(124455))}; call(G.lamp4_3105, undefined, t197052, uint32_t(2)); });
for (Walk t197053(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t197053.next();) { Value x_83558 = t197053.now();
{
(void)({ const Value t197054 = P15_83554; ({ const Value t197055[] = {Value((num(x_83558) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood5_83556}; invoke(t197054, NM(488), SITE(124456), t197055, uint32_t(5)); }); });
(void)({ const Value t197056 = P15_83554; ({ const Value t197057[] = {listed({listed({Value((num(x_83558) - 2.5)), Value(0.5)}), listed({Value((num(x_83558) - 2.6)), Value(2.4)}), listed({x_83558, Value(3.7)}), listed({add(x_83558, Value(2.6)), Value(2.4)}), listed({add(x_83558, Value(2.5)), Value(0.5)})}), ({ const Value t197058 = K2_83551; ({ const Value t197059[] = {({ const Value t197060 = K2_83551; ({ const Value t197061[] = {({ const Value t197062 = K2_83551; ({ const Value t197063[] = {({ const Value t197064 = get(K2_83551, NM(207), SITE(124457)); ({ const Value t197065[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t197064, NM(193), SITE(124458), t197065, uint32_t(1)); }); }), get(get(K2_83551, NM(207), SITE(124459)), NM(104), SITE(124460)), Value((0.16 * (1.0 - num(n3_83557))))}; invoke(t197062, NM(480), SITE(124461), t197063, uint32_t(3)); }); }), G.WARM13_3110, Value((0.55 * num(n3_83557)))}; invoke(t197060, NM(480), SITE(124462), t197061, uint32_t(3)); }); })}; invoke(t197058, NM(479), SITE(124463), t197059, uint32_t(1)); }); })}; invoke(t197056, NM(487), SITE(124464), t197057, uint32_t(2)); }); });
(void)({ const Value t197066 = P15_83554; ({ const Value t197067[] = {listed({listed({Value((num(x_83558) - 0.6)), Value(0.5)}), listed({x_83558, Value(2.6)}), listed({add(x_83558, Value(0.6)), Value(0.5)})}), ({ const Value t197068 = T6_83553; ({ const Value t197069[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t197068, NM(484), SITE(124465), t197069, uint32_t(1)); }); })}; invoke(t197066, NM(487), SITE(124466), t197067, uint32_t(2)); }); });
}
}
(void)({ const Value t197070 = P15_83554; ({ const Value t197071[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood5_83556}; invoke(t197070, NM(488), SITE(124467), t197071, uint32_t(5)); }); });
(void)({ const Value t197072 = P15_83554; ({ const Value t197073[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t197074 = K2_83551; ({ const Value t197075[] = {({ const Value t197076 = K2_83551; ({ const Value t197077[] = {({ const Value t197078 = K2_83551; ({ const Value t197079[] = {({ const Value t197080 = get(K2_83551, NM(207), SITE(124468)); ({ const Value t197081[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t197080, NM(193), SITE(124469), t197081, uint32_t(1)); }); }), get(get(K2_83551, NM(207), SITE(124470)), NM(104), SITE(124471)), Value((0.16 * (1.0 - num(n3_83557))))}; invoke(t197078, NM(480), SITE(124472), t197079, uint32_t(3)); }); }), G.WARM13_3110, Value((0.75 * num(n3_83557)))}; invoke(t197076, NM(480), SITE(124473), t197077, uint32_t(3)); }); })}; invoke(t197074, NM(479), SITE(124474), t197075, uint32_t(1)); }); })}; invoke(t197072, NM(488), SITE(124475), t197073, uint32_t(5)); }); });
(void)({ const Value t197082 = P15_83554; ({ const Value t197083[] = {({ const Value t197084 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t197085[] = {Value(function(w13751, "", 1, {}, 2))}; invoke(t197084, NM(16), SITE(124476), t197085, uint32_t(1)); }); }), wood5_83556, Value(Jmax(1.3, (0.24 * num(get(P15_83554, NM(302), SITE(124477))))))}; invoke(t197082, NM(210), SITE(124478), t197083, uint32_t(3)); }); });
(void)({ const Value t197086 = P15_83554; ({ const Value t197087[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_83555}; invoke(t197086, NM(487), SITE(124479), t197087, uint32_t(2)); }); });
(void)({ const Value t197088 = P15_83554; ({ const Value t197089[] = {({ const Value t197090 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t197091[] = {Value(function(w13752, "", 1, {}, 2))}; invoke(t197090, NM(16), SITE(124480), t197091, uint32_t(1)); }); }), ({ const Value t197092[] = {K2_83551}; call(G.SKIRT_3138, undefined, t197092, uint32_t(1)); }), Value(0.8)}; invoke(t197088, NM(210), SITE(124481), t197089, uint32_t(3)); }); });
{ double j_83561 = 0.0;
for (; (j_83561 < 4.0); (j_83561 = (j_83561 + 1.0))) {
(void)({ const Value t197094 = K2_83551; ({ const Value t197095[] = {Value(({ double t197096 = (num(get(i_83552, NM(103), SITE(124482))) - 9.0); (t197096 + (j_83561 * 5.0)); })), Value((num(get(i_83552, NM(522), SITE(124483))) - 1.0)), ({ Obj* t197097 = object(5); copyInto(t197097, ({ const Value t197098 = K2_83551; ({ const Value t197099[] = {Value(Jmod(num(({ Value t197100 = get(i_83552, NM(516), SITE(124484)); add(t197100, Value(j_83561)); })), 71.0))}; invoke(t197098, NM(578), SITE(124485), t197099, uint32_t(1)); }); })); t197097->put(NM(361), TX(1324)); t197097->put(NM(818), TX(1388)); t197097->put(NM(297), Value((truthy(double(i32(j_83561) & i32(1.0))) ? 2.0 : 0.0))); t197097->put(NM(597), TX(2174)); Value{t197097}; })}; invoke(t197094, NM(579), SITE(124486), t197095, uint32_t(3)); }); });
} }
(void)({ const Value t197101 = K2_83551; ({ const Value t197102[] = {made(SHAPE(521), {TX(688), add(get(i_83552, NM(103), SITE(124487)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2172), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83552, NM(522), SITE(124488))) - 2.0)), get(get(K2_83551, NM(515), SITE(124489)), NM(42), SITE(124490))}; invoke(t197101, NM(1604), SITE(124491), t197102, uint32_t(3)); }); });
if (less(n3_83557, Value(0.01), 1)) {
for (Walk t197103(listed({Value((-15.0)), Value(15.0)})); t197103.next();) { Value x_83562 = t197103.now();
(void)({ const Value t197104[] = {K2_83551, ({ const Value t197105 = P15_83554; ({ const Value t197106[] = {x_83562}; invoke(t197105, NM(481), SITE(124492), t197106, uint32_t(1)); }); }), ({ const Value t197107 = P15_83554; ({ const Value t197108[] = {Value(2.2)}; invoke(t197107, NM(485), SITE(124493), t197108, uint32_t(1)); }); }), Value((3.0 * num(get(P15_83554, NM(302), SITE(124494))))), G.WARM13_3110, Value((0.5 * num(n3_83557)))}; call(G.glow2_2850, undefined, t197104, uint32_t(6)); });
}
}
(void)({ double t197109 = (num(get(i_83552, NM(103), SITE(124495))) - 18.5); Value t197110 = get(i_83552, NM(522), SITE(124496)); Value t197111 = get(i_83552, NM(516), SITE(124497)); f3003(K2_83551, TX(647), Value(t197109), t197110, Value(9.0), t197111, get(T6_83553, NM(484), SITE(124498)), undefined, undefined); });
return undefined;
}
// room 100066
Value w13808(const Call& c) { Globals& G = *now_; (void)c;     Value i_83927 = c[0]; 
return ({ const Value t198317 = ({ Value t198316 = made(SHAPE(2065), {made(SHAPE(2066), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(28)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1922), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(28)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t198316, ({ const Value t198315[] = {i_83927}; call(G.look2_3154, undefined, t198315, uint32_t(1)); })); }); truthy(t198317) ? t198317 : made(SHAPE(2066), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(28)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// function 100610
Value w13891(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84204 = c.fn->held_()[0]; const Value P15_84205 = c.fn->held_()[1]; const Value mat5_84206 = c.fn->held_()[2];   
{ double e_84208 = 0.0;
for (; (e_84208 < 5.0); (e_84208 = (e_84208 + 1.0))) {
{
double x_84209 = ((-1.7) + (e_84208 * 0.82)); Value q2_84210 = ({ Value t199170 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t199170, Jmod(double(i32(num(({ double t199169 = e_84208; add(Value(t199169), get(S44_84204, NM(532), SITE(125860))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t199171 = P15_84205; ({ const Value t199172[] = {Value(x_84209), Value(1.68), Value(0.32), ({ const Value t199173[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_84206, undefined, t199173, uint32_t(1)); })}; invoke(t199171, NM(349), SITE(125861), t199172, uint32_t(4)); }); });
(void)({ const Value t199174 = P15_84205; ({ const Value t199175[] = {Value(x_84209), Value(1.68), Value(0.2), ({ const Value t199176[] = {q2_84210}; call(mat5_84206, undefined, t199176, uint32_t(1)); }), Value(false)}; invoke(t199174, NM(349), SITE(125862), t199175, uint32_t(5)); }); });
(void)({ const Value t199177 = P15_84205; ({ const Value t199178[] = {Value(x_84209), Value(1.68), Value(0.09), ({ const Value t199179[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_84206, undefined, t199179, uint32_t(1)); }), Value(false)}; invoke(t199177, NM(349), SITE(125863), t199178, uint32_t(5)); }); });
}
} }
(void)({ const Value t199180[] = {S44_84204, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_3167, undefined, t199180, uint32_t(4)); });
{ double e_84211 = 0.0;
for (; (e_84211 < 6.0); (e_84211 = (e_84211 + 1.0))) {
{
double x_84212 = ((-1.6) + (e_84211 * 0.62)); double k_84213 = Jmod(num(({ double t199182 = e_84211; add(Value(t199182), get(S44_84204, NM(532), SITE(125864))); })), 3.0);
if ((k_84213 == 0.0)) { (void)({ const Value t199183 = P15_84205; ({ const Value t199184[] = {listed({listed({Value((x_84212 - 0.14)), Value(0.7)}), listed({Value((x_84212 - 0.1)), Value(1.16)}), listed({Value((x_84212 + 0.1)), Value(1.16)}), listed({Value((x_84212 + 0.14)), Value(0.7)})}), ({ const Value t199185[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_84206, undefined, t199185, uint32_t(1)); })}; invoke(t199183, NM(487), SITE(125865), t199184, uint32_t(2)); }); });
 } else { if ((k_84213 == 1.0)) { (void)({ const Value t199186 = P15_84205; ({ const Value t199187[] = {listed({listed({listed({Value((x_84212 - 0.14)), Value(0.7)}), listed({Value((x_84212 - 0.12)), Value(0.94)}), listed({Value((x_84212 + 0.1)), Value(0.96)}), listed({Value((x_84212 + 0.1)), Value(0.7)})}), listed({listed({Value((x_84212 + 0.08)), Value(0.95)}), listed({Value((x_84212 + 0.16)), Value(1.24)})})}), ({ const Value t199188[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_84206, undefined, t199188, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S44_84204, NM(302), SITE(125866))))))}; invoke(t199186, NM(210), SITE(125867), t199187, uint32_t(3)); }); });
 } else { (void)f3070(S44_84204, x_84212, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f3070(S44_84204, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f3070(S44_84204, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// ruins 102251
Value w14030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84913 = c[0]; Value i_84914 = c[1]; Value T6_84915 = c[2]; 
const Value t200724 = T6_84915; needObject(t200724); Value r4_84916 = get(t200724, NM(61), SITE(126715)); double dir_84917 = (less(({ const Value t200725[] = {Value(1.0)}; call(r4_84916, undefined, t200725, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84918 = ({ const Value t200726[] = {K2_84913, get(T6_84915, NM(481), SITE(126716)), add(get(T6_84915, NM(8), SITE(126717)), Value(1.0)), get(T6_84915, NM(302), SITE(126718)), get(T6_84915, NM(49), SITE(126719)), Value(dir_84917)}; call(G.pen5_3198, undefined, t200726, uint32_t(6)); }); Value st6_84919 = ({ const Value t200727 = T6_84915; ({ const Value t200728[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t200727, NM(484), SITE(126720), t200728, uint32_t(1)); }); }); Value dk_84920 = ({ const Value t200729 = T6_84915; ({ const Value t200730[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t200729, NM(484), SITE(126721), t200730, uint32_t(1)); }); }); Value moss_84921 = ({ const Value t200731 = T6_84915; ({ const Value t200732[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t200731, NM(484), SITE(126722), t200732, uint32_t(1)); }); }); const Value t200733 = K2_84913; needObject(t200733); Value c2_84922 = get(t200733, NM(186), SITE(126723));
(void)({ const double t200734 = 0.9; set(c2_84922, NM(290), Value(t200734), SITE(126724)); t200734; });
(void)({ const Value t200735 = P15_84918; ({ const Value t200736[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st6_84919}; invoke(t200735, NM(487), SITE(126725), t200736, uint32_t(2)); }); });
(void)({ const Value t200737 = P15_84918; ({ const Value t200738[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st6_84919}; invoke(t200737, NM(487), SITE(126726), t200738, uint32_t(2)); }); });

(void)f14031((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t200739[] = {Value(5.0)}; call(r4_84916, undefined, t200739, uint32_t(1)); })))), 40.0, r4_84916, P15_84918, st6_84919, K2_84913, T6_84915);
(void)f14031(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t200740[] = {Value(6.0)}; call(r4_84916, undefined, t200740, uint32_t(1)); })))), 60.0, r4_84916, P15_84918, st6_84919, K2_84913, T6_84915);
(void)f14031(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t200741[] = {Value(7.0)}; call(r4_84916, undefined, t200741, uint32_t(1)); })))), 80.0, r4_84916, P15_84918, st6_84919, K2_84913, T6_84915);
(void)({ const Value t200742 = P15_84918; ({ const Value t200743[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_84920}; invoke(t200742, NM(488), SITE(126727), t200743, uint32_t(5)); }); });
(void)({ const Value t200744 = P15_84918; ({ const Value t200745[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st6_84919}; invoke(t200744, NM(487), SITE(126728), t200745, uint32_t(2)); }); });
(void)({ const Value t200746 = c2_84922; invoke(t200746, NM(119), SITE(126729), nullptr, uint32_t(0)); });
for (Walk t200747(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t200747.next();) { const Value t200748 = listOf(t200747.now()); Value a2_84938 = element(t200748, 0.0); Value h4_84939 = element(t200748, 1.0);
{ double e_84940 = 0.0;
for (; (e_84940 < 6.0); (e_84940 = (e_84940 + 1.0))) {
{
Value x_84941 = add(a2_84938, Value(((e_84940 - 2.5) * 0.55)));
(void)({ const Value t200750 = c2_84922; ({ const Value t200751[] = {({ const Value t200752 = P15_84918; ({ const Value t200753[] = {a2_84938}; invoke(t200752, NM(481), SITE(126730), t200753, uint32_t(1)); }); }), ({ const Value t200754 = P15_84918; ({ const Value t200755[] = {add(h4_84939, Value(1.0))}; invoke(t200754, NM(485), SITE(126731), t200755, uint32_t(1)); }); })}; invoke(t200750, NM(326), SITE(126732), t200751, uint32_t(2)); }); });
(void)({ const Value t200756 = c2_84922; ({ const Value t200757[] = {({ const Value t200758 = P15_84918; ({ const Value t200759[] = {add(x_84941, Value(0.3))}; invoke(t200758, NM(481), SITE(126733), t200759, uint32_t(1)); }); }), ({ const Value t200760 = P15_84918; ({ const Value t200761[] = {h4_84939}; invoke(t200760, NM(485), SITE(126734), t200761, uint32_t(1)); }); }), ({ const Value t200762 = P15_84918; ({ const Value t200763[] = {Value((num(x_84941) - 0.4))}; invoke(t200762, NM(481), SITE(126735), t200763, uint32_t(1)); }); }), ({ const Value t200764 = P15_84918; ({ const Value t200765[] = {Value((num(h4_84939) * 0.5))}; invoke(t200764, NM(485), SITE(126736), t200765, uint32_t(1)); }); }), ({ const Value t200766 = P15_84918; ({ const Value t200767[] = {Value(({ double t200768 = (num(x_84941) * 1.0); (t200768 + ((e_84940 - 2.5) * 0.5)); }))}; invoke(t200766, NM(481), SITE(126737), t200767, uint32_t(1)); }); }), ({ const Value t200769 = P15_84918; ({ const Value t200770[] = {Value(0.0)}; invoke(t200769, NM(485), SITE(126738), t200770, uint32_t(1)); }); })}; invoke(t200756, NM(338), SITE(126739), t200757, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t200773 = ({ const Value t200771 = T6_84915; ({ const Value t200772[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t200771, NM(484), SITE(126740), t200772, uint32_t(1)); }); }); set(c2_84922, NM(289), t200773, SITE(126741)); t200773; });
(void)({ const double t200774 = Jmax(1.2, (0.34 * num(get(T6_84915, NM(302), SITE(126742))))); set(c2_84922, NM(290), Value(t200774), SITE(126743)); t200774; });
(void)({ const Value t200775 = c2_84922; invoke(t200775, NM(291), SITE(126744), nullptr, uint32_t(0)); });
(void)({ const double t200776 = 0.9; set(c2_84922, NM(290), Value(t200776), SITE(126745)); t200776; });
for (Walk t200777(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t200777.next();) { const Value t200778 = listOf(t200777.now()); Value a2_84942 = element(t200778, 0.0); Value h4_84943 = element(t200778, 1.0); Value w_84944 = element(t200778, 2.0);
{
(void)({ const Value t200779 = P15_84918; ({ const Value t200780[] = {listed({listed({Value((num(a2_84942) - 1.0)), Value(4.4)}), listed({Value((num(a2_84942) - 0.5)), Value(6.0)}), listed({Value((num(a2_84942) - 2.8)), h4_84943}), listed({Value((num(a2_84942) - 2.0)), h4_84943}), listed({a2_84942, Value(6.8)}), listed({add(a2_84942, Value(1.6)), add(h4_84943, Value(1.4))}), listed({add(a2_84942, Value(2.4)), add(h4_84943, Value(1.2))}), listed({add(a2_84942, Value(0.6)), Value(6.0)}), listed({add(a2_84942, Value(1.0)), Value(4.4)})}), ({ const Value t200781 = T6_84915; ({ const Value t200782[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t200781, NM(484), SITE(126746), t200782, uint32_t(1)); }); }), Value(false)}; invoke(t200779, NM(487), SITE(126747), t200780, uint32_t(3)); }); });
(void)({ const Value t200783 = P15_84918; ({ const Value t200784[] = {({ const Value t200785[] = {({ Value t200786 = get(i_84914, NM(516), SITE(126748)); add(t200786, Value(double(i32(num(a2_84942)) | i32(0.0)))); }), a2_84942, h4_84943, w_84944, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_3211, undefined, t200785, uint32_t(7)); }), ({ const Value t200787 = T6_84915; ({ const Value t200788[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t200787, NM(484), SITE(126749), t200788, uint32_t(1)); }); })}; invoke(t200783, NM(487), SITE(126750), t200784, uint32_t(2)); }); });
(void)({ const Value t200789 = P15_84918; ({ const Value t200790[] = {({ const Value t200791[] = {add(get(i_84914, NM(516), SITE(126751)), Value(9.0)), add(a2_84942, Value(1.4)), add(h4_84943, Value(2.2)), Value((num(w_84944) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_3211, undefined, t200791, uint32_t(7)); }), ({ const Value t200792 = T6_84915; ({ const Value t200793[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t200792, NM(484), SITE(126752), t200793, uint32_t(1)); }); })}; invoke(t200789, NM(487), SITE(126753), t200790, uint32_t(2)); }); });
}
}
(void)({ const Value t200794 = P15_84918; ({ const Value t200795[] = {({ const Value t200796[] = {get(i_84914, NM(516), SITE(126754)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t200796, uint32_t(7)); }), moss_84921, Value(false)}; invoke(t200794, NM(487), SITE(126755), t200795, uint32_t(3)); }); });
(void)({ const Value t200797 = P15_84918; ({ const Value t200798[] = {({ const Value t200799[] = {add(get(i_84914, NM(516), SITE(126756)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t200799, uint32_t(7)); }), moss_84921, Value(false)}; invoke(t200797, NM(487), SITE(126757), t200798, uint32_t(3)); }); });
if (less(({ const Value t200800[] = {Value(8.0)}; call(r4_84916, undefined, t200800, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84945 = 0.0;
for (; (e_84945 < 3.0); (e_84945 = (e_84945 + 1.0))) {
(void)({ const Value t200802 = K2_84913; ({ const Value t200803[] = {TX(1036), ({ Value t200804 = get(i_84914, NM(103), SITE(126758)); add(t200804, Value((dir_84917 * ((-24.0) + (e_84945 * 1.3))))); }), Value((num(get(i_84914, NM(522), SITE(126759))) - 1.0)), made(SHAPE(1957), {Value((truthy(double(i32(e_84945) & i32(1.0))) ? (-1.0) : 1.0)), TX(13119), ({ Value t200805 = get(K2_84913, NM(507), SITE(126760)); add(t200805, Value(e_84945)); })})}; invoke(t200802, NM(1161), SITE(126761), t200803, uint32_t(4)); }); });
} }
}
return undefined;
}
// g 104988
Value f14202(Value e_86356, Value i_86347, Value P15_86351, Value T6_86348) { Globals& G = *now_; 
Value a2_86357 = e_86356; double h4_86358 = (5.4 + (2.0 * num(({ const Value t205103[] = {get(i_86347, NM(516), SITE(129500)), Value(double(i32((num(e_86356) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t205103, uint32_t(2)); }))));
{ double q2_86359 = 0.0;
for (; (q2_86359 < 7.0); (q2_86359 = (q2_86359 + 1.0))) {
{
double u_86360 = (((q2_86359 / 6.0) * 2.0) - 0.93);
(void)({ const Value t205105 = P15_86351; ({ const Value t205106[] = {({ const Value t205108 = ({ const Value t205107[] = {a2_86357, Value(0.0), Value(((M_PI / 2.0) - (u_86360 * 0.75))), Value(h4_86358), Value((0.4 + (1.2 * std::fabs(u_86360)))), Value(0.62), Value(4.0)}; call(G.frond_3212, undefined, t205107, uint32_t(7)); }); ({ const Value t205109[] = {Value(function(w14203, "", 1, {}, 2))}; invoke(t205108, NM(16), SITE(129501), t205109, uint32_t(1)); }); }), ({ const Value t205110 = T6_86348; ({ const Value t205111[] = {(truthy(double(i32(q2_86359) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t205110, NM(484), SITE(129502), t205111, uint32_t(1)); }); }), Value(false)}; invoke(t205105, NM(487), SITE(129503), t205106, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 106586
Value w14327(const Call& c) { (void)c;   const Value K2_87245 = c.fn->held_()[0]; const Value i_87246 = c.fn->held_()[1]; const Value P15_87248 = c.fn->held_()[2];   
(void)({ const Value t207673 = K2_87245; ({ const Value t207674[] = {TX(1435), ({ Value t207675 = get(i_87246, NM(103), SITE(131005)); add(t207675, Value((num(get(P15_87248, NM(370), SITE(131006))) * 13.0))); }), Value((num(get(i_87246, NM(522), SITE(131007))) - 0.5)), made(SHAPE(2103), {Value(1.0), get(K2_87245, NM(507), SITE(131008)), TX(13180), Value(0.86)})}; invoke(t207673, NM(1161), SITE(131009), t207674, uint32_t(4)); }); });
(void)({ const Value t207676 = K2_87245; ({ const Value t207677[] = {TX(1435), ({ Value t207678 = get(i_87246, NM(103), SITE(131010)); add(t207678, Value((num(get(P15_87248, NM(370), SITE(131011))) * 16.6))); }), Value((num(get(i_87246, NM(522), SITE(131012))) - 0.5)), made(SHAPE(2104), {Value((-1.0)), add(get(K2_87245, NM(507), SITE(131013)), Value(2.0)), TX(11771), Value(0.86), Value(0.7)})}; invoke(t207676, NM(1161), SITE(131014), t207677, uint32_t(4)); }); });
(void)({ double t207680 = ({ Value t207679 = get(i_87246, NM(103), SITE(131015)); (num(t207679) - (num(get(P15_87248, NM(370), SITE(131016))) * 4.0)); }); double t207681 = (num(get(i_87246, NM(522), SITE(131017))) - 1.0); Value t207682 = get(i_87246, NM(516), SITE(131018)); f3279(K2_87245, Value(t207680), Value(t207681), t207682, get(P15_87248, NM(370), SITE(131019)), undefined); });
(void)({ double t207684 = ({ Value t207683 = get(i_87246, NM(103), SITE(131020)); (num(t207683) - (num(get(P15_87248, NM(370), SITE(131021))) * 5.4)); }); double t207685 = (num(get(i_87246, NM(522), SITE(131022))) - 1.0); Value t207686 = add(get(i_87246, NM(516), SITE(131023)), Value(1.0)); f3279(K2_87245, Value(t207684), Value(t207685), t207686, Value((-num(get(P15_87248, NM(370), SITE(131024))))), undefined); });
return undefined;
}
// penguins 106637
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87278 = c[0]; Value q2_87279 = c[1]; Value T6_87280 = c[2]; 
double n3_87281 = (7.0 + double(i32((num(({ const Value t207724 = T6_87280; ({ const Value t207725[] = {Value(1.0)}; invoke(t207724, NM(61), SITE(131056), t207725, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_87282 = get(T6_87280, NM(204), SITE(131057));
{ double j_87283 = 0.0;
for (; (j_87283 < n3_87281); (j_87283 = (j_87283 + 1.0))) {
{
bool still13_87284 = (Jmod(j_87283, 3.0) == 0.0); double w_87285 = 0.35; double dir_87286 = (truthy(double(i32(j_87283) & i32(1.0))) ? 1.0 : (-1.0)); double off3_87287 = (still13_87284 ? 0.0 : (3.0 * std::sin(({ double t207727 = ((num(get(K2_87278, NM(507), SITE(131058))) * w_87285) * 0.3); (t207727 + j_87283); })))); double go4_87288 = (still13_87284 ? dir_87286 : ((std::cos(({ double t207728 = ((num(get(K2_87278, NM(507), SITE(131059))) * w_87285) * 0.3); (t207728 + j_87283); })) > 0.0) ? 1.0 : (-1.0))); Value X_87289 = add(({ Value t207729 = get(q2_87279, NM(103), SITE(131060)); add(t207729, Value(((j_87283 - (n3_87281 / 2.0)) * 1.15))); }), Value(off3_87287)); Value z_87290 = ({ Value t207730 = get(q2_87279, NM(522), SITE(131061)); add(t207730, Value((Jmod(j_87283, 3.0) * 0.8))); }); const Value t207732 = listOf(({ const Value t207731[] = {K2_87278, X_87289, z_87290}; call(G.foot4_3249, undefined, t207731, uint32_t(3)); })); Value x_87291 = element(t207732, 0.0); Value y_87292 = element(t207732, 1.0); Value m3_87293 = element(t207732, 2.0); Value P15_87294 = ({ const Value t207733[] = {K2_87278, x_87291, y_87292, m3_87293, get(T6_87280, NM(190), SITE(131062)), Value(go4_87288)}; call(G.pen5_3198, undefined, t207733, uint32_t(6)); }); double s2_87295 = (still13_87284 ? 0.0 : (0.06 * std::sin(({ double t207734 = (num(get(K2_87278, NM(507), SITE(131063))) * 6.0); (t207734 + j_87283); }))));
(void)({ const double t207735 = 0.7; set(get(K2_87278, NM(186), SITE(131064)), NM(290), Value(t207735), SITE(131065)); t207735; });
(void)({ const Value t207736 = P15_87294; ({ const Value t207737[] = {listed({listed({Value(((-0.13) + s2_87295)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_87295)), Value(0.5)}), listed({Value((0.0 + s2_87295)), Value(0.62), Value((0.08 + s2_87295)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_87295)), Value(0.02)})}), ({ const Value t207738[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_87282, undefined, t207738, uint32_t(1)); })}; invoke(t207736, NM(722), SITE(131066), t207737, uint32_t(2)); }); });
(void)({ const Value t207739 = P15_87294; ({ const Value t207740[] = {listed({listed({Value((0.02 + s2_87295)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_87295)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_87295)), Value(0.05)})}), ({ const Value t207741[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_87282, undefined, t207741, uint32_t(1)); }), Value(false)}; invoke(t207739, NM(722), SITE(131067), t207740, uint32_t(3)); }); });
(void)({ const Value t207742 = P15_87294; ({ const Value t207743[] = {listed({listed({Value((0.08 + s2_87295)), Value(0.53)}), listed({Value((0.2 + s2_87295)), Value(0.5)}), listed({Value((0.08 + s2_87295)), Value(0.48)})}), ({ const Value t207744[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_87282, undefined, t207744, uint32_t(1)); }), Value(false)}; invoke(t207742, NM(487), SITE(131068), t207743, uint32_t(3)); }); });
(void)({ const Value t207745 = P15_87294; ({ const Value t207746[] = {listed({listed({listed({Value(((-0.1) + s2_87295)), Value(0.4)}), listed({Value(((-0.2) + s2_87295)), Value(0.2)})})}), ({ const Value t207747[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_87282, undefined, t207747, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_87293))))}; invoke(t207745, NM(210), SITE(131069), t207746, uint32_t(3)); }); });
}
} }
return undefined;
}
// caravan 106693
Value w14341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87328 = c[0]; Value q2_87329 = c[1]; Value T6_87330 = c[2]; 
double dir_87331 = (less(({ const Value t207850 = T6_87330; ({ const Value t207851[] = {Value(1.0)}; invoke(t207850, NM(61), SITE(131137), t207851, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207853 = listOf(({ const Value t207852[] = {K2_87328, T6_87330, Value(0.9), Value(36.0)}; call(G.pace2_3342, undefined, t207852, uint32_t(4)); })); Value u_87332 = element(t207853, 0.0); Value a2_87333 = element(t207853, 1.0); double n3_87334 = (3.0 + double(i32((num(({ const Value t207854 = T6_87330; ({ const Value t207855[] = {Value(2.0)}; invoke(t207854, NM(61), SITE(131138), t207855, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_87335 = get(T6_87330, NM(204), SITE(131139));
(void)({ const Value t207856[] = {K2_87328, a2_87333, Value(function(w14342, "", 0, {K2_87328, q2_87329, Value(dir_87331), u_87332, Value(n3_87334), T6_87330, f3_87335}, 2))}; call(G.faded_3343, undefined, t207856, uint32_t(3)); });
return undefined;
}
// function 108509
Value w14475(const Call& c) { (void)c;     Value e_87787 = c[0]; 
return Value(!equal(e_87787, TX(13218)));
}
// villa 110419
Value w14622(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88446 = c[0]; Value i_88447 = c[1]; Value T6_88448 = c[2]; 
Value P15_88449 = ({ const Value t210294[] = {K2_88446, i_88447, T6_88448}; call(G.begin_3445, undefined, t210294, uint32_t(3)); }); Value mat5_88450 = ({ const Value t210295[] = {K2_88446}; call(G.near6_3195, undefined, t210295, uint32_t(1)); }); Value q2_88451 = ({ const Value t210296[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_88450, undefined, t210296, uint32_t(1)); }); Value tile2_88452 = ({ const Value t210297[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_88450, undefined, t210297, uint32_t(1)); }); Value dark5_88453 = ({ const Value t210298 = K2_88446; ({ const Value t210299[] = {({ const Value t210300 = K2_88446; ({ const Value t210301[] = {({ const Value t210302 = get(K2_88446, NM(207), SITE(132527)); ({ const Value t210303[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t210302, NM(193), SITE(132528), t210303, uint32_t(1)); }); }), G.WARM18_3435, Value((0.8 * num(({ const Value t210304 = get(K2_88446, NM(207), SITE(132529)); ({ const Value t210305[] = {Value(0.4), Value(0.5)}; invoke(t210304, NM(154), SITE(132530), t210305, uint32_t(2)); }); }))))}; invoke(t210300, NM(480), SITE(132531), t210301, uint32_t(3)); }); })}; invoke(t210298, NM(479), SITE(132532), t210299, uint32_t(1)); }); });
(void)({ const Value t210306 = P15_88449; ({ const Value t210307[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_88451}; invoke(t210306, NM(488), SITE(132533), t210307, uint32_t(5)); }); });
(void)({ const Value t210308 = P15_88449; ({ const Value t210309[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile2_88452}; invoke(t210308, NM(487), SITE(132534), t210309, uint32_t(2)); }); });
(void)({ const Value t210310 = P15_88449; ({ const Value t210311[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_88451}; invoke(t210310, NM(488), SITE(132535), t210311, uint32_t(5)); }); });
(void)({ const Value t210312 = P15_88449; ({ const Value t210313[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile2_88452}; invoke(t210312, NM(487), SITE(132536), t210313, uint32_t(2)); }); });
{ double e_88454 = 0.0;
for (; (e_88454 < 5.0); (e_88454 = (e_88454 + 1.0))) {
{
double x_88455 = ((-11.6) + (e_88454 * 3.4));
(void)({ const Value t210315 = P15_88449; ({ const Value t210316[] = {listed({listed({Value(x_88455), Value(0.0)}), listed({Value(x_88455), Value(2.6)}), listed({Value(x_88455), Value(4.0), Value((x_88455 + 1.2)), Value(4.0)}), listed({Value((x_88455 + 2.4)), Value(4.0), Value((x_88455 + 2.4)), Value(2.6)}), listed({Value((x_88455 + 2.4)), Value(0.0)})}), dark5_88453}; invoke(t210315, NM(722), SITE(132537), t210316, uint32_t(2)); }); });
(void)({ const Value t210317 = P15_88449; ({ const Value t210318[] = {Value((x_88455 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t210319[] = {K2_88446, ({ const Value t210320[] = {get(i_88447, NM(516), SITE(132538)), Value(e_88454)}; call(G.hash_268, undefined, t210320, uint32_t(2)); })}; call(G.pane7_3197, undefined, t210319, uint32_t(2)); })}; invoke(t210317, NM(488), SITE(132539), t210318, uint32_t(5)); }); });
}
} }
(void)({ const Value t210321 = P15_88449; ({ const Value t210322[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t210323[] = {K2_88446, Value(0.3)}; call(G.pane7_3197, undefined, t210323, uint32_t(2)); })}; invoke(t210321, NM(722), SITE(132540), t210322, uint32_t(2)); }); });
(void)({ const Value t210324 = P15_88449; ({ const Value t210325[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t210326[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_88450, undefined, t210326, uint32_t(1)); })}; invoke(t210324, NM(488), SITE(132541), t210325, uint32_t(5)); }); });
for (Walk t210327(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t210327.next();) { const Value t210328 = listOf(t210327.now()); Value x_88456 = element(t210328, 0.0); Value h4_88457 = element(t210328, 1.0);
(void)({ double t210330 = double(i32(num(add(get(i_88447, NM(516), SITE(132542)), x_88456))) | i32(0.0)); f3307(K2_88446, P15_88449, x_88456, h4_88457, Value(t210330), ({ const Value t210329[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_88450, undefined, t210329, uint32_t(1)); }), TX(2242)); });
}
(void)({ const Value t210331[] = {K2_88446, P15_88449, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t210331, uint32_t(4)); });
return undefined;
}
// function 111034
Value w14671(const Call& c) { (void)c;     Value __88839 = c[0]; Value e_88840 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_88840) * 0.175))), Value((1.6 - (num(e_88840) * 0.025)))}), listed({Value(((-0.7) + (num(e_88840) * 0.175))), Value((2.5 - (num(e_88840) * 0.025)))})});
}
// panther 111411
Value w14715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89152 = c[0]; Value q2_89153 = c[1]; Value T6_89154 = c[2]; 
const Value t212633 = listOf(({ const Value t212629[] = {({ Value t212632 = get(K2_89152, NM(507), SITE(133975)); add(t212632, Value((60.0 * num(({ const Value t212630 = T6_89154; ({ const Value t212631[] = {Value(1.0)}; invoke(t212630, NM(61), SITE(133976), t212631, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_3477, undefined, t212629, uint32_t(3)); })); Value at19_89155 = element(t212633, 0.0); Value dir_89156 = element(t212633, 1.0);
(void)({ const Value t212634 = K2_89152; ({ const Value t212635[] = {TX(13431), add(get(q2_89153, NM(103), SITE(133977)), at19_89155), get(q2_89153, NM(522), SITE(133978)), made(SHAPE(2129), {dir_89156, Value((num(get(K2_89152, NM(507), SITE(133979))) * 5.0)), TX(13432), Value(0.2)})}; invoke(t212634, NM(1161), SITE(133980), t212635, uint32_t(4)); }); });
return undefined;
}
// day13 111948
Value w14753(const Call& c) { (void)c;     Value K2_89340 = c[0]; 
return Value((less(get(get(K2_89340, NM(268), SITE(134395)), NM(174), SITE(134396)), Value(8.0), 1) && less(get(get(K2_89340, NM(268), SITE(134397)), NM(174), SITE(134398)), Value(19.0), 0)));
}
// body 111974
Value w14759(const Call& c) { (void)c;     Value K2_89377 = c[0]; Value P15_89378 = c[1]; Value a2_89379 = c[2]; Value b_89380 = c[3]; Value c1_89381 = c[4]; Value c2_89382 = c[5]; Value t213288 = c[6]; if (t213288.undef()) t213288 = Value(1.0); Value seated3_89383 = t213288; 
(void)({ const Value t213289 = P15_89378; ({ const Value t213290[] = {Value((num(a2_89379) - 0.2)), b_89380, Value(0.4), Value((truthy(seated3_89383) ? 0.58 : 0.8)), c1_89381, Value(false)}; invoke(t213289, NM(488), SITE(134440), t213290, uint32_t(6)); }); });
(void)({ const Value t213291 = P15_89378; ({ const Value t213292[] = {a2_89379, add(b_89380, Value((truthy(seated3_89383) ? 0.74 : 0.98))), Value(0.15), c2_89382, Value(false)}; invoke(t213291, NM(349), SITE(134441), t213292, uint32_t(5)); }); });
return undefined;
}
// buildsite 112741
Value w14791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89597 = c[0]; Value i_89598 = c[1]; Value T6_89599 = c[2]; 
Value P15_89600 = ({ const Value t213799[] = {K2_89597, i_89598, T6_89599}; call(G.PT3_3509, undefined, t213799, uint32_t(3)); }); const Value t213800 = T6_89599; needObject(t213800); Value mat5_89601 = get(t213800, NM(484), SITE(134694)); Value r4_89602 = get(t213800, NM(61), SITE(134695)); Value con_89603 = ({ const Value t213801[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_89601, undefined, t213801, uint32_t(1)); }); double done2_89604 = (11.0 + double(i32((num(({ const Value t213802[] = {Value(1.0)}; call(r4_89602, undefined, t213802, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_89605 = 24.0;
(void)({ const Value t213803 = P15_89600; ({ const Value t213804[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_89605 * 3.4)), ({ const Value t213805[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_89601, undefined, t213805, uint32_t(1)); })}; invoke(t213803, NM(488), SITE(134696), t213804, uint32_t(5)); }); });
(void)({ const Value t213806[] = {K2_89597, P15_89600, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_89605 * 3.4) - 7.0)), Value(7.0), Value((n3_89605 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_89598, NM(516), SITE(134697)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_3517, undefined, t213806, uint32_t(12)); });
(void)({ const Value t213807 = P15_89600; ({ const Value t213808[] = {({ const Value t213809 = global(NM(122), SITE(134698)); ({ const Value t213810[] = {made(SHAPE(6), {Value((n3_89605 - 2.0))}), Value(function(w14792, "", 2, {}, 2))}; invoke(t213809, NM(123), SITE(134699), t213810, uint32_t(2)); }); }), ({ const Value t213811[] = {G.CREAM5_3507}; call(mat5_89601, undefined, t213811, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P15_89600, NM(302), SITE(134700))))))}; invoke(t213807, NM(210), SITE(134701), t213808, uint32_t(3)); }); });
{ double e_89613 = 0.0;
for (; (e_89613 < done2_89604); (e_89613 = (e_89613 + 1.0))) {
{
double y_89614 = (e_89613 * 3.4);
(void)({ const Value t213813 = P15_89600; ({ const Value t213814[] = {Value(6.0), Value((y_89614 + 3.0)), Value(24.0), Value(0.45), con_89603}; invoke(t213813, NM(488), SITE(134702), t213814, uint32_t(5)); }); });
(void)({ const Value t213815 = P15_89600; ({ const Value t213816[] = {({ const Value t213817 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t213818[] = {Value(function(w14793, "", 1, {Value(y_89614)}, 2))}; invoke(t213817, NM(16), SITE(134703), t213818, uint32_t(1)); }); }), con_89603, Value(Jmax(1.2, (0.7 * num(get(P15_89600, NM(302), SITE(134704))))))}; invoke(t213815, NM(210), SITE(134705), t213816, uint32_t(3)); }); });
if ((e_89613 < (done2_89604 - 5.0))) {
(void)({ const Value t213819 = P15_89600; ({ const Value t213820[] = {Value(6.4), Value((y_89614 + 0.1)), Value(23.2), Value(2.9), ({ const Value t213821 = K2_89597; ({ const Value t213822[] = {({ const Value t213823 = K2_89597; ({ const Value t213824[] = {({ const Value t213825 = get(K2_89597, NM(207), SITE(134706)); ({ const Value t213826[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t213825, NM(193), SITE(134707), t213826, uint32_t(1)); }); }), get(get(K2_89597, NM(207), SITE(134708)), NM(506), SITE(134709)), Value(0.2)}; invoke(t213823, NM(480), SITE(134710), t213824, uint32_t(3)); }); })}; invoke(t213821, NM(479), SITE(134711), t213822, uint32_t(1)); }); }), Value(false)}; invoke(t213819, NM(488), SITE(134712), t213820, uint32_t(6)); }); });
} else {
if ((e_89613 < (done2_89604 - 2.0))) {
(void)({ const Value t213827 = P15_89600; ({ const Value t213828[] = {Value(6.2), Value((y_89614 + 0.1)), Value(11.0), Value(2.8), ({ const Value t213829[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_89601, undefined, t213829, uint32_t(1)); }), Value(false)}; invoke(t213827, NM(488), SITE(134713), t213828, uint32_t(6)); }); });
}
}
}
} }
double X_89606 = 34.0; double H7_89607 = ((done2_89604 * 3.4) + 24.0); Value crane3_89608 = ({ const Value t213830[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_89601, undefined, t213830, uint32_t(1)); });
(void)({ const Value t213831 = P15_89600; ({ const Value t213832[] = {({ Arr* t213833 = array(3); t213833->push(listed({listed({Value((X_89606 - 0.9)), Value(0.0)}), listed({Value((X_89606 - 0.9)), Value(H7_89607)})})); t213833->push(listed({listed({Value((X_89606 + 0.9)), Value(0.0)}), listed({Value((X_89606 + 0.9)), Value(H7_89607)})})); spread(t213833, ({ const Value t213834 = global(NM(122), SITE(134714)); ({ const Value t213835[] = {made(SHAPE(6), {Value(double(i32((H7_89607 / 3.0)) | i32(0.0)))}), Value(function(w14794, "", 2, {Value(X_89606)}, 2))}; invoke(t213834, NM(123), SITE(134715), t213835, uint32_t(2)); }); })); Value{t213833}; }), crane3_89608, Value(1.0)}; invoke(t213831, NM(210), SITE(134716), t213832, uint32_t(3)); }); });
double g_89609 = (1.0 + (0.16 * std::sin(num(({ double t213836 = (num(get(K2_89597, NM(507), SITE(134717))) * 0.05); add(Value(t213836), get(i_89598, NM(516), SITE(134718))); }))))); double a2_89610 = (X_89606 - (44.0 * g_89609));
(void)({ const Value t213837 = P15_89600; ({ const Value t213838[] = {listed({listed({listed({Value(a2_89610), Value(H7_89607)}), listed({Value((X_89606 + 13.0)), Value(H7_89607)})}), listed({listed({Value(a2_89610), Value(H7_89607)}), listed({Value(X_89606), Value((H7_89607 + 7.0))})}), listed({listed({Value((X_89606 + 13.0)), Value(H7_89607)}), listed({Value(X_89606), Value((H7_89607 + 7.0))})}), listed({listed({Value(X_89606), Value(H7_89607)}), listed({Value(X_89606), Value((H7_89607 + 7.0))})}), listed({listed({Value(a2_89610), Value((H7_89607 + 1.4))}), listed({Value(X_89606), Value((H7_89607 + 1.4))})})}), crane3_89608, Value(1.4)}; invoke(t213837, NM(210), SITE(134719), t213838, uint32_t(3)); }); });
(void)({ const Value t213839 = P15_89600; ({ const Value t213840[] = {Value((X_89606 + 9.0)), Value((H7_89607 - 3.0)), Value(4.0), Value(3.0), con_89603}; invoke(t213839, NM(488), SITE(134720), t213840, uint32_t(5)); }); });
(void)({ const Value t213841 = P15_89600; ({ const Value t213842[] = {listed({listed({listed({Value((a2_89610 + 14.0)), Value(H7_89607)}), listed({Value((a2_89610 + 14.0)), Value(((H7_89607 - 16.0) - (6.0 * std::sin((num(get(K2_89597, NM(507), SITE(134721))) * 0.1)))))})})}), ({ const Value t213843[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_89601, undefined, t213843, uint32_t(1)); }), Value(0.8)}; invoke(t213841, NM(210), SITE(134722), t213842, uint32_t(3)); }); });
(void)({ const Value t213844 = P15_89600; ({ const Value t213845[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t213846[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89601, undefined, t213846, uint32_t(1)); })}; invoke(t213844, NM(488), SITE(134723), t213845, uint32_t(5)); }); });
(void)({ const Value t213847 = P15_89600; ({ const Value t213848[] = {TX(13457), Value(4.0), Value(0.8), Value(1.2), ({ const Value t213849 = K2_89597; ({ const Value t213850[] = {G.WHITE18_3500, Value(0.95)}; invoke(t213849, NM(479), SITE(134724), t213850, uint32_t(2)); }); })}; invoke(t213847, NM(39), SITE(134725), t213848, uint32_t(5)); }); });
(void)({ const Value t213851[] = {K2_89597, P15_89600, listed({listed({Value(X_89606), Value((H7_89607 + 7.0))}), listed({Value(a2_89610), Value(H7_89607)}), listed({Value((X_89606 + 13.0)), Value(H7_89607)})}), G.RED15_3503}; call(G.lampRow_3258, undefined, t213851, uint32_t(4)); });
(void)({ const Value t213852[] = {K2_89597, P15_89600, ({ const Value t213853 = global(NM(122), SITE(134726)); ({ const Value t213854[] = {made(SHAPE(6), {Value(done2_89604)}), Value(function(w14795, "", 2, {}, 2))}; invoke(t213853, NM(123), SITE(134727), t213854, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_3258, undefined, t213852, uint32_t(4)); });
return undefined;
}
// function 113280
Value w14847(const Call& c) { (void)c;     const Value t215098 = listOf(c[0]); Value x_89986 = element(t215098, 0.0); Value y_89987 = element(t215098, 1.0); 
return listed({x_89986, Value((num(y_89987) - 3.0))});
}
// shellpickers 113859
Value w14904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90394 = c[0]; Value q2_90395 = c[1]; Value T6_90396 = c[2]; 
(void)({ const Value t216409 = K2_90394; ({ const Value t216410[] = {get(q2_90395, NM(103), SITE(136063)), get(q2_90395, NM(522), SITE(136064)), ({ Obj* t216411 = object(5); copyInto(t216411, ({ const Value t216412 = K2_90394; ({ const Value t216413[] = {get(q2_90395, NM(532), SITE(136065))}; invoke(t216412, NM(578), SITE(136066), t216413, uint32_t(1)); }); })); t216411->put(NM(361), TX(1080)); t216411->put(NM(370), Value(1.0)); t216411->put(NM(297), Value(1.0)); t216411->put(NM(597), TX(13204)); Value{t216411}; })}; invoke(t216409, NM(579), SITE(136067), t216410, uint32_t(3)); }); });
(void)({ const Value t216414 = K2_90394; ({ const Value t216415[] = {add(get(q2_90395, NM(103), SITE(136068)), Value(2.4)), add(get(q2_90395, NM(522), SITE(136069)), Value(1.0)), ({ Obj* t216416 = object(3); copyInto(t216416, ({ const Value t216417 = K2_90394; ({ const Value t216418[] = {add(get(q2_90395, NM(532), SITE(136070)), Value(1.0))}; invoke(t216417, NM(578), SITE(136071), t216418, uint32_t(1)); }); })); t216416->put(NM(370), Value((-1.0))); t216416->put(NM(361), TX(1417)); Value{t216416}; })}; invoke(t216414, NM(579), SITE(136072), t216415, uint32_t(3)); }); });
(void)({ const Value t216419 = K2_90394; ({ const Value t216420[] = {add(get(q2_90395, NM(103), SITE(136073)), Value(4.0)), get(q2_90395, NM(522), SITE(136074)), ({ Obj* t216421 = object(4); copyInto(t216421, ({ const Value t216422 = K2_90394; ({ const Value t216423[] = {add(get(q2_90395, NM(532), SITE(136075)), Value(2.0))}; invoke(t216422, NM(578), SITE(136076), t216423, uint32_t(1)); }); })); t216421->put(NM(152), Value(0.6)); t216421->put(NM(361), TX(1080)); t216421->put(NM(370), Value((-1.0))); Value{t216421}; })}; invoke(t216419, NM(579), SITE(136077), t216420, uint32_t(3)); }); });
Value P15_90397 = ({ const Value t216424[] = {K2_90394, T6_90396}; call(G.S02_3550, undefined, t216424, uint32_t(2)); }); Value f3_90398 = get(T6_90396, NM(204), SITE(136078));
(void)({ const Value t216425 = P15_90397; ({ const Value t216426[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t216427[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_90398, undefined, t216427, uint32_t(1)); })}; invoke(t216425, NM(487), SITE(136079), t216426, uint32_t(2)); }); });
{ double e_90399 = 0.0;
for (; (e_90399 < 8.0); (e_90399 = (e_90399 + 1.0))) {
(void)({ const Value t216429 = P15_90397; ({ const Value t216430[] = {Value(({ double t216433 = ((-3.0) + (e_90399 * 0.5)); (t216433 + (num(({ const Value t216431 = T6_90396; ({ const Value t216432[] = {Value(e_90399)}; invoke(t216431, NM(61), SITE(136080), t216432, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t216434[] = {(truthy(double(i32(e_90399) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_90398, undefined, t216434, uint32_t(1)); }), Value(false)}; invoke(t216429, NM(349), SITE(136081), t216430, uint32_t(5)); }); });
} }
return undefined;
}
// raccoons 114026
Value w14924(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90524 = c[0]; Value q2_90525 = c[1]; Value T6_90526 = c[2]; 
Value P15_90527 = ({ const Value t216790[] = {K2_90524, T6_90526}; call(G.S02_3550, undefined, t216790, uint32_t(2)); }); Value f3_90528 = get(T6_90526, NM(204), SITE(136288));
(void)({ const Value t216791 = P15_90527; ({ const Value t216792[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t216793[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_90528, undefined, t216793, uint32_t(1)); })}; invoke(t216791, NM(487), SITE(136289), t216792, uint32_t(2)); }); });
(void)({ const Value t216794 = P15_90527; ({ const Value t216795[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t216796[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_90528, undefined, t216796, uint32_t(1)); })}; invoke(t216794, NM(487), SITE(136290), t216795, uint32_t(2)); }); });
{ double e_90529 = 0.0;
for (; (e_90529 < 3.0); (e_90529 = (e_90529 + 1.0))) {
{
Value a2_90530 = ({ Value t216798 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t216798, e_90529); }); double b_90531 = ((e_90529 == 1.0) ? 0.92 : 0.0); double d_90532 = ((e_90529 == 2.0) ? (-1.0) : 1.0); Value g_90533 = ({ const Value t216799[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_90528, undefined, t216799, uint32_t(1)); });
(void)({ const Value t216800 = P15_90527; ({ const Value t216801[] = {listed({listed({Value((num(a2_90530) - (0.3 * d_90532))), Value(b_90531)}), listed({Value((num(a2_90530) - (0.36 * d_90532))), Value((b_90531 + 0.36)), a2_90530, Value((b_90531 + 0.34))}), listed({add(a2_90530, Value((0.3 * d_90532))), Value((b_90531 + 0.3)), add(a2_90530, Value((0.28 * d_90532))), Value(b_90531)})}), g_90533}; invoke(t216800, NM(722), SITE(136291), t216801, uint32_t(2)); }); });
double h4_90534 = ((b_90531 + 0.34) + (0.03 * std::sin(({ double t216802 = (num(get(K2_90524, NM(507), SITE(136292))) * 2.0); (t216802 + e_90529); })))); double W9_90535 = Jmax(1.6, (0.12 * num(get(T6_90526, NM(302), SITE(136293)))));
(void)({ const Value t216803 = P15_90527; ({ const Value t216804[] = {listed({listed({add(a2_90530, Value((0.2 * d_90532))), Value((h4_90534 + 0.06))}), listed({add(a2_90530, Value((0.22 * d_90532))), Value((h4_90534 + 0.2))}), listed({add(a2_90530, Value((0.3 * d_90532))), Value((h4_90534 + 0.1))})}), g_90533}; invoke(t216803, NM(487), SITE(136294), t216804, uint32_t(2)); }); });
(void)({ const Value t216805 = P15_90527; ({ const Value t216806[] = {listed({listed({add(a2_90530, Value((0.32 * d_90532))), Value((h4_90534 + 0.1))}), listed({add(a2_90530, Value((0.38 * d_90532))), Value((h4_90534 + 0.19))}), listed({add(a2_90530, Value((0.4 * d_90532))), Value((h4_90534 + 0.06))})}), g_90533}; invoke(t216805, NM(487), SITE(136295), t216806, uint32_t(2)); }); });
(void)({ const Value t216807 = P15_90527; ({ const Value t216808[] = {listed({listed({add(a2_90530, Value((0.18 * d_90532))), Value((h4_90534 + 0.02))}), listed({add(a2_90530, Value((0.28 * d_90532))), Value((h4_90534 + 0.12))}), listed({add(a2_90530, Value((0.4 * d_90532))), Value((h4_90534 + 0.08))}), listed({add(a2_90530, Value((0.52 * d_90532))), Value((h4_90534 - 0.06))}), listed({add(a2_90530, Value((0.34 * d_90532))), Value((h4_90534 - 0.11))}), listed({add(a2_90530, Value((0.2 * d_90532))), Value((h4_90534 - 0.08))})}), g_90533}; invoke(t216807, NM(487), SITE(136296), t216808, uint32_t(2)); }); });
(void)({ const Value t216809 = P15_90527; ({ const Value t216810[] = {listed({listed({add(a2_90530, Value((0.26 * d_90532))), Value((h4_90534 + 0.05))}), listed({add(a2_90530, Value((0.42 * d_90532))), Value((h4_90534 + 0.04))}), listed({add(a2_90530, Value((0.44 * d_90532))), Value((h4_90534 - 0.02))}), listed({add(a2_90530, Value((0.28 * d_90532))), Value((h4_90534 - 0.02))})}), ({ const Value t216811[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_90528, undefined, t216811, uint32_t(1)); }), Value(false)}; invoke(t216809, NM(487), SITE(136297), t216810, uint32_t(3)); }); });
(void)({ const Value t216812 = P15_90527; ({ const Value t216813[] = {listed({listed({listed({Value((num(a2_90530) - (0.3 * d_90532))), Value((b_90531 + 0.1))}), listed({Value((num(a2_90530) - (0.68 * d_90532))), Value((b_90531 + 0.16))})})}), g_90533, Value(W9_90535)}; invoke(t216812, NM(210), SITE(136298), t216813, uint32_t(3)); }); });
(void)({ const Value t216814 = P15_90527; ({ const Value t216815[] = {({ const Value t216816 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t216817[] = {Value(function(w14925, "", 1, {a2_90530, Value(d_90532), Value(b_90531)}, 2))}; invoke(t216816, NM(16), SITE(136299), t216817, uint32_t(1)); }); }), ({ const Value t216818[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_90528, undefined, t216818, uint32_t(1)); }), Value(W9_90535)}; invoke(t216814, NM(210), SITE(136300), t216815, uint32_t(3)); }); });
if (less(get(K2_90524, NM(1436), SITE(136301)), Value(0.3), 1)) {
{
(void)({ Value t216822 = get(K2_90524, NM(186), SITE(136303)); ({ const Value t216821 = ({ const Value t216819 = K2_90524; ({ const Value t216820[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t216819, NM(479), SITE(136302), t216820, uint32_t(2)); }); }); set(t216822, NM(27), t216821, SITE(136304)); t216821; }); });
(void)({ const Value t216823 = get(K2_90524, NM(186), SITE(136305)); ({ const Value t216824[] = {({ const Value t216825 = P15_90527; ({ const Value t216826[] = {add(a2_90530, Value((0.32 * d_90532)))}; invoke(t216825, NM(481), SITE(136306), t216826, uint32_t(1)); }); }), ({ const Value t216827 = P15_90527; ({ const Value t216828[] = {Value((b_90531 + 0.37))}; invoke(t216827, NM(485), SITE(136307), t216828, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t216823, NM(46), SITE(136308), t216824, uint32_t(4)); }); });
}
}
}
} }
{ double e_90537 = 0.0;
for (; (e_90537 < 4.0); (e_90537 = (e_90537 + 1.0))) {
(void)({ const Value t216830 = P15_90527; ({ const Value t216831[] = {Value(((-1.8) + (e_90537 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t216832[] = {({ Value t216833 = G.LOUD_3542; element(t216833, e_90537); })}; call(f3_90528, undefined, t216832, uint32_t(1)); }), Value(false)}; invoke(t216830, NM(488), SITE(136309), t216831, uint32_t(6)); }); });
} }
return undefined;
}
// function 114764
Value w14992(const Call& c) { Globals& G = *now_; (void)c;     Value e_90742 = c[0]; 
return ({ const Value t217261 = ({ const Value t217260 = ({ const Value t217259[] = {e_90742}; call(G.night6_3584, undefined, t217259, uint32_t(1)); }); !truthy(t217260) ? t217260 : Value(less(get(e_90742, NM(560), SITE(136558)), Value(80.0), 1)); }); !truthy(t217261) ? t217261 : Value(less(get(e_90742, NM(560), SITE(136559)), Value(170.0), 0)); });
}
// function 115052
Value w15012(const Call& c) { (void)c;     Value e_90762 = c[0]; 
return Value(less(get(e_90762, NM(65), SITE(136582)), Value(0.1), 1));
}
// ground 118765
Value w15289(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91858 = c.fn->held_()[0]; const Value s2_91864 = c.fn->held_()[1]; const Value q2_91859 = c.fn->held_()[2]; const Value sum5_91863 = c.fn->held_()[3];  Value X_91878 = c[0]; 
return Value((num(({ const Value t219472 = w_91858; ({ const Value t219473[] = {({ const Value t219474[] = {Value(f15282(X_91878, sum5_91863)), get(q2_91859, NM(103), SITE(137891)), get(q2_91859, NM(101), SITE(137892))}; call(G.clamp4_264, undefined, t219474, uint32_t(3)); })}; invoke(t219472, NM(42), SITE(137893), t219473, uint32_t(1)); }); })) - 0.35));
}
// function 119254
Value w15303(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_91909 = c.fn->held_()[0];  Value v_91911 = c[0]; Value i_91912 = c[1]; 
return Value((num(v_91911) * num(({ const Value t219519[] = {Value(1.0), Value((num(element(tint4_91909, i_91912)) / 255.0)), Value(0.55)}; call(G.mix3_265, undefined, t219519, uint32_t(3)); }))));
}
// boardWord 119943
Value w15352(const Call& c) { (void)c;     Value q2_92098 = c[0]; Value S44_92099 = c[1]; Value i_92100 = c[2]; Value k_92101 = c[3]; Value time_92102 = c[4]; 
bool pump_92103 = (std::fabs(num(element(get(S44_92099, NM(473), SITE(138115)), i_92100))) > 0.012);
return ({ Value t219955 = ({ Value t219954 = add(k_92101, Value(Jround(({ Value t219952 = element(get(S44_92099, NM(124), SITE(138116)), i_92100); (num(t219952) * (equal(k_92101, TX(2357)) ? 1013.0 : 300.0)); })))); add(t219954, (pump_92103 ? ({ Value t219953 = add(TX(2594), Value(Jsign(num(element(get(S44_92099, NM(473), SITE(138117)), i_92100))))); add(t219953, (equal(k_92101, TX(2357)) ? Value((Jmod((num(time_92102) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t219955, (less(element(get(S44_92099, NM(1725), SITE(138118)), i_92100), Value(0.3), 1) ? TX(2290) : TX(2))); });
}
// iceworks 120100
Value w15365(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92200 = c[0]; Value i_92201 = c[1]; Value T6_92202 = c[2]; 
Value P15_92203 = ({ const Value t220221[] = {K2_92200, i_92201, T6_92202}; call(G.begin2_3862, undefined, t220221, uint32_t(3)); }); Value mat5_92204 = ({ const Value t220222[] = {K2_92200, T6_92202}; call(G.matOf_3879, undefined, t220222, uint32_t(2)); }); const Value t220223 = K2_92200; needObject(t220223); Value L5_92205 = get(t220223, NM(207), SITE(138292)); Value c2_92206 = get(t220223, NM(186), SITE(138293)); Value time_92207 = get(t220223, NM(507), SITE(138294));
{ double e_92208 = 0.0;
for (; (e_92208 < 4.0); (e_92208 = (e_92208 + 1.0))) {
{
double x_92209 = ((-26.0) + (e_92208 * 9.0)); double R6_92210 = 3.8;
(void)({ const Value t220225 = P15_92203; ({ const Value t220226[] = {Value(x_92209), Value(5.2), Value(R6_92210), ({ const Value t220227[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92204, undefined, t220227, uint32_t(1)); }), Value(true)}; invoke(t220225, NM(349), SITE(138295), t220226, uint32_t(5)); }); });
(void)({ const Value t220228 = P15_92203; ({ const Value t220229[] = {listed({listed({listed({Value((x_92209 - 3.0)), Value(0.0)}), listed({Value((x_92209 - 2.0)), Value(2.4)})}), listed({listed({Value((x_92209 + 3.0)), Value(0.0)}), listed({Value((x_92209 + 2.0)), Value(2.4)})}), listed({listed({Value((x_92209 - R6_92210)), Value(5.2)}), listed({Value((x_92209 + R6_92210)), Value(5.2)})})}), null, Value(1.0)}; invoke(t220228, NM(210), SITE(138296), t220229, uint32_t(3)); }); });
}
} }
(void)({ const Value t220230 = P15_92203; ({ const Value t220231[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t220232[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_92204, undefined, t220232, uint32_t(1)); })}; invoke(t220230, NM(488), SITE(138297), t220231, uint32_t(5)); }); });
(void)({ const Value t220233 = P15_92203; ({ const Value t220234[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t220235 = K2_92200; ({ const Value t220236[] = {({ const Value t220237 = K2_92200; ({ const Value t220238[] = {({ const Value t220239 = mat5_92204; ({ const Value t220240[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t220239, NM(1757), SITE(138298), t220240, uint32_t(1)); }); }), G.WARM21_3648, Value((0.8 * num(get(L5_92205, NM(65), SITE(138299)))))}; invoke(t220237, NM(480), SITE(138300), t220238, uint32_t(3)); }); })}; invoke(t220235, NM(479), SITE(138301), t220236, uint32_t(1)); }); })}; invoke(t220233, NM(488), SITE(138302), t220234, uint32_t(5)); }); });
(void)({ const Value t220241 = P15_92203; ({ const Value t220242[] = {f3747(P15_92203, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t220241, NM(210), SITE(138303), t220242, uint32_t(3)); }); });
(void)({ const Value t220243 = P15_92203; ({ const Value t220244[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t220245[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_92204, undefined, t220245, uint32_t(1)); }), Value(1.8)}; invoke(t220243, NM(210), SITE(138304), t220244, uint32_t(3)); }); });
(void)({ const Value t220246 = P15_92203; ({ const Value t220247[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t220248[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_92204, undefined, t220248, uint32_t(1)); })}; invoke(t220246, NM(722), SITE(138305), t220247, uint32_t(2)); }); });
{ double e_92211 = 0.0;
for (; (e_92211 < 6.0); (e_92211 = (e_92211 + 1.0))) {
{
double u_92212 = Jmod(({ double t220250 = (num(time_92207) * 0.12); (t220250 + (e_92211 / 6.0)); }), 1.0);
(void)({ const Value t220251 = P15_92203; ({ const Value t220252[] = {({ const Value t220253[] = {Value((-40.0)), Value(12.0), Value(u_92212)}; call(G.mix3_265, undefined, t220253, uint32_t(3)); }), ({ const Value t220254[] = {Value(3.4), Value(8.8), Value(u_92212)}; call(G.mix3_265, undefined, t220254, uint32_t(3)); }), Value(0.5), ({ const Value t220255[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_92204, undefined, t220255, uint32_t(1)); }), Value(false)}; invoke(t220251, NM(349), SITE(138306), t220252, uint32_t(5)); }); });
}
} }
(void)({ const Value t220256[] = {K2_92200, P15_92203, Value(32.0), Value(25.6)}; call(G.blinker_3880, undefined, t220256, uint32_t(4)); });
if (less(get(L5_92205, NM(65), SITE(138307)), Value(0.02), 1)) {
for (Walk t220257(listed({Value((-10.0)), Value(20.0)})); t220257.next();) { Value x_92213 = t220257.now();
(void)({ const Value t220258[] = {K2_92200, ({ const Value t220259 = P15_92203; ({ const Value t220260[] = {x_92213}; invoke(t220259, NM(481), SITE(138308), t220260, uint32_t(1)); }); }), ({ const Value t220261 = P15_92203; ({ const Value t220262[] = {Value(6.0)}; invoke(t220261, NM(485), SITE(138309), t220262, uint32_t(1)); }); }), Value((18.0 * num(get(P15_92203, NM(302), SITE(138310))))), G.COOL2_3649, Value((0.3 * num(get(L5_92205, NM(65), SITE(138311)))))}; call(G.glow3_3199, undefined, t220258, uint32_t(6)); });
}
}
(void)({ const double t220263 = 1.0; set(c2_92206, NM(30), Value(t220263), SITE(138312)); t220263; });
return undefined;
}
// cityGlow 124182
Value w15648(const Call& c) { (void)c;     Value K2_93734 = c[0]; 
return f3922(K2_93734, Value((0.42 * Jmin(1.0, num(({ const Value t223643 = get(K2_93734, NM(515), SITE(140159)); ({ const Value t223644[] = {get(K2_93734, NM(103), SITE(140160)), Value(function(w15649, "", 1, {}, 2))}; invoke(t223643, NM(267), SITE(140161), t223644, uint32_t(2)); }); }))))));
}
// bath2 124895
Value w15676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93925 = c[0]; Value i_93926 = c[1]; Value T6_93927 = c[2]; 
return ({ Value t224004 = ({ const Value t224003[] = {K2_93925, T6_93927}; call(G.at10_4036, undefined, t224003, uint32_t(2)); }); f3962(K2_93925, t224004, 0.0, 12.0, get(i_93926, NM(516), SITE(140329))); });
}
// farmhouse 125298
Value w15680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93970 = c[0]; Value i_93971 = c[1]; Value T6_93972 = c[2]; 
(void)({ Value t224123 = ({ const Value t224122[] = {K2_93970, T6_93972}; call(G.at10_4036, undefined, t224122, uint32_t(2)); }); f4009(K2_93970, t224123, 0.0, get(i_93971, NM(516), SITE(140392)), undefined); });
if (less(({ const Value t224124 = T6_93972; ({ const Value t224125[] = {Value(1.0)}; invoke(t224124, NM(61), SITE(140393), t224125, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t224126[] = {K2_93970, Value((num(get(i_93971, NM(103), SITE(140394))) - 9.0)), Value((num(get(i_93971, NM(522), SITE(140395))) - 3.0)), (less(({ const Value t224127 = T6_93972; ({ const Value t224128[] = {Value(2.0)}; invoke(t224127, NM(61), SITE(140396), t224128, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2530) : TX(2439)), Value(1.0), get(i_93971, NM(516), SITE(140397))}; call(G.park3_4039, undefined, t224126, uint32_t(6)); });
}
return undefined;
}
// function 125500
Value w15704(const Call& c) { (void)c;   const double dir_94125 = num(c.fn->held_()[0]);  Value __94128 = c[0]; Value e_94129 = c[1]; 
return f15703(Value((num(e_94129) / 12.0)), dir_94125);
}
// waterfall 125516
Value w15706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94139 = c[0]; Value i_94140 = c[1]; Value T6_94141 = c[2]; 
Value P15_94142 = ({ const Value t224607[] = {K2_94139, T6_94141}; call(G.at10_4036, undefined, t224607, uint32_t(2)); }); const Value t224608 = K2_94139; needObject(t224608); Value c2_94143 = get(t224608, NM(186), SITE(140660)); Value L5_94144 = get(t224608, NM(207), SITE(140661)); Value q2_94145 = get(T6_94141, NM(484), SITE(140662)); double H7_94146 = (34.0 + (26.0 * num(({ const Value t224609 = T6_94141; ({ const Value t224610[] = {Value(1.0)}; invoke(t224609, NM(61), SITE(140663), t224610, uint32_t(1)); }); })))); double W9_94147 = (5.0 + (4.0 * num(({ const Value t224611 = T6_94141; ({ const Value t224612[] = {Value(2.0)}; invoke(t224611, NM(61), SITE(140664), t224612, uint32_t(1)); }); })))); Value white2_94148 = ({ const Value t224613 = K2_94139; ({ const Value t224614[] = {({ const Value t224615 = K2_94139; ({ const Value t224616[] = {get(i_94140, NM(522), SITE(140665)), ({ const Value t224617 = get(K2_94139, NM(207), SITE(140666)); ({ const Value t224618[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t224617, NM(193), SITE(140667), t224618, uint32_t(1)); }); })}; invoke(t224615, NM(372), SITE(140668), t224616, uint32_t(2)); }); }), Value(0.92)}; invoke(t224613, NM(479), SITE(140669), t224614, uint32_t(2)); }); });
Value edge8_94150 = listed({listed({Value((-78.0)), Value((-6.0))})});
{ double x_94153 = (-74.0);
for (; (x_94153 <= 76.0); (void)(x_94153 = (x_94153 + 3.0))) {
(void)({ const Value t224620 = edge8_94150; ({ const Value t224621[] = {listed({Value(x_94153), Value(Jmax((-5.0), (f15707(x_94153, H7_94146, i_94140) - 5.0)))})}; invoke(t224620, NM(2), SITE(140670), t224621, uint32_t(1)); }); });
} }
(void)({ const Value t224622 = edge8_94150; ({ const Value t224623[] = {listed({Value(80.0), Value((-6.0))})}; invoke(t224622, NM(2), SITE(140671), t224623, uint32_t(1)); }); });
(void)({ const Value t224624 = P15_94142; ({ const Value t224625[] = {edge8_94150, ({ const Value t224626[] = {listed({Value(52.0), Value(76.0), Value(46.0)})}; call(q2_94145, undefined, t224626, uint32_t(1)); })}; invoke(t224624, NM(487), SITE(140672), t224625, uint32_t(2)); }); });
{ double row9_94154 = 0.0;
for (; (row9_94154 < 4.0); (row9_94154 = (row9_94154 + 1.0))) {
{ double e_94155 = 0.0;
for (; (e_94155 < 30.0); (e_94155 = (e_94155 + 1.0))) {
{
double x_94156 = ({ double t224633 = ({ double t224632 = ((-72.0) + (e_94155 * 5.0)); (t224632 + (3.4 * (num(({ const Value t224629 = T6_94141; ({ const Value t224630[] = {Value(({ double t224631 = (60.0 + e_94155); (t224631 + (31.0 * row9_94154)); }))}; invoke(t224629, NM(61), SITE(140673), t224630, uint32_t(1)); }); })) - 0.5))); }); (t224633 + (double(i32(row9_94154) & i32(1.0)) * 2.5)); }); double y_94157 = ({ double t224634 = (f15707(x_94156, H7_94146, i_94140) - 4.0); (t224634 - (11.0 * row9_94154)); });
if (((y_94157 < (truthy(row9_94154) ? 2.0 : (-3.0))) || ((std::fabs(x_94156) < (17.0 - (4.0 * (1.0 - (row9_94154 / 3.0))))) && (y_94157 < (H7_94146 * 0.98))))) {
continue;
}
(void)({ const Value t224635[] = {K2_94139, P15_94142, Value(x_94156), Value((9.0 + (7.0 * num(({ const Value t224636 = T6_94141; ({ const Value t224637[] = {Value(({ double t224638 = (190.0 + e_94155); (t224638 + (31.0 * row9_94154)); }))}; invoke(t224636, NM(61), SITE(140674), t224637, uint32_t(1)); }); }))))), ((Jmod(({ double t224639 = (e_94155 * 7.0); (t224639 + (row9_94154 * 3.0)); }), 5.0) < 3.0) ? TX(2389) : TX(2390)), ({ const Value t224640[] = {({ Value t224642 = ({ Value t224641 = get(i_94140, NM(516), SITE(140675)); add(t224641, Value(e_94155)); }); add(t224642, Value(row9_94154)); }), Value(6.0)}; call(G.mod2_3982, undefined, t224640, uint32_t(2)); }), null, Value(Jmax((-1.0), y_94157))}; call(G.grow2_3969, undefined, t224635, uint32_t(8)); });
}
} }
} }
(void)({ const Value t224643 = P15_94142; ({ const Value t224644[] = {listed({listed({Value((-20.0)), Value((-4.0))}), listed({Value((-17.0)), Value((H7_94146 * 0.22))}), listed({Value((-18.0)), Value((H7_94146 * 0.38))}), listed({Value((-14.0)), Value((H7_94146 * 0.56))}), listed({Value((-14.5)), Value((H7_94146 * 0.7))}), listed({Value((-10.0)), Value((H7_94146 * 0.84))}), listed({Value((-8.0)), Value((H7_94146 + 1.0))}), listed({Value((-3.0)), Value((H7_94146 + 3.4))}), listed({Value(5.0), Value((H7_94146 + 4.0))}), listed({Value(9.0), Value((H7_94146 * 0.97))}), listed({Value(13.0), Value((H7_94146 * 0.84))}), listed({Value(13.6), Value((H7_94146 * 0.68))}), listed({Value(17.0), Value((H7_94146 * 0.5))}), listed({Value(16.4), Value((H7_94146 * 0.3))}), listed({Value(21.0), Value((H7_94146 * 0.12))}), listed({Value(22.0), Value((-4.0))})}), ({ const Value t224645[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_94145, undefined, t224645, uint32_t(1)); })}; invoke(t224643, NM(487), SITE(140676), t224644, uint32_t(2)); }); });
(void)({ const Value t224646 = P15_94142; ({ const Value t224647[] = {listed({listed({Value((-18.0)), Value((H7_94146 * 0.38))}), listed({Value((-14.0)), Value((H7_94146 * 0.56))}), listed({Value((-14.5)), Value((H7_94146 * 0.7))}), listed({Value((-10.0)), Value((H7_94146 * 0.84))}), listed({Value((-9.0)), Value((H7_94146 * 0.6))}), listed({Value((-12.0)), Value((H7_94146 * 0.46))}), listed({Value((-11.0)), Value((H7_94146 * 0.3))})}), ({ const Value t224648[] = {listed({Value(114.0), Value(113.0), Value(103.0)})}; call(q2_94145, undefined, t224648, uint32_t(1)); }), Value(false)}; invoke(t224646, NM(487), SITE(140677), t224647, uint32_t(3)); }); });
(void)({ const Value t224649 = P15_94142; ({ const Value t224650[] = {listed({listed({Value(9.0), Value((H7_94146 * 0.97))}), listed({Value(13.0), Value((H7_94146 * 0.84))}), listed({Value(13.6), Value((H7_94146 * 0.68))}), listed({Value(9.5), Value((H7_94146 * 0.6))}), listed({Value(7.5), Value((H7_94146 * 0.8))})}), ({ const Value t224651[] = {listed({Value(112.0), Value(111.0), Value(101.0)})}; call(q2_94145, undefined, t224651, uint32_t(1)); }), Value(false)}; invoke(t224649, NM(487), SITE(140678), t224650, uint32_t(3)); }); });
(void)({ const Value t224652 = P15_94142; ({ const Value t224653[] = {listed({listed({Value(17.0), Value((H7_94146 * 0.5))}), listed({Value(16.4), Value((H7_94146 * 0.3))}), listed({Value(21.0), Value((H7_94146 * 0.12))}), listed({Value(22.0), Value((-4.0))}), listed({Value(11.0), Value((-4.0))}), listed({Value(13.0), Value((H7_94146 * 0.26))})}), ({ const Value t224654[] = {listed({Value(80.0), Value(82.0), Value(76.0)})}; call(q2_94145, undefined, t224654, uint32_t(1)); }), Value(false)}; invoke(t224652, NM(487), SITE(140679), t224653, uint32_t(3)); }); });
(void)({ const Value t224655 = P15_94142; ({ const Value t224656[] = {listed({listed({Value((-20.0)), Value((-4.0))}), listed({Value((-17.0)), Value((H7_94146 * 0.22))}), listed({Value((-12.0)), Value((H7_94146 * 0.14))}), listed({Value((-9.0)), Value((-4.0))})}), ({ const Value t224657[] = {listed({Value(82.0), Value(84.0), Value(78.0)})}; call(q2_94145, undefined, t224657, uint32_t(1)); }), Value(false)}; invoke(t224655, NM(487), SITE(140680), t224656, uint32_t(3)); }); });
(void)({ const Value t224658 = P15_94142; ({ const Value t224659[] = {listed({listed({listed({Value((-12.0)), Value((H7_94146 * 0.7))}), listed({Value((-9.0)), Value((H7_94146 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H7_94146 * 0.74))}), listed({Value(10.0), Value((H7_94146 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H7_94146 * 0.4))}), listed({Value((-12.0)), Value((H7_94146 * 0.2))})})}), ({ const Value t224660[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_94145, undefined, t224660, uint32_t(1)); }), Value(1.0)}; invoke(t224658, NM(210), SITE(140681), t224659, uint32_t(3)); }); });
(void)({ const Value t224661 = P15_94142; ({ const Value t224662[] = {listed({listed({Value(((-W9_94147) / 2.0)), Value(H7_94146)}), listed({Value((W9_94147 / 2.0)), Value(H7_94146)}), listed({Value((W9_94147 * 0.62)), Value((H7_94146 * 0.5))}), listed({Value((W9_94147 * 0.8)), Value(0.0)}), listed({Value(((-W9_94147) * 0.8)), Value(0.0)}), listed({Value(((-W9_94147) * 0.56)), Value((H7_94146 * 0.5))})}), white2_94148, Value(false)}; invoke(t224661, NM(487), SITE(140682), t224662, uint32_t(3)); }); });
Value l_94151 = Value(array());
{ double e_94158 = 0.0;
for (; (e_94158 < 16.0); (e_94158 = (e_94158 + 1.0))) {
{
Value u_94159 = ({ Value t224664 = get(K2_94139, NM(507), SITE(140683)); double t224665 = e_94158; f379(t224664, 0.5, t224665, Value(16.0), get(i_94140, NM(516), SITE(140684))); }); double x_94160 = (((num(({ const Value t224666 = T6_94141; ({ const Value t224667[] = {Value((20.0 + e_94158))}; invoke(t224666, NM(61), SITE(140685), t224667, uint32_t(1)); }); })) - 0.5) * W9_94147) * 1.1);
(void)({ const Value t224668 = l_94151; ({ const Value t224669[] = {listed({listed({Value(x_94160), Value((H7_94146 * (1.0 - num(u_94159))))}), listed({Value((x_94160 * 1.05)), Value(Jmax(0.0, ((H7_94146 * (1.0 - num(u_94159))) - 4.0)))})})}; invoke(t224668, NM(2), SITE(140686), t224669, uint32_t(1)); }); });
}
} }
(void)({ const Value t224670 = P15_94142; ({ const Value t224671[] = {l_94151, ({ const Value t224672 = K2_94139; ({ const Value t224673[] = {({ const Value t224674 = K2_94139; ({ const Value t224675[] = {get(i_94140, NM(522), SITE(140687)), ({ const Value t224676 = get(K2_94139, NM(207), SITE(140688)); ({ const Value t224677[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t224676, NM(193), SITE(140689), t224677, uint32_t(1)); }); })}; invoke(t224674, NM(372), SITE(140690), t224675, uint32_t(2)); }); }), Value(0.7)}; invoke(t224672, NM(479), SITE(140691), t224673, uint32_t(2)); }); }), Value(1.0)}; invoke(t224670, NM(210), SITE(140692), t224671, uint32_t(3)); }); });
(void)({ const Value t224678[] = {K2_94139, P15_94142, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_94140, NM(516), SITE(140693))}; call(G.steam_3977, undefined, t224678, uint32_t(8)); });
{ double e_94161 = 0.0;
for (; (e_94161 < 10.0); (e_94161 = (e_94161 + 1.0))) {
{
double x_94162 = ((e_94161 < 5.0) ? ((-26.0) + (e_94161 * 4.0)) : (10.0 + ((e_94161 - 5.0) * 4.0)));
(void)({ const Value t224680[] = {K2_94139, P15_94142, Value(x_94162), Value((8.0 + (6.0 * num(({ const Value t224681 = T6_94141; ({ const Value t224682[] = {Value((40.0 + e_94161))}; invoke(t224681, NM(61), SITE(140694), t224682, uint32_t(1)); }); }))))), (truthy(Jmod(e_94161, 3.0)) ? TX(2389) : TX(2479)), ({ const Value t224683[] = {({ Value t224684 = get(i_94140, NM(516), SITE(140695)); add(t224684, Value(e_94161)); }), Value(6.0)}; call(G.mod2_3982, undefined, t224683, uint32_t(2)); }), null, Value((H7_94146 * (0.1 + (0.72 * ((e_94161 < 5.0) ? (e_94161 / 5.0) : (1.0 - ((e_94161 - 5.0) / 5.0)))))))}; call(G.grow2_3969, undefined, t224680, uint32_t(8)); });
}
} }
if (less(({ const Value t224685 = T6_94141; ({ const Value t224686[] = {Value(5.0)}; invoke(t224685, NM(61), SITE(140696), t224686, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t224687[] = {K2_94139, P15_94142, Value(((-W9_94147) - 6.0)), Value(4.0), G.VERM_3913, Value(object())}; call(G.torii_3939, undefined, t224687, uint32_t(6)); });
}
}
return undefined;
}
// function 126685
Value w15812(const Call& c) { (void)c;     Value p_94879 = c[0]; 
return (equal(lengthOf(p_94879, SITE(141781)), Value(4.0)) ? p_94879 : p_94879);
}
// price 127669
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95552 = c[0]; Value i_95553 = c[1]; Value B14_95554 = c[2]; Value T6_95555 = c[3]; Value x_95556 = c[4]; 
(void)({ const Value t228730[] = {i_95553, T6_95555}; call(G.lark_4102, undefined, t228730, uint32_t(2)); });
Value P15_95557 = ({ const Value t228731[] = {K2_95552, ({ const Value t228732 = B14_95554; ({ const Value t228733[] = {x_95556}; invoke(t228732, NM(481), SITE(142903), t228733, uint32_t(1)); }); }), ({ const Value t228734 = B14_95554; ({ const Value t228735[] = {Value(0.0), x_95556}; invoke(t228734, NM(485), SITE(142904), t228735, uint32_t(2)); }); }), get(B14_95554, NM(302), SITE(142905)), get(T6_95555, NM(190), SITE(142906))}; call(G.pen6_3919, undefined, t228731, uint32_t(5)); }); Value n3_95559 = ({ const Value t228736 = get(i_95553, NM(718), SITE(142907)); truthy(t228736) ? t228736 : Value(1.7); });
(void)({ const Value t228737 = P15_95557; ({ const Value t228738[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f15916(listed({Value(170.0), Value(174.0), Value(176.0)}), K2_95552, T6_95555), Value(Jmax(1.6, (0.16 * num(get(P15_95557, NM(302), SITE(142908))))))}; invoke(t228737, NM(210), SITE(142909), t228738, uint32_t(3)); }); });
(void)({ const Value t228739[] = {K2_95552, P15_95557, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(11907), get(T6_95555, NM(1089), SITE(142910)), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3934, undefined, t228739, uint32_t(9)); });
(void)({ const Value t228740 = listed({listed({TX(13818), n3_95559, element(G.HOSE_4103, 0.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13819), add(n3_95559, Value(0.11)), element(G.HOSE_4103, 1.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13820), Value((num(n3_95559) - 0.2)), element(G.HOSE_4103, 2.0), listed({Value(96.0), Value(226.0), Value(128.0)})})}); ({ const Value t228741[] = {Value(function(w15918, "", 2, {P15_95557, K2_95552, T6_95555}, 2))}; invoke(t228740, NM(21), SITE(142911), t228741, uint32_t(1)); }); });
return undefined;
}
// function 129044
Value w16027(const Call& c) { (void)c;   const Value k2_96016 = c.fn->held_()[0]; const Value ox2_96014 = c.fn->held_()[1]; const Value m4_96013 = c.fn->held_()[2]; const Value oy2_96015 = c.fn->held_()[3]; const Value k22_96017 = c.fn->held_()[4];  const Value t229511 = listOf(c[0]); Value x_96018 = element(t229511, 0.0); Value y_96019 = element(t229511, 1.0); Value dx_96020 = element(t229511, 2.0); Value dy_96021 = element(t229511, 3.0); Value r0_96022 = element(t229511, 4.0); Value r12_96023 = element(t229511, 5.0); Value col_96024 = element(t229511, 6.0); Value al_96025 = element(t229511, 7.0); 
return listed({Value((((num(x_96018) / num(k2_96016)) - num(ox2_96014)) / num(m4_96013))), Value(((num(oy2_96015) - (num(y_96019) / num(k22_96017))) / num(m4_96013))), Value(((num(dx_96020) / num(k2_96016)) / num(m4_96013))), Value((((-num(dy_96021)) / num(k22_96017)) / num(m4_96013))), Value(((num(r0_96022) / num(k2_96016)) / num(m4_96013))), Value(((num(r12_96023) / num(k2_96016)) / num(m4_96013))), col_96024, al_96025});
}
// horns 133529
Value w16325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97703 = c[0]; Value d_97704 = c[1]; Value t232126 = c[2]; if (t232126.undef()) t232126 = Value(4.6); Value h4_97705 = t232126; Value t232127 = c[3]; if (t232127.undef()) t232127 = Value(2.0); Value n3_97706 = t232127; 
(void)({ const Value t232128 = self; ({ const Value t232129[] = {X_97703, d_97704}; invoke(t232128, NM(81), SITE(144934), t232129, uint32_t(2)); }); });
(void)({ const Value t232130 = self; ({ const Value t232131[] = {X_97703, d_97704, Value(0.0), h4_97705, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t232130, NM(700), SITE(144935), t232131, uint32_t(6)); }); });
{ double i_97707 = 0.0;
for (; less(Value(i_97707), n3_97706, 0); (i_97707 = (i_97707 + 1.0))) {
{
double e_97708 = (truthy(double(i32(i_97707) & i32(1.0))) ? 1.0 : (-1.0)); double y_97709 = ({ double t232133 = (num(h4_97705) - 0.35); (t232133 - (i_97707 * 0.42)); });
(void)({ const Value t232134 = self; ({ const Value t232135[] = {listed({listed({X_97703, Value((y_97709 - 0.09)), d_97704}), listed({add(X_97703, Value((e_97708 * 0.75))), Value((y_97709 - 0.34)), Value((num(d_97704) - 0.35))}), listed({add(X_97703, Value((e_97708 * 0.75))), Value((y_97709 + 0.34)), Value((num(d_97704) - 0.35))}), listed({X_97703, Value((y_97709 + 0.09)), d_97704})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t232134, NM(169), SITE(144936), t232135, uint32_t(2)); }); });
(void)({ const Value t232136 = self; ({ const Value t232137[] = {add(X_97703, Value((e_97708 * 0.76))), Value(y_97709), Value(0.35), Value((num(d_97704) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t232136, NM(349), SITE(144937), t232137, uint32_t(5)); }); });
if (truthy(get(self, NM(1850), SITE(144938)))) {
(void)({ const Value t232138 = self; ({ const Value t232139[] = {add(X_97703, Value((e_97708 * 0.77))), Value((num(d_97704) - 0.7)), Value((num(d_97704) - 0.02)), Value((y_97709 - 0.33)), Value((y_97709 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t232138, NM(271), SITE(144939), t232139, uint32_t(6)); }); });
}
(void)({ const Value t232140 = self; ({ const Value t232141[] = {Value((num(add(X_97703, Value((e_97708 * 0.02)))) - 0.1)), add(add(X_97703, Value((e_97708 * 0.02))), Value(0.1)), Value((num(d_97704) - 0.1)), add(d_97704, Value(0.1)), Value((y_97709 - 0.14)), Value((y_97709 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t232140, NM(488), SITE(144940), t232141, uint32_t(7)); }); });
}
} }
return undefined;
}
// paint 135327
Value w16436(const Call& c) { (void)c;   const Value K2_98329 = c.fn->held_()[0]; const Value B14_98361 = c.fn->held_()[1]; const Value kind3_98351 = c.fn->held_()[2]; const Value v_98346 = c.fn->held_()[3]; const Value o_98354 = c.fn->held_()[4];   
(void)({ const double t234063 = 1.0; set(get(K2_98329, NM(186), SITE(145932)), NM(30), Value(t234063), SITE(145933)); t234063; });
if (truthy(B14_98361)) { (void)({ const Value t234064 = K2_98329; ({ const Value t234065[] = {kind3_98351, get(K2_98329, NM(103), SITE(145934)), get(v_98346, NM(522), SITE(145935)), o_98354}; invoke(t234064, NM(1161), SITE(145936), t234065, uint32_t(4)); }); });
 } else { (void)({ const Value t234066 = K2_98329; ({ const Value t234067[] = {get(K2_98329, NM(103), SITE(145937)), get(v_98346, NM(522), SITE(145938)), o_98354}; invoke(t234066, NM(579), SITE(145939), t234067, uint32_t(3)); }); });
 }
return undefined;
}
// flower 135939
Value w16473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98476 = c[0]; 
return ({ const Value t234221 = self; ({ const Value t234222[] = {TX(11809), pick7_98476, Value(function(w16474, "", 2, {}, 2)), Value(1.4)}; invoke(t234221, NM(1734), SITE(146041), t234222, uint32_t(4)); }); });
}
// dir 136125
Value w16497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98643 = c[0]; Value s2_98644 = c[1]; 
double k_98645 = Jround((num(s2_98644) / 10.0));
if (!equal(get(self, NM(3437), SITE(146281)), Value(k_98645))) {
{
(void)({ const double t234574 = k_98645; set(self, NM(3437), Value(t234574), SITE(146282)); t234574; });
Value a2_98646 = get(({ const Value t234575 = get(sc_98643, NM(174), SITE(146283)); ({ const Value t234576[] = {Value((k_98645 * 10.0)), Value(object())}; invoke(t234575, NM(81), SITE(146284), t234576, uint32_t(2)); }); }), NM(60), SITE(146285));
(void)({ const Value t234577 = listed({Value(std::cos(num(a2_98646))), Value(std::sin(num(a2_98646)))}); set(self, NM(2057), t234577, SITE(146286)); t234577; });
}
}
return get(self, NM(2057), SITE(146287));
}
// one11 136699
Value f16623(Value p_99306) { 
double l_99307 = num(({ const Value t235618 = ({ const Value t235616 = global(NM(14), SITE(146871)); ({ Arr* t235617 = array(1); spread(t235617, p_99306); const Value t235617r = invoke(t235616, NM(1882), SITE(146872), t235617->a, uint32_t(t235617->n)); keep(t235617); t235617r; }); }); truthy(t235618) ? t235618 : Value(1.0); }));
return ({ const Value t235619 = p_99306; ({ const Value t235620[] = {Value(function(w16624, "", 1, {Value(l_99307)}, 2))}; invoke(t235619, NM(16), SITE(146873), t235620, uint32_t(1)); }); });
}
// function 136824
Value w16653(const Call& c) { (void)c;   const Value h4_99452 = c.fn->held_()[0];  Value s2_99470 = c[0]; 
return Value((less(s2_99470, add(get(h4_99452, NM(60), SITE(147020)), Value(12.0)), 1) && less(s2_99470, Value((num(get(h4_99452, NM(129), SITE(147021))) - 12.0)), 0)));
}
// function 136869
Value w16682(const Call& c) { (void)c;   const Value o_99565 = c.fn->held_()[0];  Value f3_99570 = c[0]; 
return add(({ const Value t235928[] = {f3_99570}; call(o_99565, undefined, t235928, uint32_t(1)); }), Value(3.0));
}
// km 137037
Value w16728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99791 = c[0]; Value out10_99792 = c[1]; Value i_99793 = c[2]; 
(void)({ const bool t236170 = true; set(i_99793, NM(862), Value(t236170), SITE(147278)); t236170; });
Value c2_99794 = get(self, NM(186), SITE(147279)); double w_99795 = 96.0; double h4_99796 = 48.0;
(void)({ const double t236171 = w_99795; set(get(c2_99794, NM(1626), SITE(147280)), NM(29), Value(t236171), SITE(147281)); t236171; });
(void)({ const double t236172 = h4_99796; set(get(c2_99794, NM(1626), SITE(147282)), NM(42), Value(t236172), SITE(147283)); t236172; });
(void)({ const Value t236173 = TX(13884); set(c2_99794, NM(27), t236173, SITE(147284)); t236173; });
(void)({ const Value t236174 = c2_99794; ({ const Value t236175[] = {Value(0.0), Value(0.0), Value(w_99795), Value(h4_99796)}; invoke(t236174, NM(46), SITE(147285), t236175, uint32_t(4)); }); });
(void)({ const Value t236176 = TX(13885); set(c2_99794, NM(289), t236176, SITE(147286)); t236176; });
(void)({ const double t236177 = 3.0; set(c2_99794, NM(290), Value(t236177), SITE(147287)); t236177; });
(void)({ const Value t236178 = c2_99794; ({ const Value t236179[] = {Value(2.0), Value(2.0), Value((w_99795 - 4.0)), Value((h4_99796 - 4.0))}; invoke(t236178, NM(607), SITE(147288), t236179, uint32_t(4)); }); });
(void)({ const Value t236180 = TX(13886); set(c2_99794, NM(27), t236180, SITE(147289)); t236180; });
(void)({ const Value t236181 = TX(13887); set(c2_99794, NM(26), t236181, SITE(147290)); t236181; });
(void)({ const Value t236182 = TX(11); set(c2_99794, NM(31), t236182, SITE(147291)); t236182; });
(void)({ const Value t236183 = TX(2626); set(c2_99794, NM(1897), t236183, SITE(147292)); t236183; });
(void)({ const Value t236184 = c2_99794; ({ const Value t236185[] = {get(i_99793, NM(39), SITE(147293)), Value((w_99795 / 2.0)), Value(((h4_99796 / 2.0) + 2.0))}; invoke(t236184, NM(33), SITE(147294), t236185, uint32_t(3)); }); });
Value t_99797 = ({ const Value t236186 = get(self, NM(537), SITE(147295)); ({ const Value t236187[] = {Value(w_99795), Value(h4_99796)}; invoke(t236186, NM(1442), SITE(147296), t236187, uint32_t(2)); }); });
(void)({ const Value t236188 = get(self, NM(537), SITE(147297)); ({ const Value t236189[] = {t_99797, get(c2_99794, NM(1626), SITE(147298))}; invoke(t236188, NM(204), SITE(147299), t236189, uint32_t(2)); }); });
(void)({ const Value t236190 = made(SHAPE(2293), {t_99797, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w16729, "free", 0, {t_99797, self}, 2))}); set(i_99793, NM(778), t236190, SITE(147300)); t236190; });
Value p_99798 = ({ const Value t236191 = sc_99791; ({ const Value t236192[] = {Value((num(get(i_99793, NM(481), SITE(147301))) - 1.4)), out10_99792}; invoke(t236191, NM(178), SITE(147302), t236192, uint32_t(2)); }); });
(void)({ const Value t236193 = sc_99791; ({ const Value t236194[] = {i_99793, out10_99792, p_99798, Value((-7.15)), get(p_99798, NM(552), SITE(147303))}; invoke(t236193, NM(891), SITE(147304), t236194, uint32_t(5)); }); });
return undefined;
}
// curled 137615
Value w16789(const Call& c) { Globals& G = *now_; (void)c;     Value r4_100104 = c[0]; 
if ((((less(lengthOf(get(r4_100104, NM(124), SITE(147764)), SITE(147765)), Value(8.0), 0) || ({ Value t236657 = get(r4_100104, NM(140), SITE(147766)); less(t236657, Value((0.95 * num(get(r4_100104, NM(4), SITE(147767))))), 1); })) || ({ Value t236658 = get(r4_100104, NM(140), SITE(147768)); less(t236658, Value((0.22 * num(get(r4_100104, NM(4), SITE(147769))))), 0); })) || ({ Value t236659 = get(r4_100104, NM(13), SITE(147770)); less(t236659, Value((0.5 * num(get(r4_100104, NM(433), SITE(147771))))), 1); }))) {
return Value(false);
}
Value p_100105 = ({ const Value t236660[] = {get(r4_100104, NM(124), SITE(147772))}; call(G.ccw_4525, undefined, t236660, uint32_t(1)); }); Value b_100106 = ({ const Value t236661[] = {p_100105, ({ Value t236662 = get(r4_100104, NM(368), SITE(147773)); add(t236662, Value((0.03 * num(get(r4_100104, NM(140), SITE(147774)))))); })}; call(G.span5_4511, undefined, t236661, uint32_t(2)); });
if ((!truthy(b_100106) || ({ double t236664 = ({ Value t236663 = element(b_100106, 1.0); (num(t236663) - num(element(b_100106, 0.0))); }); (t236664 < (0.93 * num(get(r4_100104, NM(4), SITE(147775))))); }))) {
return Value(false);
}
double n3_100107 = 0.0;
{ double i_100108 = 0.0;
for (; ({ double t236666 = i_100108; less(Value(t236666), lengthOf(p_100105, SITE(147776)), 0); }); (i_100108 = (i_100108 + 1.0))) {
{
Value a2_100109 = element(p_100105, i_100108); Value c2_100110 = element(p_100105, ({ double t236667 = (i_100108 + 1.0); Jmod(t236667, num(lengthOf(p_100105, SITE(147777)))); })); Value e_100111 = element(p_100105, ({ double t236668 = (i_100108 + 2.0); Jmod(t236668, num(lengthOf(p_100105, SITE(147778)))); })); Value u_100112 = listed({Value(({ Value t236669 = element(c2_100110, 0.0); (num(t236669) - num(element(a2_100109, 0.0))); })), Value(({ Value t236670 = element(c2_100110, 1.0); (num(t236670) - num(element(a2_100109, 1.0))); }))}); Value v_100113 = listed({Value(({ Value t236671 = element(e_100111, 0.0); (num(t236671) - num(element(c2_100110, 0.0))); })), Value(({ Value t236672 = element(e_100111, 1.0); (num(t236672) - num(element(c2_100110, 1.0))); }))});
if ((({ double t236682 = ({ double t236675 = ({ Value t236673 = element(u_100112, 0.0); (num(t236673) * num(element(v_100113, 1.0))); }); (t236675 - ({ Value t236674 = element(u_100112, 1.0); (num(t236674) * num(element(v_100113, 0.0))); })); }); (t236682 / ({ const double t236681 = ({ Value t236680 = ({ const Value t236676 = global(NM(14), SITE(147779)); ({ Arr* t236677 = array(1); spread(t236677, u_100112); const Value t236677r = invoke(t236676, NM(1882), SITE(147780), t236677->a, uint32_t(t236677->n)); keep(t236677); t236677r; }); }); (num(t236680) * num(({ const Value t236678 = global(NM(14), SITE(147781)); ({ Arr* t236679 = array(1); spread(t236679, v_100113); const Value t236679r = invoke(t236678, NM(1882), SITE(147782), t236679->a, uint32_t(t236679->n)); keep(t236679); t236679r; }); }))); }); truthy(t236681) ? t236681 : 1.0; })); }) < (-0.08))) {
(n3_100107 = (n3_100107 + 1.0));
}
}
} }
return Value((n3_100107 > 1.0));
}
// taper2 137627
Value w16791(const Call& c) { Globals& G = *now_; (void)c;     Value r4_100117 = c[0]; 
Value g_100118 = ({ const Value t236684[] = {get(r4_100117, NM(124), SITE(147799)), ({ Value t236685 = get(r4_100117, NM(368), SITE(147800)); add(t236685, Value((0.3 * num(get(r4_100117, NM(140), SITE(147801)))))); })}; call(G.span5_4511, undefined, t236684, uint32_t(2)); });
return ({ const Value t236688 = g_100118; !truthy(t236688) ? t236688 : Value(({ double t236687 = ({ Value t236686 = element(g_100118, 1.0); (num(t236686) - num(element(g_100118, 0.0))); }); (t236687 < (0.96 * num(get(r4_100117, NM(4), SITE(147802))))); })); });
}
// function 137939
Value w16807(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100187 = c[0]; Value b_100188 = c[1]; 
return Value(({ Value t236833 = ({ const Value t236831[] = {a2_100187}; call(G.lum_4514, undefined, t236831, uint32_t(1)); }); (num(t236833) - num(({ const Value t236832[] = {b_100188}; call(G.lum_4514, undefined, t236832, uint32_t(1)); }))); }));
}
// rnd2 139102
Value w16863(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_4575 = ({ double t236978 = G.seed_4575; double(i32(t236978) ^ i32(double(int32_t(u32(G.seed_4575) << (u32(13.0) & 31))))); }));
(void)(G.seed_4575 = ({ double t236979 = G.seed_4575; double(i32(t236979) ^ i32(double(u32(G.seed_4575) >> (u32(17.0) & 31)))); }));
(void)(G.seed_4575 = ({ double t236980 = G.seed_4575; double(i32(t236980) ^ i32(double(int32_t(u32(G.seed_4575) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_4575) >> (u32(0.0) & 31)) / 4294967296.0));
}
// blow 139146
Value w16868(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_100287 = c[0]; Value kind3_100288 = c[1]; 
double v_100289 = (num(kmh_100287) / 3.6); Value hard_100290 = ({ const Value t236983[] = {Value((num(kmh_100287) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp14_4573, undefined, t236983, uint32_t(3)); }); Value fold2_100291 = ({ const Value t236984[] = {Value((((num(kmh_100287) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t236985 = element(G.MOST13_4589, kind3_100288); !t236985.none() ? t236985 : Value(1.0); })}; call(G.clamp14_4573, undefined, t236984, uint32_t(3)); }); double mean_100292 = ({ double t236987 = G.G14_4572; (t236987 * num(({ const Value t236986[] = {Value((16.0 + ((num(kmh_100287) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp14_4573, undefined, t236986, uint32_t(3)); }))); }); double all6_100293 = Jmax(num(add(fold2_100291, Value(0.06))), ((v_100289 * v_100289) / (2.0 * mean_100292))); double give2_100294 = (all6_100293 - num(fold2_100291)); Value e_100295 = ({ const Value t236988[] = {Value((0.33 - (num(fold2_100291) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp14_4573, undefined, t236988, uint32_t(3)); });
return made(SHAPE(2302), {Value(0.0), Value(v_100289), kmh_100287, hard_100290, fold2_100291, Value(give2_100294), Value(all6_100293), Value(((M_PI * all6_100293) / (2.0 * v_100289))), Value(Jmin(1.6, ({ double t236989 = Jpow((v_100289 * num(e_100295)), 2.0); (t236989 / ((2.0 * 0.55) * G.G14_4572)); }))), e_100295, Value(0.0), Value(0.0), Value(0.0), Value((give2_100294 * ((give2_100294 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_100287, Value(25.0), 0) ? 0.0 : (less(kmh_100287, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_100290))))});
}
// function 141701
Value w17008(const Call& c) { (void)c;   const double q2_101002 = num(c.fn->held_()[0]);  Value v_101004 = c[0]; 
return Value((num(v_101004) * q2_101002));
}
// function 141827
Value w17026(const Call& c) { (void)c;     Value i_101154 = c[0]; 
return Value(equal(get(i_101154, NM(83), SITE(149810)), TX(61)));
}
// field 142190
Value w17103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101438 = c[0]; 
double S03_101439 = (num(k_101438) * G.WOOD7_4696); Value o_101440 = ({ const Value t239563 = get(self, NM(174), SITE(150135)); ({ const Value t239564[] = {Value(S03_101439), Value(object())}; invoke(t239563, NM(81), SITE(150136), t239564, uint32_t(2)); }); });
return made(SHAPE(2323), {Value(S03_101439), Value(G.WOOD7_4696), get(o_101440, NM(7), SITE(150137)), get(o_101440, NM(8), SITE(150138)), get(o_101440, NM(522), SITE(150139)), Value(array()), get(self, NM(559), SITE(150140)), ({ const Value t239565 = get(self, NM(4), SITE(150141)); ({ const Value t239566[] = {Value((S03_101439 - 700.0)), Value(((S03_101439 + G.WOOD7_4696) + 700.0))}; invoke(t239565, NM(100), SITE(150142), t239566, uint32_t(2)); }); })});
}
// dim15 142457
Value f17148(Value c2_101689, double k_101690) { 
return ({ const Value t240200 = c2_101689; ({ const Value t240201[] = {Value(function(w17149, "", 1, {Value(k_101690)}, 2))}; invoke(t240200, NM(16), SITE(150615), t240201, uint32_t(1)); }); });
}
// function 142788
Value w17205(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102079 = c.fn->held_()[0]; const Value W9_102074 = c.fn->held_()[1];  Value e_102080 = c[0]; 
return Value(({ double t240808 = std::fabs((num(get(e_102080, NM(103), SITE(151166))) - num(m3_102079))); less(Value(t240808), ({ Value t240807 = get(G.STOP_1423, NM(123), SITE(151167)); add(t240807, Value((num(W9_102074) / 2.0))); }), 0); }));
}
// function 145493
Value w17413(const Call& c) { Globals& G = *now_; (void)c;   const Value tail4_103186 = c.fn->held_()[0];  Value x_103190 = c[0]; 
return ({ const Value t243310[] = {x_103190, tail4_103186}; call(G.at13_4777, undefined, t243310, uint32_t(2)); });
}
// function 145502
Value w17420(const Call& c) { (void)c;   const double k_103215 = num(c.fn->held_()[0]); const Value z_103214 = c.fn->held_()[1]; const Value d_103204 = c.fn->held_()[2]; const double C7_103205 = num(c.fn->held_()[3]); const double S44_103206 = num(c.fn->held_()[4]);  const Value t243355 = listOf(c[0]); Value a3_103216 = element(t243355, 0.0); Value b2_103217 = element(t243355, 1.0); 
return ({ double t243356 = (num(a3_103216) * k_103215); f17418(t243356, (less(b2_103217, Value(0.0), 0) ? b2_103217 : Value((num(b2_103217) * k_103215))), z_103214, d_103204, C7_103205, S44_103206); });
}
// now3 146278
Value w17509(const Call& c) { (void)c;      
return Value((num(({ const Value t244152 = global(NM(218), SITE(154567)); invoke(t244152, NM(219), SITE(154568), nullptr, uint32_t(0)); })) / 1000.0));
}
// put 146327
Value w17518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103523 = c[0]; Value o_103524 = c[1]; Value a2_103525 = c[2]; Value b_103526 = c[3]; Value j_103527 = c[4]; Value e_103528 = c[5]; Value t_103529 = c[6]; Value P15_103530 = c[7]; 
Value q2_103531 = ({ const Value t244215 = get(A3_103523, NM(4), SITE(154637)); ({ const Value t244216[] = {get(o_103524, NM(481), SITE(154638))}; invoke(t244215, NM(661), SITE(154639), t244216, uint32_t(1)); }); }); Value p_103532 = ({ const Value t244217 = get(A3_103523, NM(1565), SITE(154640)); ({ const Value t244218[] = {get(o_103524, NM(481), SITE(154641)), P15_103530}; invoke(t244217, NM(81), SITE(154642), t244218, uint32_t(2)); }); }); double side8_103533 = (less(get(o_103524, NM(473), SITE(154643)), Value(0.0), 0) ? (-1.0) : 1.0); Value l_103534 = ((side8_103533 > 0.0) ? ({ double t244220 = (30.0 - num(({ const Value t244219[] = {q2_103531}; call(G.nearOf_298, undefined, t244219, uint32_t(1)); }))); add(Value(t244220), get(o_103524, NM(473), SITE(154644))); }) : ({ double t244222 = (30.0 - num(({ const Value t244221[] = {q2_103531}; call(G.farOf_299, undefined, t244221, uint32_t(1)); }))); add(Value(t244222), get(o_103524, NM(473), SITE(154645))); })); double c2_103535 = std::cos(num(get(p_103532, NM(60), SITE(154646)))); double n3_103536 = std::sin(num(get(p_103532, NM(60), SITE(154647)))); Value h4_103537 = ({ const Value t244223 = get(self, NM(104), SITE(154648)); ({ const Value t244224[] = {get(A3_103523, NM(173), SITE(154649)), get(o_103524, NM(481), SITE(154650)), Value(side8_103533), Value(std::fabs(num(get(o_103524, NM(473), SITE(154651)))))}; invoke(t244223, NM(898), SITE(154652), t244224, uint32_t(4)); }); }); Value u_103538 = ({ const Value t244225[] = {Value(({ double t244226 = (num(t_103529) - num(get(o_103524, NM(81), SITE(154653)))); (t244226 / num(get(o_103524, NM(1009), SITE(154654)))); }))}; call(G.clamp15_4820, undefined, t244225, uint32_t(1)); });
(void)({ const double t244229 = ({ Value t244228 = ({ Value t244227 = get(p_103532, NM(7), SITE(154655)); add(t244227, Value((c2_103535 * num(l_103534)))); }); (num(t244228) - num(element(e_103528, 0.0))); }); put(a2_103525, j_103527, Value(t244229)); t244229; });
(void)({ Value t244233 = add(j_103527, Value(1.0)); ({ const double t244232 = ({ Value t244231 = ({ Value t244230 = get(p_103532, NM(522), SITE(154656)); add(t244230, Value((n3_103536 * num(l_103534)))); }); (num(t244231) - num(element(e_103528, 2.0))); }); put(a2_103525, t244233, Value(t244232)); t244232; }); });
(void)({ Value t244236 = add(j_103527, Value(2.0)); ({ const double t244235 = ({ Value t244234 = add(get(p_103532, NM(8), SITE(154657)), h4_103537); (num(t244234) - num(element(e_103528, 1.0))); }); put(a2_103525, t244236, Value(t244235)); t244235; }); });
(void)({ Value t244239 = add(j_103527, Value(3.0)); ({ const double t244238 = ({ Value t244237 = get(o_103524, NM(61), SITE(154658)); (num(t244237) * num(get(o_103524, NM(61), SITE(154659)))); }); put(a2_103525, t244239, Value(t244238)); t244238; }); });
if (truthy(get(o_103524, NM(1231), SITE(154660)))) {
{
double k_103546 = ({ double t244240 = (num(u_103538) * num(u_103538)); (t244240 * (3.0 - (2.0 * num(u_103538)))); });
(void)({ const double t244241 = ((c2_103535 * num(get(o_103524, NM(1231), SITE(154661)))) * k_103546); put(b_103526, j_103527, Value(t244241)); t244241; });
(void)({ Value t244243 = add(j_103527, Value(1.0)); ({ const double t244242 = ((n3_103536 * num(get(o_103524, NM(1231), SITE(154662)))) * k_103546); put(b_103526, t244243, Value(t244242)); t244242; }); });
(void)({ Value t244250 = add(j_103527, Value(2.0)); ({ const double t244249 = (num(({ double t244248 = ({ double t244244 = ((0.55 * 4.0) * num(u_103538)); (t244244 * (1.0 - num(u_103538))); }); add(Value(t244248), ({ const Value t244245 = get(self, NM(104), SITE(154663)); ({ const Value t244246[] = {get(A3_103523, NM(173), SITE(154664)), get(o_103524, NM(481), SITE(154665)), Value(side8_103533), Value(Jmax(0.0, ({ double t244247 = std::fabs(num(get(o_103524, NM(473), SITE(154666)))); (t244247 + ((side8_103533 * num(get(o_103524, NM(1231), SITE(154667)))) * k_103546)); })))}; invoke(t244245, NM(898), SITE(154668), t244246, uint32_t(4)); }); })); })) - num(h4_103537)); put(b_103526, t244250, Value(t244249)); t244249; }); });
(void)({ const double t244251 = 2.0; put(b_103526, add(j_103527, Value(3.0)), Value(t244251)); t244251; });
return undefined;
}
}
Value f3_103539 = get(o_103524, NM(762), SITE(154669)); Value g_103540 = get(o_103524, NM(661), SITE(154670)); double m3_103541 = Jhypot(num(f3_103539), num(g_103540)); double F6_103542 = (num(f3_103539) / m3_103541); double G23_103543 = (num(g_103540) / m3_103541); double tip2_103544 = (num(({ const Value t244252 = get(self, NM(104), SITE(154671)); ({ const Value t244253[] = {get(A3_103523, NM(173), SITE(154672)), add(get(o_103524, NM(481), SITE(154673)), Value((2.0 * F6_103542))), Value(side8_103533), Value(Jmax(0.0, (std::fabs(num(get(o_103524, NM(473), SITE(154674)))) + ((side8_103533 * 2.0) * G23_103543))))}; invoke(t244252, NM(898), SITE(154675), t244253, uint32_t(4)); }); })) - num(h4_103537)); double w_103545 = (((1.52 - std::atan(num(({ const Value t244254[] = {Value((tip2_103544 / 2.0)), Value((-0.6)), Value(0.6)}; call(G.clamp15_4820, undefined, t244254, uint32_t(3)); })))) * num(u_103538)) * num(u_103538));
(void)({ const double t244255 = ((n3_103536 * F6_103542) + (c2_103535 * G23_103543)); put(b_103526, j_103527, Value(t244255)); t244255; });
(void)({ const double t244256 = (((-c2_103535) * F6_103542) + (n3_103536 * G23_103543)); put(b_103526, add(j_103527, Value(1.0)), Value(t244256)); t244256; });
(void)({ const double t244257 = std::sin(w_103545); put(b_103526, add(j_103527, Value(2.0)), Value(t244257)); t244257; });
(void)({ const double t244258 = std::cos(w_103545); put(b_103526, add(j_103527, Value(3.0)), Value(t244258)); t244258; });
return undefined;
}
// throws 146475
Value w17534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_103623 = c[0]; Value far8_103624 = c[1]; 
const Value t244457 = self; needObject(t244457); Value gl_103625 = get(t244457, NM(537), SITE(154871)); Value S44_103626 = ({ const Value t244459 = self; Value t244458 = get(t244459, NM(103), SITE(154872)); if (!truthy(t244458)) { t244458 = ({ const Value t244460[] = {Value(54.0)}; construct(global(NM(205), SITE(154874)), t244460, uint32_t(1)); }); set(t244459, NM(103), t244458, SITE(154873)); } t244458; });
if (truthy(get(self, NM(143), SITE(154875)))) {
for (Walk t244461(get(self, NM(143), SITE(154876))); t244461.next();) { Value q2_103627 = t244461.now();
{
if ((!truthy(get(q2_103627, NM(174), SITE(154877))) || less(get(q2_103627, NM(57), SITE(154878)), far8_103624, 1))) {
continue;
}
double W9_103628 = ({ Value t244462 = get(get(q2_103627, NM(174), SITE(154879)), NM(4), SITE(154880)); (num(t244462) / num(get(q2_103627, NM(1424), SITE(154881)))); });
double j_103629 = 0.0;
for (Walk t244463(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t244463.next();) { const Value t244464 = listOf(t244463.now()); Value u_103630 = element(t244464, 0.0); Value v_103631 = element(t244464, 1.0);
{
(void)({ double t244468 = ({ const double t244466 = j_103629; j_103629 = (t244466 + 1.0); t244466; }); ({ const double t244467 = ({ Value t244465 = get(q2_103627, NM(7), SITE(154882)); (num(t244465) - num(element(eye5_103623, 0.0))); }); put(S44_103626, Value(t244468), Value(t244467)); t244467; }); });
(void)({ double t244472 = ({ const double t244470 = j_103629; j_103629 = (t244470 + 1.0); t244470; }); ({ const double t244471 = ({ Value t244469 = get(q2_103627, NM(8), SITE(154883)); (num(t244469) - num(element(eye5_103623, 1.0))); }); put(S44_103626, Value(t244472), Value(t244471)); t244471; }); });
(void)({ double t244476 = ({ const double t244474 = j_103629; j_103629 = (t244474 + 1.0); t244474; }); ({ const double t244475 = ({ Value t244473 = get(q2_103627, NM(4), SITE(154884)); (num(t244473) - num(element(eye5_103623, 2.0))); }); put(S44_103626, Value(t244476), Value(t244475)); t244475; }); });
(void)({ const Value t244478 = u_103630; put(S44_103626, Value(({ const double t244477 = j_103629; j_103629 = (t244477 + 1.0); t244477; })), t244478); t244478; });
(void)({ double t244481 = ({ const double t244479 = j_103629; j_103629 = (t244479 + 1.0); t244479; }); ({ const double t244480 = (truthy(v_103631) ? (1.0 - (num(get(q2_103627, NM(3589), SITE(154885))) / W9_103628)) : 0.0); put(S44_103626, Value(t244481), Value(t244480)); t244480; }); });
(void)({ double t244484 = ({ const double t244482 = j_103629; j_103629 = (t244482 + 1.0); t244482; }); ({ const double t244483 = ((num(u_103630) - 0.5) * W9_103628); put(S44_103626, Value(t244484), Value(t244483)); t244483; }); });
(void)({ double t244487 = ({ const double t244485 = j_103629; j_103629 = (t244485 + 1.0); t244485; }); ({ const double t244486 = (truthy(v_103631) ? 0.0 : (W9_103628 - num(get(q2_103627, NM(3589), SITE(154886))))); put(S44_103626, Value(t244487), Value(t244486)); t244486; }); });
(void)({ const double t244489 = 0.0; put(S44_103626, Value(({ const double t244488 = j_103629; j_103629 = (t244488 + 1.0); t244488; })), Value(t244489)); t244489; });
(void)({ const double t244491 = 0.0; put(S44_103626, Value(({ const double t244490 = j_103629; j_103629 = (t244490 + 1.0); t244490; })), Value(t244491)); t244491; });
}
}
(void)({ const Value t244492 = gl_103625; ({ const Value t244493[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244492, NM(76), SITE(154887), t244493, uint32_t(2)); }); });
(void)({ const Value t244494 = gl_103625; ({ const Value t244495[] = {get(q2_103627, NM(174), SITE(154888))}; invoke(t244494, NM(1137), SITE(154889), t244495, uint32_t(1)); }); });
(void)({ const Value t244496 = gl_103625; ({ const Value t244497[] = {TX(198), S44_103626, Value(54.0)}; invoke(t244496, NM(780), SITE(154890), t244497, uint32_t(3)); }); });
}
}
}
return undefined;
}
// quad2 146848
Value f17581(Value a2_103924, Value b_103925, Value c2_103926, Value d_103927, Value col_103928, double k_103929, Box* n3_103922, Value v_103921) { 
if (({ Value t245078 = add(n3_103922->v, Value(54.0)); less(t245078, lengthOf(v_103921, SITE(155346)), 1); })) {
return undefined;
}
for (Walk t245079(listed({a2_103924, b_103925, c2_103926, a2_103924, c2_103926, d_103927})); t245079.next();) { Value p_103930 = t245079.now();
{
(void)({ double t245082 = ({ const double t245080 = num(n3_103922->v); n3_103922->v = Value((t245080 + 1.0)); t245080; }); ({ const Value t245081 = element(p_103930, 0.0); put(v_103921, Value(t245082), t245081); t245081; }); });
(void)({ double t245085 = ({ const double t245083 = num(n3_103922->v); n3_103922->v = Value((t245083 + 1.0)); t245083; }); ({ const Value t245084 = element(p_103930, 1.0); put(v_103921, Value(t245085), t245084); t245084; }); });
(void)({ double t245088 = ({ const double t245086 = num(n3_103922->v); n3_103922->v = Value((t245086 + 1.0)); t245086; }); ({ const Value t245087 = element(p_103930, 2.0); put(v_103921, Value(t245088), t245087); t245087; }); });
(void)({ const double t245090 = 0.0; put(v_103921, Value(({ const double t245089 = num(n3_103922->v); n3_103922->v = Value((t245089 + 1.0)); t245089; })), Value(t245090)); t245090; });
(void)({ const double t245092 = 0.0; put(v_103921, Value(({ const double t245091 = num(n3_103922->v); n3_103922->v = Value((t245091 + 1.0)); t245091; })), Value(t245092)); t245092; });
(void)({ double t245095 = ({ const double t245093 = num(n3_103922->v); n3_103922->v = Value((t245093 + 1.0)); t245093; }); ({ const double t245094 = (num(element(col_103928, 0.0)) / 255.0); put(v_103921, Value(t245095), Value(t245094)); t245094; }); });
(void)({ double t245098 = ({ const double t245096 = num(n3_103922->v); n3_103922->v = Value((t245096 + 1.0)); t245096; }); ({ const double t245097 = (num(element(col_103928, 1.0)) / 255.0); put(v_103921, Value(t245098), Value(t245097)); t245097; }); });
(void)({ double t245101 = ({ const double t245099 = num(n3_103922->v); n3_103922->v = Value((t245099 + 1.0)); t245099; }); ({ const double t245100 = (num(element(col_103928, 2.0)) / 255.0); put(v_103921, Value(t245101), Value(t245100)); t245100; }); });
(void)({ const double t245103 = k_103929; put(v_103921, Value(({ const double t245102 = num(n3_103922->v); n3_103922->v = Value((t245102 + 1.0)); t245102; })), Value(t245103)); t245103; });
}
}
return undefined;
}
// function 148105
Value w17642(const Call& c) { (void)c;   const Value o_104364 = c.fn->held_()[0];  Value p_104366 = c[0]; 
return listed({glue({TX(72), get(o_104364, NM(152), SITE(156271)), TX(115), get(p_104366, NM(126), SITE(156272)), get(p_104366, NM(186), SITE(156273)), (truthy(get(o_104364, NM(654), SITE(156274))) ? TX(246) : TX(2))}), made(SHAPE(2403), {get(o_104364, NM(152), SITE(156275)), Value(!!truthy(get(o_104364, NM(654), SITE(156276)))), ({ Obj* t246208 = object(1); copyInto(t246208, p_104366); Value{t246208}; })})});
}
// into 149230
Value w17740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_104933 = c[0]; Value s2_104934 = c[1]; Value st6_104935 = c[2]; Value dt_104936 = c[3]; Value jumped_104937 = c[4]; Value in__104938 = c[5]; Value cock_104939 = c[6]; 
Value T6_104940 = get(self, NM(1565), SITE(157525)); double v_104941 = std::fabs(num(({ const Value t247660 = get(st6_104935, NM(296), SITE(157526)); truthy(t247660) ? t247660 : Value(0.0); }))); double k_104942 = (12.0 + (0.35 * v_104941));
double a2_104943 = 0.0;
for (Walk t247661(listed({Value(1.0), Value(2.0), Value(3.0)})); t247661.next();) { Value d_104946 = t247661.now();
(void)(a2_104943 = ({ double t247665 = a2_104943; (t247665 + (({ Value t247664 = get(({ const Value t247662 = T6_104940; ({ const Value t247663[] = {add(s2_104934, Value((k_104942 * num(d_104946)))), G.PL_4978}; invoke(t247662, NM(81), SITE(157527), t247663, uint32_t(2)); }); }), NM(60), SITE(157528)); (num(t247664) - num(get(me_104933, NM(60), SITE(157529)))); }) / 3.0)); }));
}
Value go4_104944 = ({ const Value t247666[] = {Value(v_104941), Value(2.0), Value(12.0)}; call(G.ease_267, undefined, t247666, uint32_t(3)); }); double want_104945 = (num(({ const Value t247667[] = {Value(({ double t247672 = ({ double t247668 = a2_104943; (t247668 * (truthy(in__104938) ? 0.1 : 0.07)); }); (t247672 - (truthy(in__104938) ? 0.0 : ({ Value t247671 = get(me_104933, NM(60), SITE(157530)); (num(t247671) - num(get(({ const Value t247669 = T6_104940; ({ const Value t247670[] = {Value((num(s2_104934) - 14.0)), G.PL_4978}; invoke(t247669, NM(81), SITE(157531), t247670, uint32_t(2)); }); }), NM(60), SITE(157532)))); }))); })), Value((truthy(cock_104939) ? (-0.07) : (-0.11))), Value((truthy(cock_104939) ? 0.07 : 0.11))}; call(G.clamp4_264, undefined, t247667, uint32_t(3)); })) * num(go4_104944));
(void)({ const Value t247678 = (truthy(({ const Value t247677 = ({ const Value t247676 = jumped_104937; truthy(t247676) ? t247676 : Value(({ Value t247675 = get(self, NM(3647), SITE(157535)); equal(t247675, ({ 0.0; undefined; })); })); }); truthy(t247677) ? t247677 : Value(equal(get(self, NM(857), SITE(157536)), null)); })) ? Value(want_104945) : ({ Value t247674 = get(self, NM(3647), SITE(157533)); add(t247674, Value(({ double t247673 = (want_104945 - num(get(self, NM(3647), SITE(157534)))); (t247673 * (1.0 - std::exp(((-num(dt_104936)) * 2.2)))); }))); })); set(self, NM(3647), t247678, SITE(157537)); t247678; });
return ({ Value t247680 = get(self, NM(3647), SITE(157538)); add(t247680, Value((truthy(in__104938) ? ({ double t247679 = ((num(get(me_104933, NM(152), SITE(157539))) * v_104941) / 9.0); (t247679 + (truthy(get(st6_104935, NM(780), SITE(157542))) ? (num(get(get(self, NM(1195), SITE(157540)), NM(610), SITE(157541))) * 0.5) : 0.0)); }) : 0.0))); });
}
// function 149520
Value w17767(const Call& c) { (void)c;   const Value ex_104988 = c.fn->held_()[0]; const Value ez_104990 = c.fn->held_()[1]; const Value gl_104959 = c.fn->held_()[2];  Value q2_105097 = c[0]; Value a2_105098 = c[1]; Value n3_105099 = c[2]; 
Value step5_105100 = ((({ double t248547 = (num(get(q2_105097, NM(7), SITE(158397))) - num(ex_104988)); Jhypot(t248547, (num(get(q2_105097, NM(522), SITE(158398))) - num(ez_104990))); }) < 420.0) ? Value(Jmax(120.0, (std::ceil((num(n3_105099) / 72.0)) * 6.0))) : n3_105099);
{ Value e_105101 = n3_105099;
for (; less(e_105101, Value(0.0), 1); (void)(e_105101 = Value((num(e_105101) - num(step5_105100))))) {
{
double c3_105102 = Jmin(num(step5_105100), num(e_105101));
(void)({ const Value t248549 = gl_104959; ({ const Value t248550[] = {get(q2_105097, NM(475), SITE(158399)), Value((num(add(a2_105098, e_105101)) - c3_105102)), Value(c3_105102)}; invoke(t248549, NM(451), SITE(158400), t248550, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 149747
Value w17793(const Call& c) { (void)c;   const Value W9_105181 = c.fn->held_()[0];  Value v_105188 = c[0]; 
return Value((num(v_105188) / num(get(W9_105181, NM(563), SITE(158619)))));
}
// sheet6 150198
Value w17833(const Call& c) { (void)c;      
return ({ const Value t249633 = global(NM(5), SITE(159321)); ({ const Value t249634[] = {TX(19)}; invoke(t249633, NM(41), SITE(159322), t249634, uint32_t(1)); }); });
}
// add 150696
Value w17892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105837 = c[0]; Value w_105838 = c[1]; Value r4_105839 = c[2]; Value t250370 = c[3]; if (t250370.undef()) t250370 = Value(0.0); Value kind3_105840 = t250370; Value t250371 = c[4]; if (t250371.undef()) t250371 = Value(0.0); Value life_105841 = t250371; Value t250372 = c[5]; if (t250372.undef()) t250372 = Value(0.0); Value vu_105842 = t250372; Value t250373 = c[6]; if (t250373.undef()) t250373 = Value(0.0); Value vw_105843 = t250373; 
Value i_105844 = get(self, NM(126), SITE(160108));
if (({ Value t250374 = i_105844; less(t250374, Value(G.N5_5009), 3); })) {
{
if (less(r4_105839, Value(0.07), 0)) {
return undefined;
}
(void)(i_105844 = Value(std::floor(({ Value t250376 = ({ const Value t250375 = self; invoke(t250375, NM(1134), SITE(160109), nullptr, uint32_t(0)); }); (num(t250376) * G.N5_5009); }))));
}
} else {
({ const Value t250377 = self; const Value t250379 = get(t250377, NM(126), SITE(160110)); const double t250380 = (num(t250379) + 1.0); set(t250377, NM(126), Value(t250380), SITE(160111)); t250380; });
}
Value D11_105845 = get(self, NM(1084), SITE(160112)); double o_105846 = ({ Value t250381 = i_105844; (num(t250381) * G.S21_5010); });
(void)({ const Value t250382 = u_105837; put(D11_105845, Value(o_105846), t250382); t250382; });
(void)({ const Value t250383 = w_105838; put(D11_105845, Value((o_105846 + 1.0)), t250383); t250383; });
(void)({ const Value t250384 = r4_105839; put(D11_105845, Value((o_105846 + 2.0)), t250384); t250384; });
(void)({ const Value t250386 = ({ const Value t250385 = self; invoke(t250385, NM(1134), SITE(160113), nullptr, uint32_t(0)); }); put(D11_105845, Value((o_105846 + 3.0)), t250386); t250386; });
(void)({ const Value t250387 = vu_105842; put(D11_105845, Value((o_105846 + 4.0)), t250387); t250387; });
(void)({ const Value t250388 = vw_105843; put(D11_105845, Value((o_105846 + 5.0)), t250388); t250388; });
(void)({ const Value t250389 = life_105841; put(D11_105845, Value((o_105846 + 6.0)), t250389); t250389; });
(void)({ const Value t250390 = kind3_105840; put(D11_105845, Value((o_105846 + 7.0)), t250390); t250390; });
(void)({ Value t250392 = get(self, NM(584), SITE(160114)); ({ const double t250391 = (-999.0); put(t250392, Value((num(i_105844) * 4.0)), Value(t250391)); t250391; }); });
return undefined;
}
// function 152856
Value w18044(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_106749 = c[0]; 
return ({ const Value t252617 = self; ({ const Value t252618[] = {s2_106749}; invoke(t252617, NM(3807), SITE(161682), t252618, uint32_t(1)); }); });
}
// function 152868
Value w18046(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t252621 = 0.0; set(self, NM(3769), Value(t252621), SITE(161686)); t252621; });
(void)({ const double t252622 = Jmin(num(get(self, NM(164), SITE(161687))), 0.45); set(self, NM(164), Value(t252622), SITE(161688)); t252622; });
return undefined;
}
// fetchCap 152904
Value w18052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106773 = c[0]; 
Value i_106774 = (truthy(get(self, NM(2210), SITE(161730))) ? get(get(self, NM(2210), SITE(161728)), NM(440), SITE(161729)) : Value((-1.0))); Value x_106775 = (less(i_106774, Value(0.0), 3) ? element(get(self, NM(365), SITE(161731)), i_106774) : Value(NAN)); Value more8_106776 = ((std::fabs((num(x_106775) - num(get(s2_106773, NM(7), SITE(161733))))) < 14.0) ? listed({({ const Value t252663[] = {add(x_106775, Value((less(x_106775, get(s2_106773, NM(7), SITE(161732)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5087, undefined, t252663, uint32_t(1)); }), ({ const Value t252664[] = {TX(1738), Value(1.2)}; call(G.act_5091, undefined, t252664, uint32_t(2)); }), ({ const Value t252665[] = {Value(function(w18053, "", 1, {i_106774, self}, 2))}; call(G.call2_5092, undefined, t252665, uint32_t(1)); }), ({ const Value t252666[] = {Value(90.0), Value(0.4)}; call(G.turn5_5090, undefined, t252666, uint32_t(2)); }), ({ const Value t252667[] = {TX(597), Value(1.2)}; call(G.act_5091, undefined, t252667, uint32_t(2)); }), ({ const Value t252668[] = {Value(180.0), Value(0.4)}; call(G.turn5_5090, undefined, t252668, uint32_t(2)); })}) : listed({({ const Value t252669[] = {Value(90.0), Value(0.4)}; call(G.turn5_5090, undefined, t252669, uint32_t(2)); }), ({ const Value t252670[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252670, uint32_t(2)); }), ({ const Value t252671[] = {Value(180.0), Value(0.4)}; call(G.turn5_5090, undefined, t252671, uint32_t(2)); })}));
(void)({ const Value t252672 = get(s2_106773, NM(779), SITE(161734)); ({ Arr* t252673 = array(3); t252673->push(add(get(s2_106773, NM(152), SITE(161735)), Value(1.0))); t252673->push(Value(0.0)); spread(t252673, more8_106776); const Value t252673r = invoke(t252672, NM(540), SITE(161736), t252673->a, uint32_t(t252673->n)); keep(t252673); t252673r; }); });
return undefined;
}
// function 153899
Value w18098(const Call& c) { (void)c;   const Value x_107256 = c.fn->held_()[0]; const Value P15_107264 = c.fn->held_()[1]; const Value k_107259 = c.fn->held_()[2]; const Value hx7_107269 = c.fn->held_()[3]; const double C1_107267 = num(c.fn->held_()[4]); const double S110_107268 = num(c.fn->held_()[5]); const double hy2_107270 = num(c.fn->held_()[6]);  Value p_107282 = c[0]; Value i_107283 = c[1]; 
return ({ const Value t254273 = x_107256; ({ Arr* t254274 = array(1); spread(t254274, f18096(p_107282, 0.0, P15_107264, k_107259, hx7_107269, C1_107267, S110_107268, hy2_107270)); const Value t254274r = invoke(t254273, NM(276), SITE(163238), t254274->a, uint32_t(t254274->n)); keep(t254274); t254274r; }); });
}
// arms 153926
Value w18102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_107295 = get(self, NM(532), SITE(163248)); Value k_107296 = get(self, NM(83), SITE(163249));
return ((equal(k_107296, TX(776)) || equal(k_107296, TX(4198))) ? TX(195) : (truthy(({ const Value t254290 = ({ Value t254285; t254285 = ({ const Value t254286 = element(G.ART2_708, i_107295); if (t254286.none()) goto L254284; get(t254286, NM(137), SITE(163250)); }); L254284: t254285; }); truthy(t254290) ? t254290 : ({ Value t254288; t254288 = ({ const Value t254289 = element(G.ART2_708, i_107295); if (t254289.none()) goto L254287; get(t254289, NM(378), SITE(163251)); }); L254287: t254288; }); })) ? TX(1782) : TX(2)));
}
// constructor 154986
Value w18171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_107880 = c[0]; 
(void)({ const Value t255770 = tour2_107880; set(self, NM(174), t255770, SITE(164538)); t255770; });
(void)({ const Value t255771 = null; set(self, NM(1510), t255771, SITE(164539)); t255771; });
(void)({ const double t255772 = 0.0; set(self, NM(152), Value(t255772), SITE(164540)); t255772; });
(void)({ const Value t255774 = ({ const Value t255773[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t255773, uint32_t(2)); }); set(self, NM(721), t255774, SITE(164541)); t255774; });
(void)({ const double t255775 = 0.0; set(self, NM(1294), Value(t255775), SITE(164542)); t255775; });
(void)({ const double t255776 = 0.0; set(self, NM(1691), Value(t255776), SITE(164543)); t255776; });
(void)({ const Value t255777 = construct(G.Cab_5005, nullptr, uint32_t(0)); set(self, NM(1582), t255777, SITE(164544)); t255777; });
(void)({ const Value t255778 = construct(G.Glass2_5015, nullptr, uint32_t(0)); set(self, NM(228), t255778, SITE(164545)); t255778; });
(void)({ const double t255779 = 0.0; set(self, NM(627), Value(t255779), SITE(164546)); t255779; });
return self;
}
// brow 155147
Value w18196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107955 = c[0]; Value r4_107956 = c[1]; 
return (truthy(get(self, NM(2642), SITE(164751))) ? ({ const Value t255956 = ({ const Value t255955 = get(get(self, NM(1582), SITE(164747)), NM(3736), SITE(164748)); truthy(t255955) ? t255955 : Value(array()); }); ({ const Value t255957[] = {Value(function(w18197, "", 2, {r4_107956, l_107955}, 2)), ({ const Value t255958 = self; ({ const Value t255959[] = {l_107955, r4_107956}; invoke(t255958, NM(491), SITE(164749), t255959, uint32_t(2)); }); })}; invoke(t255956, NM(132), SITE(164750), t255957, uint32_t(2)); }); }) : Value(9999.0));
}
// h 156310
Value w18310(const Call& c) { (void)c;     Value s2_108460 = c[0]; 
return ({ const Value t257806 = Value(toStr(s2_108460)); ({ const Value t257807[] = {regex(TX(14139), "g"), Value(function(w18311, "", 1, {}, 2))}; invoke(t257806, NM(1662), SITE(166605), t257807, uint32_t(2)); }); });
}
// constructor 156802
Value w18376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108648 = c[0]; Value per_108649 = c[1]; Value digits2_108650 = c[2]; 
(void)({ const Value t258398 = l_108648; set(self, NM(117), t258398, SITE(167236)); t258398; });
(void)({ const Value t258399 = per_108649; set(self, NM(1632), t258399, SITE(167237)); t258399; });
(void)({ const Value t258400 = digits2_108650; set(self, NM(2775), t258400, SITE(167238)); t258400; });
(void)({ const Value t258401 = null; set(self, NM(174), t258401, SITE(167239)); t258401; });
(void)({ const double t258402 = 0.0; set(self, NM(296), Value(t258402), SITE(167240)); t258402; });
return self;
}
// function 160229
Value w18684(const Call& c) { (void)c;     Value e_109835 = c[0]; 
return Value(({ double t262358 = ({ double t262357 = ({ Value t262354 = ({ const Value t262350 = e_109835; ({ const Value t262351[] = {TX(2057), TX(179), TX(14445)}; invoke(t262350, NM(81), SITE(171161), t262351, uint32_t(3)); }); }); (num(t262354) * ({ double t262353 = ({ double t262352 = (num(get(e_109835, NM(4086), SITE(171162))) * 1.6); (t262352 + (num(get(e_109835, NM(426), SITE(171163))) * 1.8)); }); (t262353 + (0.12 * num(get(e_109835, NM(502), SITE(171164))))); })); }); (t262357 * num(({ const Value t262355 = e_109835; ({ const Value t262356[] = {Value(50.0), Value(195.0)}; invoke(t262355, NM(652), SITE(171165), t262356, uint32_t(2)); }); }))); }); (t262358 * double(less(get(e_109835, NM(140), SITE(171166)), Value(1800.0), 0))); }));
}
// function 160265
Value w18719(const Call& c) { Globals& G = *now_; (void)c;     Value e_109870 = c[0]; 
return Value(({ double t262653 = ({ Value t262650 = ({ const Value t262647[] = {e_109870, TX(2107), TX(2108), TX(11888)}; call(G.at16_5367, undefined, t262647, uint32_t(4)); }); (num(t262650) * num(({ const Value t262648 = e_109870; ({ const Value t262649[] = {Value((-1.0)), Value(4.0)}; invoke(t262648, NM(624), SITE(171309), t262649, uint32_t(2)); }); }))); }); (t262653 * (0.5 + (0.5 * num(({ const Value t262651 = e_109870; ({ const Value t262652[] = {Value(20.0), Value(190.0)}; invoke(t262651, NM(652), SITE(171310), t262652, uint32_t(2)); }); }))))); }));
}
// function 160370
Value w18815(const Call& c) { Globals& G = *now_; (void)c;     Value e_109966 = c[0]; 
return Value((({ double t263322 = ({ Value t263320 = ({ Value t263318 = ({ const Value t263314 = e_109966; ({ const Value t263315[] = {Value(1800.0)}; invoke(t263314, NM(450), SITE(171624), t263315, uint32_t(1)); }); }); add(t263318, Value((0.5 * num(({ const Value t263316 = e_109966; ({ const Value t263317[] = {TX(486)}; invoke(t263316, NM(81), SITE(171625), t263317, uint32_t(1)); }); }))))); }); (num(t263320) * num(({ const Value t263319[] = {e_109966}; call(G.work_5370, undefined, t263319, uint32_t(1)); }))); }); (t263322 * num(({ const Value t263321[] = {get(e_109966, NM(608), SITE(171626)), Value((-4.0)), Value(3.0)}; call(G.up3_5365, undefined, t263321, uint32_t(3)); }))); }) * 0.3));
}
// function 160582
Value w18964(const Call& c) { (void)c;     Value e_110123 = c[0]; 
return Value((({ Value t264244 = ({ const Value t264240 = e_110123; ({ const Value t264241[] = {TX(24), TX(2103)}; invoke(t264240, NM(81), SITE(172074), t264241, uint32_t(2)); }); }); (num(t264244) * num(({ const Value t264242 = e_110123; ({ const Value t264243[] = {Value(2.0), Value(8.0)}; invoke(t264242, NM(624), SITE(172075), t264243, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160595
Value w18977(const Call& c) { (void)c;     Value e_110136 = c[0]; 
return Value(({ double t264322 = ({ Value t264319 = add(({ const Value t264316 = e_110136; ({ const Value t264317[] = {Value(2000.0)}; invoke(t264316, NM(450), SITE(172120), t264317, uint32_t(1)); }); }), Value(0.06)); (num(t264319) * ({ double t264318 = (0.5 + (0.6 * num(get(e_110136, NM(426), SITE(172121))))); (t264318 + (0.7 * num(get(e_110136, NM(549), SITE(172122))))); })); }); (t264322 * (truthy(({ const Value t264320 = e_110136; ({ const Value t264321[] = {TX(1952)}; invoke(t264320, NM(81), SITE(172123), t264321, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// lim6 162446
Value w19243(const Call& c) { (void)c;     Value v_111021 = c[0]; Value a2_111022 = c[1]; Value b_111023 = c[2]; 
return Value(Jmax(num(a2_111022), Jmin(num(b_111023), num(v_111021))));
}
// function 162917
Value w19331(const Call& c) { (void)c;   const Value g_111273 = c.fn->held_()[0];  Value v_111274 = c[0]; 
return element(v_111274, g_111273);
}
// function 163014
Value w19362(const Call& c) { (void)c;     Value c2_111348 = c[0]; 
return listed({TX(1974), c2_111348});
}
// function 164960
Value w19549(const Call& c) { (void)c;     Value v_112408 = c[0]; 
return Value((1.0 + ((num(v_112408) - 1.0) * 0.62)));
}
// r4 165089
Value f19568(Value a2_112508, Value b_112509, double y02_112510, double y12_112511, Value q2_112512, Value ink2_112504, Value c2_112506, Value x_112501, Value m3_112503, Value y_112502) { 
(void)({ const Value t271857 = ({ const Value t271856[] = {q2_112512}; call(ink2_112504, undefined, t271856, uint32_t(1)); }); set(c2_112506, NM(27), t271857, SITE(178637)); t271857; });
(void)({ const Value t271858 = c2_112506; ({ const Value t271859[] = {add(x_112501, Value((num(a2_112508) * num(m3_112503)))), Value((num(y_112502) - (y12_112511 * num(m3_112503)))), Value(((num(b_112509) - num(a2_112508)) * num(m3_112503))), Value(((y12_112511 - y02_112510) * num(m3_112503)))}; invoke(t271858, NM(46), SITE(178638), t271859, uint32_t(4)); }); });
return undefined;
}
// function 165630
Value w19608(const Call& c) { (void)c;   const Value t_112664 = c.fn->held_()[0];  Value m4_112680 = c[0]; 
return Value((!truthy(element(m4_112680, 4.0)) || ((num(t_112664) - num(element(m4_112680, 3.0))) < 3.0)));
}
// clamp31 165696
Value w19617(const Call& c) { (void)c;     Value x_112695 = c[0]; Value a2_112696 = c[1]; Value b_112697 = c[2]; 
return (less(x_112695, a2_112696, 0) ? a2_112696 : (less(x_112695, b_112697, 1) ? b_112697 : x_112695));
}
// edge 165929
Value w19640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112790 = c[0]; Value d_112791 = c[1]; 
double z_112792 = (30.0 - num(get(self, NM(442), SITE(179313)))); double D11_112793 = std::fabs(num(d_112791)); double hi_112794 = (((D11_112793 > 74.0) && less(Value(D11_112793), get(G.STOP_1423, NM(123), SITE(179315)), 0)) ? (31.75 - ({ Value t272489 = ({ const Value t272488[] = {d_112791}; call(G.slip_1428, undefined, t272488, uint32_t(1)); }); (num(t272489) * num(get(G.YARD_1743, NM(811), SITE(179314)))); })) : 40.0); Value near14_112795 = ({ const Value t272490[] = {({ const Value t272491 = get(self, NM(4), SITE(179316)); ({ const Value t272492[] = {s2_112790}; invoke(t272491, NM(661), SITE(179317), t272492, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t272490, uint32_t(1)); }); double out10_112796 = (less(get(self, NM(442), SITE(179318)), Value(0.5), 0) ? 0.0 : ({ double t272494 = Jmin(((z_112792 + 0.85) - hi_112794), ((num(near14_112795) - z_112792) + 0.85)); Jmax(t272494, ((num(({ const Value t272493[] = {d_112791}; call(G.tarmac_1753, undefined, t272493, uint32_t(1)); })) - z_112792) + 0.85)); }));
(void)({ const Value t272496 = ({ const Value t272495[] = {Value((out10_112796 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp31_5502, undefined, t272495, uint32_t(3)); }); set(self, NM(1413), t272496, SITE(179319)); t272496; });
return undefined;
}
// step 166580
Value w19681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113037 = c[0]; const Value t273345 = c[1]; needObject(t273345); Value heat_113038 = get(t273345, NM(2540), SITE(180125)); Value s2_113039 = get(t273345, NM(103), SITE(180126)); Value y_113040 = get(t273345, NM(8), SITE(180127)); Value still13_113041 = get(t273345, NM(757), SITE(180128)); 
if (less(({ const Value t273346 = self; const Value t273348 = get(t273346, NM(174), SITE(180129)); const Value t273349 = add(t273348, dt_113037); set(t273346, NM(174), t273349, SITE(180130)); t273349; }), Value(0.03), 0)) {
return undefined;
}
(void)({ const double t273350 = (less(get(self, NM(174), SITE(180132)), Value(0.06), 1) ? 0.0 : (num(get(self, NM(174), SITE(180131))) - 0.03)); set(self, NM(174), Value(t273350), SITE(180133)); t273350; });
double n3_113042 = 0.0;
for (Walk t273351(get(get(heat_113038, NM(219), SITE(180134)), NM(1567), SITE(180135))); t273351.next();) { Value f3_113043 = t273351.now();
{
if (truthy(get(f3_113043, NM(1077), SITE(180136)))) {
continue;
}
if (({ double t273352 = n3_113042; (t273352 >= G.MOST23_5541); })) {
break;
}
double x_113044 = (num(get(f3_113043, NM(103), SITE(180137))) - num(s2_113039)); bool yes_113045 = (((!truthy(still13_113041) && !truthy(get(f3_113043, NM(143), SITE(180138)))) && less(get(f3_113043, NM(0), SITE(180139)), Value(0.0), 1)) && (std::fabs(x_113044) < G.FAR13_5542));
(void)({ const Value t273353 = self; ({ const Value t273354[] = {Value(n3_113042), Value(yes_113045), (yes_113045 ? made(SHAPE(1634), {Value(({ double t273355 = G.ID_5540; (t273355 + n3_113042); })), add(get(f3_113043, NM(532), SITE(180140)), Value(1000.0)), Value(x_113044), Value((num(get(f3_113043, NM(8), SITE(180141))) - num(y_113040))), get(f3_113043, NM(296), SITE(180142)), Value(({ double t273358 = Jround(num(get(f3_113043, NM(0), SITE(180143)))); (t273358 + (0.9 * num(({ const Value t273356[] = {({ const Value t273357 = get(f3_113043, NM(2027), SITE(180144)); truthy(t273357) ? t273357 : Value(0.0); })}; call(G.clamp4_264, undefined, t273356, uint32_t(1)); })))); }))}) : null)}; invoke(t273353, NM(764), SITE(180145), t273354, uint32_t(3)); }); });
(n3_113042 = (n3_113042 + 1.0));
}
}
{ for (; ({ double t273360 = n3_113042; (t273360 < G.MOST23_5541); }); (n3_113042 = (n3_113042 + 1.0))) {
(void)({ const Value t273361 = self; ({ const Value t273362[] = {Value(n3_113042), Value(false)}; invoke(t273361, NM(764), SITE(180146), t273362, uint32_t(2)); }); });
} }
return undefined;
}
// function 166784
Value w19700(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_113113 = c.fn->held_()[0];  Value a2_113120 = c[0]; Value b_113121 = c[1]; Value o_113122 = c[2]; 
Value B14_113123 = ({ const Value t273574 = get(({ const Value t273572 = global(NM(50), SITE(180346)); ({ const Value t273573[] = {H7_113113}; invoke(t273572, NM(463), SITE(180347), t273573, uint32_t(1)); }); }), NM(1274), SITE(180348)); ({ const Value t273575[] = {H7_113113, a2_113120, b_113121, o_113122}; invoke(t273574, NM(467), SITE(180349), t273575, uint32_t(4)); }); });
(void)({ const Value t273576 = B14_113123; const Value t273578 = get(t273576, NM(60), SITE(180350)); const double t273579 = (num(t273578) - G.ROOM13_5551); set(t273576, NM(60), Value(t273579), SITE(180351)); t273579; });
(void)({ const Value t273580 = B14_113123; const Value t273582 = get(t273580, NM(129), SITE(180352)); const Value t273583 = add(t273582, Value(G.ROOM13_5551)); set(t273580, NM(129), t273583, SITE(180353)); t273583; });
return B14_113123;
}
// function 166897
Value w19714(const Call& c) { (void)c;   const Value r4_113164 = c.fn->held_()[0]; const Value T6_113158 = c.fn->held_()[1];  Value dt_113168 = c[0]; Value off3_113169 = c[1]; 
return ({ const Value t273727 = r4_113164; ({ const Value t273728[] = {T6_113158, dt_113168, off3_113169}; invoke(t273727, NM(1447), SITE(180530), t273728, uint32_t(3)); }); });
}
// drop 166930
Value w19716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273756 = self; invoke(t273756, NM(1149), SITE(180575), nullptr, uint32_t(0)); });
(void)({ const Value t273757 = get(self, NM(2131), SITE(180576)); invoke(t273757, NM(1149), SITE(180577), nullptr, uint32_t(0)); });
for (Walk t273758(listed({Value(150.0), Value(151.0), Value(152.0), Value(154.0), Value(155.0)})); t273758.next();) { Value k_113173 = t273758.now();
(void)({ const Value t273759 = self; ({ const Value t273760[] = {k_113173, Value(0.0)}; invoke(t273759, NM(1182), SITE(180578), t273760, uint32_t(2)); }); });
}
(void)({ const Value t273761 = Value(object()); set(self, NM(2253), t273761, SITE(180579)); t273761; });
(void)({ const Value t273762 = self; invoke(t273762, NM(4216), SITE(180580), nullptr, uint32_t(0)); });
(void)({ const Value t273764 = ({ const Value t273763 = null; set(self, NM(626), t273763, SITE(180581)); t273763; }); set(self, NM(1583), t273764, SITE(180582)); t273764; });
(void)({ const Value t273765 = null; set(self, NM(1146), t273765, SITE(180583)); t273765; });
(void)({ const Value t273766 = null; set(self, NM(1313), t273766, SITE(180584)); t273766; });
return undefined;
}
// function 167684
Value w19761(const Call& c) { (void)c;     Value l_113515 = c[0]; 
return get(l_113515, NM(49), SITE(181614));
}
// waits 167987
Value w19790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2604), SITE(182092)))) {
return made(SHAPE(2489), {get(self, NM(2604), SITE(182093))});
}
return ((!truthy(get(self, NM(1850), SITE(182098))) || !truthy(get(self, NM(515), SITE(182099)))) ? null : (truthy(get(self, NM(1603), SITE(182097))) ? ({ const Value t275299 = get(self, NM(1603), SITE(182094)); invoke(t275299, NM(1721), SITE(182095), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(143), SITE(182096))) ? null : made(SHAPE(2384), {G.START_252}))));
}
// rest3 168020
Value w19798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_113587 = get(self, NM(1603), SITE(182129));
(void)({ const Value t275340 = null; set(self, NM(1603), t275340, SITE(182130)); t275340; });
(void)({ Value t275342; t275342 = ({ const Value t275343 = r4_113587; if (t275343.none()) goto L275341; invoke(t275343, NM(101), SITE(182131), nullptr, uint32_t(0)); }); L275341: t275342; });
return undefined;
}
// dry 168399
Value w19827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113704 = c[0]; Value v_113705 = c[1]; Value i_113706 = c[2]; 
Value g_113707 = ({ const Value t276004 = get(self, NM(3876), SITE(182890)); invoke(t276004, NM(4223), SITE(182891), nullptr, uint32_t(0)); }); Value w_113708 = get(self, NM(515), SITE(182892)); Value s2_113709 = get(self, NM(1912), SITE(182893)); Value R6_113710 = ({ const Value t276006 = self; Value t276005 = get(t276006, NM(4258), SITE(182894)); if (!truthy(t276005)) { t276005 = construct(G.Refuel_5532, nullptr, uint32_t(0)); set(t276006, NM(4258), t276005, SITE(182895)); } t276005; });
if (!equal(get(self, NM(4259), SITE(182896)), i_113706)) {
{
(void)({ const Value t276007 = i_113706; set(self, NM(4259), t276007, SITE(182897)); t276007; });
(void)({ const Value t276008 = R6_113710; invoke(t276008, NM(478), SITE(182898), nullptr, uint32_t(0)); });
}
}
if (!equal(get(g_113707, NM(677), SITE(182899)), Value(0.0))) {
return Value(false);
}
Value c2_113711 = get(self, NM(1102), SITE(182900));
if ((((!truthy(c2_113711) || !equal(get(c2_113711, NM(4), SITE(182901)), w_113708)) || less(s2_113709, Value((num(get(c2_113711, NM(123), SITE(182902))) - 50.0)), 0)) || (truthy(get(c2_113711, NM(81), SITE(182907))) ? less(s2_113709, Value(({ Value t276009 = get(get(c2_113711, NM(81), SITE(182903)), NM(103), SITE(182904)); (num(t276009) - num(get(G.STOP_1423, NM(123), SITE(182905)))); })), 1) : less(s2_113709, add(get(c2_113711, NM(123), SITE(182906)), Value(5000.0)), 1)))) {
{
Value at19_113713 = ({ const Value t276010 = w_113708; ({ const Value t276011[] = {add(s2_113709, get(G.STOP_1423, NM(123), SITE(182908))), TX(54)}; invoke(t276010, NM(656), SITE(182909), t276011, uint32_t(2)); }); });
(void)(c2_113711 = ({ const Value t276015 = made(SHAPE(2762), {w_113708, s2_113709, at19_113713, ({ const Value t276014 = at19_113713; !truthy(t276014) ? t276014 : ({ const Value t276012 = w_113708; ({ const Value t276013[] = {add(get(at19_113713, NM(103), SITE(182910)), Value(1.0)), TX(54)}; invoke(t276012, NM(656), SITE(182911), t276013, uint32_t(2)); }); }); })}); set(self, NM(1102), t276015, SITE(182912)); t276015; }));
}
}
Value D11_113712 = get(self, NM(1107), SITE(182913));
return ({ const Value t276016 = R6_113710; ({ const Value t276017[] = {made(SHAPE(2763), {s2_113709, v_113705, get(c2_113711, NM(81), SITE(182914)), get(c2_113711, NM(1449), SITE(182915)), get(t_113704, NM(2628), SITE(182916)), get(t_113704, NM(2596), SITE(182917)), ({ const Value t276018 = get(self, NM(3876), SITE(182918)); invoke(t276018, NM(752), SITE(182919), nullptr, uint32_t(0)); }), get(D11_113712, NM(610), SITE(182920)), get(D11_113712, NM(638), SITE(182921)), ({ const Value t276033 = ({ const Value t276025 = ({ const Value t276024 = ({ const Value t276023 = ({ const Value t276022 = ({ const Value t276021 = ({ const Value t276020 = ({ const Value t276019[] = {get(g_113707, NM(2548), SITE(182922))}; call(G.helps_5527, undefined, t276019, uint32_t(1)); }); !truthy(t276020) ? t276020 : Value(!truthy(get(self, NM(2600), SITE(182923)))); }); !truthy(t276021) ? t276021 : Value(!truthy(get(g_113707, NM(654), SITE(182924)))); }); !truthy(t276022) ? t276022 : Value(!truthy(get(self, NM(1128), SITE(182925)))); }); !truthy(t276023) ? t276023 : Value(!truthy(get(w_113708, NM(457), SITE(182926)))); }); !truthy(t276024) ? t276024 : Value(!truthy(get(self, NM(143), SITE(182927)))); }); !truthy(t276025) ? t276025 : Value(less(v_113705, Value(3.0), 1)); }); !truthy(t276033) ? t276033 : Value(({ Value t276032 = ({ Value t276027; t276027 = ({ const Value t276028 = get(D11_113712, NM(81), SITE(182928)); if (t276028.none()) goto L276026; get(t276028, NM(103), SITE(182929)); }); L276026: t276027; }); equal(t276032, ({ Value t276030; t276030 = ({ const Value t276031 = get(c2_113711, NM(81), SITE(182930)); if (t276031.none()) goto L276029; get(t276031, NM(103), SITE(182931)); }); L276029: t276030; })); })); })})}; invoke(t276016, NM(655), SITE(182932), t276017, uint32_t(1)); }); });
}
// X 168755
Value w19863(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_113970 = c.fn->held_()[0]; const double half6_113975 = num(c.fn->held_()[1]); const Value k_113972 = c.fn->held_()[2];  Value m4_113980 = c[0]; 
return add(px3_113970, Value((({ Value t277255 = add(Value(half6_113975), m4_113980); (num(t277255) - num(get(self, NM(1912), SITE(184537)))); }) * num(k_113972))));
}
// paints 170058
Value w20000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114549 = c[0]; Value w_114550 = c[1]; Value h4_114551 = c[2]; Value hy2_114552 = c[3]; Value vx_114553 = c[4]; 

Value zs_114556 = ({ const Value t278461 = Value(array()); set(self, NM(4301), t278461, SITE(185594)); t278461; });
{ double z_114571 = 1.3;
for (; (z_114571 < 420.0); (void)(z_114571 = (z_114571 * 1.17))) {
(void)({ const Value t278463 = zs_114556; ({ const Value t278464[] = {Value(z_114571)}; invoke(t278463, NM(2), SITE(185595), t278464, uint32_t(1)); }); });
} }
double s2_114557 = (Jmin(num(w_114550), num(h4_114551)) * 0.33);
return made(SHAPE(2780), {f20001(Value(0.0), hy2_114552, listed({listed({Value(0.0), TX(14884)}), listed({Value(0.42), TX(14885)}), listed({Value(0.76), TX(14886)}), listed({Value(0.92), TX(14887)}), listed({Value(1.0), TX(14888)})}), x_114549), ({ Value t278465 = add(vx_114553, Value((s2_114557 * 0.45))); double t278466 = (num(hy2_114552) - 4.0); f20002(t278465, t278466, (s2_114557 * 1.5), listed({listed({Value(0.0), TX(14889)}), listed({Value(0.16), TX(14890)}), listed({Value(1.0), TX(14891)})}), x_114549); }), listed({TX(14892), TX(14893), TX(14894)}), f20001(hy2_114552, h4_114551, listed({listed({Value(0.0), TX(14895)}), listed({Value(0.3), TX(14896)}), listed({Value(1.0), TX(14897)})}), x_114549), TX(14898), f20001(hy2_114552, h4_114551, listed({listed({Value(0.0), TX(14899)}), listed({Value(1.0), TX(14900)})}), x_114549), f20001(hy2_114552, h4_114551, listed({listed({Value(0.0), TX(14901)}), listed({Value(0.12), TX(14902)}), listed({Value(1.0), TX(14903)})}), x_114549), TX(14904), listed({TX(14905), TX(14906), TX(14907)}), f20002(Value(0.0), 0.0, (Jmin(num(w_114550), num(h4_114551)) * 0.055), listed({listed({Value(0.0), TX(14908)}), listed({Value(0.3), TX(14909)}), listed({Value(1.0), TX(14910)})}), x_114549), (less(w_114550, h4_114551, 1) ? null : ({ double t278467 = (num(h4_114551) * 0.9); f20001(Value(t278467), h4_114551, listed({listed({Value(0.0), TX(5443)}), listed({Value(1.0), TX(5620)})}), x_114549); }))});
}
// hit 170422
Value w20051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_114686 = c[0]; Value s2_114687 = c[1]; Value w_114688 = c[2]; Value t278908 = c[3]; if (t278908.undef()) t278908 = Value(0.0); Value after_114689 = t278908; 
(void)({ const Value t278909 = get(self, NM(1985), SITE(185975)); ({ const Value t278910[] = {made(SHAPE(2786), {({ Value t278911 = get(self, NM(807), SITE(185976)); add(t278911, Value((num(after_114689) / 1000.0))); }), ({ Value t278912 = get(self, NM(807), SITE(185977)); add(t278912, Value((num(add(after_114689, ms_114686)) / 1000.0))); }), s2_114687, w_114688})}; invoke(t278909, NM(2), SITE(185978), t278910, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1985), SITE(185979)), SITE(185980)), Value(12.0), 1)) {
(void)({ const Value t278913 = get(self, NM(1985), SITE(185981)); invoke(t278913, NM(224), SITE(185982), nullptr, uint32_t(0)); });
}
return undefined;
}
// rnd 170751
Value w20074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t279207[] = {get(self, NM(516), SITE(186195)), Value(771.0), Value(({ const Value t279208 = self; const Value t279210 = get(t279208, NM(126), SITE(186196)); const double t279211 = (num(t279210) + 1.0); set(t279208, NM(126), Value(t279211), SITE(186197)); t279211; }))}; call(G.hash_268, undefined, t279207, uint32_t(3)); });
}
// tease 172472
Value w20218(const Call& c) { (void)c;      
return TX(15211);
}
// function 173130
Value w20421(const Call& c) { (void)c;     Value x_115392 = c[0]; 
return Value((less(get(x_115392, NM(126), SITE(188005)), Value(9.0), 1) && less(get(x_115392, NM(126), SITE(188006)), Value(19.0), 0)));
}
// marked 173736
Value w20468(const Call& c) { Globals& G = *now_; (void)c;     Value i_115474 = c[0]; 
return ({ const Value t280670 = ({ Value t280669 = made(SHAPE(2817), {TX(12533), TX(15939)}); element(t280669, ({ const Value t280668[] = {i_115474}; call(G.kindOf8_5780, undefined, t280668, uint32_t(1)); })); }); truthy(t280670) ? t280670 : TX(4096); });
}
// mixPace 173976
Value w20511(const Call& c) { (void)c;     Value car3_115554 = c[0]; 
return Value((!truthy(get(car3_115554, NM(845), SITE(188150))) ? 1.0 : (!truthy(get(get(car3_115554, NM(845), SITE(188148)), NM(1336), SITE(188149))) ? 1.004 : (equal(get(get(car3_115554, NM(845), SITE(188146)), NM(152), SITE(188147)), TX(15164)) ? 0.994 : 1.002))));
}
// function 174020
Value w20540(const Call& c) { Globals& G = *now_; (void)c;     Value k_115616 = c[0]; 
return glue({({ const Value t280920 = get(element(G.GEAR_5872, k_115616), NM(91), SITE(188235)); invoke(t280920, NM(2208), SITE(188236), nullptr, uint32_t(0)); }), TX(67), ({ const Value t280921[] = {get(element(G.GEAR_5872, k_115616), NM(718), SITE(188237))}; call(G.money_5756, undefined, t280921, uint32_t(1)); })});
}
// finalNote 175505
Value w20811(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116105 = c[0]; Value f3_116106 = c[1]; Value who3_116107 = c[2]; 
Value k_116108 = ({ Value t282497 = G.CARS6_5767; element(t282497, get(c2_116105, NM(532), SITE(189423))); }); Value best2_116109 = (less(get(k_116108, NM(886), SITE(189425)), Value(0.02), 1) ? get(k_116108, NM(2155), SITE(189424)) : Value(1.0));
if (truthy(get(c2_116105, NM(2066), SITE(189426)))) {
return (!equal(best2_116109, f3_116106) ? TX(16245) : (equal(f3_116106, Value(1.0)) ? TX(16246) : glue({TX(16247), ({ const Value t282498[] = {get(k_116108, NM(886), SITE(189427))}; call(G.sec5_5758, undefined, t282498, uint32_t(1)); }), TX(2940)})));
}
return (equal(who3_116107, TX(3155)) ? element(made(SHAPE(2841), {TX(16248), TX(16249), TX(16250)}), f3_116106) : element(made(SHAPE(2841), {glue({TX(16251), ({ const Value t282499[] = {get(c2_116105, NM(532), SITE(189428)), (equal(({ const Value t282500[] = {get(c2_116105, NM(532), SITE(189429))}; call(G.bodyOf_127, undefined, t282500, uint32_t(1)); }), Value(12.0)) ? TX(16252) : TX(16253)), TX(16254)}; call(G.by2_5784, undefined, t282499, uint32_t(3)); }), TX(16255)}), TX(16256), TX(16257)}), f3_116106));
}
// function 176774
Value w20957(const Call& c) { (void)c;   const Value c2_116397 = c.fn->held_()[0]; const Value k_116398 = c.fn->held_()[1];  Value j_116414 = c[0]; 
return Value((((((((!(equal(j_116414, TX(3528)) && (less(get(c2_116397, NM(2001), SITE(190703)), Value(75.0), 1) || less(get(c2_116397, NM(2001), SITE(190704)), Value(0.0), 2))) && !(equal(j_116414, TX(3519)) && less(get(c2_116397, NM(2001), SITE(190705)), Value(90.0), 1))) && !truthy(({ const bool t283790 = equal(j_116414, TX(3518)); !t283790 ? Value(t283790) : ({ const bool t283789 = (less(get(c2_116397, NM(2001), SITE(190706)), Value(45.0), 1) || less(get(k_116398, NM(2261), SITE(190707)), Value(100000.0), 1)); t283789 ? Value(t283789) : get(c2_116397, NM(584), SITE(190708)); }); }))) && !truthy(({ const Value t283793 = get(c2_116397, NM(288), SITE(190709)); !truthy(t283793) ? t283793 : ({ const Value t283791 = listed({TX(3528), TX(3519)}); ({ const Value t283792[] = {j_116414}; invoke(t283791, NM(443), SITE(190710), t283792, uint32_t(1)); }); }); }))) && !truthy(({ const Value t283796 = get(c2_116397, NM(662), SITE(190711)); !truthy(t283796) ? t283796 : ({ const Value t283794 = listed({TX(3528), TX(3519)}); ({ const Value t283795[] = {j_116414}; invoke(t283794, NM(443), SITE(190712), t283795, uint32_t(1)); }); }); }))) && !(equal(j_116414, TX(178)) && less(get(c2_116397, NM(2008), SITE(190713)), Value(80.0), 1))) && !(equal(j_116414, TX(3007)) && less(get(c2_116397, NM(2152), SITE(190714)), Value(75.0), 1))) && !(equal(j_116414, TX(2876)) && less(get(c2_116397, NM(2154), SITE(190715)), Value(75.0), 1))));
}
// function 176856
Value w21019(const Call& c) { Globals& G = *now_; (void)c;     const Value t284141 = listOf(c[0]); Value k_116518 = element(t284141, 0.0); Value v_116519 = element(t284141, 1.0); 
return listed({({ const Value t284142[] = {k_116518}; call(G.cap3_5830, undefined, t284142, uint32_t(1)); }), ({ const Value t284143[] = {v_116519}; call(G.money_5756, undefined, t284143, uint32_t(1)); })});
}
// function 180921
Value w21575(const Call& c) { (void)c;   const Value f3_117769 = c.fn->held_()[0];  Value c2_117770 = c[0]; 
if (truthy(get(get(c2_117770, NM(892), SITE(194104)), NM(143), SITE(194105)))) {
(void)({ const Value t287483[] = {c2_117770}; call(f3_117769, undefined, t287483, uint32_t(1)); });
}
return undefined;
}
// function 181228
Value w21641(const Call& c) { (void)c;     Value p2_117929 = c[0]; 
(void)({ const Value t287924 = p2_117929; ({ const Value t287925[] = {({ const Value t287926 = global(NM(122), SITE(194473)); ({ const Value t287927[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w21642, "", 2, {}, 2))}; invoke(t287926, NM(123), SITE(194474), t287927, uint32_t(2)); }); }), TX(1867)}; invoke(t287924, NM(124), SITE(194475), t287925, uint32_t(2)); }); });
(void)({ const Value t287928 = p2_117929; ({ const Value t287929[] = {Value(0.0), Value(0.0), Value(0.011), TX(661), Value(0.0)}; invoke(t287928, NM(171), SITE(194476), t287929, uint32_t(5)); }); });
return undefined;
}
// function 181284
Value w21663(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181812
Value w21741(const Call& c) { (void)c;     Value q2_118211 = c[0]; 
return element(q2_118211, 1.0);
}
// offer 181823
Value w21746(const Call& c) { Globals& G = *now_; (void)c;     Value d_118219 = c[0]; 
return made(SHAPE(2974), {(truthy(({ const Value t288768[] = {d_118219}; call(G.kin4_6246, undefined, t288768, uint32_t(1)); })) ? TX(3069) : TX(3070)), listed({({ Obj* t288769 = object(6); copyInto(t288769, d_118219); t288769->put(NM(647), TX(2387)); t288769->put(NM(1145), TX(3336)); t288769->put(NM(633), Value(18.4)); t288769->put(NM(729), Value(0.0)); t288769->put(NM(1112), Value(function(w21747, "play", 1, {d_118219}, 0))); Value{t288769}; })})});
}
// play 181841
Value w21764(const Call& c) { (void)c;   const Value d_118249 = c.fn->held_()[0];  Value c2_118251 = c[0]; 
return f6511(c2_118251, d_118249);
}
// ghost 181929
Value w21769(const Call& c) { (void)c;     Value d_118256 = c[0]; Value G23_118257 = c[1]; Value t288846 = c[2]; if (t288846.undef()) t288846 = Value(0.0); Value pitch_118258 = t288846; Value t288847 = c[3]; if (t288847.undef()) t288847 = Value(0.0); Value dx_118259 = t288847; Value t288848 = c[4]; if (t288848.undef()) t288848 = Value(0.0); Value j_118260 = t288848; Value t288849 = c[5]; if (t288849.undef()) t288849 = Value(object()); Value o_118261 = t288849; 
return Value(function(w21770, "", 1, {d_118256, o_118261, dx_118259, G23_118257, pitch_118258, j_118260}, 2));
}
// S39 182613
Value w21805(const Call& c) { Globals& G = *now_; (void)c;     Value t_118371 = c[0]; Value a2_118372 = c[1]; Value b_118373 = c[2]; 
return ({ const Value t289048[] = {Value(({ double t289049 = (num(t_118371) - num(a2_118372)); (t289049 / (num(b_118373) - num(a2_118372))); }))}; call(G.ease23_6298, undefined, t289048, uint32_t(1)); });
}
// at 183454
Value w21878(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118553 = c.fn->held_()[0]; const double x_118552 = num(c.fn->held_()[1]); const Value P15_118551 = c.fn->held_()[2];  Value t_118555 = c[0]; 
return made(SHAPE(2955), {({ const Value t289366 = w_118553; ({ const Value t289367[] = {t_118555}; invoke(t289366, NM(81), SITE(195390), t289367, uint32_t(1)); }); }), made(SHAPE(2996), {({ const Value t289368[] = {Value((-0.07)), Value(0.1), ({ const Value t289369[] = {t_118555, Value((((x_118552 - num(get(P15_118551, NM(690), SITE(195391)))) / 1.15) + 1.6)), Value((((x_118552 - num(get(P15_118551, NM(690), SITE(195392)))) / 1.15) + 2.8))}; call(G.S40_6327, undefined, t289369, uint32_t(3)); })}; call(G.mix27_6324, undefined, t289368, uint32_t(3)); })})});
}
// function 183514
Value w21895(const Call& c) { (void)c;   const Value P15_118597 = c.fn->held_()[0];  Value __118609 = c[0]; Value i_118610 = c[1]; 
return listed({({ Value t289509 = add(get(P15_118597, NM(12), SITE(195509)), Value(0.1)); add(t289509, Value((num(i_118610) * 0.42))); }), Value(1.0), Value(double(i32(num(i_118610)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_118610))))});
}
// at 183655
Value w21935(const Call& c) { (void)c;   const Value w_118727 = c.fn->held_()[0];  Value t_118728 = c[0]; 
return made(SHAPE(2947), {({ const Value t289835 = w_118727; ({ const Value t289836[] = {t_118728}; invoke(t289835, NM(81), SITE(195760), t289836, uint32_t(1)); }); })});
}
// constructor 184113
Value w21999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_118867 = c[0]; Value t290220 = c[1]; if (t290220.undef()) t290220 = TX(17302); Value folder_118868 = t290220; 
(void)({ const Value t290221 = station5_118867; set(self, NM(268), t290221, SITE(196099)); t290221; });
(void)({ const Value t290222 = folder_118868; set(self, NM(4433), t290222, SITE(196100)); t290222; });
(void)({ const Value t290223 = null; set(self, NM(4434), t290223, SITE(196101)); t290223; });
(void)({ const Value t290224 = construct(global(NM(653), SITE(196102)), nullptr, uint32_t(0)); set(self, NM(4435), t290224, SITE(196103)); t290224; });
(void)({ const Value t290225 = construct(global(NM(306), SITE(196104)), nullptr, uint32_t(0)); set(self, NM(1482), t290225, SITE(196105)); t290225; });
(void)({ const Value t290226 = Value(object()); set(self, NM(1576), t290226, SITE(196106)); t290226; });
(void)({ const Value t290227 = TX(3159); set(self, NM(647), t290227, SITE(196107)); t290227; });
(void)({ const Value t290228 = Value(object()); set(self, NM(1294), t290228, SITE(196108)); t290228; });
(void)({ const Value t290229 = construct(global(NM(306), SITE(196109)), nullptr, uint32_t(0)); set(self, NM(280), t290229, SITE(196110)); t290229; });
(void)({ const Value t290230 = Value(array()); set(self, NM(2283), t290230, SITE(196111)); t290230; });
(void)({ const double t290231 = 0.0; set(self, NM(1143), Value(t290231), SITE(196112)); t290231; });
(void)({ const double t290232 = 0.0; set(self, NM(1691), Value(t290232), SITE(196113)); t290232; });
(void)({ const Value t290233 = get(global(NM(14), SITE(196114)), NM(1392), SITE(196115)); set(self, NM(1391), t290233, SITE(196116)); t290233; });
(void)({ Value t290235; t290235 = ({ const Value t290236 = get(global(NM(421), SITE(196117)), NM(5), SITE(196118)); if (t290236.none()) goto L290234; const Value t290237 = get(t290236, NM(2572), SITE(196119)); if (t290237.none()) goto L290234; ({ const Value t290238[] = {TX(6806), Value(function(w22000, "", 0, {self}, 2))}; call(t290237, t290236, t290238, uint32_t(2)); }); }); L290234: t290235; });
return self;
}
// about 184215
Value w22022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_118926 = c[0]; 
Value q2_118927 = ({ Value t290379; t290379 = ({ const Value t290380 = get(self, NM(4434), SITE(196235)); if (t290380.none()) goto L290378; element(t290380, n3_118926); }); L290378: t290379; }); Value s2_118928 = ({ Value t290382; t290382 = ({ const Value t290383 = get(get(self, NM(268), SITE(196236)), NM(4001), SITE(196237)); if (t290383.none()) goto L290381; element(t290383, n3_118926); }); L290381: t290382; });
Value o_118929 = ({ const Value t290393 = q2_118927; truthy(t290393) ? t290393 : ({ const Value t290392 = s2_118928; !truthy(t290392) ? t290392 : made(SHAPE(3015), {get(s2_118928, NM(103), SITE(196238)), ({ const Value t290387 = ({ Value t290385; t290385 = ({ const Value t290386 = element(G.KNOWN4_6361, n3_118926); if (t290386.none()) goto L290384; element(t290386, 0.0); }); L290384: t290385; }); !t290387.none() ? t290387 : Value((-20.0)); }), ({ const Value t290391 = ({ Value t290389; t290389 = ({ const Value t290390 = element(G.KNOWN4_6361, n3_118926); if (t290390.none()) goto L290388; element(t290390, 1.0); }); L290388: t290389; }); !t290391.none() ? t290391 : Value(0.0); })}); }); });
return (truthy(({ const Value t290400 = o_118929; !truthy(t290400) ? t290400 : get(self, NM(1143), SITE(196243)); })) ? ({ Obj* t290394 = object(3); copyInto(t290394, o_118929); t290394->put(NM(140), ({ Value t290395 = get(o_118929, NM(140), SITE(196239)); add(t290395, get(self, NM(1143), SITE(196240))); })); t290394->put(NM(1153), ({ Value t290397; t290397 = ({ const Value t290398 = get(o_118929, NM(1153), SITE(196241)); if (t290398.none()) goto L290396; ({ const Value t290399[] = {Value(function(w22023, "", 1, {self}, 2))}; invoke(t290398, NM(16), SITE(196242), t290399, uint32_t(1)); }); }); L290396: t290397; })); Value{t290394}; }) : o_118929);
}
// function 184546
Value w22059(const Call& c) { (void)c;     Value p2_119037 = c[0]; 
(void)({ const Value t290870 = p2_119037; ({ const Value t290871[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(17311), Value(1.0)}; invoke(t290870, NM(61), SITE(196748), t290871, uint32_t(6)); }); });
(void)({ const Value t290872 = p2_119037; ({ const Value t290873[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(17311), Value(1.0)}; invoke(t290872, NM(61), SITE(196749), t290873, uint32_t(6)); }); });
return undefined;
}
// function 184684
Value w22082(const Call& c) { (void)c;   const Value V5_119080 = c.fn->held_()[0];  Value q2_119088 = c[0]; 
return Value(((less(({ Value t291160 = get(q2_119088, NM(7), SITE(197037)); add(t291160, get(q2_119088, NM(4), SITE(197038))); }), Value(0.0), 1) && ({ Value t291161 = get(q2_119088, NM(7), SITE(197039)); less(t291161, get(V5_119080, NM(4), SITE(197040)), 0); })) && less(({ Value t291162 = get(q2_119088, NM(8), SITE(197041)); add(t291162, get(q2_119088, NM(140), SITE(197042))); }), Value(0.0), 1)));
}
// function 185089
Value w22158(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_119333 = c.fn->held_()[0];  Value id_119341 = c[0]; 
Value l_119342 = element(G.BY_6321, id_119341);
if (truthy(l_119342)) {
(void)({ Value t291961 = get(self, NM(2338), SITE(197824)); ({ const Value t291960 = element(l_119342, 3.0); set(t291961, NM(109), t291960, SITE(197825)); t291960; }); });
}
(void)({ Value t291963; t291963 = ({ const Value t291964 = app_119333; const Value t291965 = get(t291964, NM(2515), SITE(197826)); if (t291965.none()) goto L291962; ({ const Value t291966[] = {get(self, NM(606), SITE(197827)), id_119341}; call(t291965, t291964, t291966, uint32_t(2)); }); }); L291962: t291963; });
return undefined;
}
// function 185728
Value w22261(const Call& c) { Globals& G = *now_; (void)c;   const Value u_119599 = c.fn->held_()[0]; const Value d_119598 = c.fn->held_()[1];  Value p2_119600 = c[0]; 
(void)({ const Value t292551 = p2_119600; ({ const Value t292552[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4579), G.INK16_6411, Value(0.1)}; invoke(t292551, NM(61), SITE(198349), t292552, uint32_t(7)); }); });

(void)({ const Value t292553 = p2_119600; ({ const Value t292554[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4450), G.INK16_6411, Value(0.1)}; invoke(t292553, NM(61), SITE(198350), t292554, uint32_t(7)); }); });
(void)f22262((-0.05), 0.07, 0.56, 0.115, p2_119600);
(void)f22262((-0.03), (-0.04), 0.64, 0.12, p2_119600);
(void)f22262((-0.04), (-0.155), 0.58, 0.115, p2_119600);
(void)f22262((-0.07), (-0.255), 0.44, 0.1, p2_119600);
(void)({ const Value t292555 = p2_119600; ({ const Value t292556[] = {Value((-0.3)), Value(0.06), Value(function(w22264, "", 1, {}, 2)), Value(0.62)}; invoke(t292555, NM(638), SITE(198351), t292556, uint32_t(4)); }); });
for (Walk t292557(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t292557.next();) { const Value t292558 = listOf(t292557.now()); Value a2_119609 = element(t292558, 0.0); Value b_119610 = element(t292558, 1.0); Value w_119611 = element(t292558, 2.0);
(void)({ const Value t292559 = p2_119600; ({ const Value t292560[] = {listed({listed({a2_119609, b_119610}), listed({add(a2_119609, w_119611), add(b_119610, Value(0.012))})}), TX(17414), Value(0.02)}; invoke(t292559, NM(117), SITE(198352), t292560, uint32_t(3)); }); });
}
for (Walk t292561(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t292561.next();) { const Value t292562 = listOf(t292561.now()); Value a2_119612 = element(t292562, 0.0); Value b_119613 = element(t292562, 1.0);
(void)({ const Value t292563 = p2_119600; ({ const Value t292564[] = {a2_119612, Value((num(b_119613) - 0.035)), Value(0.05), Value(0.07), TX(17415), Value(0.0), Value(0.02)}; invoke(t292563, NM(61), SITE(198353), t292564, uint32_t(7)); }); });
}
Value X_119602 = ({ const Value t292565[] = {Value(0.85), Value(0.19), u_119599}; call(G.mix30_6409, undefined, t292565, uint32_t(3)); });
(void)({ const Value t292566 = p2_119600; ({ const Value t292567[] = {X_119602, Value((-0.112)), Value(0.075), Value(0.144), TX(17399), G.INK16_6411, Value(0.02)}; invoke(t292566, NM(61), SITE(198354), t292567, uint32_t(7)); }); });
(void)({ const Value t292568 = p2_119600; ({ const Value t292569[] = {Value((num(X_119602) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4749), G.INK16_6411, Value(0.012)}; invoke(t292568, NM(61), SITE(198355), t292569, uint32_t(7)); }); });
(void)({ const Value t292570 = p2_119600; ({ const Value t292571[] = {get(d_119598, NM(1002), SITE(198356)), add(X_119602, Value(0.037)), Value((-0.06)), Value(0.05), TX(17416), TX(11), Value(600.0)}; invoke(t292570, NM(174), SITE(198357), t292571, uint32_t(7)); }); });
if (less(u_119599, Value(0.97), 1)) {
{ double n3_119614 = 0.0;
for (; (n3_119614 < 4.0); (n3_119614 = (n3_119614 + 1.0))) {
(void)({ const Value t292573 = p2_119600; ({ const Value t292574[] = {listed({listed({({ Value t292575 = add(X_119602, Value(0.04)); add(t292575, Value((0.1 * std::cos(((n3_119614 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_119614 * 1.57) + 0.8)))))}), listed({({ Value t292576 = add(X_119602, Value(0.04)); add(t292576, Value((0.16 * std::cos(((n3_119614 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_119614 * 1.57) + 0.8)))))})}), TX(17417), Value(0.012)}; invoke(t292573, NM(117), SITE(198358), t292574, uint32_t(3)); }); });
} }
}
return undefined;
}
// car 185911
Value w22296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119679 = c[0]; 
return ({ const Value t292813 = ({ const Value t292807 = get(get(self, NM(3876), SITE(198557)), NM(1516), SITE(198558)); ({ const Value t292808[] = {Value(function(w22297, "", 1, {q2_119679}, 2))}; invoke(t292807, NM(208), SITE(198559), t292808, uint32_t(1)); }); }); truthy(t292813) ? t292813 : ({ Value t292810; t292810 = ({ const Value t292811 = get(get(self, NM(3876), SITE(198560)), NM(4460), SITE(198561)); if (t292811.none()) goto L292809; ({ const Value t292812[] = {Value(function(w22298, "", 1, {q2_119679}, 2))}; invoke(t292811, NM(208), SITE(198562), t292812, uint32_t(1)); }); }); L292809: t292810; }); });
}
// live 186453
Value w22376(const Call& c) { (void)c;      
return undefined;
}
// function 186758
Value w22419(const Call& c) { Globals& G = *now_; (void)c;   const Value p_120185 = c.fn->held_()[0]; const Value a2_120187 = c.fn->held_()[1]; const Value z_120189 = c.fn->held_()[2]; const Value b_120188 = c.fn->held_()[3]; const Value col_120190 = c.fn->held_()[4]; const Value w_120191 = c.fn->held_()[5];  Value c2_120192 = c[0]; Value n3_120193 = c[1]; 
return ({ const Value t294026[] = {p_120185, ({ const Value t294027 = element(G.HAND5_6514, c2_120192); ({ const Value t294028[] = {Value(function(w22420, "", 1, {a2_120187, n3_120193, z_120189, b_120188}, 2))}; invoke(t294027, NM(16), SITE(199254), t294028, uint32_t(1)); }); }), Value(1.0), col_120190, w_120191}; call(G.inked_6511, undefined, t294026, uint32_t(5)); });
}
// draw 187222
Value w22460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294693 = self; needObject(t294693); Value x_120366 = get(t294693, NM(7), SITE(199924)); Value w_120367 = get(t294693, NM(4), SITE(199925)); Value h4_120368 = get(t294693, NM(140), SITE(199926)); Value L5_120369 = get(t294693, NM(207), SITE(199927)); Value pd_120370 = get(t294693, NM(4207), SITE(199928)); Value C7_120371 = get(self, NM(1464), SITE(199929)); Value P15_120372 = get(L5_120369, NM(2962), SITE(199930)); Value V5_120373 = made(SHAPE(2235), {({ double t294695 = ({ Value t294694 = get(P15_120372, NM(7), SITE(199931)); (num(t294694) * num(get(C7_120371, NM(103), SITE(199932)))); }); add(Value(t294695), get(C7_120371, NM(7), SITE(199933))); }), ({ double t294697 = ({ Value t294696 = get(P15_120372, NM(8), SITE(199934)); (num(t294696) * num(get(C7_120371, NM(103), SITE(199935)))); }); add(Value(t294697), get(C7_120371, NM(8), SITE(199936))); }), Value(({ Value t294698 = get(P15_120372, NM(4), SITE(199937)); (num(t294698) * num(get(C7_120371, NM(103), SITE(199938)))); })), Value(({ Value t294699 = get(P15_120372, NM(140), SITE(199939)); (num(t294699) * num(get(C7_120371, NM(103), SITE(199940)))); }))});
(void)({ const Value t294700 = x_120366; ({ const Value t294701[] = {pd_120370, Value(0.0), Value(0.0), pd_120370, Value(0.0), Value(0.0)}; invoke(t294700, NM(118), SITE(199941), t294701, uint32_t(6)); }); });
(void)({ const double t294702 = 1.0; set(x_120366, NM(30), Value(t294702), SITE(199942)); t294702; });
(void)({ const Value t294703 = TX(493); set(x_120366, NM(468), t294703, SITE(199943)); t294703; });
(void)({ const Value t294704 = TX(17654); set(x_120366, NM(27), t294704, SITE(199944)); t294704; });
(void)({ const Value t294705 = x_120366; ({ const Value t294706[] = {Value(0.0), Value(0.0), w_120367, h4_120368}; invoke(t294705, NM(46), SITE(199945), t294706, uint32_t(4)); }); });
(void)({ const Value t294707 = V5_120373; set(self, NM(806), t294707, SITE(199946)); t294707; });
(void)({ const Value t294708 = x_120366; invoke(t294708, NM(35), SITE(199947), nullptr, uint32_t(0)); });
(void)({ const Value t294709 = x_120366; invoke(t294709, NM(119), SITE(199948), nullptr, uint32_t(0)); });
(void)({ const Value t294710 = x_120366; ({ const Value t294711[] = {Value(0.0), Value(0.0), w_120367, get(L5_120369, NM(807), SITE(199949))}; invoke(t294710, NM(120), SITE(199950), t294711, uint32_t(4)); }); });
(void)({ const Value t294712 = x_120366; invoke(t294712, NM(121), SITE(199951), nullptr, uint32_t(0)); });
(void)({ const Value t294713 = x_120366; invoke(t294713, NM(119), SITE(199952), nullptr, uint32_t(0)); });
(void)({ const Value t294714 = x_120366; ({ const Value t294715[] = {get(V5_120373, NM(7), SITE(199953)), get(V5_120373, NM(8), SITE(199954)), get(V5_120373, NM(4), SITE(199955)), get(V5_120373, NM(140), SITE(199956))}; invoke(t294714, NM(120), SITE(199957), t294715, uint32_t(4)); }); });
(void)({ const Value t294716 = x_120366; invoke(t294716, NM(121), SITE(199958), nullptr, uint32_t(0)); });
Value s2_120374 = get(self, NM(446), SITE(199959));
if (truthy(({ const bool t294717 = less(get(s2_120374, NM(845), SITE(199960)), Value(0.5), 0); !t294717 ? Value(t294717) : get(s2_120374, NM(584), SITE(199961)); }))) {
(void)({ const Value t294718 = self; ({ const Value t294719[] = {get(s2_120374, NM(584), SITE(199962)), V5_120373, ({ const Value t294720 = get(s2_120374, NM(4467), SITE(199963)); !t294720.none() ? t294720 : Value(0.0); })}; invoke(t294718, NM(1402), SITE(199964), t294719, uint32_t(3)); }); });
} else {
(void)({ const Value t294721 = self; ({ const Value t294722[] = {get(s2_120374, NM(1145), SITE(199965)), V5_120373, (({ Value t294723 = get(s2_120374, NM(1145), SITE(199967)); equal(t294723, get(self, NM(220), SITE(199968))); }) ? get(self, NM(174), SITE(199966)) : Value(0.0))}; invoke(t294721, NM(1402), SITE(199969), t294722, uint32_t(3)); }); });
}
if (less(get(s2_120374, NM(845), SITE(199970)), Value(1.0), 0)) {
(void)({ const Value t294724 = self; ({ const Value t294725[] = {get(s2_120374, NM(845), SITE(199971)), V5_120373}; invoke(t294724, NM(1067), SITE(199972), t294725, uint32_t(2)); }); });
}
(void)({ const Value t294726 = self; ({ const Value t294727[] = {V5_120373}; invoke(t294726, NM(228), SITE(199973), t294727, uint32_t(1)); }); });
(void)({ const Value t294728 = x_120366; invoke(t294728, NM(40), SITE(199974), nullptr, uint32_t(0)); });
(void)({ const Value t294729 = x_120366; invoke(t294729, NM(35), SITE(199975), nullptr, uint32_t(0)); });
(void)({ const Value t294730 = x_120366; invoke(t294730, NM(119), SITE(199976), nullptr, uint32_t(0)); });
(void)({ const Value t294731 = x_120366; ({ const Value t294732[] = {Value(0.0), Value(0.0), w_120367, get(L5_120369, NM(807), SITE(199977))}; invoke(t294731, NM(120), SITE(199978), t294732, uint32_t(4)); }); });
(void)({ const Value t294733 = x_120366; invoke(t294733, NM(121), SITE(199979), nullptr, uint32_t(0)); });
(void)({ const Value t294734 = x_120366; ({ const Value t294735[] = {get(C7_120371, NM(7), SITE(199980)), get(C7_120371, NM(8), SITE(199981))}; invoke(t294734, NM(187), SITE(199982), t294735, uint32_t(2)); }); });
(void)({ const Value t294736 = x_120366; ({ const Value t294737[] = {get(C7_120371, NM(103), SITE(199983)), get(C7_120371, NM(103), SITE(199984))}; invoke(t294736, NM(188), SITE(199985), t294737, uint32_t(2)); }); });
(void)({ const Value t294738 = x_120366; ({ const Value t294739[] = {get(({ const Value t294740 = self; ({ const Value t294741[] = {TX(1535)}; invoke(t294740, NM(4472), SITE(199986), t294741, uint32_t(1)); }); }), NM(186), SITE(199987)), Value(0.0), Value(0.0), w_120367, get(L5_120369, NM(807), SITE(199988))}; invoke(t294738, NM(47), SITE(199989), t294739, uint32_t(5)); }); });
(void)({ const Value t294742 = self; invoke(t294742, NM(3436), SITE(199990), nullptr, uint32_t(0)); });
(void)({ const Value t294743 = self; invoke(t294743, NM(2227), SITE(199991), nullptr, uint32_t(0)); });
(void)({ const Value t294744 = self; invoke(t294744, NM(4473), SITE(199992), nullptr, uint32_t(0)); });
(void)({ const Value t294745 = x_120366; invoke(t294745, NM(40), SITE(199993), nullptr, uint32_t(0)); });
(void)({ const Value t294746 = x_120366; ({ const Value t294747[] = {get(({ const Value t294748 = self; ({ const Value t294749[] = {TX(1113)}; invoke(t294748, NM(4472), SITE(199994), t294749, uint32_t(1)); }); }), NM(186), SITE(199995)), Value(0.0), Value((num(get(L5_120369, NM(807), SITE(199996))) - 2.0)), w_120367, Value(((num(h4_120368) - num(get(L5_120369, NM(807), SITE(199997)))) + 2.0))}; invoke(t294746, NM(47), SITE(199998), t294747, uint32_t(5)); }); });
(void)({ const Value t294750 = self; invoke(t294750, NM(2409), SITE(199999), nullptr, uint32_t(0)); });
(void)({ const Value t294751 = self; invoke(t294751, NM(1485), SITE(200000), nullptr, uint32_t(0)); });
(void)({ const Value t294752 = self; invoke(t294752, NM(133), SITE(200001), nullptr, uint32_t(0)); });
return undefined;
}
// moth 188129
Value w22593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120909 = c[0]; 
double u_120910 = ({ Value t296036 = get(self, NM(174), SITE(200965)); (num(t296036) - num(get(get(self, NM(892), SITE(200966)), NM(2513), SITE(200967)))); });
if (((u_120910 < 0.0) || (u_120910 > 2.7))) {
return undefined;
}
double a2_120911 = ((((G.TIN6_6529 + 0.2) + (0.06 * std::sin((u_120910 * 3.1)))) - (0.13 * u_120910)) + (0.012 * std::sin((u_120910 * 11.0)))); double b_120912 = ((0.07 + (0.15 * u_120910)) + (0.022 * std::sin((u_120910 * 7.3)))); double f3_120913 = std::fabs(std::sin((u_120910 * 19.0)));
(void)({ const Value t296037 = p_120909; ({ const Value t296038[] = {Value(a2_120911), Value(b_120912), Value(function(w22594, "", 1, {Value(f3_120913)}, 2)), Value((0.3 * std::sin((u_120910 * 5.0))))}; invoke(t296037, NM(638), SITE(200968), t296038, uint32_t(4)); }); });
return undefined;
}
// function 188354
Value w22619(const Call& c) { (void)c;   const Value on14_121028 = c.fn->held_()[0];  Value p2_121054 = c[0]; 
(void)({ const Value t296397 = p2_121054; ({ const Value t296398[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17466), Value(0.0)}; invoke(t296397, NM(61), SITE(201175), t296398, uint32_t(6)); }); });
if (less(on14_121028, Value(0.02), 1)) {
(void)({ const Value t296399 = p2_121054; ({ const Value t296400[] = {on14_121028, Value(function(w22620, "", 1, {}, 2))}; invoke(t296399, NM(1200), SITE(201176), t296400, uint32_t(2)); }); });
}
return undefined;
}
// function 189274
Value w22756(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121536 = c[0]; 
(void)({ const Value t297515[] = {p3_121536, made(SHAPE(1035), {TX(17973)})}; call(G.drum_2468, undefined, t297515, uint32_t(2)); });
(void)({ const Value t297516 = p3_121536; ({ const Value t297517[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17974), G.INK21_6567, Value(0.01)}; invoke(t297516, NM(61), SITE(201679), t297517, uint32_t(7)); }); });
(void)({ const Value t297518 = p3_121536; ({ const Value t297519[] = {TX(17975), TX(12076), G.INK21_6567, Value(0.008)}; invoke(t297518, NM(473), SITE(201680), t297519, uint32_t(4)); }); });
(void)({ const Value t297520 = p3_121536; ({ const Value t297521[] = {Value(0.255), Value(0.465), Value(0.011), TX(17918), Value(0.0)}; invoke(t297520, NM(171), SITE(201681), t297521, uint32_t(5)); }); });
(void)({ const Value t297522 = p3_121536; ({ const Value t297523[] = {Value(0.325), Value(0.465), Value(0.011), TX(17918), Value(0.0)}; invoke(t297522, NM(171), SITE(201682), t297523, uint32_t(5)); }); });
(void)({ const Value t297524 = p3_121536; ({ const Value t297525[] = {Value(0.29), Value(0.37), Value(0.014), TX(1916), Value(0.0)}; invoke(t297524, NM(171), SITE(201683), t297525, uint32_t(5)); }); });
return undefined;
}
// doomshed 189651
Value w22821(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121698 = c[0]; 
bool T6_121699 = equal(get(q2_121698, NM(2161), SITE(201856)), TX(770)); const Value t298047 = listOf(({ const Value t298046 = ({ Value t298045 = made(SHAPE(3123), {listed({G.star_7623, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_7625, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t298045, get(q2_121698, NM(2161), SITE(201857))); }); truthy(t298046) ? t298046 : listed({G.v10_8410, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw5_121700 = element(t298047, 0.0); Value y02_121701 = element(t298047, 1.0); Value big4_121702 = element(t298047, 2.0); Value bw_121703 = element(t298047, 3.0); Value bh_121704 = element(t298047, 4.0); double foot8_121705 = (equal(get(q2_121698, NM(2161), SITE(201858)), TX(2748)) ? 0.02 : 0.13);
return made(SHAPE(3124), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T6_121699 ? listed({listed({Value(0.6), TX(12013), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(4247), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4710), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4710), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(927), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(927), Value((-5.0)), Value(0.6)})})), Value(function(w22822, "back", 3, {Value(T6_121699)}, 2)), Value(function(w22823, "live", 2, {q2_121698, Value(T6_121699), y02_121701, draw5_121700, big4_121702, Value(foot8_121705), bw_121703, bh_121704}, 2)), Value(function(w22829, "over", 1, {}, 2))});
}
// front7 189794
Value f22844(Value p2_121759, double W9_121742, double H7_121743) { Globals& G = *now_; 
return ({ const Value t298238[] = {p2_121759, Value(W9_121742), Value(H7_121743), Value(1.0), Value(function(w22845, "", 1, {Value(W9_121742), Value(H7_121743)}, 2))}; call(G.page3_6600, undefined, t298238, uint32_t(5)); });
}
Value w22844(const Call& c) { (void)c; const double W9_121742 = num(c.fn->held_()[0]); const double H7_121743 = num(c.fn->held_()[1]); return Value(f22844(c[0], W9_121742, H7_121743)); }
// count 189844
Value w22854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t298292 = get(self, NM(488), SITE(201966)); ({ const bool t298291 = !truthy(get(self, NM(1141), SITE(201965))); set(t298292, NM(2613), Value(t298291), SITE(201967)); t298291; }); });
return undefined;
}
// kitchen 190604
Value w22947(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_6652, undefined, nullptr, uint32_t(0));
}
// village 191061
Value w23032(const Call& c) { (void)c;      
return made(SHAPE(1199), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(18346), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(18347), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(18348), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w23033, "back", 3, {}, 2)), Value(function(w23034, "live", 3, {}, 2))});
}
// holdline 191202
Value w23053(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(5032), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w23054, "back", 3, {}, 2)), Value(function(w23055, "live", 3, {}, 2)), Value(function(w23056, "over", 1, {}, 2))});
}
// function 192183
Value w23245(const Call& c) { Globals& G = *now_; (void)c;     Value p_122977 = c[0]; Value w_122978 = c[1]; Value h4_122979 = c[2]; 
(void)({ const Value t301358[] = {p_122977, w_122978, h4_122979, TX(5034), TX(18615)}; call(G.night10_6586, undefined, t301358, uint32_t(5)); });
(void)({ const Value t301359 = p_122977; ({ const Value t301360[] = {Value((-0.1)), Value((-0.1)), add(w_122978, Value(0.2)), Value((num(h4_122979) * 0.3)), TX(18393), Value(0.0)}; invoke(t301359, NM(61), SITE(203438), t301360, uint32_t(6)); }); });
return undefined;
}
// last 193281
Value w23446(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123636 = c[0]; 
Value W9_123637 = ({ const Value t303063[] = {q2_123636, Value(9.2)}; call(G.fit4_6753, undefined, t303063, uint32_t(2)); }); double c2_123638 = (0.9 + (num(({ const Value t303064[] = {get(q2_123636, NM(1077), SITE(204743))}; call(G.long3_6579, undefined, t303064, uint32_t(1)); })) / 2.0)); Value e_123639 = add(Value(0.9), ({ const Value t303065[] = {get(q2_123636, NM(1077), SITE(204744))}; call(G.long3_6579, undefined, t303065, uint32_t(1)); }));
return ({ const Value t303066[] = {q2_123636, W9_123637, made(SHAPE(3243), {Value(7.0), listed({listed({Value(0.6), TX(4705), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(2.6), TX(4709), Value((-7.0)), Value(0.7)})}), Value(function(w23447, "live", 2, {q2_123636, W9_123637, e_123639, Value(c2_123638)}, 2))})}; call(G.base10_6756, undefined, t303066, uint32_t(3)); });
}
// back 193312
Value w23454(const Call& c) { Globals& G = *now_; (void)c;     Value p_123655 = c[0]; 
(void)({ const Value t303093[] = {p_123655, Value(0.7), Value(0.02)}; call(G.cone5_6748, undefined, t303093, uint32_t(3)); });
return undefined;
}
// function 193569
Value w23504(const Call& c) { Globals& G = *now_; (void)c;     Value __123780 = c[0]; Value n3_123781 = c[1]; 
return glue({({ const Value t303427[] = {Value(({ Value t303429 = ({ const Value t303428[] = {n3_123781}; call(G.num6_6766, undefined, t303428, uint32_t(1)); }); (num(t303429) * num(element(get(get(G.U_21, NM(779), SITE(204944)), NM(670), SITE(204945)), 0.0))); }))}; call(G.near13_6765, undefined, t303427, uint32_t(1)); }), TX(18893)});
}
// function 193864
Value w23551(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t303881 = self; ({ const Value t303882[] = {Value(true)}; invoke(t303881, NM(451), SITE(205418), t303882, uint32_t(1)); }); });
}
// function 194083
Value w23589(const Call& c) { (void)c;   const Value pts3_123919 = c.fn->held_()[0];  Value p_123930 = c[0]; Value n3_123931 = c[1]; 
return Value(((Jmod(num(n3_123931), std::ceil((num(lengthOf(pts3_123919, SITE(205841))) / 90.0))) == 0.0) || equal(n3_123931, Value((num(lengthOf(pts3_123919, SITE(205842))) - 1.0)))));
}
// folded 194124
Value w23606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123968 = c[0]; Value title_123969 = c[1]; Value right3_123970 = c[2]; Value note2_123971 = c[3]; Value inside13_123972 = c[4]; Value bare6_123973 = c[5]; 
Value on14_123974 = element(get(self, NM(1991), SITE(205937)), id_123968);
return glue({(truthy(bare6_123973) ? TX(2) : TX(18692)), TX(18977), id_123968, TX(18978), Value(!!truthy(on14_123974)), TX(18649), ({ const Value t304316[] = {title_123969}; call(G.h3_6769, undefined, t304316, uint32_t(1)); }), TX(17621), ({ const Value t304317[] = {right3_123970}; call(G.h3_6769, undefined, t304317, uint32_t(1)); }), TX(18979), (truthy(on14_123974) ? TX(5096) : TX(2974)), TX(18980), (truthy(note2_123971) ? glue({TX(2964), ({ const Value t304318[] = {note2_123971}; call(G.h3_6769, undefined, t304318, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(5149), (truthy(on14_123974) ? glue({TX(18981), call(inside13_123972, undefined, nullptr, uint32_t(0)), TX(2849)}) : TX(2)), (truthy(bare6_123973) ? TX(2) : TX(2849))});
}
// function 194240
Value w23663(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_124093 = c.fn->held_()[0];  Value x_124099 = c[0]; 
return glue({TX(19084), ({ const Value t304769[] = {element(keys4_124093, x_124099)}; call(G.h3_6769, undefined, t304769, uint32_t(1)); }), TX(19085)});
}
// function 194744
Value w23774(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t305433 = equal(get(G.S43_6810, NM(1230), SITE(207056)), TX(52)); !t305433 ? Value(t305433) : ({ Value t305431; t305431 = ({ const Value t305432 = G.place8_6813; if (t305432.none()) goto L305430; get(t305432, NM(504), SITE(207057)); }); L305430: t305431; }); })) ? get(G.place8_6813, NM(2297), SITE(207055)) : null);
}
// rivalData 194827
Value w23781(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6810, NM(2562), SITE(207073));
}
// function 195452
Value w23825(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124388 = c.fn->held_()[0];  Value e_124389 = c[0]; 
if (G.passing_6881) {
return undefined;
}
if (truthy(({ const Value t305944 = G.eaten_6884; ({ const Value t305945[] = {get(e_124389, NM(2575), SITE(207505))}; invoke(t305944, NM(84), SITE(207506), t305945, uint32_t(1)); }); }))) {
(void)(G.upAt_6890 = ({ const Value t305946 = global(NM(218), SITE(207507)); invoke(t305946, NM(219), SITE(207508), nullptr, uint32_t(0)); }));
}
Value l_124390 = G.late2_6886;
(void)(G.late2_6886 = null);
if (truthy(({ const Value t305954 = ({ const Value t305950 = ({ const Value t305948 = ({ const Value t305947 = l_124390; !truthy(t305947) ? t305947 : Value(!truthy(G.maybe_6885)); }); !truthy(t305948) ? t305948 : Value(equal(n3_124388, TX(5111))); }); !truthy(t305950) ? t305950 : Value(({ Value t305949 = get(e_124389, NM(2575), SITE(207509)); equal(t305949, get(get(l_124390, NM(472), SITE(207510)), NM(2575), SITE(207511))); })); }); !truthy(t305954) ? t305954 : Value(({ double t305953 = ({ Value t305952 = ({ const Value t305951[] = {e_124389}; call(G.fingerTime_51, undefined, t305951, uint32_t(1)); }); (num(t305952) - num(get(l_124390, NM(81), SITE(207512)))); }); (t305953 <= G.HELD3_6883); })); }))) {
{
(void)({ const Value t305955 = G.eaten_6884; ({ const Value t305956[] = {get(e_124389, NM(2575), SITE(207513))}; invoke(t305955, NM(115), SITE(207514), t305956, uint32_t(1)); }); });
(void)(G.passing_6881 = true);
(void)({ const Value t305957 = get(l_124390, NM(428), SITE(207515)); ({ const Value t305958[] = {({ const Value t305959[] = {TX(5111), made(SHAPE(3287), {get(e_124389, NM(2575), SITE(207516))})}; construct(global(NM(2696), SITE(207517)), t305959, uint32_t(2)); })}; invoke(t305957, NM(2620), SITE(207518), t305958, uint32_t(1)); }); });
(void)(G.passing_6881 = false);
(void)(G.upAt_6890 = Value((-9000000000.0)));
if (equal(get(get(l_124390, NM(129), SITE(207519)), NM(80), SITE(207520)), TX(490))) {
{
(void)({ const Value t305960[] = {get(l_124390, NM(129), SITE(207521)), get(l_124390, NM(472), SITE(207522))}; call(G.handTo_6882, undefined, t305960, uint32_t(2)); });
(void)(G.passing_6881 = true);
(void)({ const Value t305961 = get(l_124390, NM(129), SITE(207523)); ({ const Value t305962[] = {({ const Value t305963[] = {TX(5111), made(SHAPE(3287), {get(e_124389, NM(2575), SITE(207524))})}; construct(global(NM(2696), SITE(207525)), t305963, uint32_t(2)); })}; invoke(t305961, NM(2620), SITE(207526), t305962, uint32_t(1)); }); });
(void)(G.passing_6881 = false);
}
} else {
(void)({ const Value t305964[] = {get(l_124390, NM(129), SITE(207527))}; call(G.owe_6891, undefined, t305964, uint32_t(1)); });
}
return undefined;
}
}
Value m3_124391 = G.maybe_6885;
if ((!truthy(m3_124391) || ({ Value t305965 = get(e_124389, NM(2575), SITE(207528)); !equal(t305965, get(get(m3_124391, NM(472), SITE(207529)), NM(2575), SITE(207530))); }))) {
return undefined;
}
(void)(G.maybe_6885 = null);
(void)({ const Value t305966[] = {get(m3_124391, NM(174), SITE(207532))}; call(global(NM(1335), SITE(207531)), undefined, t305966, uint32_t(1)); });
(void)({ const Value t305967 = get(get(m3_124391, NM(129), SITE(207533)), NM(18), SITE(207534)); ({ const Value t305968[] = {TX(3233)}; invoke(t305967, NM(2593), SITE(207535), t305968, uint32_t(1)); }); });
if (equal(n3_124388, TX(5112))) {
return undefined;
}
if (({ double t305971 = ({ Value t305970 = ({ const Value t305969[] = {e_124389}; call(G.fingerTime_51, undefined, t305969, uint32_t(1)); }); (num(t305970) - num(get(m3_124391, NM(81), SITE(207536)))); }); (t305971 > G.HELD3_6883); })) {
{
(void)({ const Value t305972 = G.eaten_6884; ({ const Value t305973[] = {get(e_124389, NM(2575), SITE(207537))}; invoke(t305972, NM(307), SITE(207538), t305973, uint32_t(1)); }); });
(void)(G.upAt_6890 = ({ const Value t305974 = global(NM(218), SITE(207539)); invoke(t305974, NM(219), SITE(207540), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_124391, NM(129), SITE(207541)), NM(80), SITE(207542)), TX(490))) {
{
(void)({ const Value t305975[] = {get(m3_124391, NM(129), SITE(207543)), get(m3_124391, NM(472), SITE(207544))}; call(G.handTo_6882, undefined, t305975, uint32_t(2)); });
(void)(G.passing_6881 = true);
(void)({ const Value t305976 = get(m3_124391, NM(129), SITE(207545)); ({ const Value t305977[] = {({ const Value t305978[] = {TX(5111), made(SHAPE(3287), {get(e_124389, NM(2575), SITE(207546))})}; construct(global(NM(2696), SITE(207547)), t305978, uint32_t(2)); })}; invoke(t305976, NM(2620), SITE(207548), t305977, uint32_t(1)); }); });
(void)(G.passing_6881 = false);
}
} else {
(void)({ const Value t305979[] = {get(m3_124391, NM(129), SITE(207549))}; call(G.owe_6891, undefined, t305979, uint32_t(1)); });
}
return undefined;
}
// function 195694
Value w23854(const Call& c) { (void)c;      
return Value(0.0);
}
// item 196442
Value f23991(Value e_124570, Value k_124559, bool many4_124561, Value q2_124560) { Globals& G = *now_; 
Value h4_124571 = ({ Value t306766; t306766 = ({ const Value t306767 = element(G.HINT2_7065, k_124559); if (t306767.none()) goto L306765; element(t306767, element(e_124570, 0.0)); }); L306765: t306766; });
return glue({TX(19339), k_124559, TX(19331), element(e_124570, 0.0), TX(5155), (truthy(f23990(element(e_124570, 0.0), many4_124561, q2_124560)) ? TX(2613) : TX(2)), TX(2981), f23990(element(e_124570, 0.0), many4_124561, q2_124560), TX(14238), (((many4_124561 && less(lengthOf(get(q2_124560, NM(220), SITE(208269)), SITE(208270)), Value(7.0), 1)) && !truthy(f23990(element(e_124570, 0.0), many4_124561, q2_124560))) ? TX(2958) : TX(2)), TX(19354), element(e_124570, 1.0), (truthy(({ const Value t306768 = h4_124571; !truthy(t306768) ? t306768 : Value(equal(k_124559, TX(3249))); })) ? glue({TX(2964), h4_124571, TX(2965)}) : TX(2)), TX(66), (truthy(({ const Value t306769 = h4_124571; !truthy(t306769) ? t306769 : Value(!equal(k_124559, TX(3249))); })) ? glue({TX(2964), h4_124571, TX(2965)}) : TX(2)), (truthy(f23990(element(e_124570, 0.0), many4_124561, q2_124560)) ? G.TICKED_7046 : TX(2)), TX(5149)});
}
Value w23991(const Call& c) { (void)c; const Value k_124559 = c.fn->held_()[0]; const bool many4_124561 = truthy(c.fn->held_()[1]); const Value q2_124560 = c.fn->held_()[2]; return Value(f23991(c[0], k_124559, many4_124561, q2_124560)); }
// function 196522
Value w24028(const Call& c) { Globals& G = *now_; (void)c;     const Value t307043 = listOf(c[0]); Value k_124631 = element(t307043, 0.0); Value n3_124632 = element(t307043, 1.0); 
return (equal(k_124631, TX(5324)) ? ({ const Value t307044[] = {TX(5324), n3_124632, get(G.S43_6810, NM(2551), SITE(208533)), Value(1.4)}; call(G.slide3_7072, undefined, t307044, uint32_t(4)); }) : (equal(k_124631, TX(1196)) ? ({ const Value t307046 = ({ const Value t307045[] = {k_124631, n3_124632, element(get(G.S43_6810, NM(845), SITE(208534)), k_124631), Value(1.0)}; call(G.slide3_7072, undefined, t307045, uint32_t(4)); }); ({ const Value t307047[] = {regex(TX(19515), ""), glue({TX(19516), Value((truthy(get(get(G.S43_6810, NM(845), SITE(208537)), NM(2552), SITE(208538))) ? std::log2(num(get(get(G.S43_6810, NM(845), SITE(208535)), NM(2552), SITE(208536)))) : (-1.1))), TX(14832)})}; invoke(t307046, NM(1662), SITE(208539), t307047, uint32_t(2)); }); }) : ({ const Value t307048[] = {k_124631, n3_124632, element(get(G.S43_6810, NM(845), SITE(208540)), k_124631), Value(1.6)}; call(G.slide3_7072, undefined, t307048, uint32_t(4)); })));
}
// function 196871
Value w24121(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124750 = c[0]; 
return Value(!equal(q2_124750, G.chosen_7076));
}
// function 197080
Value w24132(const Call& c) { (void)c;      
return f6871(TX(3249), undefined);
}
// aid 197223
Value w24151(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124775 = c[0]; 
return ({ const Value t307881[] = {a2_124775}; call(G.helped_6867, undefined, t307881, uint32_t(1)); });
}
// find 197802
Value w24265(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308421 = G.pad2_7200; invoke(t308421, NM(208), SITE(209673), nullptr, uint32_t(0)); });
}
// function 197823
Value w24272(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308441 = G.tour_7129; ({ const Value t308442[] = {Value((-1.0))}; invoke(t308441, NM(2625), SITE(209685), t308442, uint32_t(1)); }); });
}
// function 197824
Value w24273(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t308443 = equal(get(G.S43_6810, NM(1230), SITE(209686)), TX(3063)); !t308443 ? Value(t308443) : call(G.togDemo_7019, undefined, nullptr, uint32_t(0)); });
}
// sheet 198993
Value w24364(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet9_7036;
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)w13, "leafwork.js:22 function"},
{(const void*)w157, "carlines.js:78 function"},
{(const void*)f244, "carart.js:1352 curve9"},
{(const void*)f313, "carart.js:1521 rim4"},
{(const void*)f316, "carart.js:1526 coatOf3"},
{(const void*)w367, "room.js:84 function"},
{(const void*)w426, "germanykit.js:11 box"},
{(const void*)f507, "germanchurches.js:49 h4"},
{(const void*)w574, "window.js:22 function"},
{(const void*)f622, "road.js:18 road"},
{(const void*)f624, "road.js:63 up6"},
{(const void*)f630, "road.js:67 vary"},
{(const void*)f824, "townfolk.js:24 apart2"},
{(const void*)w985, "figure.js:175 function"},
{(const void*)w1104, "fauna.js:182 function"},
{(const void*)f1207, "stationroom.js:83 put7"},
{(const void*)w1299, "restplace.js:41 function"},
{(const void*)w1310, "restplace.js:46 function"},
{(const void*)g1404, "stationlocal.js:85 function"}, {(const void*)w1404, "stationlocal.js:85 function"},
{(const void*)g1432, "stationlocal.js:110 function"}, {(const void*)w1432, "stationlocal.js:110 function"},
{(const void*)w1508, "stationlocal.js:149 function"},
{(const void*)w1685, "stationwild.js:65 function"},
{(const void*)w1696, "stationrest.js:45 function"},
{(const void*)w1715, "stationrest.js:54 function"},
{(const void*)g1760, "stationrest.js:73 function"}, {(const void*)w1760, "stationrest.js:73 function"},
{(const void*)g1761, "stationrest.js:73 function"}, {(const void*)w1761, "stationrest.js:73 function"},
{(const void*)w1800, "stationmoonrest.js:38 function"},
{(const void*)g1901, "stationmoon.js:34 function"}, {(const void*)w1901, "stationmoon.js:34 function"},
{(const void*)f1921, "stationway.js:33 bodies3"},
{(const void*)w2068, "shopwrecks.js:42 function"},
{(const void*)w2189, "roadpaint.js:72 function"},
{(const void*)f2224, "roadpaint.js:89 zw"}, {(const void*)w2224, "roadpaint.js:89 zw"},
{(const void*)w2312, "roadview.js:382 function"},
{(const void*)f2439, "roadview.js:589 lit8"}, {(const void*)w2439, "roadview.js:589 lit8"},
{(const void*)f2465, "roadview.js:651 looks"}, {(const void*)w2465, "roadview.js:651 looks"},
{(const void*)w2484, "roadview.js:679 function"},
{(const void*)f2627, "roadview.js:220 go4"},
{(const void*)w2634, "roadview.js:232 function"},
{(const void*)w2653, "roadview.js:319 function"},
{(const void*)w2664, "roadview.js:329 thing"},
{(const void*)f2672, "roadview.js:342 own10"},
{(const void*)f2761, "alpsland.js:50 area6"},
{(const void*)f2889, "nevadaland.js:125 great"},
{(const void*)w2909, "nevadaland.js:156 function"},
{(const void*)f2950, "nevadasights.js:168 X"},
{(const void*)f2998, "africahouses.js:31 kraalRing"},
{(const void*)w3177, "asiaplaces.js:31 function"},
{(const void*)f3243, "africaplaces.js:50 vinerows"},
{(const void*)f3248, "africaplaces.js:62 either3"},
{(const void*)f3277, "africaplaces.js:196 herder"},
{(const void*)f3375, "floridaplaces.js:125 mover"},
{(const void*)w3527, "mooncity.js:128 function"},
{(const void*)w3707, "moonrest.js:16 function"},
{(const void*)w3736, "dreamview.js:57 function"},
{(const void*)w3811, "japantokyo.js:13 function"},
{(const void*)f3979, "japansights.js:52 templehall"}, {(const void*)w3979, "japansights.js:52 templehall"},
{(const void*)w4027, "japanroad.js:31 function"},
{(const void*)f4039, "japancars.js:23 f3"},
{(const void*)f4050, "coarse.js:12 plot2"},
{(const void*)f4066, "coarse.js:52 rock2"},
{(const void*)w4138, "earth.js:47 function"},
{(const void*)w4175, "earth.js:82 function"},
{(const void*)w4296, "sown.js:38 function"},
{(const void*)f4405, "borewall.js:27 mid0"},
{(const void*)f4429, "fans.js:29 fan"},
{(const void*)f4445, "fans.js:63 sheet2"},
{(const void*)w4495, "sites.js:351 function"},
{(const void*)w4508, "mend.js:18 function"},
{(const void*)w4532, "canyon.js:24 function"},
{(const void*)w4544, "stakes.js:13 function"},
{(const void*)w4927, "lines.js:8 function"},
{(const void*)f4981, "wetland.js:9 wetland"},
{(const void*)w4984, "wetland.js:24 function"},
{(const void*)f5025, "skin.js:18 px3"},
{(const void*)w5043, "skin.js:29 function"},
{(const void*)w5116, "solid.js:55 function"},
{(const void*)w5269, "solid.js:163 function"},
{(const void*)f5281, "fleet.js:7 build7"},
{(const void*)f5447, "body.js:47 part2"},
{(const void*)f5481, "board.js:26 cells3"},
{(const void*)w5517, "board.js:122 function"},
{(const void*)w5521, "board.js:131 function"},
{(const void*)f5537, "hello.js:10 moment"},
{(const void*)f5588, "builder.js:116 plan9"},
{(const void*)w5657, "builder.js:69 ok"},
{(const void*)f5695, "story.js:578 put7"},
{(const void*)w5749, "careerroad.js:62 home"},
{(const void*)w5876, "career.js:694 function"},
{(const void*)f5919, "career.js:772 settle3"},
{(const void*)f5930, "career.js:814 recordRun"},
{(const void*)f5969, "career.js:908 upgrade"},
{(const void*)w6027, "shopyard.js:7 function"},
{(const void*)w6040, "shoprudy.js:25 function"},
{(const void*)w6089, "shoprudy.js:53 function"},
{(const void*)w6211, "shopollie.js:132 function"},
{(const void*)w6277, "shophome.js:17 function"},
{(const void*)w6318, "shophome.js:64 function"},
{(const void*)w6352, "shopshed.js:17 function"},
{(const void*)w6381, "shopshed.js:138 function"},
{(const void*)w6436, "shopshed.js:219 function"},
{(const void*)w6484, "shopshed.js:263 function"},
{(const void*)w6493, "shopshed.js:269 at"},
{(const void*)w6499, "shopshed.js:272 fx"},
{(const void*)w6570, "shopacts.js:39 function"},
{(const void*)w6626, "shopacts.js:111 at"},
{(const void*)w6648, "shopacts.js:162 function"},
{(const void*)w6778, "lastweek.js:19 function"},
{(const void*)f6886, "main.js:545 fuelOff"},
{(const void*)w7015, "draw.js:132 function"},
{(const void*)f7207, "dials2.js:100 Q6"},
{(const void*)w7241, "dials2.js:198 back"},
{(const void*)f7242, "dials2.js:205 a2"},
{(const void*)w7304, "dials2.js:357 max"},
{(const void*)w7306, "dials2.js:363 live"},
{(const void*)w7329, "dials2.js:413 live"},
{(const void*)w7364, "dials.js:26 oil"},
{(const void*)w7427, "dials.js:135 crystal"},
{(const void*)f7515, "dials.js:317 rnd5"},
{(const void*)w7556, "dials.js:396 live"},
{(const void*)w7717, "clocks.js:121 function"},
{(const void*)w7718, "clocks.js:138 on"},
{(const void*)w7729, "clocks.js:210 function"},
{(const void*)w7731, "clocks.js:213 reach"},
{(const void*)w7772, "clocks.js:267 shine"},
{(const void*)w7779, "clocks.js:275 function"},
{(const void*)f7785, "clocks.js:282 w"},
{(const void*)w7804, "clocks.js:347 lit"},
{(const void*)w7823, "report.js:18 function"},
{(const void*)w7893, "leafwork.js:74 workOf"},
{(const void*)w7922, "motion.js:46 hit"},
{(const void*)w8001, "loads.js:17 bx"},
{(const void*)w8034, "threewheel.js:7 ov2"},
{(const void*)w8133, "traffic.js:129 face"},
{(const void*)w8156, "traffic.js:174 nose"},
{(const void*)w8352, "traffic.js:516 lid"},
{(const void*)w8396, "traffic.js:606 back"},
{(const void*)w8499, "eight.js:352 bonnet"},
{(const void*)w8603, "dusk.js:22 side2"},
{(const void*)w8659, "carart.js:1469 function"},
{(const void*)w8738, "young.js:74 front"},
{(const void*)w8757, "young.js:317 bonnet"},
{(const void*)w9023, "cars3.js:97 draw"},
{(const void*)w9062, "cars3.js:456 draw"},
{(const void*)w9080, "cars2.js:169 function"},
{(const void*)w9177, "hoods.js:68 draw"},
{(const void*)f9192, "hoods.js:87 at19"},
{(const void*)w9202, "hoods.js:97 draw"},
{(const void*)w9232, "room.js:26 d"},
{(const void*)w9239, "room.js:30 g"},
{(const void*)w9259, "room.js:52 function"},
{(const void*)f9495, "germanyview.js:77 wAt"},
{(const void*)w9653, "pumproofs.js:22 set2"},
{(const void*)w9729, "germanystation.js:70 shop"},
{(const void*)f9769, "alpsview.js:33 q2"},
{(const void*)w9832, "alpsview.js:130 calves"},
{(const void*)w9839, "alpsview.js:135 woodpile"},
{(const void*)w9922, "germanysights.js:97 conveyor"},
{(const void*)w9941, "germanysights.js:123 spa"},
{(const void*)w9958, "germanysights.js:160 function"},
{(const void*)w10004, "germanyland.js:56 function"},
{(const void*)w10178, "road.js:7 function"},
{(const void*)w10232, "roadside.js:56 function"},
{(const void*)w10238, "roadside.js:68 rails"},
{(const void*)w10329, "townside.js:59 high4"},
{(const void*)w10382, "roadlean.js:34 walk"},
{(const void*)w10407, "roadfine.js:56 row2"},
{(const void*)w10408, "roadfine.js:56 function"},
{(const void*)w10438, "roadcars.js:83 tree"},
{(const void*)w10449, "roadcars.js:178 function"},
{(const void*)w10467, "roadhorn.js:56 function"},
{(const void*)w10519, "roadfast.js:71 function"},
{(const void*)w10574, "roadclose.js:14 slip"},
{(const void*)w10602, "roadclose.js:87 function"},
{(const void*)w10618, "roadsolid.js:36 fresh"},
{(const void*)w10677, "roadhand.js:32 rail_"},
{(const void*)w10708, "roadhand.js:110 do"},
{(const void*)w10755, "roadpast.js:27 may"},
{(const void*)f10798, "traffic.js:49 same"}, {(const void*)w10798, "traffic.js:49 same"},
{(const void*)w10902, "roadage.js:76 function"},
{(const void*)w11173, "roadbeasts.js:40 veil"},
{(const void*)w11206, "stationroom.js:26 function"},
{(const void*)w11256, "stationkinds.js:110 function"},
{(const void*)w11283, "roadstop.js:97 shop"},
{(const void*)w11312, "roadstop.js:136 function"},
{(const void*)g11458, "stationplays.js:106 function"}, {(const void*)w11458, "stationplays.js:106 function"},
{(const void*)w11524, "stationlife.js:47 still"},
{(const void*)w11695, "stationlife.js:256 tripod"},
{(const void*)w11700, "stationlife.js:260 dirt"},
{(const void*)w11774, "africabeasts.js:10 bars4"},
{(const void*)f11780, "africabeasts.js:121 a2"},
{(const void*)w11781, "africabeasts.js:123 draw"},
{(const void*)w11800, "roadherd.js:52 function"},
{(const void*)w11806, "roadherd.js:64 function"},
{(const void*)w11831, "shopthings.js:1 bottles"},
{(const void*)w11851, "shopthings.js:1 gearbox"},
{(const void*)w11901, "cloudpaint.js:83 cbs"},
{(const void*)w11927, "cloudpaint.js:174 function"},
{(const void*)w11952, "skylight.js:7 place2"},
{(const void*)w12046, "drift.js:7 share2"},
{(const void*)w12059, "wild.js:20 when"},
{(const void*)w12139, "weatherview.js:7 cut2"},
{(const void*)w12205, "shopthings.js:18 field"},
{(const void*)w12230, "shopthings.js:47 lying"},
{(const void*)w12248, "shopthings.js:91 hoistHook"},
{(const void*)w12290, "shopthings.js:130 head3"},
{(const void*)w12308, "shopwrecks.js:4 rest"},
{(const void*)w12349, "shopwrecks.js:102 sack"},
{(const void*)w12395, "roaddust.js:6 clamp11"},
{(const void*)w12452, "light.js:29 function"},
{(const void*)w12479, "light.js:196 halfOf2"},
{(const void*)w12534, "roadview.js:144 bush"},
{(const void*)w12643, "alpsvillage.js:12 terrace2"},
{(const void*)w12648, "alpsvillage.js:16 function"},
{(const void*)w12747, "alpsregions.js:5 chest"},
{(const void*)w12758, "alpsregions.js:32 species"},
{(const void*)w12887, "nevadaview.js:40 plain3"},
{(const void*)w13039, "nevadaland.js:17 badlands"},
{(const void*)w13053, "nevadaland.js:28 function"},
{(const void*)w13119, "nevadaregions.js:45 species"},
{(const void*)w13131, "nevadacanyon.js:21 river"},
{(const void*)w13160, "nevadasights.js:12 rooted"},
{(const void*)w13164, "nevadasights.js:17 function"},
{(const void*)w13247, "nevadasights.js:110 oldlodge"},
{(const void*)w13369, "nevadalittles.js:93 skaters"},
{(const void*)w13467, "nevadacity.js:14 function"},
{(const void*)w13515, "nevadacity.js:144 function"},
{(const void*)w13684, "africalittles.js:67 donkeycart"},
{(const void*)w13750, "africaview.js:33 lodge"},
{(const void*)w13808, "africaview.js:150 room"},
{(const void*)w13891, "africamarket.js:35 function"},
{(const void*)w14030, "asiaview.js:278 ruins"},
{(const void*)f14202, "asiaplaces.js:212 g"},
{(const void*)w14327, "africaplaces.js:190 function"},
{(const void*)w14333, "africaplaces.js:203 penguins"},
{(const void*)w14341, "africaplaces.js:213 caravan"},
{(const void*)w14475, "asiabazaar.js:53 function"},
{(const void*)w14622, "floridaview.js:168 villa"},
{(const void*)w14671, "floridaview.js:228 function"},
{(const void*)w14715, "floridaview.js:274 panther"},
{(const void*)w14753, "floridaplaces.js:9 day13"},
{(const void*)w14759, "floridaplaces.js:17 body"},
{(const void*)w14791, "floridaplaces.js:158 buildsite"},
{(const void*)w14847, "floridaplaces.js:209 function"},
{(const void*)w14904, "floridaplaces.js:270 shellpickers"},
{(const void*)w14924, "floridaplaces.js:292 raccoons"},
{(const void*)w14992, "florida.js:59 function"},
{(const void*)w15012, "florida.js:89 function"},
{(const void*)w15289, "mooncity.js:242 ground"},
{(const void*)w15303, "moonlockview.js:9 function"},
{(const void*)w15352, "moonlockview.js:130 boardWord"},
{(const void*)w15365, "moonsights.js:22 iceworks"},
{(const void*)w15648, "japantokyo.js:230 cityGlow"},
{(const void*)w15676, "japansights.js:62 bath2"},
{(const void*)w15680, "japanplaces.js:17 farmhouse"},
{(const void*)w15704, "japanplaces.js:40 function"},
{(const void*)w15706, "japanplaces.js:41 waterfall"},
{(const void*)w15812, "japanlittles.js:65 function"},
{(const void*)w15915, "japancars.js:44 price"},
{(const void*)w16027, "stamps.js:22 function"},
{(const void*)w16325, "sites.js:106 horns"},
{(const void*)w16436, "alive.js:18 paint"},
{(const void*)w16473, "close.js:16 flower"},
{(const void*)w16497, "close.js:44 dir"},
{(const void*)f16623, "moon.js:130 one11"},
{(const void*)w16653, "moon.js:152 function"},
{(const void*)w16682, "moon.js:158 function"},
{(const void*)w16728, "moon.js:182 km"},
{(const void*)w16789, "form3.js:46 curled"},
{(const void*)w16791, "form3.js:48 taper2"},
{(const void*)w16807, "form3.js:105 function"},
{(const void*)w16863, "loose.js:5 rnd2"},
{(const void*)w16868, "loose.js:26 blow"},
{(const void*)w17008, "scene.js:157 function"},
{(const void*)w17026, "scene.js:190 function"},
{(const void*)w17103, "scene.js:241 field"},
{(const void*)f17148, "scene.js:292 dim15"},
{(const void*)w17205, "scene.js:358 function"},
{(const void*)w17413, "out.js:40 function"},
{(const void*)w17420, "out.js:45 function"},
{(const void*)w17509, "fallen.js:7 now3"},
{(const void*)w17518, "fallen.js:19 put"},
{(const void*)w17534, "herd.js:34 throws"},
{(const void*)f17581, "moonview.js:89 quad2"},
{(const void*)w17642, "others.js:19 function"},
{(const void*)w17740, "view.js:39 into"},
{(const void*)w17767, "view.js:80 function"},
{(const void*)w17793, "view.js:111 function"},
{(const void*)w17833, "cab.js:6 sheet6"},
{(const void*)w17892, "glass.js:15 add"},
{(const void*)w18044, "scene.js:392 function"},
{(const void*)w18046, "scene.js:396 function"},
{(const void*)w18052, "scene.js:405 fetchCap"},
{(const void*)w18098, "scene.js:611 function"},
{(const void*)w18102, "scene.js:616 arms"},
{(const void*)w18171, "ride.js:9 constructor"},
{(const void*)w18196, "ride.js:57 brow"},
{(const void*)w18310, "garage.js:13 h"},
{(const void*)w18376, "rival.js:18 constructor"},
{(const void*)w18684, "surroundlife.js:14 function"},
{(const void*)w18719, "surroundlife.js:50 function"},
{(const void*)w18815, "surroundlife.js:152 function"},
{(const void*)w18964, "surround.js:97 function"},
{(const void*)w18977, "surround.js:110 function"},
{(const void*)w19243, "radio.js:18 lim6"},
{(const void*)w19331, "announcer.js:85 function"},
{(const void*)w19362, "announcer.js:113 function"},
{(const void*)w19549, "venue.js:157 function"},
{(const void*)f19568, "venue.js:174 r4"},
{(const void*)w19608, "board.js:112 function"},
{(const void*)w19617, "roaddock.js:11 clamp31"},
{(const void*)w19640, "roaddock.js:64 edge"},
{(const void*)w19681, "heard.js:9 step"},
{(const void*)w19700, "reins.js:25 function"},
{(const void*)w19714, "reins.js:46 function"},
{(const void*)w19716, "reins.js:48 drop"},
{(const void*)w19761, "tour.js:5 function"},
{(const void*)w19790, "tour.js:66 waits"},
{(const void*)w19798, "tour.js:76 rest3"},
{(const void*)w19827, "tour.js:140 dry"},
{(const void*)w19863, "tour.js:246 X"},
{(const void*)w20000, "hello.js:102 paints"},
{(const void*)w20051, "rumble.js:11 hit"},
{(const void*)w20074, "others.js:17 rnd"},
{(const void*)w20218, "story.js:155 tease"},
{(const void*)w20421, "story.js:510 function"},
{(const void*)w20468, "career.js:83 marked"},
{(const void*)w20511, "career.js:232 mixPace"},
{(const void*)w20540, "career.js:256 function"},
{(const void*)w20811, "career.js:648 finalNote"},
{(const void*)w20957, "career.js:1019 function"},
{(const void*)w21019, "career.js:1056 function"},
{(const void*)w21575, "shophome.js:85 function"},
{(const void*)w21641, "shophome.js:136 function"},
{(const void*)w21663, "shophome.js:146 function"},
{(const void*)w21741, "shopshed.js:101 function"},
{(const void*)w21746, "shopshed.js:107 offer"},
{(const void*)w21764, "shopshed.js:115 play"},
{(const void*)w21769, "shopshed.js:154 ghost"},
{(const void*)w21805, "shopacts.js:8 S39"},
{(const void*)w21878, "shoplife.js:29 at"},
{(const void*)w21895, "shoplife.js:35 function"},
{(const void*)w21935, "shoplife.js:47 at"},
{(const void*)w21999, "shopsound.js:20 constructor"},
{(const void*)w22022, "shopsound.js:37 about"},
{(const void*)w22059, "shop.js:33 function"},
{(const void*)w22082, "shop.js:57 function"},
{(const void*)w22158, "shopview.js:18 function"},
{(const void*)w22261, "shopbig.js:57 function"},
{(const void*)w22296, "shopfilm.js:43 car"},
{(const void*)w22376, "firstplaces.js:118 live"},
{(const void*)w22419, "firstevening.js:32 function"},
{(const void*)w22460, "firstevening.js:119 draw"},
{(const void*)w22593, "tin.js:118 moth"},
{(const void*)w22619, "lastweek.js:68 function"},
{(const void*)w22756, "weekcard.js:135 function"},
{(const void*)w22821, "weekcard.js:180 doomshed"},
{(const void*)f22844, "weekcard.js:192 front7"}, {(const void*)w22844, "weekcard.js:192 front7"},
{(const void*)w22854, "weekcard.js:201 count"},
{(const void*)w22947, "storyart.js:90 kitchen"},
{(const void*)w23032, "storyart.js:128 village"},
{(const void*)w23053, "storyart.js:137 holdline"},
{(const void*)w23245, "storyart.js:222 function"},
{(const void*)w23446, "roadcards.js:80 last"},
{(const void*)w23454, "roadcards.js:82 back"},
{(const void*)w23504, "careerview.js:12 function"},
{(const void*)w23551, "careerview.js:110 function"},
{(const void*)w23589, "careerview.js:153 function"},
{(const void*)w23606, "careerview.js:174 folded"},
{(const void*)w23663, "careerview.js:230 function"},
{(const void*)w23774, "main.js:93 function"},
{(const void*)w23781, "main.js:114 rivalData"},
{(const void*)w23825, "main.js:245 function"},
{(const void*)w23854, "main.js:280 function"},
{(const void*)f23991, "main.js:400 item"}, {(const void*)w23991, "main.js:400 item"},
{(const void*)w24028, "main.js:429 function"},
{(const void*)w24121, "main.js:497 function"},
{(const void*)w24132, "main.js:519 function"},
{(const void*)w24151, "main.js:539 aid"},
{(const void*)w24265, "main.js:632 find"},
{(const void*)w24272, "main.js:634 function"},
{(const void*)w24273, "main.js:634 function"},
{(const void*)w24364, "main.js:831 sheet"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
