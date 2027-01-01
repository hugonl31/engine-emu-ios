#include "game.hpp"
// lampsFor 10175
double f59(Value w_9043, Value s2_9044) { Globals& G = *now_; 
Value n3_9045 = null;
for (Walk t700(({ const Value t701 = w_9043; ({ const Value t702[] = {Value((num(s2_9044) - 40.0)), add(s2_9044, Value(420.0)), TX(61)}; invoke(t701, NM(100), SITE(347), t702, uint32_t(3)); }); })); t700.next();) { Value t_9047 = t700.now();
if ((!truthy(n3_9045) || ({ Value t703 = get(n3_9045, NM(101), SITE(348)); less(t703, Value((num(s2_9044) - 15.0)), 0); }))) {
(void)(n3_9045 = t_9047);
}
}
Value c2_9046 = (truthy(({ const Value t706 = ({ const Value t704 = n3_9045; !truthy(t704) ? t704 : Value(!truthy(get(n3_9045, NM(102), SITE(349)))); }); !truthy(t706) ? t706 : Value(!truthy(({ const Value t705[] = {n3_9045}; call(G.warm_348, undefined, t705, uint32_t(1)); }))); })) ? G.COOL_346 : G.WARM2_345);
{ double i_9048 = 0.0;
for (; (i_9048 < 3.0); (i_9048 = (i_9048 + 1.0))) {
(void)({ Value t709 = G.LAMPS_347; double t710 = i_9048; ({ const Value t708 = element(c2_9046, i_9048); put(t709, Value(t710), t708); t708; }); });
} }
return (equal(c2_9046, G.COOL_346) ? 1.0 : 0.0);
}
// function 11386
Value w88(const Call& c) { (void)c;   const Value r4_9257 = c.fn->held_()[0];  Value q2_9263 = c[0]; 
return ({ Arr* t983 = array(2); spread(t983, q2_9263); t983->push(add(r4_9257, Value(1.5))); Value{t983}; });
}
// function 11388
Value w91(const Call& c) { (void)c;     Value q2_9266 = c[0]; Value e_9267 = c[1]; 
return add(q2_9266, Value(num(element(e_9267, 1.0))));
}
// rack 13777
Value f128(Value P15_9425, double back6_9426) { Globals& G = *now_; 
(void)({ const Value t1539[] = {P15_9425, ({ const Value t1540[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx3_445, undefined, t1540, uint32_t(4)); }), Value(function(w129, "", 0, {P15_9425}, 2))}; call(G.inside3_452, undefined, t1539, uint32_t(3)); });
Value B14_9427 = (truthy(back6_9426) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f120(P15_9425, (truthy(back6_9426) ? TX(137) : TX(138)), 0.0, 112.0, 1.0, element(B14_9427, 0.0), !truthy(back6_9426));
(void)({ const Value t1541[] = {P15_9425, Value(262.0), Value(122.0), TX(120)}; call(G.deck_529, undefined, t1541, uint32_t(4)); });
(void)f120(P15_9425, (truthy(back6_9426) ? TX(139) : TX(137)), 0.0, 270.0, 0.84, element(B14_9427, 1.0), !truthy(back6_9426));
(void)({ const Value t1542[] = {P15_9425, Value(104.0), Value(124.0), TX(120)}; call(G.deck_529, undefined, t1542, uint32_t(4)); });
for (Walk t1543(listed({listed({Value(106.0), Value(396.0)})})); t1543.next();) { const Value t1544 = listOf(t1543.now()); Value y02_9428 = element(t1544, 0.0); Value y12_9429 = element(t1544, 1.0);
{
Value p_9430 = ({ const Value t1545[] = {Value(112.0), y02_9428, Value(125.0), y12_9429, Value(2.0)}; call(G.bx3_445, undefined, t1545, uint32_t(5)); });
(void)({ const Value t1546 = P15_9425; ({ const Value t1547[] = {p_9430, TX(120)}; invoke(t1546, NM(129), SITE(715), t1547, uint32_t(2)); }); });
(void)({ const Value t1548 = P15_9425; ({ const Value t1549[] = {p_9430, y02_9428, y12_9429, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1548, NM(135), SITE(716), t1549, uint32_t(4)); }); });
(void)({ const Value t1550 = P15_9425; ({ const Value t1551[] = {p_9430, Value(0.6), TX(123), Value(0.7)}; invoke(t1550, NM(128), SITE(717), t1551, uint32_t(4)); }); });
{ double y_9431 = 128.0;
for (; (y_9431 < 390.0); (void)(y_9431 = (y_9431 + 18.0))) {
(void)({ const Value t1553 = P15_9425; ({ const Value t1554[] = {({ const Value t1555[] = {Value(118.4), Value(y_9431), Value(3.2)}; call(G.ov3_446, undefined, t1555, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t1553, NM(129), SITE(718), t1554, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t1556 = P15_9425; ({ const Value t1557[] = {TX(140), Value(4.0), TX(128), Value(1.0)}; invoke(t1556, NM(128), SITE(719), t1557, uint32_t(4)); }); });
if (truthy(back6_9426)) {
for (Walk t1558(listed({Value(58.0)})); t1558.next();) { Value x_9432 = t1558.now();
{
Value r4_9433 = ({ const Value t1559[] = {Value((num(x_9432) - 20.0)), Value(92.0), add(x_9432, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx3_445, undefined, t1559, uint32_t(5)); });
(void)({ const Value t1560 = P15_9425; ({ const Value t1561[] = {r4_9433, TX(129)}; invoke(t1560, NM(129), SITE(720), t1561, uint32_t(2)); }); });
{ double q2_9434 = (-14.0);
for (; (q2_9434 < 18.0); (void)(q2_9434 = (q2_9434 + 8.0))) {
(void)({ const Value t1563 = P15_9425; ({ const Value t1564[] = {glue({TX(89), add(x_9432, Value(q2_9434)), TX(141), add(x_9432, Value(q2_9434)), TX(142)}), Value(2.0), TX(70), Value(0.7)}; invoke(t1563, NM(128), SITE(721), t1564, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// curve9 23469
Value f244(Value pts3_10373, Value loop2_10374, Value go4_10323, Value p_10313) { 
Value n3_10375 = lengthOf(pts3_10373, SITE(1721));
if (!truthy(n3_10375)) {
return undefined;
}
Value m3_10377 = (truthy(loop2_10374) ? n3_10375 : Value((num(n3_10375) - 1.0)));

Value s2_10379 = element(pts3_10373, 0.0);
if (truthy(({ const Value t3395 = loop2_10374; !truthy(t3395) ? t3395 : get(s2_10379, NM(61), SITE(1722)); }))) {
{
Value e_10387 = f245((num(n3_10375) - 1.0), loop2_10374, pts3_10373, n3_10375); double f3_10388 = ({ double t3398 = ({ Value t3396 = get(s2_10379, NM(8), SITE(1723)); (num(t3396) - num(get(e_10387, NM(8), SITE(1724)))); }); std::atan2(t3398, ({ Value t3397 = get(s2_10379, NM(7), SITE(1725)); (num(t3397) - num(get(e_10387, NM(7), SITE(1726)))); })); }); double g_10389 = (({ double t3401 = ({ Value t3399 = get(f245(1.0, loop2_10374, pts3_10373, n3_10375), NM(8), SITE(1727)); (num(t3399) - num(get(s2_10379, NM(8), SITE(1728)))); }); std::atan2(t3401, ({ Value t3400 = get(f245(1.0, loop2_10374, pts3_10373, n3_10375), NM(7), SITE(1729)); (num(t3400) - num(get(s2_10379, NM(7), SITE(1730)))); })); }) - f3_10388);
(void)({ Arr* t3402 = array(1); spread(t3402, ({ Value t3411 = f245(1.0, loop2_10374, pts3_10373, n3_10375); f246(s2_10379, t3411, ({ double t3409 = (num(get(s2_10379, NM(61), SITE(1731))) * std::fabs(std::tan((std::atan2(std::sin(g_10389), std::cos(g_10389)) / 2.0)))); double t3410 = (0.5 * ({ double t3405 = ({ Value t3403 = get(f245(1.0, loop2_10374, pts3_10373, n3_10375), NM(7), SITE(1732)); (num(t3403) - num(get(s2_10379, NM(7), SITE(1733)))); }); Jhypot(t3405, ({ Value t3404 = get(f245(1.0, loop2_10374, pts3_10373, n3_10375), NM(8), SITE(1734)); (num(t3404) - num(get(s2_10379, NM(8), SITE(1735)))); })); })); Jmin(Jmin(t3409, t3410), (0.5 * ({ double t3408 = ({ Value t3406 = get(e_10387, NM(7), SITE(1736)); (num(t3406) - num(get(s2_10379, NM(7), SITE(1737)))); }); Jhypot(t3408, ({ Value t3407 = get(e_10387, NM(8), SITE(1738)); (num(t3407) - num(get(s2_10379, NM(8), SITE(1739)))); })); }))); })); })); const Value t3402r = call(go4_10323, undefined, t3402->a, uint32_t(t3402->n)); keep(t3402); t3402r; });
}
} else {
(void)({ const Value t3412[] = {get(s2_10379, NM(7), SITE(1740)), get(s2_10379, NM(8), SITE(1741))}; call(go4_10323, undefined, t3412, uint32_t(2)); });
}
double i_10380 = 0.0;
if (truthy(({ const Value t3416 = ({ const Value t3413 = loop2_10374; !truthy(t3413) ? t3413 : Value(!truthy(get(s2_10379, NM(186), SITE(1742)))); }); !truthy(t3416) ? t3416 : Value(!truthy(({ const Value t3414 = pts3_10373; ({ const Value t3415[] = {Value(function(w247, "", 1, {}, 2))}; invoke(t3414, NM(73), SITE(1743), t3415, uint32_t(1)); }); }))); }))) {
{
(void)f237(p_10313, ({ Arr* t3417 = array(2); spread(t3417, pts3_10373); t3417->push(s2_10379); Value{t3417}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t3418 = loop2_10374; !truthy(t3418) ? t3418 : Value(!truthy(get(s2_10379, NM(186), SITE(1744)))); }))) {
{
while (!truthy(get(element(pts3_10373, i_10380), NM(186), SITE(1745)))) {
(i_10380 = (i_10380 + 1.0));
}
(void)({ const Value t3419 = p_10313; ({ const Value t3420[] = {get(element(pts3_10373, i_10380), NM(7), SITE(1746)), get(element(pts3_10373, i_10380), NM(8), SITE(1747))}; invoke(t3419, NM(326), SITE(1748), t3420, uint32_t(2)); }); });
}
}
{ Value e_10391 = add(Value(i_10380), m3_10377);
for (; less(Value(i_10380), e_10391, 0); ) {
{
Value a2_10392 = f245(i_10380, loop2_10374, pts3_10373, n3_10375); Value b_10393 = f245((i_10380 + 1.0), loop2_10374, pts3_10373, n3_10375); Value nxt_10394 = (truthy(({ const Value t3422 = loop2_10374; truthy(t3422) ? t3422 : Value(less(Value((i_10380 + 2.0)), n3_10375, 0)); })) ? f245((i_10380 + 2.0), loop2_10374, pts3_10373, n3_10375) : null);
if (truthy(get(b_10393, NM(129), SITE(1749)))) {
{
(void)f238(p_10313, a2_10392, b_10393);
(i_10380 = (i_10380 + 1.0));
continue;
}
}
if (truthy(({ const Value t3423 = get(a2_10392, NM(186), SITE(1750)); !truthy(t3423) ? t3423 : get(b_10393, NM(186), SITE(1751)); }))) {
{
if (truthy(({ const Value t3424 = get(b_10393, NM(61), SITE(1752)); !truthy(t3424) ? t3424 : nxt_10394; }))) {
{
double f3_10396 = ({ double t3427 = ({ Value t3425 = get(b_10393, NM(8), SITE(1753)); (num(t3425) - num(get(a2_10392, NM(8), SITE(1754)))); }); std::atan2(t3427, ({ Value t3426 = get(b_10393, NM(7), SITE(1755)); (num(t3426) - num(get(a2_10392, NM(7), SITE(1756)))); })); });
double g_10397 = (({ double t3430 = ({ Value t3428 = get(nxt_10394, NM(8), SITE(1757)); (num(t3428) - num(get(b_10393, NM(8), SITE(1758)))); }); std::atan2(t3430, ({ Value t3429 = get(nxt_10394, NM(7), SITE(1759)); (num(t3429) - num(get(b_10393, NM(7), SITE(1760)))); })); }) - f3_10396);
(void)(g_10397 = ({ double t3431 = std::sin(g_10397); std::atan2(t3431, std::cos(g_10397)); }));
double m4_10398 = ({ double t3439 = ({ Value t3432 = get(b_10393, NM(61), SITE(1761)); (num(t3432) * std::fabs(std::tan((g_10397 / 2.0)))); }); double t3440 = (0.5 * ({ double t3435 = ({ Value t3433 = get(b_10393, NM(7), SITE(1762)); (num(t3433) - num(get(a2_10392, NM(7), SITE(1763)))); }); Jhypot(t3435, ({ Value t3434 = get(b_10393, NM(8), SITE(1764)); (num(t3434) - num(get(a2_10392, NM(8), SITE(1765)))); })); })); Jmin(Jmin(t3439, t3440), (0.5 * ({ double t3438 = ({ Value t3436 = get(nxt_10394, NM(7), SITE(1766)); (num(t3436) - num(get(b_10393, NM(7), SITE(1767)))); }); Jhypot(t3438, ({ Value t3437 = get(nxt_10394, NM(8), SITE(1768)); (num(t3437) - num(get(b_10393, NM(8), SITE(1769)))); })); }))); }); const Value t3441 = listOf(f246(b_10393, a2_10392, m4_10398)); Value x_10399 = element(t3441, 0.0); Value y_10400 = element(t3441, 1.0); const Value t3442 = listOf(f246(b_10393, nxt_10394, m4_10398)); Value u_10401 = element(t3442, 0.0); Value v_10402 = element(t3442, 1.0);
(void)({ const Value t3443 = p_10313; ({ const Value t3444[] = {x_10399, y_10400}; invoke(t3443, NM(276), SITE(1770), t3444, uint32_t(2)); }); });
(void)({ Value t3445 = made(SHAPE(33), {x_10399, y_10400}); f238(p_10313, t3445, made(SHAPE(34), {u_10401, v_10402, Value(std::tan((g_10397 / 4.0)))})); });
}
} else {
(void)({ const Value t3446 = p_10313; ({ const Value t3447[] = {get(b_10393, NM(7), SITE(1771)), get(b_10393, NM(8), SITE(1772))}; invoke(t3446, NM(276), SITE(1773), t3447, uint32_t(2)); }); });
}
(i_10380 = (i_10380 + 1.0));
continue;
}
}
Value run10_10395 = listed({a2_10392});
do {
(void)({ const Value t3448 = run10_10395; ({ const Value t3449[] = {f245((i_10380 = (i_10380 + 1.0)), loop2_10374, pts3_10373, n3_10375)}; invoke(t3448, NM(2), SITE(1774), t3449, uint32_t(1)); }); });
} while ((less(Value(i_10380), e_10391, 0) && !truthy(get(f245(i_10380, loop2_10374, pts3_10373, n3_10375), NM(186), SITE(1775)))));
(void)f237(p_10313, run10_10395, undefined);
}
} }
return undefined;
}
// function 35853
Value w367(const Call& c) { (void)c;   const Value a2_11191 = c.fn->held_()[0]; const Value n3_11193 = c.fn->held_()[1]; const Value e_11192 = c.fn->held_()[2];  Value p_11194 = c[0]; Value i_11195 = c[1]; 
Value b_11196 = element(a2_11191, Jmod(num(add(i_11195, Value(1.0))), num(n3_11193))); Value c2_11197 = element(a2_11191, Jmod((num(add(i_11195, n3_11193)) - 1.0), num(n3_11193))); double x_11198 = ({ Value t5759 = element(b_11196, 0.0); (num(t5759) - num(element(c2_11197, 0.0))); }); double y_11199 = ({ Value t5760 = element(b_11196, 1.0); (num(t5760) - num(element(c2_11197, 1.0))); }); double l_11200 = ({ const double t5761 = Jhypot(x_11198, y_11199); truthy(t5761) ? t5761 : 1.0; });
return listed({Value(({ Value t5762 = element(p_11194, 0.0); (num(t5762) - ((y_11199 / l_11200) * num(e_11192))); })), ({ Value t5763 = element(p_11194, 1.0); add(t5763, Value(((x_11198 / l_11200) * num(e_11192)))); })});
}
// function 37924
Value w389(const Call& c) { (void)c;   const double x02_11336 = num(c.fn->held_()[0]); const double x12_11337 = num(c.fn->held_()[1]);  Value t_11355 = c[0]; 
return Value(((x02_11336 > (num(get(t_11355, NM(60), SITE(3684))) - 4.0)) && less(Value(x12_11337), add(get(t_11355, NM(129), SITE(3685)), Value(4.0)), 0)));
}
// turn8 39272
double f441(Value o_11679, Value a2_11680, Value b_11681) { 
return ({ double t6479 = ({ double t6475 = ({ Value t6473 = element(a2_11680, 0.0); (num(t6473) - num(element(o_11679, 0.0))); }); (t6475 * ({ Value t6474 = element(b_11681, 1.0); (num(t6474) - num(element(o_11679, 1.0))); })); }); (t6479 - ({ double t6478 = ({ Value t6476 = element(a2_11680, 1.0); (num(t6476) - num(element(o_11679, 1.0))); }); (t6478 * ({ Value t6477 = element(b_11681, 0.0); (num(t6477) - num(element(o_11679, 0.0))); })); })); });
}
// function 40990
Value w553(const Call& c) { (void)c;     Value v_12582 = c[0]; Value e_12583 = c[1]; 
return Value((num(v_12582) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_12583))));
}
// x 40992
Value f555(double a2_12590, Value T6_12568, Value X_12574) { 
return element(({ const Value t8087 = T6_12568; ({ const Value t8088[] = {add(X_12574, Value(a2_12590))}; invoke(t8087, NM(81), SITE(5056), t8088, uint32_t(1)); }); }), 0.0);
}
// function 41521
Value w569(const Call& c) { (void)c;     Value __12695 = c[0]; Value e_12696 = c[1]; 
return listed({Value((38.0 + (num(e_12696) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// function 50009
Value w859(const Call& c) { (void)c;   const Value Ha_14456 = c.fn->held_()[0]; const double g3_14459 = num(c.fn->held_()[1]); const Value Xa_14455 = c.fn->held_()[2];  Value X_14460 = c[0]; 
return add(Ha_14456, Value((g3_14459 * (num(X_14460) - num(Xa_14455)))));
}
// belt2 55610
Value f912(Value h4_14914, double rag_14915, double id_14916, Value col_14917, double holes2_14918, Value bot_14870, Value K2_14861, Value c2_14871, double N8_14866, double i0_14865, Value sd_14879, double n3_14862, Value Y_14869, double SP_14868, Value css12_14872, double g_14878, Value x02_14867) { Globals& G = *now_; if (missing(holes2_14918)) holes2_14918 = 0.0; 
double top3_14919 = f907(add(h4_14914, Value(rag_14915)), K2_14861, g_14878);
if (less(Value(top3_14919), bot_14870, 3)) {
return undefined;
}
double big4_14920 = Jmax(1.0, (num(get(K2_14861, NM(116), SITE(8476))) / 900.0));
Value was_14921 = null;
(void)({ const Value t12929 = c2_14871; invoke(t12929, NM(119), SITE(8477), nullptr, uint32_t(0)); });
(void)({ const Value t12930 = c2_14871; ({ const Value t12931[] = {f908(0.0, x02_14867, SP_14868), bot_14870}; invoke(t12930, NM(326), SITE(8478), t12931, uint32_t(2)); }); });
{ double i_14922 = 0.0;
for (; (i_14922 < N8_14866); (i_14922 = (i_14922 + 1.0))) {
{
double j_14923 = (i0_14865 + i_14922); double l_14924 = f907(Value(({ Value t12939 = ({ Value t12935 = add(h4_14914, Value((rag_14915 * num(({ const Value t12933[] = {sd_14879, Value((id_14916 + n3_14862)), Value((j_14923 / 6.3))}; call(G.noise_269, undefined, t12933, uint32_t(3)); }))))); add(t12935, Value(((rag_14915 * 0.45) * (num(({ const Value t12934[] = {sd_14879, Value(((id_14916 + n3_14862) + 20.0)), Value(j_14923)}; call(G.hash_268, undefined, t12934, uint32_t(3)); })) - 0.5)))); }); (num(t12939) - (truthy(holes2_14918) ? ({ double t12938 = ((1.9 * rag_14915) * (0.6 - num(({ const Value t12936[] = {sd_14879, Value(((id_14916 + n3_14862) + 110.0)), Value((j_14923 / 11.0))}; call(G.noise_269, undefined, t12936, uint32_t(3)); })))); (t12938 + ((0.5 * rag_14915) * num(({ const Value t12937[] = {sd_14879, Value(((id_14916 + n3_14862) + 120.0)), Value(std::floor((j_14923 / 1.7)))}; call(G.hash_268, undefined, t12937, uint32_t(3)); })))); }) : 0.0)); })), K2_14861, g_14878); Value gap3_14925 = (truthy(holes2_14918) ? ({ const Value t12940[] = {({ Value t12945 = ({ Value t12943 = ({ const Value t12941[] = {sd_14879, Value(((id_14916 + n3_14862) + 40.0)), Value((j_14923 / 14.0))}; call(G.noise_269, undefined, t12941, uint32_t(3)); }); add(t12943, Value((0.26 * num(({ const Value t12942[] = {sd_14879, Value(((id_14916 + n3_14862) + 60.0)), Value((j_14923 / 2.1))}; call(G.noise_269, undefined, t12942, uint32_t(3)); }))))); }); add(t12945, Value((0.22 * (num(({ const Value t12944[] = {sd_14879, Value(((id_14916 + n3_14862) + 80.0)), Value(j_14923)}; call(G.hash_268, undefined, t12944, uint32_t(3)); })) - 0.5)))); }), Value((holes2_14918 - 0.55)), Value((holes2_14918 + 0.75))}; call(G.ease_267, undefined, t12940, uint32_t(3)); }) : Value(0.0));
double yy_14926 = ({ double t12948 = ({ double t12946 = Jmax(num(element(Y_14869, i_14922)), l_14924); (t12946 + (((num(gap3_14925) * num(gap3_14925)) * 46.0) * big4_14920)); }); (t12948 + ((less(gap3_14925, Value(0.03), 1) && less(gap3_14925, Value(0.8), 0)) ? (5.0 * num(({ const Value t12947[] = {sd_14879, Value(((id_14916 + n3_14862) + 90.0)), Value(j_14923)}; call(G.hash_268, undefined, t12947, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t12950 = ({ const double t12949 = holes2_14918; !truthy(t12949) ? Value(t12949) : Value(!equal(was_14921, null)); }); !truthy(t12950) ? t12950 : Value(less(Value(yy_14926), bot_14870, 0)); }))) {
{
double T6_14927 = Jmax(2.0, Jmin(9.0, Jround((SP_14868 / 2.6))));
{ double k_14928 = 1.0;
for (; (k_14928 < T6_14927); (k_14928 = (k_14928 + 1.0))) {
(void)({ const Value t12952 = c2_14871; ({ const Value t12953[] = {({ Value t12954 = f908((i_14922 - 1.0), x02_14867, SP_14868); add(t12954, Value(((SP_14868 * k_14928) / T6_14927))); }), ({ Value t12958 = ({ const Value t12955[] = {was_14921, Value(yy_14926), Value((k_14928 / T6_14927))}; call(G.mix3_265, undefined, t12955, uint32_t(3)); }); add(t12958, Value(({ double t12957 = ((truthy(double(i32(k_14928) & i32(1.0))) ? (-1.0) : 0.7) * big4_14920); (t12957 * (0.5 + (1.5 * num(({ const Value t12956[] = {sd_14879, Value(((id_14916 + n3_14862) + 130.0)), Value(j_14923), Value(k_14928)}; call(G.hash_268, undefined, t12956, uint32_t(4)); }))))); }))); })}; invoke(t12952, NM(276), SITE(8479), t12953, uint32_t(2)); }); });
} }
}
}
(void)(was_14921 = Value(yy_14926));
(void)({ const Value t12959 = c2_14871; ({ const Value t12960[] = {f908(i_14922, x02_14867, SP_14868), Value(yy_14926)}; invoke(t12959, NM(276), SITE(8480), t12960, uint32_t(2)); }); });
}
} }
(void)({ const Value t12961 = c2_14871; ({ const Value t12962[] = {f908((N8_14866 - 1.0), x02_14867, SP_14868), bot_14870}; invoke(t12961, NM(276), SITE(8481), t12962, uint32_t(2)); }); });
(void)({ const Value t12964 = ({ const Value t12963[] = {col_14917}; call(css12_14872, undefined, t12963, uint32_t(1)); }); set(c2_14871, NM(27), t12964, SITE(8482)); t12964; });
(void)({ const Value t12965 = c2_14871; invoke(t12965, NM(204), SITE(8483), nullptr, uint32_t(0)); });
return undefined;
}
// limbs 58447
Value f1089(Box* c2_15409, Value nearLegs_15492, Value leg3_15468, Value lc_15499) { 
(void)({ const Value t15252 = c2_15409->v; invoke(t15252, NM(119), SITE(9709), nullptr, uint32_t(0)); });
(void)({ const Value t15253 = nearLegs_15492; ({ const Value t15254[] = {leg3_15468}; invoke(t15253, NM(21), SITE(9710), t15254, uint32_t(1)); }); });
(void)({ const Value t15255 = lc_15499; set(c2_15409->v, NM(27), t15255, SITE(9711)); t15255; });
(void)({ const Value t15256 = c2_15409->v; invoke(t15256, NM(204), SITE(9712), nullptr, uint32_t(0)); });
return undefined;
}
// function 58460
Value w1093(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_15432 = c.fn->held_()[0]; Box* c2_15409 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15415 = c.fn->held_()[2]; const bool fine2_15424 = truthy(c.fn->held_()[3]); const Value suit2_15429 = c.fn->held_()[4]; const Value pat_15433 = c.fn->held_()[5]; const Value other2_15434 = c.fn->held_()[6]; const Value id_15421 = c.fn->held_()[7]; const Value o_15414 = c.fn->held_()[8]; const double drop4_15456 = num(c.fn->held_()[9]); const bool close3_15426 = truthy(c.fn->held_()[10]); const double m3_15418 = num(c.fn->held_()[11]);   
(void)({ const Value t15260 = base11_15432; set(c2_15409->v, NM(27), t15260, SITE(9714)); t15260; });
(void)({ const Value t15261 = c2_15409->v; ({ const Value t15262[] = {get(q2_15415, NM(365), SITE(9715))}; invoke(t15261, NM(204), SITE(9716), t15262, uint32_t(1)); }); });
if (truthy(get(q2_15415, NM(89), SITE(9717)))) {
{
(void)f1085(q2_15415, c2_15409);
(void)({ const Value t15263 = c2_15409->v; invoke(t15263, NM(204), SITE(9718), nullptr, uint32_t(0)); });
}
}
if ((fine2_15424 && !truthy(suit2_15429))) {
{
Value l_15680 = element(G.PAT_1906, pat_15433);
if (truthy(({ const Value t15265 = ({ const Value t15264 = l_15680; truthy(t15264) ? t15264 : get(q2_15415, NM(1021), SITE(9719)); }); truthy(t15265) ? t15265 : get(q2_15415, NM(1022), SITE(9720)); }))) {
{
(void)({ const Value t15266 = c2_15409->v; invoke(t15266, NM(35), SITE(9721), nullptr, uint32_t(0)); });
(void)({ const Value t15267 = c2_15409->v; ({ const Value t15268[] = {get(q2_15415, NM(365), SITE(9722))}; invoke(t15267, NM(121), SITE(9723), t15268, uint32_t(1)); }); });
if (truthy(l_15680)) {
{
(void)({ Value t15271 = c2_15409->v; ({ const Value t15270 = ((equal(pat_15433, TX(948)) || equal(pat_15433, TX(949))) ? ({ const Value t15269[] = {base11_15432, other2_15434, Value(0.8)}; call(G.blend3_1878, undefined, t15269, uint32_t(3)); }) : other2_15434); set(t15271, NM(27), t15270, SITE(9724)); t15270; }); });
if (truthy(get(q2_15415, NM(987), SITE(9725)))) {
(void)({ Value t15275 = c2_15409->v; ({ const Value t15274 = ({ const Value t15272[] = {({ const Value t15273[] = {base11_15432, TX(950), Value(0.3)}; call(G.blend3_1878, undefined, t15273, uint32_t(3)); }), other2_15434, Value(0.12)}; call(G.blend3_1878, undefined, t15272, uint32_t(3)); }); set(t15275, NM(27), t15274, SITE(9726)); t15274; }); });
}
(void)({ const Value t15276 = c2_15409->v; ({ const Value t15277[] = {element(l_15680, ({ const Value t15278[] = {Value(({ Value t15280 = ({ const Value t15279[] = {id_15421, Value(43.0)}; call(G.hash_268, undefined, t15279, uint32_t(2)); }); (num(t15280) * num(lengthOf(l_15680, SITE(9727)))); }))}; call(G.floor2_1872, undefined, t15278, uint32_t(1)); }))}; invoke(t15276, NM(204), SITE(9728), t15277, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15415, NM(1022), SITE(9729)))) {
{
(void)({ const Value t15281 = TX(951); set(c2_15409->v, NM(27), t15281, SITE(9730)); t15281; });
(void)({ const Value t15282 = c2_15409->v; ({ const Value t15283[] = {element(get(G.PAT_1906, NM(1022), SITE(9731)), 0.0)}; invoke(t15282, NM(204), SITE(9732), t15283, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15415, NM(1021), SITE(9733)))) {
{
(void)({ const Value t15284 = c2_15409->v; invoke(t15284, NM(119), SITE(9734), nullptr, uint32_t(0)); });
(void)({ const Value t15285 = c2_15409->v; ({ const Value t15286[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU17_1863)}; invoke(t15285, NM(324), SITE(9735), t15286, uint32_t(7)); }); });
(void)({ Value t15291 = c2_15409->v; ({ const Value t15290 = (truthy(get(o_15414, NM(168), SITE(9739))) ? ({ const Value t15287 = o_15414; ({ const Value t15288[] = {get(q2_15415, NM(1021), SITE(9736))}; invoke(t15287, NM(168), SITE(9737), t15288, uint32_t(1)); }); }) : ({ const Value t15289[] = {base11_15432, get(q2_15415, NM(1021), SITE(9738)), Value(0.8)}; call(G.blend3_1878, undefined, t15289, uint32_t(3)); })); set(t15291, NM(27), t15290, SITE(9740)); t15290; }); });
(void)({ const Value t15292 = c2_15409->v; invoke(t15292, NM(204), SITE(9741), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15293 = c2_15409->v; invoke(t15293, NM(40), SITE(9742), nullptr, uint32_t(0)); });
}
}
}
}
if (fine2_15424) {
{
Value G22_15681 = ({ const Value t15294 = c2_15409->v; ({ const Value t15295[] = {Value(0.0), Value((1.05 - drop4_15456)), Value(0.0), Value(0.12)}; invoke(t15294, NM(301), SITE(9743), t15295, uint32_t(4)); }); });
(void)({ const Value t15296 = G22_15681; ({ const Value t15297[] = {Value(0.0), TX(952)}; invoke(t15296, NM(45), SITE(9744), t15297, uint32_t(2)); }); });
(void)({ const Value t15298 = G22_15681; ({ const Value t15299[] = {Value(0.3), TX(953)}; invoke(t15298, NM(45), SITE(9745), t15299, uint32_t(2)); }); });
(void)({ const Value t15300 = G22_15681; ({ const Value t15301[] = {Value(0.42), TX(917)}; invoke(t15300, NM(45), SITE(9746), t15301, uint32_t(2)); }); });
(void)({ const Value t15302 = G22_15681; ({ const Value t15303[] = {Value(1.0), TX(954)}; invoke(t15302, NM(45), SITE(9747), t15303, uint32_t(2)); }); });
(void)({ const Value t15304 = G22_15681; set(c2_15409->v, NM(27), t15304, SITE(9748)); t15304; });
(void)({ const Value t15305 = c2_15409->v; ({ const Value t15306[] = {get(q2_15415, NM(365), SITE(9749))}; invoke(t15305, NM(204), SITE(9750), t15306, uint32_t(1)); }); });
}
}
if (close3_15426) {
{
(void)({ const Value t15307 = TX(955); set(c2_15409->v, NM(289), t15307, SITE(9751)); t15307; });
(void)({ Value t15310 = c2_15409->v; ({ const Value t15309 = ({ const Value t15308[] = {Value(0.011), Value((0.7 / m3_15418))}; call(G.max4_1867, undefined, t15308, uint32_t(2)); }); set(t15310, NM(290), t15309, SITE(9752)); t15309; }); });
(void)({ const Value t15311 = c2_15409->v; invoke(t15311, NM(119), SITE(9753), nullptr, uint32_t(0)); });
(void)({ const Value t15312 = c2_15409->v; ({ const Value t15313[] = {add(element(get(q2_15415, NM(246), SITE(9754)), 0.0), Value(0.2)), Value((num(element(get(q2_15415, NM(246), SITE(9755)), 1.0)) - 0.14))}; invoke(t15312, NM(326), SITE(9756), t15313, uint32_t(2)); }); });
(void)({ const Value t15314 = c2_15409->v; ({ const Value t15315[] = {add(element(get(q2_15415, NM(246), SITE(9757)), 0.0), Value(0.2)), add(element(get(q2_15415, NM(246), SITE(9758)), 1.0), Value(0.06)), add(element(get(q2_15415, NM(246), SITE(9759)), 0.0), Value(0.08)), add(element(get(q2_15415, NM(246), SITE(9760)), 1.0), Value(0.12))}; invoke(t15314, NM(327), SITE(9761), t15315, uint32_t(4)); }); });
(void)({ const Value t15316 = c2_15409->v; ({ const Value t15317[] = {Value((num(element(get(q2_15415, NM(249), SITE(9762)), 0.0)) - 0.13)), add(element(get(q2_15415, NM(249), SITE(9763)), 1.0), Value(0.06))}; invoke(t15316, NM(326), SITE(9764), t15317, uint32_t(2)); }); });
(void)({ const Value t15318 = c2_15409->v; ({ const Value t15319[] = {Value((num(element(get(q2_15415, NM(249), SITE(9765)), 0.0)) - 0.1)), add(element(get(q2_15415, NM(249), SITE(9766)), 1.0), Value(0.24)), add(element(get(q2_15415, NM(249), SITE(9767)), 0.0), Value(0.02)), add(element(get(q2_15415, NM(249), SITE(9768)), 1.0), Value(0.34))}; invoke(t15318, NM(327), SITE(9769), t15319, uint32_t(4)); }); });
if (!truthy(get(q2_15415, NM(1003), SITE(9770)))) {
{
(void)({ const Value t15320 = c2_15409->v; ({ const Value t15321[] = {Value((num(element(get(q2_15415, NM(249), SITE(9771)), 0.0)) - 0.16)), Value((num(element(get(q2_15415, NM(249), SITE(9772)), 1.0)) - 0.06))}; invoke(t15320, NM(326), SITE(9773), t15321, uint32_t(2)); }); });
(void)({ const Value t15322 = c2_15409->v; ({ const Value t15323[] = {Value(0.0), Value((num(element(get(q2_15415, NM(249), SITE(9774)), 1.0)) - 0.06)), add(element(get(q2_15415, NM(246), SITE(9775)), 0.0), Value(0.26)), add(element(get(q2_15415, NM(249), SITE(9776)), 1.0), Value(0.04))}; invoke(t15322, NM(327), SITE(9777), t15323, uint32_t(4)); }); });
}
}
(void)({ const Value t15324 = c2_15409->v; invoke(t15324, NM(291), SITE(9778), nullptr, uint32_t(0)); });
if (truthy(get(q2_15415, NM(1003), SITE(9779)))) {
{
(void)({ const Value t15325 = c2_15409->v; invoke(t15325, NM(119), SITE(9780), nullptr, uint32_t(0)); });
{ double i_15682 = 0.0;
for (; (i_15682 < 26.0); (i_15682 = (i_15682 + 1.0))) {
{
double X_15683 = ((-0.56) + (1.08 * num(({ const Value t15327[] = {Value(9.0), Value(i_15682)}; call(G.hash_268, undefined, t15327, uint32_t(2)); })))); double Y_15684 = (0.5 + (0.5 * num(({ const Value t15328[] = {Value(11.0), Value(i_15682)}; call(G.hash_268, undefined, t15328, uint32_t(2)); })))); double r4_15685 = 0.034;
(void)({ const Value t15329 = c2_15409->v; ({ const Value t15330[] = {Value((X_15683 - r4_15685)), Value(Y_15684)}; invoke(t15329, NM(326), SITE(9781), t15330, uint32_t(2)); }); });
(void)({ const Value t15331 = c2_15409->v; ({ const Value t15332[] = {Value(X_15683), Value((Y_15684 - (r4_15685 * 1.3))), Value((X_15683 + r4_15685)), Value(Y_15684)}; invoke(t15331, NM(327), SITE(9782), t15332, uint32_t(4)); }); });
}
} }
(void)({ const Value t15333 = c2_15409->v; invoke(t15333, NM(291), SITE(9783), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15415, NM(1023), SITE(9784)))) {
{
(void)({ const Value t15334 = c2_15409->v; invoke(t15334, NM(119), SITE(9785), nullptr, uint32_t(0)); });
{ double i_15686 = 0.0;
for (; (i_15686 < 16.0); (i_15686 = (i_15686 + 1.0))) {
{
double X_15687 = ((-0.75) + (i_15686 * 0.085));
(void)({ const Value t15336 = c2_15409->v; ({ const Value t15337[] = {Value(X_15687), Value((1.0 + (0.02 * num(({ const Value t15338[] = {Value(i_15686), Value(3.0)}; call(G.hash_268, undefined, t15338, uint32_t(2)); })))))}; invoke(t15336, NM(326), SITE(9786), t15337, uint32_t(2)); }); });
(void)({ const Value t15339 = c2_15409->v; ({ const Value t15340[] = {Value((X_15687 - 0.05)), Value((1.06 + ({ double t15342 = (less(get(q2_15415, NM(1023), SITE(9787)), Value(1.0), 1) ? 0.07 : 0.0); (t15342 * num(({ const Value t15341[] = {Value(i_15686), Value(4.0)}; call(G.hash_268, undefined, t15341, uint32_t(2)); }))); })))}; invoke(t15339, NM(276), SITE(9788), t15340, uint32_t(2)); }); });
}
} }
(void)({ const Value t15343 = c2_15409->v; invoke(t15343, NM(291), SITE(9789), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 61754
Value w1195(const Call& c) { (void)c;   const Value x_16603 = c.fn->held_()[0]; const double y02_16613 = num(c.fn->held_()[1]); const double h4_16614 = num(c.fn->held_()[2]); const bool till2_16612 = truthy(c.fn->held_()[3]); const Value w_16604 = c.fn->held_()[4];  Value e_16616 = c[0]; 
return listed({listed({x_16603, Value((y02_16613 + ((num(e_16616) * h4_16614) / (till2_16612 ? 4.0 : 5.0))))}), listed({add(x_16603, w_16604), Value((y02_16613 + ((num(e_16616) * h4_16614) / (till2_16612 ? 4.0 : 5.0))))})});
}
// function 62314
Value w1207(const Call& c) { (void)c;   const Value d_16695 = c.fn->held_()[0];  const Value t18894 = listOf(c[0]); Value V5_16699 = element(t18894, 0.0); Value x_16700 = element(t18894, 1.0); Value y_16701 = element(t18894, 2.0); 
return listed({({ const Value t18895 = V5_16699; ({ const Value t18896[] = {x_16700}; invoke(t18895, NM(477), SITE(11989), t18896, uint32_t(1)); }); }), ({ const Value t18897 = V5_16699; ({ const Value t18898[] = {add(y_16701, d_16695)}; invoke(t18897, NM(560), SITE(11990), t18898, uint32_t(1)); }); })});
}
// slab4 63272
Value f1272(Value xa_17068, Value xb_17069, Value za_17070, Value zb_17071, Value q2_17072, Value al_17073, Value X0_17041, Value X1_17042, Value c2_17034, Value css12_17036, Value PX_17039, Value PY_17040, Value world_17035) { Globals& G = *now_; if (missing(al_17073)) al_17073 = Value(1.0); 
if ((less(xb_17069, X0_17041, 0) || less(xa_17068, X1_17042, 1))) {
return undefined;
}
(void)({ const Value t19616 = c2_17034; invoke(t19616, NM(119), SITE(12493), nullptr, uint32_t(0)); });
(void)({ const Value t19617 = c2_17034; ({ Arr* t19618 = array(1); spread(t19618, f1269(xa_17068, za_17070, PX_17039, PY_17040, world_17035)); const Value t19618r = invoke(t19617, NM(326), SITE(12494), t19618->a, uint32_t(t19618->n)); keep(t19618); t19618r; }); });
(void)({ const Value t19619 = c2_17034; ({ Arr* t19620 = array(1); spread(t19620, f1269(xb_17069, za_17070, PX_17039, PY_17040, world_17035)); const Value t19620r = invoke(t19619, NM(276), SITE(12495), t19620->a, uint32_t(t19620->n)); keep(t19620); t19620r; }); });
(void)({ const Value t19621 = c2_17034; ({ Arr* t19622 = array(1); spread(t19622, f1269(xb_17069, zb_17071, PX_17039, PY_17040, world_17035)); const Value t19622r = invoke(t19621, NM(276), SITE(12496), t19622->a, uint32_t(t19622->n)); keep(t19622); t19622r; }); });
(void)({ const Value t19623 = c2_17034; ({ Arr* t19624 = array(1); spread(t19624, f1269(xa_17068, zb_17071, PX_17039, PY_17040, world_17035)); const Value t19624r = invoke(t19623, NM(276), SITE(12497), t19624->a, uint32_t(t19624->n)); keep(t19624); t19624r; }); });
(void)({ const Value t19625 = c2_17034; invoke(t19625, NM(277), SITE(12498), nullptr, uint32_t(0)); });
(void)({ const Value t19627 = ({ const Value t19626[] = {q2_17072, al_17073}; call(css12_17036, undefined, t19626, uint32_t(2)); }); set(c2_17034, NM(27), t19627, SITE(12499)); t19627; });
(void)({ const Value t19628[] = {Value(function(w1273, "", 0, {c2_17034}, 2))}; call(G.plain2_1087, undefined, t19628, uint32_t(1)); });
return undefined;
}
Value w1272(const Call& c) { (void)c; const Value X0_17041 = c.fn->held_()[0]; const Value X1_17042 = c.fn->held_()[1]; const Value c2_17034 = c.fn->held_()[2]; const Value css12_17036 = c.fn->held_()[3]; const Value PX_17039 = c.fn->held_()[4]; const Value PY_17040 = c.fn->held_()[5]; const Value world_17035 = c.fn->held_()[6]; return Value(f1272(c[0], c[1], c[2], c[3], c[4], c[5], X0_17041, X1_17042, c2_17034, css12_17036, PX_17039, PY_17040, world_17035)); }
// function 63968
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17370 = c[0]; 
Value l_17371 = ({ const Value t20658[] = {S44_17370, TX(1398), ({ const Value t20659 = S44_17370; ({ const Value t20660[] = {Value(3.0), Value(4.0)}; invoke(t20659, NM(1128), SITE(13039), t20660, uint32_t(2)); }); })}; call(G.group2_2133, undefined, t20658, uint32_t(3)); });
(void)(co_await Each{({ const Value t20661 = S44_17370; ({ Arr* t20662 = array(1); spread(t20662, ({ const Value t20663 = l_17371; ({ const Value t20664[] = {Value(function(w1344, "", 2, {S44_17370}, 2))}; invoke(t20663, NM(16), SITE(13040), t20664, uint32_t(1)); }); })); const Value t20662r = invoke(t20661, NM(292), SITE(13041), t20662->a, uint32_t(t20662->n)); keep(t20662); t20662r; }); })});
(void)({ const Value t20665 = l_17371; ({ const Value t20666[] = {Value(function(w1345, "", 2, {l_17371}, 2))}; invoke(t20665, NM(21), SITE(13042), t20666, uint32_t(1)); }); });
{ double r4_17376 = 0.0;
for (; (r4_17376 < 4.0); (r4_17376 = (r4_17376 + 1.0))) {
{
(void)(co_await Each{({ const Value t20668 = S44_17370; ({ Arr* t20669 = array(1); spread(t20669, ({ const Value t20670 = l_17371; ({ const Value t20671[] = {Value(function(w1346, "", 1, {S44_17370}, 2))}; invoke(t20670, NM(16), SITE(13043), t20671, uint32_t(1)); }); })); const Value t20669r = invoke(t20668, NM(292), SITE(13044), t20669->a, uint32_t(t20669->n)); keep(t20669); t20669r; }); })});
if (truthy(({ const Value t20672 = S44_17370; ({ const Value t20673[] = {Value(0.5)}; invoke(t20672, NM(124), SITE(13045), t20673, uint32_t(1)); }); }))) {
(void)({ const Value t20674 = S44_17370; ({ const Value t20675[] = {TX(1180), Value((-18.0)), element(l_17371, 0.0)}; invoke(t20674, NM(1113), SITE(13046), t20675, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t20678 = get(S44_17370, NM(1062), SITE(13047)); !truthy(t20678) ? t20678 : ({ const Value t20676 = S44_17370; ({ const Value t20677[] = {Value(0.6)}; invoke(t20676, NM(124), SITE(13048), t20677, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t20679 = element(l_17371, 0.0); ({ const Value t20680[] = {TX(1261), Value(2.0), made(SHAPE(272), {Value((({ Value t20681 = get(get(S44_17370, NM(1062), SITE(13049)), NM(7), SITE(13050)); less(t20681, get(element(l_17371, 0.0), NM(7), SITE(13051)), 0); }) ? (-1.0) : 1.0))})}; invoke(t20679, NM(1131), SITE(13052), t20680, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t20682 = S44_17370; ({ Arr* t20683 = array(1); spread(t20683, ({ const Value t20684 = l_17371; ({ const Value t20685[] = {Value(function(w1347, "", 1, {}, 2))}; invoke(t20684, NM(16), SITE(13053), t20685, uint32_t(1)); }); })); const Value t20683r = invoke(t20682, NM(292), SITE(13054), t20683->a, uint32_t(t20683->n)); keep(t20683); t20683r; }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64153
static Sleeper g1386(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17453 = c[0]; 
Value o_17454 = ({ const Value t21055 = S44_17453; ({ const Value t21056[] = {TX(1206), TX(13)}; invoke(t21055, NM(1129), SITE(13305), t21056, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21057 = o_17454; ({ const Value t21058[] = {Value((num(get(S44_17453, NM(7), SITE(13306))) - 2.0)), get(S44_17453, NM(493), SITE(13307))}; invoke(t21057, NM(1127), SITE(13308), t21058, uint32_t(2)); }); })});
(void)({ const double t21059 = 1.0; set(o_17454, NM(370), Value(t21059), SITE(13309)); t21059; });
Value c2_17455 = ({ const Value t21060 = S44_17453; ({ const Value t21061[] = {TX(998), add(get(S44_17453, NM(7), SITE(13310)), Value(1.4)), get(S44_17453, NM(493), SITE(13311))}; invoke(t21060, NM(411), SITE(13312), t21061, uint32_t(3)); }); });
{ double i_17456 = 0.0;
for (; (i_17456 < 3.0); (i_17456 = (i_17456 + 1.0))) {
{
(void)(co_await Each{({ const Value t21063 = o_17454; ({ const Value t21064[] = {TX(1413), Value(3.0), made(SHAPE(181), {TX(1127)})}; invoke(t21063, NM(1131), SITE(13313), t21064, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21065 = o_17454; ({ const Value t21066[] = {TX(1390), Value(1.2), made(SHAPE(181), {TX(1127)})}; invoke(t21065, NM(1131), SITE(13314), t21066, uint32_t(3)); }); })});
if ((i_17456 == 2.0)) {
{
(void)({ const Value t21067 = S44_17453; ({ const Value t21068[] = {TX(1236), Value((-20.0)), o_17454}; invoke(t21067, NM(1113), SITE(13315), t21068, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21069 = o_17454; ({ const Value t21070[] = {TX(1236), Value(2.0)}; invoke(t21069, NM(1131), SITE(13316), t21070, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t21071 = o_17454; ({ const Value t21072[] = {TX(1382), Value(1.3)}; invoke(t21071, NM(1131), SITE(13317), t21072, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t21073 = true; set(c2_17455, NM(1135), Value(t21073), SITE(13318)); t21073; });
(void)(co_await Each{({ const Value t21074 = o_17454; ({ const Value t21075[] = {Value((-1.0))}; invoke(t21074, NM(143), SITE(13319), t21075, uint32_t(1)); }); })});
co_return undefined;
}
Value w1386(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1386(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64357
static Sleeper g1414(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17513 = c[0]; 
Value c2_17514 = listed({({ const Value t21476 = S44_17513; ({ const Value t21477[] = {TX(1460), Value((num(get(S44_17513, NM(7), SITE(13594))) - 0.7)), add(get(S44_17513, NM(493), SITE(13595)), Value(0.05))}; invoke(t21476, NM(411), SITE(13596), t21477, uint32_t(3)); }); }), ({ const Value t21478 = S44_17513; ({ const Value t21479[] = {TX(1460), add(get(S44_17513, NM(7), SITE(13597)), Value(0.7)), add(get(S44_17513, NM(493), SITE(13598)), Value(0.05)), made(SHAPE(279), {TX(1288)})}; invoke(t21478, NM(411), SITE(13599), t21479, uint32_t(4)); }); })}); Value l_17515 = ({ const Value t21480[] = {S44_17513, Value(function(w1415, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2133, undefined, t21480, uint32_t(3)); });
(void)(co_await Each{({ const Value t21481 = S44_17513; ({ const Value t21482[] = {({ const Value t21483 = element(l_17515, 1.0); ({ const Value t21484[] = {Value((num(get(S44_17513, NM(7), SITE(13600))) - 0.7)), get(S44_17513, NM(493), SITE(13601))}; invoke(t21483, NM(1127), SITE(13602), t21484, uint32_t(2)); }); }), ({ const Value t21485 = element(l_17515, 0.0); ({ const Value t21486[] = {add(get(S44_17513, NM(7), SITE(13603)), Value(0.7)), get(S44_17513, NM(493), SITE(13604))}; invoke(t21485, NM(1127), SITE(13605), t21486, uint32_t(2)); }); })}; invoke(t21481, NM(292), SITE(13606), t21482, uint32_t(2)); }); })});
(void)({ const Value t21487 = l_17515; ({ const Value t21488[] = {Value(function(w1416, "", 1, {}, 2))}; invoke(t21487, NM(21), SITE(13607), t21488, uint32_t(1)); }); });
{ double i_17518 = 0.0;
for (; (i_17518 < 6.0); (i_17518 = (i_17518 + 1.0))) {
{

(void)(co_await Each{({ const Value t21490 = S44_17513; ({ Arr* t21491 = array(1); spread(t21491, ({ const Value t21492 = l_17515; ({ const Value t21493[] = {Value(function(w1418, "", 1, {S44_17513}, 2))}; invoke(t21492, NM(16), SITE(13608), t21493, uint32_t(1)); }); })); const Value t21491r = invoke(t21490, NM(292), SITE(13609), t21491->a, uint32_t(t21491->n)); keep(t21491); t21491r; }); })});
if (truthy(({ const Value t21494 = S44_17513; ({ const Value t21495[] = {Value(0.2)}; invoke(t21494, NM(124), SITE(13610), t21495, uint32_t(1)); }); }))) {
(void)({ const Value t21496 = S44_17513; ({ const Value t21497[] = {TX(1461), Value((-26.0)), element(l_17515, 0.0)}; invoke(t21496, NM(1113), SITE(13611), t21497, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t21498 = l_17515; ({ const Value t21499[] = {Value(function(w1419, "", 1, {}, 2))}; invoke(t21498, NM(21), SITE(13612), t21499, uint32_t(1)); }); });
(void)({ const Value t21500 = c2_17514; ({ const Value t21501[] = {Value(function(w1420, "", 1, {}, 2))}; invoke(t21500, NM(21), SITE(13613), t21501, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21502 = S44_17513; ({ Arr* t21503 = array(1); spread(t21503, ({ const Value t21504 = l_17515; ({ const Value t21505[] = {Value(function(w1421, "", 1, {}, 2))}; invoke(t21504, NM(16), SITE(13614), t21505, uint32_t(1)); }); })); const Value t21503r = invoke(t21502, NM(292), SITE(13615), t21503->a, uint32_t(t21503->n)); keep(t21503); t21503r; }); })});
co_return undefined;
}
Value w1414(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1414(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64474
Value w1434(const Call& c) { (void)c;     Value a2_17554 = c[0]; 
return ({ const Value t21741 = TX(1279); set(a2_17554, NM(84), t21741, SITE(13787)); t21741; });
}
// function 64516
Value w1444(const Call& c) { (void)c;   const Value S44_17570 = c.fn->held_()[0];  Value a2_17572 = c[0]; Value i_17573 = c[1]; 
return ({ const Value t21842 = a2_17572; ({ const Value t21843[] = {add(Value((num(get(S44_17570, NM(7), SITE(13857))) - 1.0)), i_17573), get(S44_17570, NM(493), SITE(13858))}; invoke(t21842, NM(1127), SITE(13859), t21843, uint32_t(2)); }); });
}
// function 64881
Value w1512(const Call& c) { (void)c;   const Value S44_17708 = c.fn->held_()[0];  Value a2_17712 = c[0]; Value i_17713 = c[1]; 
return ({ const Value t22695 = a2_17712; ({ const Value t22696[] = {element(listed({TX(1409), TX(1122), TX(1121)}), i_17713), ({ const Value t22697 = S44_17708; ({ const Value t22698[] = {Value(9.0), Value(14.0)}; invoke(t22697, NM(126), SITE(14431), t22698, uint32_t(2)); }); }), made(SHAPE(181), {element(listed({TX(998), TX(1123), TX(1140)}), i_17713)})}; invoke(t22695, NM(1131), SITE(14432), t22696, uint32_t(3)); }); });
}
// function 65418
Value w1580(const Call& c) { (void)c;     Value r4_17873 = c[0]; 
return Value(({ const bool t23880 = true; set(r4_17873, NM(1135), Value(t23880), SITE(15219)); t23880; }));
}
// function 66070
Value w1645(const Call& c) { (void)c;   const Value S44_18013 = c.fn->held_()[0];  Value m3_18018 = c[0]; Value i_18019 = c[1]; 
return ({ const Value t25244 = m3_18018; ({ const Value t25245[] = {Value(({ double t25246 = (num(get(S44_18013, NM(7), SITE(16188))) - 0.3); (t25246 + (num(i_18019) * 0.5)); })), get(m3_18018, NM(493), SITE(16189)), made(SHAPE(270), {Value(3.2)})}; invoke(t25244, NM(1127), SITE(16190), t25245, uint32_t(3)); }); });
}
// function 66900
static Sleeper g1744(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18278 = c[0]; 
Value k_18279 = (equal(get(get(S44_18278, NM(219), SITE(17233)), NM(104), SITE(17234)), TX(493)) ? TX(1142) : TX(1685)); Value o_18280 = ({ const Value t26881 = S44_18278; ({ const Value t26882[] = {TX(53), TX(13)}; invoke(t26881, NM(1129), SITE(17235), t26882, uint32_t(2)); }); }); Value d_18281 = ({ const Value t26883 = S44_18278; ({ const Value t26884[] = {TX(1587), o_18280, made(SHAPE(273), {Value(false)})}; invoke(t26883, NM(1130), SITE(17236), t26884, uint32_t(3)); }); }); Value l_18282 = ({ const Value t26885 = global(NM(122), SITE(17237)); ({ const Value t26886[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w1745, "", 2, {S44_18278, k_18279}, 2))}; invoke(t26885, NM(123), SITE(17238), t26886, uint32_t(2)); }); });
(void)({ const Value t26887 = o_18280; const Value t26889 = get(t26887, NM(7), SITE(17239)); const double t26890 = (num(t26889) - 6.0); set(t26887, NM(7), Value(t26890), SITE(17240)); t26890; });
(void)({ const Value t26891 = S44_18278; ({ const Value t26892[] = {k_18279, Value((-17.0)), element(l_18282, 0.0)}; invoke(t26891, NM(1113), SITE(17241), t26892, uint32_t(3)); }); });
(void)({ const Value t26893 = S44_18278; ({ const Value t26894[] = {k_18279, Value((-19.0)), element(l_18282, 3.0), Value(3.0)}; invoke(t26893, NM(1113), SITE(17242), t26894, uint32_t(4)); }); });
(void)({ const Value t26895 = S44_18278; ({ const Value t26896[] = {({ const Value t26897 = Value(function(w1746, "", 0, {S44_18278, k_18279, l_18282}, 0)); call(t26897, undefined, nullptr, uint32_t(0)); })}; invoke(t26895, NM(453), SITE(17243), t26896, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26898 = S44_18278; ({ Arr* t26899 = array(2); t26899->push(({ const Value t26900 = o_18280; ({ const Value t26901[] = {Value((num(get(S44_18278, NM(7), SITE(17244))) - 3.0)), Value((num(get(G.Z_2151, NM(158), SITE(17245))) - 0.4)), made(SHAPE(270), {Value(0.8)})}; invoke(t26900, NM(1127), SITE(17246), t26901, uint32_t(3)); }); })); spread(t26899, ({ const Value t26902 = l_18282; ({ const Value t26903[] = {Value(function(w1747, "", 2, {S44_18278}, 2))}; invoke(t26902, NM(16), SITE(17247), t26903, uint32_t(1)); }); })); const Value t26899r = invoke(t26898, NM(292), SITE(17248), t26899->a, uint32_t(t26899->n)); keep(t26899); t26899r; }); })});
(void)({ const Value t26904[] = {S44_18278, d_18281, Value((-16.0))}; call(G.bark_2155, undefined, t26904, uint32_t(3)); });
(void)(co_await Each{({ const Value t26905 = o_18280; ({ const Value t26906[] = {Value(1.0), made(SHAPE(270), {Value(0.9)})}; invoke(t26905, NM(143), SITE(17249), t26906, uint32_t(2)); }); })});
co_return undefined;
}
Value w1744(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1744(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leap 66953
static Sleeper g1751(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18305 = c[0]; Value a2_18306 = c[1]; Value x_18307 = c[2]; Value t26960 = c[3]; if (t26960.undef()) t26960 = Value(0.3); Value high4_18308 = t26960; 
double d_18309 = (less(x_18307, get(a2_18306, NM(7), SITE(17280)), 1) ? 1.0 : (-1.0));
(void)({ const double t26961 = d_18309; set(a2_18306, NM(370), Value(t26961), SITE(17281)); t26961; });
while ((((num(x_18307) - num(get(a2_18306, NM(7), SITE(17282)))) * d_18309) > 0.05)) {
{
{ double n3_18314 = 0.0;
for (; truthy(({ const bool t26966 = (n3_18314 < 600.0); !t26966 ? Value(t26966) : ({ const Value t26963 = get(S44_18305, NM(1083), SITE(17283)); ({ const Value t26964[] = {({ Value t26965 = get(a2_18306, NM(7), SITE(17284)); add(t26965, Value((d_18309 * Jmin(1.8, (std::fabs((num(x_18307) - num(get(a2_18306, NM(7), SITE(17285))))) + 0.3))))); }), get(a2_18306, NM(493), SITE(17286)), get(a2_18306, NM(7), SITE(17287)), get(a2_18306, NM(493), SITE(17288))}; invoke(t26963, NM(1147), SITE(17289), t26964, uint32_t(4)); }); }); })); (n3_18314 = (n3_18314 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18310 = 0.0;
Value x02_18311 = get(a2_18306, NM(7), SITE(17290)); double w_18312 = Jmin(1.5, std::fabs((num(x_18307) - num(x02_18311)))); double T6_18313 = (2.0 * std::sqrt(((2.0 * num(high4_18308)) / 1.62)));
(void)({ const Value t26967 = TX(1404); set(a2_18306, NM(361), t26967, SITE(17291)); t26967; });
while ((t_18310 < 1.0)) {
{
(void)(t_18310 = Jmin(1.0, ({ double t26968 = t_18310; (t26968 + (num((co_await Rest{undefined})) / T6_18313)); })));
(void)({ const Value t26969 = add(x02_18311, Value(((d_18309 * w_18312) * t_18310))); set(a2_18306, NM(7), t26969, SITE(17292)); t26969; });
(void)({ const double t26972 = ({ double t26971 = ({ double t26970 = (4.0 * num(high4_18308)); (t26970 * t_18310); }); (t26971 * (1.0 - t_18310)); }); set(a2_18306, NM(145), Value(t26972), SITE(17293)); t26972; });
}
}
(void)({ const double t26973 = 0.0; set(a2_18306, NM(145), Value(t26973), SITE(17294)); t26973; });
(void)({ const Value t26974 = TX(500); set(a2_18306, NM(361), t26974, SITE(17295)); t26974; });
(void)(co_await Each{({ const Value t26975 = S44_18305; ({ const Value t26976[] = {Value(0.14)}; invoke(t26975, NM(1069), SITE(17296), t26976, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1751(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1751(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68953
Value w1851(const Call& c) { (void)c;   const Value S44_18638 = c.fn->held_()[0];  Value a2_18641 = c[0]; Value i_18642 = c[1]; 
return ({ const Value t29074 = a2_18641; ({ const Value t29075[] = {Value(({ double t29076 = (num(get(S44_18638, NM(7), SITE(18640))) - 1.8); (t29076 + (num(i_18642) * 1.2)); })), get(S44_18638, NM(493), SITE(18641))}; invoke(t29074, NM(1127), SITE(18642), t29075, uint32_t(2)); }); });
}
// function 68994
static Sleeper g1858(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18657 = c[0]; 
Value a2_18658 = ({ const Value t29166 = S44_18657; ({ const Value t29167[] = {TX(1727), Value((num(element(get(S44_18657, NM(603), SITE(18706)), 0.0)) - 2.0)), get(S44_18657, NM(493), SITE(18707)), made(SHAPE(272), {Value(1.0)})}; invoke(t29166, NM(411), SITE(18708), t29167, uint32_t(4)); }); }); Value b_18659 = ({ const Value t29168 = S44_18657; ({ const Value t29169[] = {TX(1727), add(element(get(S44_18657, NM(603), SITE(18709)), 1.0), Value(2.0)), add(get(S44_18657, NM(493), SITE(18710)), Value(0.06)), made(SHAPE(354), {Value((-1.0)), TX(1775)})}; invoke(t29168, NM(411), SITE(18711), t29169, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t29170 = S44_18657; ({ const Value t29171[] = {({ const Value t29172 = S44_18657; ({ const Value t29173[] = {a2_18658, Value((num(get(S44_18657, NM(7), SITE(18712))) - 0.55)), Value(1.3)}; invoke(t29172, NM(1175), SITE(18713), t29173, uint32_t(3)); }); }), ({ const Value t29174 = S44_18657; ({ const Value t29175[] = {b_18659, add(get(S44_18657, NM(7), SITE(18714)), Value(0.55)), Value(1.3)}; invoke(t29174, NM(1175), SITE(18715), t29175, uint32_t(3)); }); })}; invoke(t29170, NM(292), SITE(18716), t29171, uint32_t(2)); }); })});
{ double i_18660 = 0.0;
for (; ({ double t29179 = i_18660; less(Value(t29179), ({ const Value t29177 = S44_18657; ({ const Value t29178[] = {Value(2.0), Value(3.0)}; invoke(t29177, NM(1128), SITE(18717), t29178, uint32_t(2)); }); }), 0); }); (i_18660 = (i_18660 + 1.0))) {
{
(void)(co_await Each{({ const Value t29180 = S44_18657; ({ const Value t29181[] = {Value(0.7)}; invoke(t29180, NM(1069), SITE(18718), t29181, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29182 = S44_18657; ({ const Value t29183[] = {({ const Value t29184 = S44_18657; ({ const Value t29185[] = {a2_18658, Value((num(get(S44_18657, NM(7), SITE(18719))) - 0.8)), Value(0.8), Value(true)}; invoke(t29184, NM(1175), SITE(18720), t29185, uint32_t(4)); }); }), ({ const Value t29186 = S44_18657; ({ const Value t29187[] = {b_18659, add(get(S44_18657, NM(7), SITE(18721)), Value(0.8)), Value(0.8), Value(true)}; invoke(t29186, NM(1175), SITE(18722), t29187, uint32_t(4)); }); })}; invoke(t29182, NM(292), SITE(18723), t29183, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29188 = S44_18657; ({ const Value t29189[] = {Value(0.5)}; invoke(t29188, NM(1069), SITE(18724), t29189, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29190 = S44_18657; ({ const Value t29191[] = {({ const Value t29192 = S44_18657; ({ const Value t29193[] = {a2_18658, Value((num(get(S44_18657, NM(7), SITE(18725))) - 0.5)), Value(0.8)}; invoke(t29192, NM(1175), SITE(18726), t29193, uint32_t(3)); }); }), ({ const Value t29194 = S44_18657; ({ const Value t29195[] = {b_18659, add(get(S44_18657, NM(7), SITE(18727)), Value(0.5)), Value(0.8)}; invoke(t29194, NM(1175), SITE(18728), t29195, uint32_t(3)); }); })}; invoke(t29190, NM(292), SITE(18729), t29191, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t29196 = S44_18657; ({ const Value t29197[] = {Value(1.4)}; invoke(t29196, NM(1069), SITE(18730), t29197, uint32_t(1)); }); })});
(void)({ const double t29198 = (num(get(S44_18657, NM(493), SITE(18731))) - 0.2); set(b_18659, NM(493), Value(t29198), SITE(18732)); t29198; });
(void)(co_await Each{({ const Value t29199 = S44_18657; ({ const Value t29200[] = {b_18659, Value((num(element(get(S44_18657, NM(603), SITE(18733)), 0.0)) - 2.0)), Value(1.3)}; invoke(t29199, NM(1175), SITE(18734), t29200, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29201 = S44_18657; ({ const Value t29202[] = {Value(0.4)}; invoke(t29201, NM(1069), SITE(18735), t29202, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29203 = S44_18657; ({ const Value t29204[] = {a2_18658, add(element(get(S44_18657, NM(603), SITE(18736)), 1.0), Value(2.0)), Value(1.3)}; invoke(t29203, NM(1175), SITE(18737), t29204, uint32_t(3)); }); })});
(void)({ const bool t29206 = ({ const bool t29205 = true; set(b_18659, NM(1135), Value(t29205), SITE(18738)); t29205; }); set(a2_18658, NM(1135), Value(t29206), SITE(18739)); t29206; });
co_return undefined;
}
Value w1858(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1858(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69072
Value w1873(const Call& c) { (void)c;     Value a2_18694 = c[0]; 
return ({ const Value t29363 = a2_18694; ({ const Value t29364[] = {Value(1.0)}; invoke(t29363, NM(143), SITE(18840), t29364, uint32_t(1)); }); });
}
// horn3 71858
Value f1934(Value c2_18971, Value q2_18977, double turn8_18996) { 
(void)({ const Value t30285 = c2_18971; invoke(t30285, NM(35), SITE(19606), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30286 = get(q2_18977, NM(1207), SITE(19607)); !truthy(t30286) ? t30286 : Value((turn8_18996 < (-0.8))); }))) {
{
(void)({ const Value t30287 = c2_18971; ({ Arr* t30288 = array(1); spread(t30288, get(q2_18977, NM(1207), SITE(19608))); const Value t30288r = invoke(t30287, NM(187), SITE(19609), t30288->a, uint32_t(t30288->n)); keep(t30288); t30288r; }); });
(void)({ const Value t30289 = c2_18971; ({ const Value t30290[] = {Value((0.62 * ((-turn8_18996) - 0.8)))}; invoke(t30289, NM(279), SITE(19610), t30290, uint32_t(1)); }); });
(void)({ const Value t30291 = c2_18971; ({ const Value t30292[] = {Value((-num(element(get(q2_18977, NM(1207), SITE(19611)), 0.0)))), Value((-num(element(get(q2_18977, NM(1207), SITE(19612)), 1.0))))}; invoke(t30291, NM(187), SITE(19613), t30292, uint32_t(2)); }); });
}
}
(void)({ const Value t30293 = c2_18971; ({ const Value t30294[] = {get(q2_18977, NM(1012), SITE(19614))}; invoke(t30293, NM(291), SITE(19615), t30294, uint32_t(1)); }); });
(void)({ const Value t30295 = c2_18971; invoke(t30295, NM(40), SITE(19616), nullptr, uint32_t(0)); });
return undefined;
}
// function 78458
Value w2049(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_20418 = c.fn->held_()[0];  Value p2_20437 = c[0]; 
return ({ const Value t32991[] = {p2_20437, Value(0.05), Value(less(hot3_20418, Value(0.7), 1))}; call(G.spud_2479, undefined, t32991, uint32_t(3)); });
}
// function 79993
Value w2166(const Call& c) { (void)c;   const Value loose3_21175 = c.fn->held_()[0]; const Value S44_21158 = c.fn->held_()[1];  Value q2_21252 = c[0]; 
return Value((less(get(q2_21252, NM(452), SITE(22191)), Value(0.3), 1) && !truthy(f2160(q2_21252, S44_21158))));
}
// wide4 80021
bool f2180(Value q2_21274) { 
return less(({ Value t34496 = get(q2_21274, NM(126), SITE(22209)); add(t34496, get(q2_21274, NM(302), SITE(22210))); }), Value(2.1), 1);
}
// function 80054
Value w2199(const Call& c) { (void)c;   const Value z0_21312 = c.fn->held_()[0]; const Value Q6_21151 = c.fn->held_()[1]; const Value c2_21139 = c.fn->held_()[2]; const Value PX_21140 = c.fn->held_()[3]; const Value X0_21153 = c.fn->held_()[4]; const Value dX_21155 = c.fn->held_()[5]; const Value PY_21141 = c.fn->held_()[6]; const Value P15_21156 = c.fn->held_()[7]; const double a2_21314 = num(c.fn->held_()[8]);  Value i_21318 = c[0]; Value n3_21319 = c[1]; 
Value z_21320 = ({ const Value t34518[] = {element(Q6_21151, i_21318)}; call(z0_21312, undefined, t34518, uint32_t(1)); });
(void)({ const Value t34519 = c2_21139; const Value t34520 = element(t34519, (truthy(n3_21319) ? TX(257) : TX(258))); ({ const Value t34521[] = {({ const Value t34522[] = {add(X0_21153, Value((num(i_21318) * num(dX_21155)))), z_21320}; call(PX_21140, undefined, t34522, uint32_t(2)); }), ({ const Value t34523[] = {add(element(P15_21156, i_21318), Value(a2_21314)), z_21320}; call(PY_21141, undefined, t34523, uint32_t(2)); })}; call(t34520, t34519, t34521, uint32_t(2)); }); });
return undefined;
}
// sunk 84695
bool f2429(double X_23652, Value z_23653, Value world_22014, Box* land2_22030) { Globals& G = *now_; 
Value e_23654 = get(G.CAM_2619, NM(287), SITE(25667));
return ({ double t40479 = ({ Value t40476 = add(({ const Value t40474 = world_22014; ({ const Value t40475[] = {Value(X_23652)}; invoke(t40474, NM(42), SITE(25668), t40475, uint32_t(1)); }); }), e_23654); (num(t40476) - ((num(e_23654) * num(add(z_23653, Value(1.0)))) / 52.0)); }); less(Value(t40479), add(({ const Value t40477 = land2_22030->v; ({ const Value t40478[] = {Value(X_23652), z_23653}; invoke(t40477, NM(81), SITE(25669), t40478, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// function 85490
Value w2492(const Call& c) { (void)c;     Value t_24047 = c[0]; 
return Value(!truthy(get(t_24047, NM(102), SITE(26307))));
}
// lum2 85750
Value f2515(Value X_24211, Box* L5_22070, Value hot4_24200) { Globals& G = *now_; 
return ({ const Value t42103[] = {Value(({ double t42105 = (0.55 + (0.45 * (1.0 - num(get(L5_22070->v, NM(607), SITE(26640)))))); (t42105 + (0.45 * num(({ const Value t42104[] = {X_24211}; call(hot4_24200, undefined, t42104, uint32_t(1)); })))); }))}; call(G.clamp4_264, undefined, t42103, uint32_t(1)); });
}
// touch3 85975
Value f2527(Value X_24312, Value x_24313, Value aside7_24314, Value world_22014, Box* L5_22070, Box* facing_22057, Box* sunX_22054, Box* w_22017, Box* near15_22164) { Globals& G = *now_; if (missing(aside7_24314)) aside7_24314 = Value(0.0); 
double kin6_24315 = f60(world_22014, X_24312);
if ((kin6_24315 > 0.45)) {
return ({ const Value t42313[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t42314[] = {Value(kin6_24315), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t42314, uint32_t(3)); })))), TX(2050)}; call(G.from2_597, undefined, t42313, uint32_t(4)); });
}
Value best2_24316 = ((less(get(L5_22070->v, NM(1439), SITE(26781)), Value(0.05), 1) && less(facing_22057->v, Value(0.05), 1)) ? ({ const Value t42315[] = {({ const Value t42316[] = {Value(({ double t42317 = (num(sunX_22054->v) - num(x_24313)); (t42317 / (num(w_22017->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_264, undefined, t42316, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L5_22070->v, NM(1439), SITE(26779)))) * num(facing_22057->v))), ({ const Value t42318[] = {get(L5_22070->v, NM(349), SITE(26780))}; call(G.hexOf2_2616, undefined, t42318, uint32_t(1)); })}; call(G.from2_597, undefined, t42315, uint32_t(4)); }) : null);
for (Walk t42319(near15_22164->v); t42319.next();) { Value t_24317 = t42319.now();
if ((((equal(get(t_24317, NM(83), SITE(26782)), TX(492)) && !truthy(get(t_24317, NM(484), SITE(26783)))) && less(X_24312, get(t_24317, NM(103), SITE(26784)), 1)) && less(X_24312, get(t_24317, NM(101), SITE(26785)), 0))) {
{
double N8_24318 = Jround((num(X_24312) / 35.0)); Value on14_24319 = ((less(Value((N8_24318 * 35.0)), add(get(t_24317, NM(103), SITE(26787)), Value(20.0)), 1) && ((N8_24318 * 35.0) < (num(get(t_24317, NM(101), SITE(26788))) - 20.0))) ? ({ const Value t42320[] = {L5_22070->v, ({ const Value t42321[] = {get(world_22014, NM(492), SITE(26786)), Value(1400.0), Value(N8_24318)}; call(G.hash_268, undefined, t42321, uint32_t(3)); })}; call(G.street_2593, undefined, t42320, uint32_t(2)); }) : Value(0.0)); double d_24320 = ((N8_24318 * 35.0) - num(X_24312)); double k2_24321 = ({ double t42324 = ({ double t42322 = (0.8 * num(on14_24319)); (t42322 * num(get(L5_22070->v, NM(65), SITE(26789)))); }); (t42324 * (1.0 - num(({ const Value t42323[] = {Value(std::fabs(d_24320)), Value(5.0), Value(17.0)}; call(G.ease_267, undefined, t42323, uint32_t(3)); })))); });
if (less(Value(k2_24321), ({ const Value t42328 = ({ Value t42326; t42326 = ({ const Value t42327 = best2_24316; if (t42327.none()) goto L42325; get(t42327, NM(152), SITE(26790)); }); L42325: t42326; }); truthy(t42328) ? t42328 : Value(0.04); }), 1)) {
(void)(best2_24316 = ({ const Value t42329[] = {Value(d_24320), Value(7.0), Value(k2_24321), ({ const Value t42330[] = {G.WARM11_2630}; call(G.hexOf2_2616, undefined, t42330, uint32_t(1)); })}; call(G.from2_597, undefined, t42329, uint32_t(4)); }));
}
}
}
}
if ((less(get(L5_22070->v, NM(65), SITE(26791)), Value(0.05), 1) && !truthy(kin6_24315))) {
for (Walk t42331(({ double t42332 = (num(X_24312) - 17.0); f930(world_22014, Value(t42332), add(X_24312, Value(17.0)), near15_22164->v); })); t42331.next();) { Value e_24322 = t42331.now();
{
double d_24323 = (num(get(e_24322, NM(103), SITE(26792))) - num(X_24312)); double k2_24324 = ({ double t42336 = ({ double t42334 = (less(get(e_24322, NM(271), SITE(26793)), Value(0.0), 0) ? 0.8 : 0.55); (t42334 * num(({ const Value t42333[] = {get(L5_22070->v, NM(65), SITE(26794)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t42333, uint32_t(3)); }))); }); (t42336 * (1.0 - num(({ const Value t42335[] = {Value(std::fabs(d_24323)), Value(5.0), Value(17.0)}; call(G.ease_267, undefined, t42335, uint32_t(3)); })))); });
if (less(Value(k2_24324), ({ const Value t42340 = ({ Value t42338; t42338 = ({ const Value t42339 = best2_24316; if (t42339.none()) goto L42337; get(t42339, NM(152), SITE(26795)); }); L42337: t42338; }); truthy(t42340) ? t42340 : Value(0.04); }), 1)) {
(void)(best2_24316 = ({ const Value t42341[] = {Value(d_24323), Value(7.0), Value(k2_24324), ({ const Value t42342[] = {(truthy(get(e_24322, NM(613), SITE(26796))) ? G.PALE2_1805 : G.SODIUM_1804)}; call(G.hexOf2_2616, undefined, t42342, uint32_t(1)); })}; call(G.from2_597, undefined, t42341, uint32_t(4)); }));
}
}
}
}
if ((less(aside7_24314, Value(2.0), 1) && less(get(L5_22070->v, NM(65), SITE(26797)), Value(0.05), 1))) {
{
for (Walk t42343(near15_22164->v); t42343.next();) { Value t_24325 = t42343.now();
if (equal(get(t_24325, NM(83), SITE(26798)), TX(54))) {
{
double k2_24326 = ({ double t42347 = ({ double t42345 = (0.75 * num(get(L5_22070->v, NM(65), SITE(26799)))); (t42345 * num(({ const Value t42344[] = {aside7_24314, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t42344, uint32_t(3)); }))); }); (t42347 * (1.0 - num(({ const Value t42346[] = {Value(std::fabs((num(X_24312) - num(get(t_24325, NM(103), SITE(26800)))))), Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t42346, uint32_t(3)); })))); });
if (less(Value(k2_24326), ({ const Value t42351 = ({ Value t42349; t42349 = ({ const Value t42350 = best2_24316; if (t42350.none()) goto L42348; get(t42350, NM(152), SITE(26801)); }); L42348: t42349; }); truthy(t42351) ? t42351 : Value(0.04); }), 1)) {
(void)(best2_24316 = ({ const Value t42352[] = {Value((num(get(t_24325, NM(103), SITE(26802))) - num(X_24312))), Value(9.0), Value(k2_24326), TX(2051)}; call(G.from2_597, undefined, t42352, uint32_t(4)); }));
}
}
}
}
}
}
return best2_24316;
}
// signAt 82421
Value f2617(Value X_24795, Value world_22014, Box* land2_22030) { Globals& G = *now_; 
Value q2_24796 = ({ const Value t43325 = world_22014; ({ const Value t43326[] = {X_24795}; invoke(t43325, NM(497), SITE(27345), t43326, uint32_t(1)); }); });
return ({ Value t43331 = ({ const Value t43327[] = {q2_24796}; call(G.farOf_299, undefined, t43327, uint32_t(1)); }); add(t43331, ({ const Value t43328[] = {q2_24796, Value((-1.0)), ({ const Value t43329 = get(land2_22030->v, NM(271), SITE(27346)); ({ const Value t43330[] = {X_24795, Value((-1.0))}; invoke(t43329, NM(763), SITE(27347), t43330, uint32_t(2)); }); })}; call(G.signOff_1982, undefined, t43328, uint32_t(3)); })); });
}
// shine5 82507
Value f2622(Value inside13_24815, Box* L5_22070, Box* c2_22012, Value st6_22015, Box* w_22017) { Globals& G = *now_; 
Value t_24816 = (truthy(inside13_24815) ? Value(0.0) : get(L5_22070->v, NM(1439), SITE(27362))); Value day17_24817 = (truthy(inside13_24815) ? Value(0.0) : get(L5_22070->v, NM(576), SITE(27363)));
(void)({ Value t43357 = c2_22012->v; f413(t43357, made(SHAPE(495), {Value((truthy(inside13_24815) ? 0.0 : ({ Value t43352 = ({ const Value t43351 = get(L5_22070->v, NM(271), SITE(27364)); truthy(t43351) ? t43351 : Value(0.0); }); (num(t43352) * (0.45 + (0.9 * num(t_24816)))); }))), Value((1.0 - (0.45 * num(t_24816)))), ({ const Value t43353[] = {({ const Value t43354[] = {G.WHITE10_2631, get(L5_22070->v, NM(579), SITE(27365)), Value(0.35)}; call(G.mixc3_2555, undefined, t43354, uint32_t(3)); }), get(L5_22070->v, NM(349), SITE(27366)), Value((0.8 * num(t_24816)))}; call(G.mixc3_2555, undefined, t43353, uint32_t(3)); }), Value(({ double t43355 = (0.015 + (0.15 * num(day17_24817))); (t43355 + (0.22 * num(t_24816))); })), Value((0.1 + (0.13 * num(day17_24817)))), Value((num(({ const Value t43356 = get(st6_22015, NM(62), SITE(27367)); truthy(t43356) ? t43356 : w_22017->v; })) * 0.45)), get(L5_22070->v, NM(65), SITE(27368))})); });
return undefined;
}
// function 85151
Value w2667(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22147 = num(c.fn->held_()[2]); const Value A3_22153 = c.fn->held_()[3]; Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22014 = c.fn->held_()[5]; Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22151 = c.fn->held_()[8]; const Value V5_22152 = c.fn->held_()[9]; Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25004 = c[0]; Value k2_25005 = c[1]; 
return ({ const Value t43494 = c2_22012->v; const Value t43495 = element(t43494, (truthy(k2_25005) ? TX(257) : TX(258))); ({ Arr* t43496 = array(1); spread(t43496, f2664(i_25004, X0_22148, dX_22147, A3_22153, seaNow_22138, world_22014, PX_22048, PY_22049, P15_22151, V5_22152, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042)); const Value t43496r = call(t43495, t43494, t43496->a, uint32_t(t43496->n)); keep(t43496); t43496r; }); });
}
// function 86737
Value w2722(const Call& c) { (void)c;   const Value m4_25313 = c.fn->held_()[0]; const double half6_25310 = num(c.fn->held_()[1]);  Value q2_25314 = c[0]; 
return Value((std::fabs((num(q2_25314) - num(m4_25313))) < (half6_25310 + 9.0)));
}
// mirror6 91661
Value f2835(Value K2_26039, Value i0_26040, Value N8_26041, Value x02_26042, Value dx_26043, Value SP_26044, Value Y_26045, Value z_26046) { Globals& G = *now_; 
const Value t45571 = K2_26039; needObject(t45571); Value c2_26047 = get(t45571, NM(186), SITE(28877)); Value css12_26048 = get(t45571, NM(555), SITE(28878)); Value L5_26049 = get(t45571, NM(207), SITE(28879)); double wet__26050 = ({ Value t45575 = ({ const Value t45572[] = {({ const Value t45574 = ({ const Value t45573 = get(get(K2_26039, NM(501), SITE(28880)), NM(767), SITE(28881)); !t45573.none() ? t45573 : get(get(K2_26039, NM(501), SITE(28882)), NM(754), SITE(28883)); }); !t45574.none() ? t45574 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t45572, uint32_t(3)); }); (num(t45575) * (1.0 - num(get(K2_26039, NM(613), SITE(28884))))); });
if ((wet__26050 < 0.02)) {
return undefined;
}
Value on14_26051 = ({ const Value t45576[] = {K2_26039, TX(2097)}; call(G.share3_2893, undefined, t45576, uint32_t(2)); });
(void)({ const Value t45577[] = {N8_26041, Value(function(w2836, "", 1, {on14_26051, i0_26040, dx_26043}, 2)), Value(function(w2837, "", 2, {c2_26047, x02_26042, SP_26044, Y_26045, K2_26039, css12_26048, L5_26049, z_26046, Value(wet__26050)}, 2))}; call(G.runs_2908, undefined, t45577, uint32_t(3)); });
return undefined;
}
// wall2 101297
Value f3106(Value K2_28006, Value z_28007, Value i0_28008, Value N8_28009, Value x02_28010, Value dx_28011, Value SP_28012, Value Y_28013) { Globals& G = *now_; 
const Value t49723 = K2_28006; needObject(t49723); Value c2_28014 = get(t49723, NM(186), SITE(31364)); Value L5_28015 = get(t49723, NM(207), SITE(31365)); Value css12_28016 = get(t49723, NM(555), SITE(31366)); Value mixc18_28017 = get(t49723, NM(556), SITE(31367)); Value tone3_28018 = get(t49723, NM(372), SITE(31368)); Value world_28019 = get(t49723, NM(500), SITE(31369)); Value sd_28020 = add(get(world_28019, NM(492), SITE(31370)), z_28007); double m3_28021 = ({ Value t49724 = get(K2_28006, NM(116), SITE(31371)); (num(t49724) / num(add(z_28007, get(K2_28006, NM(587), SITE(31372))))); }); bool deepRow_28022 = less(z_28007, Value(100.0), 1); double G22_28023 = (deepRow_28022 ? 7.5 : (less(z_28007, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_28024 = (deepRow_28022 ? listed({Value(9.0), Value(8.5)}) : (less(z_28007, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_28025 = Value(array()); Value share9_28026 = ({ const Value t49726 = get(K2_28006, NM(104), SITE(31375)); Value t49725 = get(t49726, NM(1681), SITE(31373)); if (!truthy(t49725)) { t49725 = construct(global(NM(679), SITE(31376)), nullptr, uint32_t(0)); set(t49726, NM(1681), t49725, SITE(31374)); } t49725; }); Value block8_28027 = ({ const Value t49729 = ({ const Value t49727 = get(K2_28006, NM(450), SITE(31377)); ({ const Value t49728[] = {Value(function(w3107, "", 1, {z_28007}, 2))}; invoke(t49727, NM(70), SITE(31378), t49728, uint32_t(1)); }); }); ({ const Value t49730[] = {Value(function(w3108, "", 1, {}, 2))}; invoke(t49729, NM(16), SITE(31379), t49730, uint32_t(1)); }); });
{ double k_28036 = (std::floor(((num(i0_28008) * num(dx_28011)) / G22_28023)) - 1.0);
for (; ({ double t49732 = k_28036; (t49732 <= (std::ceil(((num(add(i0_28008, N8_28009)) * num(dx_28011)) / G22_28023)) + 1.0)); }); (k_28036 = (k_28036 + 1.0))) {
{
double X_28037 = (k_28036 * G22_28023); Value key7_28038 = add(add(Value(k_28036), TX(115)), z_28007);
Value h4_28039 = ({ const Value t49733 = share9_28026; ({ const Value t49734[] = {key7_28038}; invoke(t49733, NM(75), SITE(31380), t49734, uint32_t(1)); }); });
if (({ Value t49735 = h4_28039; equal(t49735, ({ 0.0; undefined; })); })) {
{
Value a2_28040 = ({ const Value t49736 = world_28019; ({ const Value t49737[] = {Value(X_28037), Value(function(w3109, "", 1, {}, 2))}; invoke(t49736, NM(267), SITE(31381), t49737, uint32_t(2)); }); }); double g2_28041 = ({ double t49740 = (num(({ const Value t49738[] = {sd_28020, Value(1940.0), Value((X_28037 / 150.0))}; call(G.noise_269, undefined, t49738, uint32_t(3)); })) * 0.9); (t49740 + (num(({ const Value t49739[] = {sd_28020, Value(1941.0), Value((X_28037 / 47.0))}; call(G.noise_269, undefined, t49739, uint32_t(3)); })) * 0.4)); });
(void)(h4_28039 = Value((less(a2_28040, Value(0.05), 0) ? 0.0 : ({ double t49754 = ({ double t49750 = ({ Value t49745 = ({ const Value t49741[] = {Value(g2_28041), Value((0.62 - (1.25 * num(a2_28040)))), Value((0.95 - (1.25 * num(a2_28040))))}; call(G.ease_267, undefined, t49741, uint32_t(3)); }); (num(t49745) * num(({ const Value t49742[] = {({ const Value t49743 = get(K2_28006, NM(104), SITE(31382)); ({ const Value t49744[] = {Value(X_28037), z_28007}; invoke(t49743, NM(137), SITE(31383), t49744, uint32_t(2)); }); })}; call(G.clamp4_264, undefined, t49742, uint32_t(1)); }))); }); (t49750 * ((less(({ const Value t49746 = get(K2_28006, NM(104), SITE(31384)); ({ const Value t49747[] = {Value(X_28037), z_28007}; invoke(t49746, NM(599), SITE(31385), t49747, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t49748 = get(K2_28006, NM(104), SITE(31386)); ({ const Value t49749[] = {Value(X_28037), z_28007}; invoke(t49748, NM(81), SITE(31387), t49749, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t49754 * num(({ Value t49753 = element(tall2_28024, 0.0); add(t49753, Value(({ Value t49752 = element(tall2_28024, 1.0); (num(t49752) * num(({ const Value t49751[] = {sd_28020, Value(1942.0), Value(k_28036)}; call(G.hash_268, undefined, t49751, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share9_28026, NM(111), SITE(31388)), Value(4000.0), 1)) {
(void)({ const Value t49755 = share9_28026; invoke(t49755, NM(530), SITE(31389), nullptr, uint32_t(0)); });
}
(void)({ const Value t49756 = share9_28026; ({ const Value t49757[] = {key7_28038, h4_28039}; invoke(t49756, NM(76), SITE(31390), t49757, uint32_t(2)); }); });
}
}
for (Walk t49758(block8_28027); t49758.next();) { const Value t49759 = listOf(t49758.now()); Value p_28043 = element(t49759, 0.0); Value q2_28044 = element(t49759, 1.0);
{
double e_28045 = ({ double t49760 = (num(p_28043) - X_28037); Jmax(t49760, (X_28037 - num(q2_28044))); });
if ((e_28045 < 26.0)) {
(void)(h4_28039 = Value(({ Value t49762 = h4_28039; (num(t49762) * num(({ const Value t49761[] = {Value((e_28045 / 26.0))}; call(G.clamp4_264, undefined, t49761, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t49763 = l_28025; ({ const Value t49764[] = {listed({({ const Value t49765 = K2_28006; ({ const Value t49766[] = {Value(X_28037), z_28007}; invoke(t49765, NM(592), SITE(31391), t49766, uint32_t(2)); }); }), element(Y_28013, ({ const Value t49767[] = {Value((Jround((X_28037 / num(dx_28011))) - num(i0_28008))), Value(0.0), Value((num(N8_28009) - 1.0))}; call(G.clamp4_264, undefined, t49767, uint32_t(3)); })), h4_28039, Value(k_28036)})}; invoke(t49763, NM(2), SITE(31392), t49764, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t49768 = l_28025; ({ const Value t49769[] = {Value(function(w3110, "", 1, {tall2_28024}, 2))}; invoke(t49768, NM(73), SITE(31393), t49769, uint32_t(1)); }); }))) {
return undefined;
}
double W9_28028 = (G22_28023 * m3_28021); Value leaf4_28029 = ({ const Value t49770[] = {({ const Value t49771[] = {z_28007, ({ const Value t49772 = L5_28015; ({ const Value t49773[] = {(deepRow_28022 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_28007, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t49772, NM(193), SITE(31394), t49773, uint32_t(1)); }); })}; call(tone3_28018, undefined, t49771, uint32_t(2)); }), get(L5_28015, NM(104), SITE(31395)), Value((0.12 + (0.4 * (1.0 - num(get(L5_28015, NM(576), SITE(31396)))))))}; call(mixc18_28017, undefined, t49770, uint32_t(3)); }); Value deep4_28030 = ({ const Value t49774[] = {leaf4_28029, ({ const Value t49775[] = {get(L5_28015, NM(104), SITE(31397)), G.BLACK12_3166, Value(0.3)}; call(mixc18_28017, undefined, t49775, uint32_t(3)); }), Value(0.48)}; call(mixc18_28017, undefined, t49774, uint32_t(3)); }); double ys_28031 = num(({ const Value t49776 = global(NM(14), SITE(31398)); ({ Arr* t49777 = array(1); spread(t49777, ({ const Value t49778 = l_28025; ({ const Value t49779[] = {Value(function(w3111, "", 1, {Value(m3_28021)}, 2))}; invoke(t49778, NM(16), SITE(31399), t49779, uint32_t(1)); }); })); const Value t49777r = invoke(t49776, NM(134), SITE(31400), t49777->a, uint32_t(t49777->n)); keep(t49777); t49777r; }); })); Value g_28032 = ({ const Value t49780 = c2_28014; ({ const Value t49781[] = {Value(0.0), Value(ys_28031), Value(0.0), ({ const Value t49782 = global(NM(14), SITE(31401)); ({ Arr* t49783 = array(1); spread(t49783, ({ const Value t49784 = l_28025; ({ const Value t49785[] = {Value(function(w3112, "", 1, {}, 2))}; invoke(t49784, NM(16), SITE(31402), t49785, uint32_t(1)); }); })); const Value t49783r = invoke(t49782, NM(130), SITE(31403), t49783->a, uint32_t(t49783->n)); keep(t49783); t49783r; }); })}; invoke(t49780, NM(301), SITE(31404), t49781, uint32_t(4)); }); });
(void)({ const Value t49786 = g_28032; ({ const Value t49787[] = {Value(0.0), ({ const Value t49788[] = {leaf4_28029}; call(css12_28016, undefined, t49788, uint32_t(1)); })}; invoke(t49786, NM(45), SITE(31405), t49787, uint32_t(2)); }); });
(void)({ const Value t49789 = g_28032; ({ const Value t49790[] = {Value(0.45), ({ const Value t49791[] = {({ const Value t49792[] = {leaf4_28029, deep4_28030, Value(0.4)}; call(mixc18_28017, undefined, t49792, uint32_t(3)); })}; call(css12_28016, undefined, t49791, uint32_t(1)); })}; invoke(t49789, NM(45), SITE(31406), t49790, uint32_t(2)); }); });
(void)({ const Value t49793 = g_28032; ({ const Value t49794[] = {Value(1.0), ({ const Value t49795[] = {deep4_28030}; call(css12_28016, undefined, t49795, uint32_t(1)); })}; invoke(t49793, NM(45), SITE(31407), t49794, uint32_t(2)); }); });

(void)({ const Value t49796 = c2_28014; invoke(t49796, NM(119), SITE(31408), nullptr, uint32_t(0)); });
for (Walk t49797(l_28025); t49797.next();) { const Value t49798 = listOf(t49797.now()); Value x_28050 = element(t49798, 0.0); Value y_28051 = element(t49798, 1.0); Value h4_28052 = element(t49798, 2.0); Value k_28053 = element(t49798, 3.0);
{
if (((less(h4_28052, Value((num(element(tall2_28024, 0.0)) * 0.5)), 0) || less(x_28050, Value((num(get(get(K2_28006, NM(476), SITE(31409)), NM(7), SITE(31410))) - (W9_28028 * 2.0))), 0)) || less(x_28050, add(get(K2_28006, NM(595), SITE(31411)), Value((W9_28028 * 2.0))), 1))) {
continue;
}
double b_28055 = (num(h4_28052) * m3_28021);
(void)({ const Value t49799 = c2_28014; ({ const Value t49800[] = {Value((num(x_28050) - (W9_28028 * 0.75))), add(y_28051, Value(2.0))}; invoke(t49799, NM(326), SITE(31412), t49800, uint32_t(2)); }); });
(void)({ const Value t49801 = c2_28014; ({ const Value t49802[] = {Value((num(x_28050) - (W9_28028 * 0.5))), Value((num(y_28051) - (b_28055 * 0.6)))}; invoke(t49801, NM(276), SITE(31413), t49802, uint32_t(2)); }); });
(void)({ const Value t49803 = c2_28014; ({ const Value t49804[] = {add(x_28050, Value((W9_28028 * 0.5))), Value((num(y_28051) - (b_28055 * 0.6)))}; invoke(t49803, NM(276), SITE(31414), t49804, uint32_t(2)); }); });
(void)({ const Value t49805 = c2_28014; ({ const Value t49806[] = {add(x_28050, Value((W9_28028 * 0.75))), add(y_28051, Value(2.0))}; invoke(t49805, NM(276), SITE(31415), t49806, uint32_t(2)); }); });
(void)({ const Value t49807 = c2_28014; invoke(t49807, NM(277), SITE(31416), nullptr, uint32_t(0)); });
{ double e_28057 = 0.0;
for (; (e_28057 < 3.0); (e_28057 = (e_28057 + 1.0))) {
{
double w_28058 = (W9_28028 * (0.42 + (0.4 * num(f3114(e_28057, sd_28020, k_28053))))); double v_28059 = (b_28055 * (0.16 + (0.12 * num(f3114((e_28057 + 3.0), sd_28020, k_28053))))); Value X_28060 = ({ Value t49809 = add(x_28050, Value((((e_28057 - 1.0) * W9_28028) * 0.42))); add(t49809, Value((((num(f3114((e_28057 + 6.0), sd_28020, k_28053)) - 0.5) * W9_28028) * 0.3))); }); double T6_28061 = (num(y_28051) - (b_28055 * ((e_28057 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f3114((e_28057 + 9.0), sd_28020, k_28053)))))));
(void)({ const Value t49810 = c2_28014; ({ const Value t49811[] = {add(X_28060, Value(w_28058)), Value(T6_28061)}; invoke(t49810, NM(326), SITE(31417), t49811, uint32_t(2)); }); });
(void)({ const Value t49812 = c2_28014; ({ const Value t49813[] = {X_28060, Value(T6_28061), Value(w_28058), Value(v_28059), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t49812, NM(324), SITE(31418), t49813, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t49814 = g_28032; set(c2_28014, NM(27), t49814, SITE(31419)); t49814; });
(void)({ const Value t49815 = c2_28014; invoke(t49815, NM(204), SITE(31420), nullptr, uint32_t(0)); });
(void)({ const Value t49816 = c2_28014; invoke(t49816, NM(119), SITE(31421), nullptr, uint32_t(0)); });
for (Walk t49817(l_28025); t49817.next();) { Value q2_28062 = t49817.now();
{
if (((less(z_28007, Value(80.0), 0) || less(element(q2_28062, 2.0), Value(2.4), 0)) || !f3113(q2_28062, K2_28006, W9_28028))) {
continue;
}
{ Box* e_28063 = box(Value(0.0));
for (bool t49818 = false;; t49818 = true) { if (t49818) { e_28063 = box(e_28063->v); (e_28063->v = Value((num(e_28063->v) + 1.0)));
 } if (!less(e_28063->v, Value(2.0), 0)) break;
{

if (less(f3115(0.0, sd_28020, q2_28062, e_28063), Value(0.72), 1)) {
continue;
}
double w_28065 = (W9_28028 * (0.3 + (0.28 * num(f3115(1.0, sd_28020, q2_28062, e_28063))))); Value x_28066 = ({ Value t49819 = element(q2_28062, 0.0); add(t49819, Value(((num(f3115(2.0, sd_28020, q2_28062, e_28063)) - 0.5) * W9_28028))); }); double y_28067 = ({ Value t49821 = element(q2_28062, 1.0); (num(t49821) - ({ double t49820 = (num(element(q2_28062, 2.0)) * m3_28021); (t49820 * (0.24 + (0.42 * num(f3115(3.0, sd_28020, q2_28062, e_28063))))); })); });
(void)({ const Value t49822 = c2_28014; ({ const Value t49823[] = {Value((num(x_28066) - w_28065)), Value((y_28067 + (w_28065 * 0.4)))}; invoke(t49822, NM(326), SITE(31422), t49823, uint32_t(2)); }); });
(void)({ const Value t49824 = c2_28014; ({ const Value t49825[] = {Value((num(x_28066) - (w_28065 * 0.9))), Value((y_28067 - (w_28065 * 0.3))), Value((num(x_28066) - (w_28065 * 0.3))), Value((y_28067 - (w_28065 * 0.5))), add(x_28066, Value((w_28065 * 0.1))), Value((y_28067 - (w_28065 * 0.44)))}; invoke(t49824, NM(338), SITE(31423), t49825, uint32_t(6)); }); });
(void)({ const Value t49826 = c2_28014; ({ const Value t49827[] = {add(x_28066, Value((w_28065 * 0.6))), Value((y_28067 - (w_28065 * 0.4))), add(x_28066, Value(w_28065)), Value(y_28067), add(x_28066, Value(w_28065)), Value((y_28067 + (w_28065 * 0.3)))}; invoke(t49826, NM(338), SITE(31424), t49827, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t49832 = ({ const Value t49828[] = {({ const Value t49829[] = {leaf4_28029, ({ const Value t49830 = L5_28015; ({ const Value t49831[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t49830, NM(193), SITE(31425), t49831, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_28017, undefined, t49829, uint32_t(3)); }), Value(((0.5 * num(get(L5_28015, NM(576), SITE(31426)))) + 0.08))}; call(css12_28016, undefined, t49828, uint32_t(2)); }); set(c2_28014, NM(289), t49832, SITE(31427)); t49832; });
(void)({ const double t49833 = 0.9; set(c2_28014, NM(290), Value(t49833), SITE(31428)); t49833; });
(void)({ const Value t49834 = c2_28014; invoke(t49834, NM(291), SITE(31429), nullptr, uint32_t(0)); });
if (!deepRow_28022) {
return undefined;
}
(void)({ const Value t49835 = c2_28014; invoke(t49835, NM(119), SITE(31430), nullptr, uint32_t(0)); });
for (Walk t49836(l_28025); t49836.next();) { Value q2_28069 = t49836.now();
{
if (((less(element(q2_28069, 2.0), Value(6.0), 0) || !f3113(q2_28069, K2_28006, W9_28028)) || less(({ const Value t49837[] = {sd_28020, Value(1947.0), element(q2_28069, 3.0)}; call(G.hash_268, undefined, t49837, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_28070 = ({ Value t49839 = element(q2_28069, 0.0); add(t49839, Value(((num(({ const Value t49838[] = {sd_28020, Value(1948.0), element(q2_28069, 3.0)}; call(G.hash_268, undefined, t49838, uint32_t(3)); })) - 0.5) * W9_28028))); }); double w_28071 = ((0.14 + (0.2 * num(({ const Value t49840[] = {sd_28020, Value(1949.0), element(q2_28069, 3.0)}; call(G.hash_268, undefined, t49840, uint32_t(3)); })))) * m3_28021); double h4_28072 = ({ double t49842 = (num(element(q2_28069, 2.0)) * m3_28021); (t49842 * (0.42 + (0.2 * num(({ const Value t49841[] = {sd_28020, Value(1938.0), element(q2_28069, 3.0)}; call(G.hash_268, undefined, t49841, uint32_t(3)); }))))); });
(void)({ const Value t49843 = c2_28014; ({ const Value t49844[] = {Value((num(x_28070) - (w_28071 * 1.8))), add(element(q2_28069, 1.0), Value(2.0))}; invoke(t49843, NM(326), SITE(31431), t49844, uint32_t(2)); }); });
(void)({ const Value t49845 = c2_28014; ({ const Value t49846[] = {Value((num(x_28070) - (w_28071 * 0.7))), Value((num(element(q2_28069, 1.0)) - (h4_28072 * 0.3)))}; invoke(t49845, NM(276), SITE(31432), t49846, uint32_t(2)); }); });
(void)({ const Value t49847 = c2_28014; ({ const Value t49848[] = {Value((num(x_28070) - (w_28071 * 0.5))), Value((num(element(q2_28069, 1.0)) - h4_28072))}; invoke(t49847, NM(276), SITE(31433), t49848, uint32_t(2)); }); });
(void)({ const Value t49849 = c2_28014; ({ const Value t49850[] = {add(x_28070, Value((w_28071 * 0.5))), Value((num(element(q2_28069, 1.0)) - h4_28072))}; invoke(t49849, NM(276), SITE(31434), t49850, uint32_t(2)); }); });
(void)({ const Value t49851 = c2_28014; ({ const Value t49852[] = {add(x_28070, Value((w_28071 * 0.7))), Value((num(element(q2_28069, 1.0)) - (h4_28072 * 0.3)))}; invoke(t49851, NM(276), SITE(31435), t49852, uint32_t(2)); }); });
(void)({ const Value t49853 = c2_28014; ({ const Value t49854[] = {add(x_28070, Value((w_28071 * 1.8))), add(element(q2_28069, 1.0), Value(2.0))}; invoke(t49853, NM(276), SITE(31436), t49854, uint32_t(2)); }); });
}
}
(void)({ const Value t49860 = ({ const Value t49855[] = {({ const Value t49856[] = {({ const Value t49857[] = {z_28007, ({ const Value t49858 = L5_28015; ({ const Value t49859[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t49858, NM(193), SITE(31437), t49859, uint32_t(1)); }); })}; call(tone3_28018, undefined, t49857, uint32_t(2)); }), get(L5_28015, NM(104), SITE(31438)), Value((0.34 + (0.4 * (1.0 - num(get(L5_28015, NM(576), SITE(31439)))))))}; call(mixc18_28017, undefined, t49856, uint32_t(3)); }), Value(0.75)}; call(css12_28016, undefined, t49855, uint32_t(2)); }); set(c2_28014, NM(27), t49860, SITE(31440)); t49860; });
(void)({ const Value t49861 = c2_28014; invoke(t49861, NM(204), SITE(31441), nullptr, uint32_t(0)); });
(void)({ const Value t49862 = c2_28014; invoke(t49862, NM(119), SITE(31442), nullptr, uint32_t(0)); });
for (Walk t49863(l_28025); t49863.next();) { Value q2_28073 = t49863.now();
{
if ((less(element(q2_28073, 2.0), Value(5.0), 0) || !f3113(q2_28073, K2_28006, W9_28028))) {
continue;
}
{ Box* e_28074 = box(Value(0.0));
for (bool t49864 = false;; t49864 = true) { if (t49864) { e_28074 = box(e_28074->v); (e_28074->v = Value((num(e_28074->v) + 1.0)));
 } if (!less(e_28074->v, Value(2.0), 0)) break;
{

if (less(f3116(0.0, sd_28020, q2_28073, e_28074), Value(0.4), 1)) {
continue;
}
Value x_28076 = ({ Value t49865 = element(q2_28073, 0.0); add(t49865, Value(((num(f3116(1.0, sd_28020, q2_28073, e_28074)) - 0.5) * W9_28028))); }); double y_28077 = ({ Value t49867 = element(q2_28073, 1.0); (num(t49867) - ({ double t49866 = (num(element(q2_28073, 2.0)) * m3_28021); (t49866 * (0.55 + (0.2 * num(f3116(2.0, sd_28020, q2_28073, e_28074))))); })); }); double h4_28078 = ({ double t49868 = (num(element(q2_28073, 2.0)) * m3_28021); (t49868 * (0.2 + (0.3 * num(f3116(3.0, sd_28020, q2_28073, e_28074))))); });
(void)({ const Value t49869 = c2_28014; ({ const Value t49870[] = {x_28076, Value(y_28077)}; invoke(t49869, NM(326), SITE(31443), t49870, uint32_t(2)); }); });
(void)({ const Value t49871 = c2_28014; ({ const Value t49872[] = {add(x_28076, Value(1.5)), Value((y_28077 + (h4_28078 * 0.5))), add(x_28076, Value((0.8 * std::sin(num(({ double t49873 = (num(get(K2_28006, NM(502), SITE(31444))) * 0.7); add(Value(t49873), element(q2_28073, 3.0)); })))))), Value((y_28077 + h4_28078))}; invoke(t49871, NM(327), SITE(31445), t49872, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t49876 = ({ const Value t49874[] = {({ const Value t49875[] = {leaf4_28029, G.BLACK12_3166, Value(0.45)}; call(mixc18_28017, undefined, t49875, uint32_t(3)); }), Value(0.7)}; call(css12_28016, undefined, t49874, uint32_t(2)); }); set(c2_28014, NM(289), t49876, SITE(31446)); t49876; });
(void)({ const double t49877 = 0.8; set(c2_28014, NM(290), Value(t49877), SITE(31447)); t49877; });
(void)({ const Value t49878 = c2_28014; invoke(t49878, NM(291), SITE(31448), nullptr, uint32_t(0)); });
return undefined;
}
// function 101465
Value w3130(const Call& c) { (void)c;     Value q2_28182 = c[0]; 
return Value((truthy(get(q2_28182, NM(342), SITE(31595))) ? 1.0 : 0.0));
}
// ok2 111737
bool f3323(double X_30023, Value K2_30001) { Globals& G = *now_; 
return less(({ const Value t53947[] = {K2_30001, Value(X_30023), TX(2249)}; call(G.share6_3514, undefined, t53947, uint32_t(3)); }), Value(0.6), 1);
}
// function 111986
Value w3342(const Call& c) { (void)c;   const double x_30228 = num(c.fn->held_()[0]);  Value __30229 = c[0]; Value e_30230 = c[1]; 
return listed({listed({Value(((x_30228 - 0.7) + (num(e_30230) * 0.35))), Value(0.1)}), listed({Value(((x_30228 - 0.7) + (num(e_30230) * 0.35))), Value(2.7)})});
}
// function 112079
Value w3348(const Call& c) { (void)c;   const Value w_30255 = c.fn->held_()[0];  Value __30284 = c[0]; Value e_30285 = c[1]; 
return listed({listed({Value(((num(e_30285) * num(w_30255)) / 16.0)), Value(4.2)}), listed({Value(((num(e_30285) * num(w_30255)) / 16.0)), Value(5.0)})});
}
// downs 115151
Value f3385(Box* S44_30504) { 
return ({ const Value t55558 = get(S44_30504->v, NM(171), SITE(34633)); ({ const Value t55559[] = {Value(function(w3386, "", 3, {Value(reinterpret_cast<uint64_t>(S44_30504), 0)}, 2)), Value(0.0)}; invoke(t55558, NM(132), SITE(34634), t55559, uint32_t(2)); }); });
}
// house4 117070
Value f3449(Value B14_31076, double w_31077, double h4_31078, double sd_31079, bool rock3_31080, Value n3_31081) { Globals& G = *now_; if (missing(n3_31081)) n3_31081 = Value(0.0); 
Value st6_31083 = ({ Value t56467 = listed({element(G.STONE3_3631, 0.0), element(G.STONE3_3631, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t56467, double(i32((num(f3450(1.0, sd_31079)) * 6.0)) | i32(0.0))); }); Value what_31084 = ({ const Value t56468[] = {G.SHOPS2_3702, n3_31081}; call(G.nameAt_3657, undefined, t56468, uint32_t(2)); }); double a2_31085 = ((-w_31077) / 2.0); double g_31086 = 4.1; Value tint4_31087 = ({ Value t56469 = listed({G.WARM21_3624, G.WARM21_3624, G.COOL2_3625, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t56469, double(i32((num(f3450(3.0, sd_31079)) * 4.0)) | i32(0.0))); }); Value sign4_31088 = ({ Value t56470 = listed({G.TEAL_3627, G.ROSE_3626, G.AMBER_3628, G.WARM21_3624, G.VIOLET_3629, G.COOL2_3625}); element(t56470, double(i32((num(f3450(4.0, sd_31079)) * 6.0)) | i32(0.0))); }); double floors2_31089 = Jround(((h4_31078 - g_31086) / 3.3));
if (less(f3450(5.0, sd_31079), Value(0.3), 0)) {
(void)({ const Value t56471 = B14_31076; ({ const Value t56472[] = {listed({listed({Value(a2_31085), Value(0.0)}), listed({Value(a2_31085), Value((h4_31078 - 3.0))}), listed({Value(a2_31085), Value(h4_31078), Value((a2_31085 + 3.0)), Value(h4_31078)}), listed({Value(((-a2_31085) - 3.0)), Value(h4_31078)}), listed({Value((-a2_31085)), Value(h4_31078), Value((-a2_31085)), Value((h4_31078 - 3.0))}), listed({Value((-a2_31085)), Value(0.0)})}), st6_31083}; invoke(t56471, NM(562), SITE(35280), t56472, uint32_t(2)); }); });
} else {
(void)({ const Value t56473 = B14_31076; ({ const Value t56474[] = {Value(a2_31085), Value(0.0), Value(w_31077), Value(h4_31078), st6_31083}; invoke(t56473, NM(476), SITE(35281), t56474, uint32_t(5)); }); });
}
(void)({ const Value t56475 = B14_31076; ({ const Value t56476[] = {Value((a2_31085 + 0.5)), Value(0.35), Value((w_31077 - 1.0)), Value((g_31086 - 1.0)), ({ const Value t56477 = B14_31076; ({ const Value t56478[] = {tint4_31087, Value(1.0), Value(0.42)}; invoke(t56477, NM(220), SITE(35282), t56478, uint32_t(3)); }); }), Value(0.6)}; invoke(t56475, NM(476), SITE(35283), t56476, uint32_t(6)); }); });
{ double e_31091 = 0.0;
for (; (e_31091 < 3.0); (e_31091 = (e_31091 + 1.0))) {
{
double y_31092 = (0.75 + (e_31091 * 0.72)); double X0_31093 = (a2_31085 + 1.0); double n4_31094 = std::floor(((w_31077 * 0.42) / 0.42));
(void)({ const Value t56480 = B14_31076; ({ const Value t56481[] = {Value(X0_31093), Value((y_31092 - 0.1)), Value((n4_31094 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t56480, NM(476), SITE(35284), t56481, uint32_t(6)); }); });
{ double i_31095 = 0.0;
for (; (i_31095 < n4_31094); (i_31095 = (i_31095 + 1.0))) {
{
if (less(({ const Value t56483[] = {Value(sd_31079), Value(81.0), Value(i_31095), Value(e_31091)}; call(G.hash_268, undefined, t56483, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_31096 = ({ Value t56485 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t56485, double(i32((num(({ const Value t56484[] = {Value(sd_31079), Value(82.0), Value(i_31095), Value(e_31091)}; call(G.hash_268, undefined, t56484, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t56486 = B14_31076; ({ const Value t56487[] = {Value(((X0_31093 + (i_31095 * 0.42)) + 0.04)), Value(y_31092), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t56488[] = {Value(sd_31079), Value(83.0), Value(i_31095), Value(e_31091)}; call(G.hash_268, undefined, t56488, uint32_t(4)); }))))), (truthy(get(B14_31076, NM(126), SITE(35285))) ? ({ const Value t56489[] = {listed({Value(((num(element(q2_31096, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_31096, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_31096, 2.0)) * 0.55) + 10.0))})}; call(G.css32_3704, undefined, t56489, uint32_t(1)); }) : q2_31096), Value(0.0)}; invoke(t56486, NM(476), SITE(35286), t56487, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t56490 = B14_31076; ({ const Value t56491[] = {Value((w_31077 * 0.08)), Value(0.35), Value((w_31077 * 0.22)), Value(1.05), (truthy(get(B14_31076, NM(126), SITE(35287))) ? ({ const Value t56492[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_3704, undefined, t56492, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t56490, NM(476), SITE(35288), t56491, uint32_t(6)); }); });
{ double i_31097 = 0.0;
for (; (i_31097 < 4.0); (i_31097 = (i_31097 + 1.0))) {
{
double x_31098 = ((a2_31085 + 1.5) + ((i_31097 * (w_31077 - 3.0)) / 3.0));
(void)({ const Value t56494 = B14_31076; ({ const Value t56495[] = {listed({listed({Value(x_31098), Value((g_31086 - 0.7))}), listed({Value(x_31098), Value((g_31086 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t56494, NM(49), SITE(35289), t56495, uint32_t(3)); }); });
(void)({ const Value t56496 = B14_31076; ({ const Value t56497[] = {Value(x_31098), Value((g_31086 - 1.4)), Value(0.22), ({ const Value t56498 = B14_31076; ({ const Value t56499[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t56498, NM(220), SITE(35290), t56499, uint32_t(3)); }); })}; invoke(t56496, NM(349), SITE(35291), t56497, uint32_t(4)); }); });
if (truthy(get(B14_31076, NM(126), SITE(35292)))) {
(void)({ const Value t56500 = B14_31076; ({ const Value t56501[] = {Value(x_31098), Value((g_31086 - 1.4)), Value(2.2), tint4_31087, Value(0.5)}; invoke(t56500, NM(524), SITE(35293), t56501, uint32_t(5)); }); });
}
}
} }
{ double x_31099 = (a2_31085 + 0.5);
for (; (x_31099 <= ((-a2_31085) - 0.4)); (void)(x_31099 = (x_31099 + ((w_31077 - 1.0) / 4.0)))) {
(void)({ const Value t56503 = B14_31076; ({ const Value t56504[] = {listed({listed({Value(x_31099), Value(0.35)}), listed({Value(x_31099), Value((g_31086 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t56503, NM(49), SITE(35294), t56504, uint32_t(3)); }); });
} }
(void)({ const Value t56505 = B14_31076; ({ const Value t56506[] = {Value(((-a2_31085) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t56507 = B14_31076; ({ const Value t56508[] = {tint4_31087, Value(1.0), Value(0.5)}; invoke(t56507, NM(220), SITE(35295), t56508, uint32_t(3)); }); }), Value(0.7)}; invoke(t56505, NM(476), SITE(35296), t56506, uint32_t(6)); }); });
(void)({ const Value t56509 = B14_31076; ({ const Value t56510[] = {Value(a2_31085), Value((g_31086 - 0.7)), Value(w_31077), Value(0.75), (less(f3450(6.0, sd_31079), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t56511 = sign4_31088; ({ const Value t56512[] = {Value(function(w3451, "", 1, {}, 2))}; invoke(t56511, NM(16), SITE(35297), t56512, uint32_t(1)); }); })), Value(0.4)}; invoke(t56509, NM(476), SITE(35298), t56510, uint32_t(6)); }); });
(void)({ const Value t56513 = B14_31076; ({ const Value t56514[] = {what_31084, Value((a2_31085 + (w_31077 * 0.36))), Value((g_31086 - 0.55)), Value(0.66), (truthy(get(B14_31076, NM(126), SITE(35300))) ? ({ const Value t56515 = sign4_31088; ({ const Value t56516[] = {Value(function(w3452, "", 1, {}, 2))}; invoke(t56515, NM(16), SITE(35299), t56516, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t56513, NM(39), SITE(35301), t56514, uint32_t(5)); }); });
if (less(f3450(7.0, sd_31079), Value(0.5), 0)) {
(void)({ const Value t56517 = B14_31076; ({ const Value t56518[] = {listed({listed({Value((a2_31085 + 0.3)), Value((g_31086 - 0.7))}), listed({Value(((a2_31085 - 0.2) + 0.3)), Value((g_31086 - 1.4))}), listed({Value((a2_31085 + (w_31077 * 0.62))), Value((g_31086 - 1.4))}), listed({Value((a2_31085 + (w_31077 * 0.6))), Value((g_31086 - 0.7))})}), ({ Value t56519 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t56519, double(i32((num(f3450(8.0, sd_31079)) * 3.0)) | i32(0.0))); })}; invoke(t56517, NM(562), SITE(35302), t56518, uint32_t(2)); }); });
}
{ double f3_31102 = 0.0;
for (; (f3_31102 < floors2_31089); (f3_31102 = (f3_31102 + 1.0))) {
{
double y_31103 = ((g_31086 + 0.5) + (f3_31102 * 3.3)); Value k_31104 = f3450((20.0 + f3_31102), sd_31079);
(void)({ const Value t56521 = B14_31076; ({ const Value t56522[] = {Value((a2_31085 + 0.5)), Value(((-a2_31085) - 0.5)), Value(y_31103), Value((y_31103 + 2.7)), Value((2.2 + (1.2 * num(f3450(9.0, sd_31079))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_31079 + (f3_31102 * 5.0))), Value((rock3_31080 ? 0.72 : 0.56))}; invoke(t56521, NM(1730), SITE(35303), t56522, uint32_t(10)); }); });
if (less(k_31104, Value(0.62), 0)) {
{
double X_31105 = (a2_31085 + (w_31077 * (0.06 + (0.3 * num(f3450((30.0 + f3_31102), sd_31079)))))); double W9_31106 = (w_31077 * (0.3 + (0.4 * num(f3450((40.0 + f3_31102), sd_31079)))));
(void)({ const Value t56523 = B14_31076; ({ const Value t56524[] = {Value(X_31105), Value((y_31103 - 0.35)), Value(W9_31106), Value(0.22), element(G.STONE3_3631, 2.0), Value(0.5)}; invoke(t56523, NM(476), SITE(35304), t56524, uint32_t(6)); }); });
(void)({ const Value t56525 = B14_31076; ({ const Value t56526[] = {listed({listed({Value(X_31105), Value((y_31103 + 0.65))}), listed({Value((X_31105 + W9_31106)), Value((y_31103 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t56525, NM(49), SITE(35305), t56526, uint32_t(3)); }); });
{ double e_31107 = 0.0;
for (; (e_31107 <= W9_31106); (void)(e_31107 = (e_31107 + 0.5))) {
(void)({ const Value t56528 = B14_31076; ({ const Value t56529[] = {listed({listed({Value((X_31105 + e_31107)), Value((y_31103 - 0.2))}), listed({Value((X_31105 + e_31107)), Value((y_31103 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t56528, NM(49), SITE(35306), t56529, uint32_t(4)); }); });
} }
if (less(k_31104, Value(0.34), 0)) {
(void)({ const Value t56530 = B14_31076; ({ const Value t56531[] = {Value((X_31105 + 0.1)), Value((y_31103 - 0.15)), Value((W9_31106 * 0.6)), Value(0.8), Value((sd_31079 + f3_31102))}; invoke(t56530, NM(97), SITE(35307), t56531, uint32_t(5)); }); });
} else {
if (less(k_31104, Value(0.5), 0)) {
{
(void)({ const Value t56532 = B14_31076; ({ const Value t56533[] = {listed({listed({Value((X_31105 + 0.3)), Value((y_31103 + 1.5))}), listed({Value(((X_31105 + W9_31106) - 0.3)), Value((y_31103 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t56532, NM(49), SITE(35308), t56533, uint32_t(3)); }); });
{ double e_31108 = 0.0;
for (; (e_31108 < ((W9_31106 / 0.7) - 1.0)); (e_31108 = (e_31108 + 1.0))) {
{
Value q2_31109 = ({ Value t56536 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t56536, double(i32((num(({ const Value t56535[] = {Value(sd_31079), Value(84.0), Value(e_31108), Value(f3_31102)}; call(G.hash_268, undefined, t56535, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t56537 = B14_31076; ({ const Value t56538[] = {Value(((X_31105 + 0.5) + (e_31108 * 0.7))), Value((y_31103 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_31108) & i32(1.0))))), q2_31109, Value(0.0)}; invoke(t56537, NM(476), SITE(35309), t56538, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3450(10.0, sd_31079), Value(0.6), 0)) {
(void)({ const Value t56539 = B14_31076; ({ const Value t56540[] = {Value(a2_31085), Value(h4_31078), Value(w_31077), Value(1.5), Value(sd_31079)}; invoke(t56539, NM(97), SITE(35310), t56540, uint32_t(5)); }); });
} else {
{
(void)({ const Value t56541 = B14_31076; ({ const Value t56542[] = {Value((a2_31085 + 1.0)), Value(h4_31078), Value(2.0), Value(1.4), element(G.METAL2_3632, 0.0)}; invoke(t56541, NM(476), SITE(35311), t56542, uint32_t(5)); }); });
(void)({ const Value t56543 = B14_31076; ({ const Value t56544[] = {listed({listed({Value(((-a2_31085) - 2.0)), Value(h4_31078)}), listed({Value(((-a2_31085) - 2.0)), Value((h4_31078 + 4.0))})}), null}; invoke(t56543, NM(49), SITE(35312), t56544, uint32_t(2)); }); });
}
}
if (less(f3450(11.0, sd_31079), Value(0.4), 0)) {
{
(void)({ const Value t56545 = B14_31076; ({ const Value t56546[] = {Value(((-a2_31085) - 1.1)), Value((g_31086 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_31078 - g_31086) - 2.0))), (truthy(get(B14_31076, NM(126), SITE(35314))) ? ({ const Value t56547[] = {({ const Value t56548 = sign4_31088; ({ const Value t56549[] = {Value(function(w3453, "", 1, {}, 2))}; invoke(t56548, NM(16), SITE(35313), t56549, uint32_t(1)); }); })}; call(G.css32_3704, undefined, t56547, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t56545, NM(476), SITE(35315), t56546, uint32_t(6)); }); });
{ double e_31111 = 0.0;
for (; (e_31111 < 3.0); (e_31111 = (e_31111 + 1.0))) {
(void)({ const Value t56551 = B14_31076; ({ const Value t56552[] = {Value(((-a2_31085) - 0.7)), Value(((g_31086 + 1.7) + (e_31111 * 1.4))), Value(0.26), ({ const Value t56553 = B14_31076; ({ const Value t56554[] = {sign4_31088, Value(1.0), Value(0.7)}; invoke(t56553, NM(220), SITE(35316), t56554, uint32_t(3)); }); })}; invoke(t56551, NM(349), SITE(35317), t56552, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B14_31076, NM(126), SITE(35318)))) {
(void)({ const Value t56555 = B14_31076; ({ const Value t56556[] = {Value(0.0), Value(0.4), Value((w_31077 * 0.6)), tint4_31087, Value(0.22)}; invoke(t56555, NM(524), SITE(35319), t56556, uint32_t(5)); }); });
}
return undefined;
}
// function 117314
Value w3475(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31124 = c.fn->held_()[0]; const double X_31200 = num(c.fn->held_()[1]); const double z_31202 = num(c.fn->held_()[2]); const Value busy3_31119 = c.fn->held_()[3]; const Value time_31117 = c.fn->held_()[4]; const Value r4_31199 = c.fn->held_()[5]; const Value K2_31112 = c.fn->held_()[6]; const Value seen4_31122 = c.fn->held_()[7]; const Value Q6_31113 = c.fn->held_()[8];   
(void)f3459(TX(2316), Value(X_31200), Value(z_31202), Value(6.0), Value(3.0), Value(1.0), G.PLAY2_3709, seen4_31122, K2_31112, Q6_31113);
if (less(busy3_31119, Value(0.4), 1)) {
{ double e_31212 = 0.0;
for (; (e_31212 < 3.0); (e_31212 = (e_31212 + 1.0))) {
{
double u_31213 = (std::sin(({ double t56832 = (num(time_31117) * (0.5 + (0.2 * num(({ const Value t56831[] = {Value((6.0 + e_31212))}; call(r4_31199, undefined, t56831, uint32_t(1)); }))))); (t56832 + (e_31212 * 2.0)); })) * 2.6);
(void)f3441(K2_31112, Value((X_31200 + u_31213)), Value((z_31202 - 0.3)), ({ Obj* t56833 = object(7); copyInto(t56833, f3438(Value(std::floor((num(({ const Value t56834[] = {Value((9.0 + e_31212))}; call(r4_31199, undefined, t56834, uint32_t(1)); })) * 1000000.0))))); t56833->put(NM(152), Value(0.62)); t56833->put(NM(617), Value((e_31212 == 1.0))); t56833->put(NM(496), Value(Jmod(({ double t56835 = (num(time_31117) * 6.0); (t56835 + e_31212); }), 10000.0))); t56833->put(NM(370), Value(((std::cos(({ double t56837 = (num(time_31117) * (0.5 + (0.2 * num(({ const Value t56836[] = {Value((6.0 + e_31212))}; call(r4_31199, undefined, t56836, uint32_t(1)); }))))); (t56837 + (e_31212 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t56833->put(NM(508), Value(0.0)); t56833->put(NM(80), Value(e_31212)); Value{t56833}; }), MISSING);
}
} }
}
return undefined;
}
// function 117903
Value w3545(const Call& c) { (void)c;     Value x_31606 = c[0]; 
return listed({listed({x_31606, Value(1.6)}), listed({x_31606, Value(3.9)})});
}
// css 118366
Value w3600(const Call& c) { (void)c;      
return TX(2);
}
// lockhouse 120313
Value f3681(Value K2_32615, Value B14_32616, Value look7_32617, Value P15_32618, Value warm16_32619, Value i_32620, Value WC2_32621) { Globals& G = *now_; 
const Value t60042 = K2_32615; needObject(t60042); Value c2_32622 = get(t60042, NM(186), SITE(37410)); Value L5_32623 = get(t60042, NM(207), SITE(37411)); const Value t60043 = WC2_32621; needObject(t60043); Value a2_32624 = get(t60043, NM(60), SITE(37412)); Value b_32625 = get(t60043, NM(129), SITE(37413)); Value m3_32626 = get(B14_32616, NM(302), SITE(37414)); Value n3_32627 = get(L5_32623, NM(65), SITE(37415)); Value state4_32628 = ({ const Value t60044[] = {K2_32615, i_32620}; call(G.doors2_3820, undefined, t60044, uint32_t(2)); }); double H7_32629 = 2.75;
for (Walk t60045(listed({add(a2_32624, Value(0.5)), Value((num(b_32625) - 0.5))})); t60045.next();) { Value x_32631 = t60045.now();
(void)({ const Value t60046 = B14_32616; ({ const Value t60047[] = {Value((num(x_32631) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t60048[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P15_32618, undefined, t60048, uint32_t(1)); })}; invoke(t60046, NM(120), SITE(37416), t60047, uint32_t(5)); }); });
}
(void)({ const Value t60049 = B14_32616; ({ const Value t60050[] = {listed({listed({add(a2_32624, Value(0.2)), Value(0.24)}), listed({a2_32624, Value(0.6)}), listed({a2_32624, Value(2.2)}), listed({add(a2_32624, Value(0.3)), Value((H7_32629 - 0.1))}), listed({Value((num(b_32625) - 0.3)), Value((H7_32629 - 0.1))}), listed({b_32625, Value(2.2)}), listed({b_32625, Value(0.6)}), listed({Value((num(b_32625) - 0.2)), Value(0.24)})}), ({ const Value t60051[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32618, undefined, t60051, uint32_t(1)); })}; invoke(t60049, NM(581), SITE(37417), t60050, uint32_t(2)); }); });
(void)({ const Value t60052 = B14_32616; ({ const Value t60053[] = {a2_32624, Value(0.24), Value((num(b_32625) - num(a2_32624))), Value(0.4), ({ const Value t60054[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P15_32618, undefined, t60054, uint32_t(1)); }), Value(false)}; invoke(t60052, NM(120), SITE(37418), t60053, uint32_t(6)); }); });
(void)({ const Value t60055 = B14_32616; ({ const Value t60056[] = {add(a2_32624, Value(0.02)), Value(1.98), Value(((num(b_32625) - num(a2_32624)) - 0.04)), Value(0.13), ({ const Value t60057[] = {get(look7_32617, NM(417), SITE(37419))}; call(P15_32618, undefined, t60057, uint32_t(1)); }), Value(false)}; invoke(t60055, NM(120), SITE(37420), t60056, uint32_t(6)); }); });
(void)({ const Value t60058 = B14_32616; ({ const Value t60059[] = {({ const Value t60060 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t60061[] = {Value(function(w3682, "", 1, {a2_32624, b_32625, Value(H7_32629)}, 2))}; invoke(t60060, NM(16), SITE(37421), t60061, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t60058, NM(210), SITE(37422), t60059, uint32_t(3)); }); });
double N8_32630 = 11.0;
(void)({ const Value t60062[] = {B14_32616, P15_32618, ({ const Value t60063 = global(NM(122), SITE(37423)); ({ const Value t60064[] = {made(SHAPE(6), {Value(N8_32630)}), Value(function(w3683, "", 2, {Value(N8_32630), a2_32624, b_32625, Value(H7_32629)}, 2))}; invoke(t60063, NM(123), SITE(37424), t60064, uint32_t(2)); }); }), Value(0.62), ({ const Value t60065 = get(i_32620, NM(492), SITE(37425)); truthy(t60065) ? t60065 : Value(1.0); })}; call(G.sacks_3819, undefined, t60062, uint32_t(5)); });
for (Walk t60066(listed({listed({Value((num(get(WC2_32621, NM(1073), SITE(37426))) - 0.5)), Value(0.0)}), listed({add(get(WC2_32621, NM(1073), SITE(37427)), Value(1.6)), Value(1.0)})})); t60066.next();) { const Value t60067 = listOf(t60066.now()); Value x_32636 = element(t60067, 0.0); Value who3_32637 = element(t60067, 1.0);
{
const Value t60069 = listOf(({ const Value t60068[] = {add(x_32636, Value(0.5))}; call(state4_32628, undefined, t60068, uint32_t(1)); })); Value open11_32638 = element(t60069, 0.0); Value busy3_32639 = element(t60069, 1.0); double r4_32640 = 0.16;
(void)({ const Value t60070 = B14_32616; ({ const Value t60071[] = {f3684(0.1, 0.02, 2.24, x_32636, r4_32640), ({ const Value t60072[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P15_32618, undefined, t60072, uint32_t(1)); })}; invoke(t60070, NM(581), SITE(37428), t60071, uint32_t(2)); }); });
(void)({ const Value t60073 = B14_32616; ({ const Value t60074[] = {f3684(0.0, 0.06, 2.14, x_32636, r4_32640), (less(open11_32638, Value(0.02), 1) ? ({ const Value t60075 = K2_32615; ({ const Value t60076[] = {({ const Value t60077[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P15_32618, undefined, t60077, uint32_t(1)); }), G.WARM23_3814, Value(0.5)}; invoke(t60075, NM(556), SITE(37429), t60076, uint32_t(3)); }); }) : ({ const Value t60078[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P15_32618, undefined, t60078, uint32_t(1)); }))}; invoke(t60073, NM(581), SITE(37430), t60074, uint32_t(2)); }); });
if (less(open11_32638, Value(0.02), 1)) {
{
(void)({ const Value t60079 = B14_32616; ({ const Value t60080[] = {listed({listed({listed({add(x_32636, Value(0.16)), Value(0.5)}), listed({add(x_32636, Value(0.16)), Value(1.7)})}), listed({listed({add(x_32636, Value(0.84)), Value(0.5)}), listed({add(x_32636, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t60079, NM(210), SITE(37431), t60080, uint32_t(3)); }); });
(void)({ const Value t60081 = B14_32616; ({ const Value t60082[] = {add(x_32636, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t60083[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P15_32618, undefined, t60083, uint32_t(1)); }), Value(false)}; invoke(t60081, NM(120), SITE(37432), t60082, uint32_t(6)); }); });
}
}
double w_32642 = (1.0 - num(open11_32638));
if ((w_32642 > 0.03)) {
{
(void)({ const Value t60084 = B14_32616; ({ const Value t60085[] = {listed({listed({add(x_32636, open11_32638), Value(0.06)}), listed({add(x_32636, open11_32638), Value((2.14 - (less(open11_32638, Value(0.1), 0) ? r4_32640 : 0.0)))}), listed({add(add(x_32636, open11_32638), Value(Jmin(r4_32640, (w_32642 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_32636, Value(1.0))) - Jmin(r4_32640, (w_32642 * 0.4)))), Value(2.14)}), listed({add(x_32636, Value(1.0)), Value((2.14 - r4_32640))}), listed({add(x_32636, Value(1.0)), Value(0.06)})}), ({ const Value t60086[] = {(truthy(who3_32637) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P15_32618, undefined, t60086, uint32_t(1)); })}; invoke(t60084, NM(581), SITE(37433), t60085, uint32_t(2)); }); });
if ((w_32642 > 0.6)) {
{
Value X2_32649 = add(add(x_32636, open11_32638), Value((w_32642 / 2.0)));
(void)({ const Value t60087 = B14_32616; ({ const Value t60088[] = {X2_32649, Value(1.56), Value(0.15), ({ const Value t60089 = K2_32615; ({ const Value t60090[] = {({ const Value t60091 = K2_32615; ({ const Value t60092[] = {({ const Value t60093[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P15_32618, undefined, t60093, uint32_t(1)); }), G.WARM23_3814, Value((0.35 + (0.6 * num(n3_32627))))}; invoke(t60091, NM(556), SITE(37434), t60092, uint32_t(3)); }); })}; invoke(t60089, NM(555), SITE(37435), t60090, uint32_t(1)); }); })}; invoke(t60087, NM(349), SITE(37436), t60088, uint32_t(4)); }); });
(void)({ const Value t60094 = B14_32616; ({ const Value t60095[] = {X2_32649, Value(0.98), Value(0.075), ({ const Value t60096 = K2_32615; ({ const Value t60097[] = {G.WHITE23_3816, Value(0.9)}; invoke(t60096, NM(555), SITE(37437), t60097, uint32_t(2)); }); })}; invoke(t60094, NM(349), SITE(37438), t60095, uint32_t(4)); }); });
(void)({ const Value t60098 = B14_32616; ({ const Value t60099[] = {(truthy(who3_32637) ? listed({listed({X2_32649, Value(0.9)}), listed({Value((num(X2_32649) - 0.15)), Value(0.52)}), listed({add(X2_32649, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_32649) - 0.12)), Value(0.88)}), listed({add(X2_32649, Value(0.12)), Value(0.88)}), listed({add(X2_32649, Value(0.07)), Value(0.52)}), listed({Value((num(X2_32649) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t60098, NM(581), SITE(37439), t60099, uint32_t(3)); }); });
}
}
}
}
Value X_32643 = ({ const Value t60100 = B14_32616; ({ const Value t60101[] = {add(x_32636, Value(0.5))}; invoke(t60100, NM(477), SITE(37440), t60101, uint32_t(1)); }); }); Value Y_32644 = ({ const Value t60102 = B14_32616; ({ const Value t60103[] = {Value(2.34), x_32636}; invoke(t60102, NM(560), SITE(37441), t60103, uint32_t(2)); }); }); Value q2_32645 = (truthy(busy3_32639) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t60106 = ({ const Value t60104 = K2_32615; ({ const Value t60105[] = {q2_32645}; invoke(t60104, NM(555), SITE(37442), t60105, uint32_t(1)); }); }); set(c2_32622, NM(27), t60106, SITE(37443)); t60106; });
(void)({ const Value t60107 = c2_32622; ({ const Value t60108[] = {Value((num(X_32643) - (0.16 * num(m3_32626)))), Value((num(Y_32644) - (0.04 * num(m3_32626)))), Value((0.32 * num(m3_32626))), Value(Jmax(1.6, (0.07 * num(m3_32626))))}; invoke(t60107, NM(46), SITE(37444), t60108, uint32_t(4)); }); });
if (less(n3_32627, Value(0.02), 1)) {
(void)({ const Value t60109[] = {K2_32615, X_32643, Y_32644, Value((0.8 * num(m3_32626))), q2_32645, Value((0.32 * num(n3_32627)))}; call(G.glowAt_3818, undefined, t60109, uint32_t(6)); });
}
}
}
for (Walk t60110(listed({add(a2_32624, Value(0.34)), Value((num(b_32625) - 0.98))})); t60110.next();) { Value x_32650 = t60110.now();
{
(void)({ const Value t60111 = B14_32616; ({ const Value t60112[] = {x_32650, Value(1.14), Value(0.62), Value(0.62), ({ const Value t60113 = K2_32615; ({ const Value t60114[] = {({ const Value t60115 = K2_32615; ({ const Value t60116[] = {({ const Value t60117[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P15_32618, undefined, t60117, uint32_t(1)); }), G.WARM23_3814, Value((0.16 + (0.7 * num(n3_32627))))}; invoke(t60115, NM(556), SITE(37445), t60116, uint32_t(3)); }); })}; invoke(t60113, NM(555), SITE(37446), t60114, uint32_t(1)); }); })}; invoke(t60111, NM(120), SITE(37447), t60112, uint32_t(5)); }); });
(void)({ const Value t60118 = B14_32616; ({ const Value t60119[] = {listed({listed({listed({add(x_32650, Value(0.31)), Value(1.14)}), listed({add(x_32650, Value(0.31)), Value(1.76)})})})}; invoke(t60118, NM(210), SITE(37448), t60119, uint32_t(1)); }); });
if (less(n3_32627, Value(0.02), 1)) {
(void)({ const Value t60120[] = {K2_32615, ({ const Value t60121 = B14_32616; ({ const Value t60122[] = {add(x_32650, Value(0.31))}; invoke(t60121, NM(477), SITE(37449), t60122, uint32_t(1)); }); }), ({ const Value t60123 = B14_32616; ({ const Value t60124[] = {Value(1.45), x_32650}; invoke(t60123, NM(560), SITE(37450), t60124, uint32_t(2)); }); }), Value((1.5 * num(m3_32626))), G.WARM23_3814, Value((0.2 * num(n3_32627)))}; call(G.glowAt_3818, undefined, t60120, uint32_t(6)); });
}
}
}
(void)({ const Value t60125 = B14_32616; ({ const Value t60126[] = {Value((num(add(a2_32624, Value(((num(b_32625) - num(a2_32624)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t60127 = K2_32615; ({ const Value t60128[] = {({ const Value t60129[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P15_32618, undefined, t60129, uint32_t(1)); })}; invoke(t60127, NM(555), SITE(37451), t60128, uint32_t(1)); }); })}; invoke(t60125, NM(120), SITE(37452), t60126, uint32_t(5)); }); });
(void)({ const Value t60130 = B14_32616; ({ const Value t60131[] = {TX(2382), add(a2_32624, Value(((num(b_32625) - num(a2_32624)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t60132 = K2_32615; ({ const Value t60133[] = {({ const Value t60134 = K2_32615; ({ const Value t60135[] = {({ const Value t60136[] = {G.WHITE23_3816}; call(P15_32618, undefined, t60136, uint32_t(1)); }), G.COOL4_3815, Value(0.6)}; invoke(t60134, NM(556), SITE(37453), t60135, uint32_t(3)); }); }), Value(0.95)}; invoke(t60132, NM(555), SITE(37454), t60133, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t60130, NM(39), SITE(37455), t60131, uint32_t(7)); }); });
for (Walk t60137(listed({listed({add(b_32625, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_32625, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t60137.next();) { const Value t60138 = listOf(t60137.now()); Value x_32651 = element(t60138, 0.0); Value q2_32652 = element(t60138, 1.0);
(void)({ const Value t60139 = B14_32616; ({ const Value t60140[] = {listed({listed({Value((num(x_32651) - 0.11)), Value(0.0)}), listed({Value((num(x_32651) - 0.11)), Value(1.05)}), listed({Value((num(x_32651) - 0.05)), Value(1.18)}), listed({add(x_32651, Value(0.05)), Value(1.18)}), listed({add(x_32651, Value(0.11)), Value(1.05)}), listed({add(x_32651, Value(0.11)), Value(0.0)})}), ({ const Value t60141[] = {q2_32652}; call(P15_32618, undefined, t60141, uint32_t(1)); })}; invoke(t60139, NM(581), SITE(37456), t60140, uint32_t(2)); }); });
}
(void)({ const Value t60142 = B14_32616; ({ const Value t60143[] = {add(b_32625, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t60144[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P15_32618, undefined, t60144, uint32_t(1)); })}; invoke(t60142, NM(120), SITE(37457), t60143, uint32_t(5)); }); });
(void)({ const Value t60145 = B14_32616; ({ const Value t60146[] = {listed({listed({listed({add(b_32625, Value(0.87)), Value(1.0)}), listed({add(b_32625, Value(1.16)), Value(0.8)}), listed({add(b_32625, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_32626)))), Value(1.0), ({ const Value t60147[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P15_32618, undefined, t60147, uint32_t(1)); })}; invoke(t60145, NM(210), SITE(37458), t60146, uint32_t(4)); }); });
(void)({ const Value t60148 = B14_32616; ({ const Value t60149[] = {TX(2383), add(b_32625, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t60150 = K2_32615; ({ const Value t60151[] = {({ const Value t60152[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P15_32618, undefined, t60152, uint32_t(1)); })}; invoke(t60150, NM(555), SITE(37459), t60151, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t60148, NM(39), SITE(37460), t60149, uint32_t(7)); }); });
if (less(n3_32627, Value(0.01), 1)) {
(void)({ const Value t60153[] = {K2_32615, ({ const Value t60154 = B14_32616; ({ const Value t60155[] = {add(get(WC2_32621, NM(1073), SITE(37461)), Value(0.8))}; invoke(t60154, NM(477), SITE(37462), t60155, uint32_t(1)); }); }), ({ const Value t60156 = B14_32616; ({ const Value t60157[] = {Value(2.3), get(WC2_32621, NM(1073), SITE(37463))}; invoke(t60156, NM(560), SITE(37464), t60157, uint32_t(2)); }); }), Value((3.4 * num(m3_32626))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_32627)))}; call(G.glowAt_3818, undefined, t60153, uint32_t(6)); });
}
return undefined;
}
Value w3681(const Call& c) { (void)c;  return Value(f3681(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// el2 120645
Value f3710(double k_32869, double ox_32870, double oy_32871, Value c2_32843, Value l_32853) { Globals& G = *now_; 
(void)({ const Value t60606 = c2_32843; invoke(t60606, NM(119), SITE(37764), nullptr, uint32_t(0)); });
for (Walk t60607(l_32853); t60607.next();) { const Value t60608 = listOf(t60607.now()); Value x_32872 = element(t60608, 0.0); Value y_32873 = element(t60608, 1.0); Value rx_32874 = element(t60608, 2.0); Value ry_32875 = element(t60608, 3.0);
{
(void)({ const Value t60609 = c2_32843; ({ const Value t60610[] = {({ Value t60611 = add(x_32872, Value((ox_32870 * num(rx_32874)))); add(t60611, Value((num(rx_32874) * k_32869))); }), add(y_32873, Value((oy_32871 * num(ry_32875))))}; invoke(t60609, NM(326), SITE(37765), t60610, uint32_t(2)); }); });
(void)({ const Value t60612 = c2_32843; ({ const Value t60613[] = {add(x_32872, Value((ox_32870 * num(rx_32874)))), add(y_32873, Value((oy_32871 * num(ry_32875)))), Value((num(rx_32874) * k_32869)), Value((num(ry_32875) * k_32869)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60612, NM(324), SITE(37766), t60613, uint32_t(7)); }); });
}
}
return undefined;
}
// function 120714
Value w3716(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32906 = c.fn->held_()[0]; const Value o_32907 = c.fn->held_()[1];  Value c2_32915 = c[0]; Value dim15_32916 = c[1]; 
Value lw_32917 = get(c2_32915, NM(290), SITE(37818));
for (Walk t60670(listed({Value((-1.14)), Value(1.14)})); t60670.next();) { Value x_32918 = t60670.now();
{
(void)({ const Value t60671 = c2_32915; invoke(t60671, NM(119), SITE(37819), nullptr, uint32_t(0)); });
(void)({ const Value t60672 = c2_32915; ({ const Value t60673[] = {x_32918, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU53_3826)}; invoke(t60672, NM(275), SITE(37820), t60673, uint32_t(5)); }); });
(void)({ const Value t60676 = ({ const Value t60674 = K2_32906; ({ const Value t60675[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t60674, NM(555), SITE(37821), t60675, uint32_t(2)); }); }); set(c2_32915, NM(27), t60676, SITE(37822)); t60676; });
(void)({ const Value t60677 = c2_32915; invoke(t60677, NM(204), SITE(37823), nullptr, uint32_t(0)); });
(void)({ const Value t60679 = ({ const Value t60678[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim15_32916, undefined, t60678, uint32_t(1)); }); set(c2_32915, NM(289), t60679, SITE(37824)); t60679; });
(void)({ const double t60680 = 0.09; set(c2_32915, NM(290), Value(t60680), SITE(37825)); t60680; });
(void)({ const Value t60681 = c2_32915; invoke(t60681, NM(291), SITE(37826), nullptr, uint32_t(0)); });
(void)({ const double t60682 = Jmax(0.025, num(lw_32917)); set(c2_32915, NM(290), Value(t60682), SITE(37827)); t60682; });
(void)({ const Value t60683 = c2_32915; invoke(t60683, NM(119), SITE(37828), nullptr, uint32_t(0)); });
{ double e_32919 = 0.0;
for (; (e_32919 < 8.0); (e_32919 = (e_32919 + 1.0))) {
{
double a2_32920 = ({ double t60687 = ({ double t60685 = (e_32919 / 8.0); (t60685 * G.TAU53_3826); }); (t60687 - (num(({ const Value t60686 = get(o_32907, NM(374), SITE(37829)); truthy(t60686) ? t60686 : Value(0.0); })) / 0.41)); });
(void)({ const Value t60688 = c2_32915; ({ const Value t60689[] = {add(x_32918, Value((0.1 * std::cos(a2_32920)))), Value((0.41 + (0.1 * std::sin(a2_32920))))}; invoke(t60688, NM(326), SITE(37830), t60689, uint32_t(2)); }); });
(void)({ const Value t60690 = c2_32915; ({ const Value t60691[] = {add(x_32918, Value((0.33 * std::cos(a2_32920)))), Value((0.41 + (0.33 * std::sin(a2_32920))))}; invoke(t60690, NM(276), SITE(37831), t60691, uint32_t(2)); }); });
}
} }
(void)({ const Value t60692 = c2_32915; invoke(t60692, NM(291), SITE(37832), nullptr, uint32_t(0)); });
(void)({ const Value t60693 = c2_32915; invoke(t60693, NM(119), SITE(37833), nullptr, uint32_t(0)); });
(void)({ const Value t60694 = c2_32915; ({ const Value t60695[] = {x_32918, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU53_3826)}; invoke(t60694, NM(275), SITE(37834), t60695, uint32_t(5)); }); });
(void)({ const Value t60697 = ({ const Value t60696[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim15_32916, undefined, t60696, uint32_t(1)); }); set(c2_32915, NM(27), t60697, SITE(37835)); t60697; });
(void)({ const Value t60698 = c2_32915; invoke(t60698, NM(204), SITE(37836), nullptr, uint32_t(0)); });
}
}
(void)({ const double t60699 = (num(lw_32917) * 0.9); set(c2_32915, NM(290), Value(t60699), SITE(37837)); t60699; });
(void)({ const Value t60702 = ({ const Value t60700 = K2_32906; ({ const Value t60701[] = {get(K2_32906, NM(49), SITE(37838)), Value(0.85)}; invoke(t60700, NM(555), SITE(37839), t60701, uint32_t(2)); }); }); set(c2_32915, NM(289), t60702, SITE(37840)); t60702; });
(void)({ const Value t60704 = ({ const Value t60703[] = {G.GOLD5_3836}; call(dim15_32916, undefined, t60703, uint32_t(1)); }); set(c2_32915, NM(27), t60704, SITE(37841)); t60704; });
(void)({ const Value t60705 = c2_32915; invoke(t60705, NM(119), SITE(37842), nullptr, uint32_t(0)); });
(void)({ const Value t60706 = c2_32915; ({ const Value t60707[] = {Value((-1.52)), Value(2.62)}; invoke(t60706, NM(326), SITE(37843), t60707, uint32_t(2)); }); });
(void)({ const Value t60708 = c2_32915; ({ const Value t60709[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t60708, NM(327), SITE(37844), t60709, uint32_t(4)); }); });
(void)({ const Value t60710 = c2_32915; invoke(t60710, NM(277), SITE(37845), nullptr, uint32_t(0)); });
(void)({ const Value t60711 = c2_32915; invoke(t60711, NM(204), SITE(37846), nullptr, uint32_t(0)); });
(void)({ const Value t60712 = c2_32915; invoke(t60712, NM(291), SITE(37847), nullptr, uint32_t(0)); });
(void)({ const Value t60713 = c2_32915; invoke(t60713, NM(119), SITE(37848), nullptr, uint32_t(0)); });
(void)({ const Value t60714 = c2_32915; ({ const Value t60715[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t60714, NM(120), SITE(37849), t60715, uint32_t(4)); }); });
(void)({ const Value t60717 = ({ const Value t60716[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim15_32916, undefined, t60716, uint32_t(1)); }); set(c2_32915, NM(27), t60717, SITE(37850)); t60717; });
(void)({ const Value t60718 = c2_32915; invoke(t60718, NM(204), SITE(37851), nullptr, uint32_t(0)); });
(void)({ const Value t60719 = c2_32915; invoke(t60719, NM(291), SITE(37852), nullptr, uint32_t(0)); });
return undefined;
}
// function 121364
Value w3742(const Call& c) { (void)c;   const Value u_33071 = c.fn->held_()[0];  Value __33072 = c[0]; Value e_33073 = c[1]; 
double a2_33074 = ((M_PI * num(e_33073)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_33074) * 9.0) * num(u_33071)))), Value(((std::sin(a2_33074) * 9.2) * num(u_33071)))});
}
// lo 122291
Value f3755(double X_33185, Value PY_33169, Value n3_33154, Value land2_33167, Value K2_33153, double dx2_33175, Value z2_33172) { 
return ({ const Value t61320[] = {(less(n3_33154, Value(11.0), 0) ? ({ Value t61324 = get(({ Value t61321 = get(land2_33167, NM(855), SITE(38215)); element(t61321, add(n3_33154, Value(1.0))); }), NM(140), SITE(38216)); element(t61324, ({ const Value t61322 = land2_33167; ({ const Value t61323[] = {add(n3_33154, Value(1.0)), get(K2_33153, NM(116), SITE(38217)), Value(Jround((X_33185 / dx2_33175)))}; invoke(t61322, NM(1494), SITE(38218), t61323, uint32_t(3)); }); })); }) : ({ const Value t61325 = land2_33167; ({ const Value t61326[] = {Value(X_33185), z2_33172}; invoke(t61325, NM(81), SITE(38219), t61326, uint32_t(2)); }); })), z2_33172}; call(PY_33169, undefined, t61320, uint32_t(2)); });
}
// function 122629
Value w3787(const Call& c) { (void)c;     Value q2_33474 = c[0]; 
return Value((equal(get(q2_33474, NM(83), SITE(38504)), TX(616)) && less(get(q2_33474, NM(493), SITE(38505)), Value(90.0), 0)));
}
// function 123437
Value w3875(const Call& c) { (void)c;   const double H7_33992 = num(c.fn->held_()[0]); const Value a0_34015 = c.fn->held_()[1]; const Value b0_34016 = c.fn->held_()[2];  Value X_34050 = c[0]; 
return Value((f3865(X_34050, H7_33992, a0_34015, b0_34016) < 4.4));
}
// poles 123645
Value f3888(Value K2_34177) { Globals& G = *now_; 
const Value t63641 = K2_34177; needObject(t63641); Value PX_34178 = get(t63641, NM(592), SITE(39352)); Value PY_34179 = get(t63641, NM(593), SITE(39353)); Value f3_34180 = get(t63641, NM(116), SITE(39354)); Value dz_34181 = get(t63641, NM(587), SITE(39355)); Value world_34182 = get(t63641, NM(500), SITE(39356)); Value c2_34183 = get(t63641, NM(186), SITE(39357)); Value z_34184 = add(get(K2_34177, NM(1593), SITE(39358)), Value(3.2)); double m3_34185 = (num(f3_34180) / num(add(z_34184, dz_34181))); double G22_34186 = 31.0; double a2_34187 = std::floor(((num(get(K2_34177, NM(498), SITE(39359))) - 40.0) / G22_34186)); double b_34188 = std::ceil((num(add(get(K2_34177, NM(499), SITE(39360)), Value(40.0))) / G22_34186)); Value f__34189 = ({ const Value t63642[] = {K2_34177}; call(G.near6_3171, undefined, t63642, uint32_t(1)); }); Value wire4_34190 = ({ const Value t63643 = K2_34177; ({ const Value t63644[] = {get(K2_34177, NM(49), SITE(39361)), Value(0.62)}; invoke(t63643, NM(555), SITE(39362), t63644, uint32_t(2)); }); });
{ Box* i_34194 = box(Value(a2_34187));
for (bool t63645 = false;; t63645 = true) { if (t63645) { i_34194 = box(i_34194->v); (i_34194->v = Value((num(i_34194->v) + 1.0)));
 } if (!less(i_34194->v, Value(b_34188), 2)) break;
{
double X_34195 = ((num(i_34194->v) * G22_34186) + 4.0);
if (!truthy(f3889(X_34195, K2_34177))) {
continue;
}
Value P15_34196 = ({ const Value t63646[] = {K2_34177, ({ const Value t63647[] = {Value(X_34195), z_34184}; call(PX_34178, undefined, t63647, uint32_t(2)); }), ({ const Value t63648[] = {({ const Value t63649 = world_34182; ({ const Value t63650[] = {Value(X_34195)}; invoke(t63649, NM(42), SITE(39363), t63650, uint32_t(1)); }); }), z_34184}; call(PY_34179, undefined, t63648, uint32_t(2)); }), Value(m3_34185)}; call(G.pen6_3895, undefined, t63646, uint32_t(4)); }); Value q2_34198 = ({ const Value t63651[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__34189, undefined, t63651, uint32_t(1)); }); double H7_34199 = 10.4;
if (truthy(f3889((X_34195 + G22_34186), K2_34177))) {
{
Value l_34201 = Value(array()); double dy_34202 = ({ Value t63656 = ({ const Value t63652 = world_34182; ({ const Value t63653[] = {Value((X_34195 + G22_34186))}; invoke(t63652, NM(42), SITE(39364), t63653, uint32_t(1)); }); }); (num(t63656) - num(({ const Value t63654 = world_34182; ({ const Value t63655[] = {Value(X_34195)}; invoke(t63654, NM(42), SITE(39365), t63655, uint32_t(1)); }); }))); });
for (Walk t63657(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t63657.next();) { const Value t63658 = listOf(t63657.now()); Value h4_34203 = element(t63658, 0.0); Value sag_34204 = element(t63658, 1.0);
{
Value w_34205 = Value(array());
{ double e_34206 = 0.0;
for (; (e_34206 <= 6.0); (e_34206 = (e_34206 + 1.0))) {
{
double u_34207 = (e_34206 / 6.0);
(void)({ const Value t63660 = w_34205; ({ const Value t63661[] = {listed({Value((u_34207 * G22_34186)), Value(({ Value t63662 = add(h4_34203, Value((dy_34202 * u_34207))); (num(t63662) - (((num(sag_34204) * 4.0) * u_34207) * (1.0 - u_34207))); }))})}; invoke(t63660, NM(2), SITE(39366), t63661, uint32_t(1)); }); });
}
} }
(void)({ const Value t63663 = l_34201; ({ const Value t63664[] = {w_34205}; invoke(t63663, NM(2), SITE(39367), t63664, uint32_t(1)); }); });
}
}
(void)({ const Value t63665 = P15_34196; ({ const Value t63666[] = {l_34201, wire4_34190, Value(0.9)}; invoke(t63665, NM(210), SITE(39368), t63666, uint32_t(3)); }); });
if (less(f3890(1.0, world_34182, i_34194), Value(0.7), 0)) {
(void)({ const Value t63667 = P15_34196; ({ const Value t63668[] = {listed({listed({listed({Value((G22_34186 * 0.3)), Value((6.6 + (dy_34202 * 0.3)))}), listed({Value((G22_34186 * 0.34)), Value(5.2)}), listed({Value((G22_34186 * 0.42)), Value(4.4)})})}), wire4_34190, Value(0.7)}; invoke(t63667, NM(210), SITE(39369), t63668, uint32_t(3)); }); });
}
}
}
(void)({ const Value t63669 = P15_34196; ({ const Value t63670[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H7_34199)}), listed({Value(0.11), Value(H7_34199)}), listed({Value(0.17), Value(0.0)})}), q2_34198}; invoke(t63669, NM(562), SITE(39370), t63670, uint32_t(2)); }); });
(void)({ const Value t63671 = P15_34196; ({ const Value t63672[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t63673[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__34189, undefined, t63673, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_34185)))}; invoke(t63671, NM(210), SITE(39371), t63672, uint32_t(3)); }); });
if (less(f3890(2.0, world_34182, i_34194), Value(0.55), 0)) {
{
(void)({ const Value t63674 = P15_34196; ({ const Value t63675[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t63676[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__34189, undefined, t63676, uint32_t(1)); })}; invoke(t63674, NM(476), SITE(39372), t63675, uint32_t(5)); }); });
(void)({ const Value t63677 = P15_34196; ({ const Value t63678[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t63679[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__34189, undefined, t63679, uint32_t(1)); })}; invoke(t63677, NM(476), SITE(39373), t63678, uint32_t(5)); }); });
}
}
(void)({ const Value t63680 = P15_34196; ({ const Value t63681[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t63682[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__34189, undefined, t63682, uint32_t(1)); }), Value(false)}; invoke(t63680, NM(476), SITE(39374), t63681, uint32_t(6)); }); });
if (less(f3890(3.0, world_34182, i_34194), Value(0.4), 0)) {
(void)({ const Value t63683[] = {K2_34177, P15_34196, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t63684[] = {listed({TX(2446), TX(2447), TX(2448), TX(2449), TX(2450), TX(2451)}), f3890(4.0, world_34182, i_34194)}; call(G.pickOf3_3959, undefined, t63684, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(624), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate5_3910, undefined, t63683, uint32_t(9)); });
}
if (less(f3890(5.0, world_34182, i_34194), Value(0.6), 0)) {
{
(void)({ const Value t63685 = P15_34196; ({ const Value t63686[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_34198, Value(1.4)}; invoke(t63685, NM(210), SITE(39375), t63686, uint32_t(3)); }); });
if (less(({ const Value t63687[] = {K2_34177}; call(G.eve3_3904, undefined, t63687, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t63688[] = {K2_34177, ({ const Value t63689 = P15_34196; ({ const Value t63690[] = {Value(1.2)}; invoke(t63689, NM(477), SITE(39376), t63690, uint32_t(1)); }); }), ({ const Value t63691 = P15_34196; ({ const Value t63692[] = {Value(5.6)}; invoke(t63691, NM(560), SITE(39377), t63692, uint32_t(1)); }); }), Value((3.0 * m3_34185)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t63693[] = {K2_34177}; call(G.eve3_3904, undefined, t63693, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t63688, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// bathhouse 124113
Value f3938(Value K2_34495, Value P15_34496, double x_34497, double w_34498, Value s2_34499) { Globals& G = *now_; 
Value f3_34500 = ({ const Value t64386[] = {K2_34495}; call(G.near6_3171, undefined, t64386, uint32_t(1)); }); Value wood5_34501 = ({ const Value t64387[] = {element(G.WOOD5_4001, 1.0)}; call(f3_34500, undefined, t64387, uint32_t(1)); }); Value tile2_34502 = ({ const Value t64388[] = {({ Value t64390 = G.TILE5_4000; element(t64390, ({ const Value t64389[] = {s2_34499, Value(3.0)}; call(G.mod2_3958, undefined, t64389, uint32_t(2)); })); })}; call(f3_34500, undefined, t64388, uint32_t(1)); });
(void)({ const Value t64391 = P15_34496; ({ const Value t64392[] = {listed({listed({listed({Value((x_34497 + (w_34498 * 0.4))), Value(4.0)}), listed({Value((x_34497 + (w_34498 * 0.4))), Value(19.0)})})}), ({ const Value t64393[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_34500, undefined, t64393, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P15_34496, NM(302), SITE(39752))))))}; invoke(t64391, NM(210), SITE(39753), t64392, uint32_t(3)); }); });
(void)({ const Value t64394 = P15_34496; ({ const Value t64395[] = {TX(2467), Value((x_34497 + (w_34498 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t64394, NM(39), SITE(39754), t64395, uint32_t(5)); }); });
(void)({ const Value t64396 = P15_34496; ({ const Value t64397[] = {Value((x_34497 - (w_34498 / 2.0))), Value(0.0), Value(w_34498), Value(3.6), ({ const Value t64398[] = {G.PLASTER4_4002}; call(f3_34500, undefined, t64398, uint32_t(1)); })}; invoke(t64396, NM(476), SITE(39755), t64397, uint32_t(5)); }); });
(void)({ const Value t64399[] = {K2_34495, P15_34496, Value((x_34497 - (w_34498 * 0.44))), Value(0.8), Value((w_34498 * 0.22)), Value(1.8), Value(3.0), s2_34499, wood5_34501}; call(G.shoji_4004, undefined, t64399, uint32_t(9)); });
(void)({ const Value t64400[] = {K2_34495, P15_34496, Value((x_34497 + (w_34498 * 0.22))), Value(0.8), Value((w_34498 * 0.22)), Value(1.8), Value(3.0), add(s2_34499, Value(1.0)), wood5_34501}; call(G.shoji_4004, undefined, t64400, uint32_t(9)); });
(void)({ const Value t64401[] = {K2_34495, P15_34496, Value(x_34497), Value(w_34498), Value(3.5), Value(2.8), tile2_34502, made(SHAPE(622), {Value(1.0)})}; call(G.roof4_3913, undefined, t64401, uint32_t(8)); });
double y_34503 = 3.2;
(void)({ const Value t64402 = P15_34496; ({ const Value t64403[] = {Value((x_34497 - (w_34498 * 0.2))), Value(0.0), Value((w_34498 * 0.4)), Value(2.7), ({ const Value t64404 = K2_34495; ({ const Value t64405[] = {({ const Value t64406 = K2_34495; ({ const Value t64407[] = {({ const Value t64408 = get(K2_34495, NM(207), SITE(39756)); ({ const Value t64409[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t64408, NM(193), SITE(39757), t64409, uint32_t(1)); }); }), G.WARM25_3885, Value((0.85 * num(({ const Value t64410[] = {K2_34495}; call(G.eve3_3904, undefined, t64410, uint32_t(1)); }))))}; invoke(t64406, NM(556), SITE(39758), t64407, uint32_t(3)); }); })}; invoke(t64404, NM(555), SITE(39759), t64405, uint32_t(1)); }); })}; invoke(t64402, NM(476), SITE(39760), t64403, uint32_t(5)); }); });
(void)({ const Value t64411 = P15_34496; ({ const Value t64412[] = {listed({listed({Value((x_34497 - (w_34498 * 0.3))), Value(y_34503)}), listed({Value((x_34497 - (w_34498 * 0.2))), Value(y_34503), Value((x_34497 - (w_34498 * 0.1))), Value((y_34503 + 1.0))}), listed({Value(x_34497), Value((y_34503 + 2.0)), Value((x_34497 + (w_34498 * 0.1))), Value((y_34503 + 1.0))}), listed({Value((x_34497 + (w_34498 * 0.2))), Value(y_34503), Value((x_34497 + (w_34498 * 0.3))), Value(y_34503)}), listed({Value((x_34497 + (w_34498 * 0.2))), Value((y_34503 - 0.6)), Value((x_34497 + (w_34498 * 0.1))), Value((y_34503 + 0.4))}), listed({Value(x_34497), Value((y_34503 + 1.0)), Value((x_34497 - (w_34498 * 0.1))), Value((y_34503 + 0.4))}), listed({Value((x_34497 - (w_34498 * 0.2))), Value((y_34503 - 0.6)), Value((x_34497 - (w_34498 * 0.3))), Value(y_34503)})}), tile2_34502}; invoke(t64411, NM(747), SITE(39761), t64412, uint32_t(2)); }); });
(void)({ const Value t64413[] = {K2_34495, P15_34496, Value((x_34497 - (w_34498 * 0.19))), Value(2.8), Value((w_34498 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2478)}; call(G.noren_3918, undefined, t64413, uint32_t(8)); });
(void)({ const Value t64414[] = {K2_34495, P15_34496, Value((x_34497 + (w_34498 * 0.01))), Value(2.8), Value((w_34498 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2479)}; call(G.noren_3918, undefined, t64414, uint32_t(8)); });
(void)({ const Value t64415[] = {K2_34495, P15_34496, Value((x_34497 + (w_34498 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_34499}; call(G.steam_3953, undefined, t64415, uint32_t(8)); });
return undefined;
}
// robed2 126012
Value f4009(Value K2_35140, Value X_35141, Value z_35142, Value seed2_35143, Value o_35144) { Globals& G = *now_; if (missing(o_35144)) o_35144 = Value(object()); 
Value l_35145 = (truthy(get(o_35144, NM(1056), SITE(40707))) ? G.COTTON2_4054 : G.SILK2_4053); Value q2_35146 = ({ const Value t66286 = get(o_35144, NM(178), SITE(40708)); truthy(t66286) ? t66286 : element(l_35145, ({ const Value t66284[] = {Value(({ double t66285 = (num(seed2_35143) * 5.0); (t66285 + double(i32(num(seed2_35143)) >> (u32(2.0) & 31))); })), lengthOf(l_35145, SITE(40709))}; call(G.mod2_3958, undefined, t66284, uint32_t(2)); })); }); Value b_35147 = ({ const Value t66291 = get(o_35144, NM(138), SITE(40710)); truthy(t66291) ? t66291 : (truthy(get(o_35144, NM(1056), SITE(40711))) ? ({ Value t66288 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t66288, ({ const Value t66287[] = {seed2_35143, Value(3.0)}; call(G.mod2_3958, undefined, t66287, uint32_t(2)); })); }) : ({ Value t66290 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t66290, ({ const Value t66289[] = {seed2_35143, Value(4.0)}; call(G.mod2_3958, undefined, t66289, uint32_t(2)); })); })); }); const Value t66292 = o_35144; needObject(t66292); Value t66293 = get(t66292, NM(370), SITE(40712)); if (t66293.undef()) t66293 = Value(1.0); Value dir_35148 = t66293; Value walk6_35149 = get(t66292, NM(496), SITE(40713)); Value pose4_35150 = get(t66292, NM(361), SITE(40714)); Value t66294 = get(t66292, NM(152), SITE(40715)); if (t66294.undef()) t66294 = Value(1.0); Value k_35151 = t66294; Value has10_35152 = get(t66292, NM(84), SITE(40716)); Value x_35153 = ({ const Value t66295 = K2_35140; ({ const Value t66296[] = {X_35141, z_35142}; invoke(t66295, NM(592), SITE(40717), t66296, uint32_t(2)); }); });
if ((less(x_35153, Value((num(get(get(K2_35140, NM(476), SITE(40718)), NM(7), SITE(40719))) - 30.0)), 0) || less(x_35153, add(get(K2_35140, NM(595), SITE(40720)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t66297 = K2_35140; ({ const Value t66298[] = {X_35141, z_35142, ({ Obj* t66299 = object(9); copyInto(t66299, ({ const Value t66300 = K2_35140; ({ const Value t66301[] = {seed2_35143}; invoke(t66300, NM(631), SITE(40721), t66301, uint32_t(1)); }); })); t66299->put(NM(460), ({ const Value t66302[] = {q2_35146}; call(G.hex7_4052, undefined, t66302, uint32_t(1)); })); t66299->put(NM(258), ({ const Value t66303[] = {({ const Value t66304 = q2_35146; ({ const Value t66305[] = {Value(function(w4010, "", 1, {}, 2))}; invoke(t66304, NM(16), SITE(40722), t66305, uint32_t(1)); }); })}; call(G.hex7_4052, undefined, t66303, uint32_t(1)); })); t66299->put(NM(370), dir_35148); t66299->put(NM(496), walk6_35149); t66299->put(NM(361), pose4_35150); t66299->put(NM(152), k_35151); t66299->put(NM(84), has10_35152); copyInto(t66299, ({ const Value t66306 = get(o_35144, NM(147), SITE(40723)); truthy(t66306) ? t66306 : Value(object()); })); Value{t66299}; })}; invoke(t66297, NM(505), SITE(40724), t66298, uint32_t(3)); }); });
double m3_35154 = (({ Value t66307 = get(K2_35140, NM(116), SITE(40725)); (num(t66307) / num(add(z_35142, get(K2_35140, NM(587), SITE(40726))))); }) * num(k_35151)); double y_35155 = ({ Value t66316 = ({ Value t66314 = ({ const Value t66308 = K2_35140; ({ const Value t66309[] = {(less(z_35142, Value(52.0), 0) ? ({ const Value t66310 = get(K2_35140, NM(500), SITE(40727)); ({ const Value t66311[] = {X_35141}; invoke(t66310, NM(42), SITE(40728), t66311, uint32_t(1)); }); }) : ({ const Value t66312 = get(K2_35140, NM(104), SITE(40729)); ({ const Value t66313[] = {X_35141, z_35142}; invoke(t66312, NM(81), SITE(40730), t66313, uint32_t(2)); }); })), z_35142}; invoke(t66308, NM(593), SITE(40731), t66309, uint32_t(2)); }); }); add(t66314, Value((less(z_35142, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t66316) - (num(({ const Value t66315 = get(o_35144, NM(145), SITE(40732)); truthy(t66315) ? t66315 : Value(0.0); })) * m3_35154)); });
if (((m3_35154 < 6.0) || equal(pose4_35150, TX(1320)))) {
return undefined;
}
Value P15_35156 = ({ const Value t66317[] = {K2_35140, x_35153, Value(y_35155), Value(m3_35154), ({ const Value t66318 = K2_35140; ({ const Value t66319[] = {get(K2_35140, NM(49), SITE(40733)), Value(0.5)}; invoke(t66318, NM(555), SITE(40734), t66319, uint32_t(2)); }); }), dir_35148}; call(G.pen6_3895, undefined, t66317, uint32_t(6)); }); Value f3_35157 = ({ const Value t66320[] = {K2_35140}; call(G.near6_3171, undefined, t66320, uint32_t(1)); }); double st6_35158 = (equal(walk6_35149, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk6_35149)))));
(void)({ const Value t66321 = P15_35156; ({ const Value t66322[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st6_35158)), Value(0.1)}), listed({Value((0.2 + st6_35158)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t66323[] = {q2_35146}; call(f3_35157, undefined, t66323, uint32_t(1)); }), Value((m3_35154 > 14.0))}; invoke(t66321, NM(562), SITE(40735), t66322, uint32_t(3)); }); });
(void)({ const Value t66324 = P15_35156; ({ const Value t66325[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st6_35158)), Value(0.12)})})}), ({ const Value t66326[] = {({ const Value t66327[] = {q2_35146, G.BLACK21_3887, Value(0.3)}; call(G.rgb9_3899, undefined, t66327, uint32_t(3)); })}; call(f3_35157, undefined, t66326, uint32_t(1)); }), Value(0.7)}; invoke(t66324, NM(210), SITE(40736), t66325, uint32_t(3)); }); });
(void)({ const Value t66328 = P15_35156; ({ const Value t66329[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t66330[] = {b_35147}; call(f3_35157, undefined, t66330, uint32_t(1)); }), Value(false)}; invoke(t66328, NM(476), SITE(40737), t66329, uint32_t(6)); }); });
if ((!equal(get(o_35144, NM(1778), SITE(40738)), Value(1.0)) && (m3_35154 > 7.0))) {
(void)({ const Value t66331 = P15_35156; ({ const Value t66332[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t66333[] = {b_35147}; call(f3_35157, undefined, t66333, uint32_t(1)); }), Value(false)}; invoke(t66331, NM(476), SITE(40739), t66332, uint32_t(6)); }); });
}
if (!equal(get(o_35144, NM(1779), SITE(40740)), Value(0.0))) {
(void)({ const Value t66334 = P15_35156; ({ const Value t66335[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t66336[] = {({ const Value t66337[] = {q2_35146, G.BLACK21_3887, Value(0.1)}; call(G.rgb9_3899, undefined, t66337, uint32_t(3)); })}; call(f3_35157, undefined, t66336, uint32_t(1)); }), Value(false)}; invoke(t66334, NM(562), SITE(40741), t66335, uint32_t(3)); }); });
}
return undefined;
}
// function 127176
Value w4016(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35228 = c.fn->held_()[0]; const Value b_35229 = c.fn->held_()[1]; const Value n3_35230 = c.fn->held_()[2]; const Value yy_35227 = c.fn->held_()[3];  Value __35232 = c[0]; Value e_35233 = c[1]; 
return listed({({ const Value t66546[] = {a2_35228, b_35229, Value((num(e_35233) / (num(n3_35230) - 1.0)))}; call(G.mix3_265, undefined, t66546, uint32_t(3)); }), yy_35227});
}
// over18 127290
Value f4017(Value K2_35234, Value n3_35235, Value z_35236, Value i0_35237, Value N8_35238, Value x02_35239, Value dx_35240, Value SP_35241, Value Y_35242) { Globals& G = *now_; 
Value A3_35243 = ({ Value t66547 = get(K2_35234, NM(646), SITE(40858)); element(t66547, get(K2_35234, NM(647), SITE(40859))); }); Value B14_35244 = ({ Value t66548 = get(K2_35234, NM(646), SITE(40860)); element(t66548, get(K2_35234, NM(649), SITE(40861))); });
(void)({ const Value t66549[] = {Value(function(w4019, "", 0, {z_35236, K2_35234, n3_35235, i0_35237, N8_35238, x02_35239, dx_35240, SP_35241, Y_35242, A3_35243, B14_35244}, 2))}; call(G.plain2_1087, undefined, t66549, uint32_t(1)); });
(void)f3912(K2_35234, n3_35235, z_35236, i0_35237, N8_35238, x02_35239, dx_35240, SP_35241, Y_35242);
if (truthy(({ const Value t66550 = f4018(TX(2188), A3_35243, B14_35244); !truthy(t66550) ? t66550 : Value(((equal(z_35236, Value(3600.0)) || equal(z_35236, Value(1800.0))) || equal(z_35236, Value(480.0)))); }))) {
(void)f3783(K2_35234, n3_35235, z_35236, i0_35237, N8_35238, x02_35239, dx_35240, SP_35241, Y_35242);
}
return undefined;
}
Value w4017(const Call& c) { (void)c;  return Value(f4017(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r4 129096
Value f4040(double e_35417, Value sd_35396, Value n3_35409, double j_35411) { Globals& G = *now_; 
return ({ const Value t66791[] = {sd_35396, Value(((1920.0 + (num(n3_35409) * 20.0)) + e_35417)), Value(j_35411)}; call(G.hash_268, undefined, t66791, uint32_t(3)); });
}
// fieldAt 129144
Value f4053(Value sc_35492, Value X_35493, Value z_35494, Value side8_35495) { Globals& G = *now_; 
Value S44_35496 = f4052(sc_35492, X_35493, z_35494, ({ const Value t66863[] = {z_35494}; call(G.rowOf2_4165, undefined, t66863, uint32_t(1)); }), side8_35495);
if (truthy(S44_35496)) {
return S44_35496;
}
Value n3_35497 = ({ const Value t66864[] = {z_35494}; call(G.rowOf2_4165, undefined, t66864, uint32_t(1)); }); Value w_35498 = get(sc_35492, NM(4), SITE(41002)); Value RG_35499 = get(get(sc_35492, NM(104), SITE(41003)), NM(646), SITE(41004)); Value T6_35500 = ({ const Value t66865 = f4029(sc_35492, X_35493, z_35494, n3_35497, side8_35495); truthy(t66865) ? t66865 : f4048(sc_35492, X_35493, z_35494, side8_35495); });
if (truthy(T6_35500)) {
return T6_35500;
}
Value r4_35501 = f4026(sc_35492, X_35493, n3_35497, side8_35495);
if (truthy(r4_35501)) {
return made(SHAPE(656), {element(r4_35501, 0.0), element(r4_35501, 1.0), Value(1.0), element(r4_35501, 2.0), element(r4_35501, 3.0), ({ Value t66866 = add(Value(((Jround((num(element(r4_35501, 2.0)) * 4.0)) * 64.0) + 26.0)), n3_35497); add(t66866, Value((less(side8_35495, Value(0.0), 1) ? 13.0 : 0.0))); })});
}
if (less(element(G.Z4_4160, n3_35497), Value(1000.0), 3)) {
return null;
}
double W9_35502 = ((num(element(G.Z4_4160, n3_35497)) * 0.42) + 26.0); double off3_35503 = (W9_35502 * num(({ const Value t66867[] = {get(w_35498, NM(492), SITE(41005)), Value(949.0), n3_35497}; call(G.hash_268, undefined, t66867, uint32_t(3)); }))); double i_35504 = std::floor(((num(X_35493) - off3_35503) / W9_35502)); double k_35505 = (i_35504 + (less(side8_35495, Value(0.0), 1) ? G.OTHER2_4161 : 0.0)); double X0_35506 = ((i_35504 * W9_35502) + off3_35503); const Value t66870 = listOf(({ const Value t66868 = w_35498; ({ const Value t66869[] = {Value(X0_35506)}; invoke(t66868, NM(684), SITE(41006), t66869, uint32_t(1)); }); })); Value ka_35507 = element(t66870, 0.0); Value kb_35508 = element(t66870, 1.0); Value t_35509 = element(t66870, 2.0); Value R6_35510 = element(RG_35499, (less(({ const Value t66871[] = {get(w_35498, NM(492), SITE(41007)), Value(951.0), Value(k_35505), n3_35497}; call(G.hash_268, undefined, t66871, uint32_t(4)); }), t_35509, 0) ? kb_35508 : ka_35507)); Value l_35511 = get(R6_35510, NM(1066), SITE(41008));
if ((!truthy(({ Value t66873; t66873 = ({ const Value t66874 = l_35511; if (t66874.none()) goto L66872; lengthOf(t66874, SITE(41009)); }); L66872: t66873; })) || ({ Value t66876 = ({ const Value t66875[] = {get(w_35498, NM(492), SITE(41010)), add(Value(950.0), n3_35497), Value(k_35505)}; call(G.hash_268, undefined, t66875, uint32_t(3)); }); less(t66876, get(R6_35510, NM(1531), SITE(41011)), 1); }))) {
return null;
}
if (({ double t66878 = (num(X_35493) - X0_35506); (t66878 > (W9_35502 * (less(({ const Value t66877[] = {get(w_35498, NM(492), SITE(41012)), Value(955.0), Value(k_35505), n3_35497}; call(G.hash_268, undefined, t66877, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_35512 = ({ const Value t66879 = sc_35492; ({ const Value t66880[] = {element(l_35511, double(i32(({ Value t66882 = ({ const Value t66881[] = {get(w_35498, NM(492), SITE(41013)), Value(952.0), Value(k_35505), n3_35497}; call(G.hash_268, undefined, t66881, uint32_t(4)); }); (num(t66882) * num(lengthOf(l_35511, SITE(41014)))); })) | i32(0.0)))}; invoke(t66879, NM(219), SITE(41015), t66880, uint32_t(1)); }); });
return (truthy(({ const Value t66890 = global(NM(122), SITE(41023)); ({ const Value t66891[] = {q2_35512}; invoke(t66890, NM(785), SITE(41024), t66891, uint32_t(1)); }); })) ? made(SHAPE(657), {({ const Value t66883[] = {get(get(w_35498, NM(104), SITE(41016)), NM(80), SITE(41017)), ({ const Value t66884 = sc_35492; ({ const Value t66885[] = {q2_35512}; invoke(t66884, NM(628), SITE(41018), t66885, uint32_t(1)); }); }), ({ const Value t66886 = get(sc_35492, NM(614), SITE(41019)); !t66886.none() ? t66886 : Value(200.0); }), ({ const Value t66887[] = {get(w_35498, NM(492), SITE(41020)), Value(956.0), Value(k_35505), n3_35497}; call(G.hash_268, undefined, t66887, uint32_t(4)); }), ({ const Value t66888[] = {get(w_35498, NM(492), SITE(41021)), Value(957.0), Value(k_35505), n3_35497}; call(G.hash_268, undefined, t66888, uint32_t(4)); })}; call(G.mown_1518, undefined, t66883, uint32_t(5)); }), Value(X0_35506), Value((X0_35506 + (W9_35502 * (less(({ const Value t66889[] = {get(w_35498, NM(492), SITE(41022)), Value(955.0), Value(k_35505), n3_35497}; call(G.hash_268, undefined, t66889, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55)))), add(Value(((k_35505 + 50000.0) * 64.0)), n3_35497)}) : null);
}
// e 129350
Value f4077(double k_35718, Value side8_35714) { 
return Value(function(w4078, "", 1, {side8_35714, Value(k_35718)}, 2));
}
// function 129382
Value w4081(const Call& c) { (void)c;   const Value p_35746 = c.fn->held_()[0]; const Value sc_35738 = c.fn->held_()[1]; const Value s2_35743 = c.fn->held_()[2];  Value side8_35763 = c[0]; 
Value o_35764 = (less(side8_35763, Value(0.0), 0) ? get(p_35746, NM(1784), SITE(41213)) : get(p_35746, NM(1788), SITE(41214)));
return ({ const Value t67243 = sc_35738; ({ const Value t67244[] = {p_35746, side8_35763, o_35764, s2_35743}; invoke(t67243, NM(1264), SITE(41215), t67244, uint32_t(4)); }); });
}
// function 129750
Value w4143(const Call& c) { (void)c;   const Value o_36087 = c.fn->held_()[0]; const Value sc_36082 = c.fn->held_()[1];  Value e_36119 = c[0]; 
return listed({Value((0.22 * num(({ Value t67988 = ({ const Value t67986 = o_36087; ({ const Value t67987[] = {e_36119}; invoke(t67986, NM(7), SITE(41833), t67987, uint32_t(1)); }); }); add(t67988, Value((0.35 * num(get(e_36119, NM(493), SITE(41834)))))); })))), Value((2150.0 + (2.6 * ({ Value t67991 = get(e_36119, NM(140), SITE(41835)); (num(t67991) - num(({ const Value t67989 = get(sc_36082, NM(4), SITE(41836)); ({ const Value t67990[] = {get(e_36119, NM(103), SITE(41837))}; invoke(t67989, NM(42), SITE(41838), t67990, uint32_t(1)); }); }))); }))))});
}
// function 129814
Value w4168(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36172 = c.fn->held_()[0];  Value e_36179 = c[0]; 
return ({ const Value t68053[] = {sc_36172, get(e_36179, NM(1195), SITE(41925))}; call(G.A__4208, undefined, t68053, uint32_t(2)); });
}
// place9 130396
Value f4268(Value u_37014, Value o_37015, Value dir_37016, Value A3_37005, Value along4_37008, Value road7_37010, Value X_36998) { 
Value q2_37017 = Value(function(w4269, "q2", 1, {A3_37005, along4_37008, u_37014, road7_37010, o_37015, dir_37016}, 2));
(void)({ const Value t69385 = X_36998; set(q2_37017, NM(477), t69385, SITE(42831)); t69385; });
return q2_37017;
}
// pumps2 130974
bool f4328(Value T6_37414, Value L5_37415, Value k_37416, Value dock_37417, double n3_37418) { Globals& G = *now_; 
const Value t70008 = T6_37414; needObject(t70008); Value box11_37419 = get(t70008, NM(476), SITE(43289)); Value a2_37420 = get(t70008, NM(60), SITE(43290)); Value q2_37421 = element(G.OLDPUMP_1269, k_37416);
if (equal(k_37416, TX(1105))) {
{
for (Walk t70009(listed({listed({Value((-0.42)), Value(0.0)}), listed({Value(0.42), Value(1.0)})})); t70009.next();) { const Value t70010 = listOf(t70009.now()); Value u_37430 = element(t70010, 0.0); Value e_37431 = element(t70010, 1.0);
{
Value s2_37432 = add(dock_37417, u_37430); double h4_37433 = (1.1 + (1.05 * (0.35 + (0.5 * num(({ const Value t70011[] = {Value(n3_37418), e_37431, Value(7.0)}; call(G.hash_268, undefined, t70011, uint32_t(3)); }))))));
(void)({ double t70012 = G.P13_4270; f4326(L5_37415, a2_37420, s2_37432, t70012, 0.33, 0.15, 1.06, element(G.DRUMS_1270, e_37431), 3.0, Value(1.0), MISSING); });
(void)({ double t70013 = G.P13_4270; Value t70014 = (truthy(e_37431) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)})); f4326(L5_37415, a2_37420, s2_37432, t70013, 0.15, 1.06, h4_37433, t70014, G.UNDER3_4273, undefined, MISSING); });
(void)({ double t70015 = G.P13_4270; f4326(L5_37415, a2_37420, s2_37432, t70015, 0.15, h4_37433, 2.2, listed({Value(198.0), Value(208.0), Value(202.0)}), 3.0, undefined, MISSING); });
(void)({ double t70016 = G.P13_4270; f4326(L5_37415, a2_37420, s2_37432, t70016, 0.2, 2.2, 2.28, listed({Value(96.0), Value(90.0), Value(84.0)}), 3.0, Value(1.0), MISSING); });
}
}
return true;
}
}
if (!truthy(q2_37421)) {
return false;
}
const Value t70017 = listOf(q2_37421); Value b_37422 = element(t70017, 0.0); Value c2_37423 = element(t70017, 1.0); double x02_37424 = (num(dock_37417) - 0.36); Value x12_37425 = add(dock_37417, Value(0.36)); double u0_37426 = (num(dock_37417) - 0.2); Value u1_37427 = add(dock_37417, Value(0.2)); double o0_37428 = (G.P13_4270 - 0.25); double o1_37429 = (G.P13_4270 + 0.25);
(void)({ const Value t70018[] = {Value(x02_37424), x12_37425, Value(o0_37428), Value(o1_37429), Value(0.15), Value(1.4), b_37422}; call(box11_37419, undefined, t70018, uint32_t(7)); });
(void)({ const Value t70019[] = {Value((num(dock_37417) - 0.375)), add(dock_37417, Value(0.375)), Value((G.P13_4270 - 0.265)), Value((G.P13_4270 + 0.265)), Value(0.5), Value(0.8), c2_37423}; call(box11_37419, undefined, t70019, uint32_t(7)); });
(void)({ const Value t70020 = L5_37415; ({ const Value t70021[] = {({ const Value t70022[] = {Value(x02_37424), Value(o0_37428), Value(1.4)}; call(a2_37420, undefined, t70022, uint32_t(3)); }), ({ const Value t70023[] = {Value(x02_37424), Value(o1_37429), Value(1.4)}; call(a2_37420, undefined, t70023, uint32_t(3)); }), ({ const Value t70024[] = {Value(u0_37426), Value((G.P13_4270 + 0.16)), Value(1.68)}; call(a2_37420, undefined, t70024, uint32_t(3)); }), ({ const Value t70025[] = {Value(u0_37426), Value((G.P13_4270 - 0.16)), Value(1.68)}; call(a2_37420, undefined, t70025, uint32_t(3)); }), ({ const Value t70026[] = {b_37422, Value(0.92)}; call(G.dim6_4271, undefined, t70026, uint32_t(2)); }), Value(3.0)}; invoke(t70020, NM(1749), SITE(43291), t70021, uint32_t(6)); }); });
(void)({ const Value t70027 = L5_37415; ({ const Value t70028[] = {({ const Value t70029[] = {x12_37425, Value(o1_37429), Value(1.4)}; call(a2_37420, undefined, t70029, uint32_t(3)); }), ({ const Value t70030[] = {x12_37425, Value(o0_37428), Value(1.4)}; call(a2_37420, undefined, t70030, uint32_t(3)); }), ({ const Value t70031[] = {u1_37427, Value((G.P13_4270 - 0.16)), Value(1.68)}; call(a2_37420, undefined, t70031, uint32_t(3)); }), ({ const Value t70032[] = {u1_37427, Value((G.P13_4270 + 0.16)), Value(1.68)}; call(a2_37420, undefined, t70032, uint32_t(3)); }), ({ const Value t70033[] = {b_37422, Value(0.75)}; call(G.dim6_4271, undefined, t70033, uint32_t(2)); }), Value(3.0)}; invoke(t70027, NM(1749), SITE(43292), t70028, uint32_t(6)); }); });
(void)({ const Value t70034 = L5_37415; ({ const Value t70035[] = {({ const Value t70036[] = {x12_37425, Value(o0_37428), Value(1.4)}; call(a2_37420, undefined, t70036, uint32_t(3)); }), ({ const Value t70037[] = {Value(x02_37424), Value(o0_37428), Value(1.4)}; call(a2_37420, undefined, t70037, uint32_t(3)); }), ({ const Value t70038[] = {Value(u0_37426), Value((G.P13_4270 - 0.16)), Value(1.68)}; call(a2_37420, undefined, t70038, uint32_t(3)); }), ({ const Value t70039[] = {u1_37427, Value((G.P13_4270 - 0.16)), Value(1.68)}; call(a2_37420, undefined, t70039, uint32_t(3)); }), ({ const Value t70040[] = {b_37422, Value(0.85)}; call(G.dim6_4271, undefined, t70040, uint32_t(2)); }), Value(3.0)}; invoke(t70034, NM(1749), SITE(43293), t70035, uint32_t(6)); }); });
(void)({ const Value t70041 = L5_37415; ({ const Value t70042[] = {({ const Value t70043[] = {Value(x02_37424), Value(o1_37429), Value(1.4)}; call(a2_37420, undefined, t70043, uint32_t(3)); }), ({ const Value t70044[] = {x12_37425, Value(o1_37429), Value(1.4)}; call(a2_37420, undefined, t70044, uint32_t(3)); }), ({ const Value t70045[] = {u1_37427, Value((G.P13_4270 + 0.16)), Value(1.68)}; call(a2_37420, undefined, t70045, uint32_t(3)); }), ({ const Value t70046[] = {Value(u0_37426), Value((G.P13_4270 + 0.16)), Value(1.68)}; call(a2_37420, undefined, t70046, uint32_t(3)); }), ({ const Value t70047[] = {b_37422, Value(0.95)}; call(G.dim6_4271, undefined, t70047, uint32_t(2)); }), Value(3.0)}; invoke(t70041, NM(1749), SITE(43294), t70042, uint32_t(6)); }); });
for (Walk t70048(listed({Value((-1.0)), Value(1.0)})); t70048.next();) { Value e_37434 = t70048.now();
{

(void)f4331((-0.2), 1.0, 0.4, 0.34, 0.262, listed({Value(238.0), Value(236.0), Value(226.0)}), e_37434, a2_37420, dock_37417, L5_37415);
(void)f4331((-0.012), 1.15, 0.024, 0.15, 0.268, listed({Value(70.0), Value(66.0), Value(64.0)}), e_37434, a2_37420, dock_37417, L5_37415);
(void)f4331(0.22, 0.84, 0.1, 0.3, 0.262, listed({Value(52.0), Value(54.0), Value(58.0)}), e_37434, a2_37420, dock_37417, L5_37415);
(void)f4331(0.24, 0.92, 0.05, 0.34, 0.28, listed({Value(150.0), Value(154.0), Value(156.0)}), e_37434, a2_37420, dock_37417, L5_37415);
Value H7_37437 = listed({listed({Value(0.41), Value(1.36)}), listed({Value(0.43), Value(0.68)}), listed({Value(0.36), Value(0.485)}), listed({Value(0.27), Value(0.52)}), listed({Value(0.265), Value(0.92)})});
{ double n4_37451 = 1.0;
for (; ({ double t70050 = n4_37451; less(Value(t70050), lengthOf(H7_37437, SITE(43295)), 0); }); (n4_37451 = (n4_37451 + 1.0))) {
{
const Value t70051 = listOf(element(H7_37437, (n4_37451 - 1.0))); Value p_37452 = element(t70051, 0.0); Value r4_37453 = element(t70051, 1.0); const Value t70052 = listOf(element(H7_37437, n4_37451)); Value t_37454 = element(t70052, 0.0); Value w_37455 = element(t70052, 1.0); double g_37456 = ({ double t70053 = (num(t_37454) - num(p_37452)); Jhypot(t70053, (num(w_37455) - num(r4_37453))); }); double u_37457 = (((num(w_37455) - num(r4_37453)) / g_37456) * 0.02); double v_37458 = (((-(num(t_37454) - num(p_37452))) / g_37456) * 0.02);
(void)({ Value t70054 = listed({listed({Value((num(p_37452) - u_37457)), Value((num(r4_37453) - v_37458))}), listed({add(p_37452, Value(u_37457)), add(r4_37453, Value(v_37458))}), listed({add(t_37454, Value(u_37457)), add(w_37455, Value(v_37458))}), listed({Value((num(t_37454) - u_37457)), Value((num(w_37455) - v_37458))})}); f4329(t70054, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_37434, a2_37420, dock_37417, L5_37415); });
(void)({ Value t70055 = listed({listed({add(p_37452, Value(u_37457)), add(r4_37453, Value(v_37458))}), listed({Value((num(p_37452) - u_37457)), Value((num(r4_37453) - v_37458))}), listed({Value((num(t_37454) - u_37457)), Value((num(w_37455) - v_37458))}), listed({add(t_37454, Value(u_37457)), add(w_37455, Value(v_37458))})}); f4329(t70055, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_37434, a2_37420, dock_37417, L5_37415); });
}
} }
}
}
(void)({ double t70056 = G.P13_4270; Value t70057 = listed({Value(246.0), Value(236.0), Value(208.0)}); f4326(L5_37415, a2_37420, dock_37417, t70056, 0.11, 1.68, 1.86, t70057, G.UNDER3_4273, Value(0.0), 0.23); });
(void)({ double t70058 = G.P13_4270; Value t70059 = listed({Value(250.0), Value(242.0), Value(218.0)}); f4326(L5_37415, a2_37420, dock_37417, t70058, 0.23, 1.86, 2.08, t70059, G.UNDER3_4273, Value(1.0), 0.1); });
return true;
}
// function 131076
Value w4333(const Call& c) { (void)c;   const Value T6_37459 = c.fn->held_()[0]; const Value sc_37460 = c.fn->held_()[1]; const Value L5_37461 = c.fn->held_()[2]; const Value i_37462 = c.fn->held_()[3]; const Value S44_37466 = c.fn->held_()[4];   
return f4319(T6_37459, sc_37460, L5_37461, i_37462, S44_37466);
}
// bank5 131340
Value f4347(Value w_37607, Value X_37608, Value z_37609, Value h4_37610) { Globals& G = *now_; 
for (Walk t70334(({ const Value t70335[] = {w_37607, X_37608}; call(G.near9_4314, undefined, t70335, uint32_t(2)); })); t70334.next();) { Value g_37611 = t70334.now();
{
if ((less(X_37608, Value(({ Value t70336 = get(g_37611, NM(103), SITE(43477)); (num(t70336) - G.REACH6_4306); })), 0) || less(X_37608, ({ Value t70337 = get(g_37611, NM(101), SITE(43478)); add(t70337, Value(G.REACH6_4306)); }), 1))) {
continue;
}
double d_37612 = (num(z_37609) - num(({ const Value t70338[] = {({ const Value t70339 = w_37607; ({ const Value t70340[] = {X_37608}; invoke(t70339, NM(497), SITE(43479), t70340, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t70338, uint32_t(1)); })));
if (((d_37612 <= 0.6) || (d_37612 > 170.0))) {
continue;
}
bool inn_37613 = (less(X_37608, get(g_37611, NM(103), SITE(43480)), 3) && less(X_37608, get(g_37611, NM(101), SITE(43481)), 2)); Value H7_37614 = ({ const Value t70341 = w_37607; ({ const Value t70342[] = {X_37608}; invoke(t70341, NM(42), SITE(43482), t70342, uint32_t(1)); }); }); double n3_37615 = ({ double t70345 = (1.6 * num(({ const Value t70343[] = {get(w_37607, NM(492), SITE(43483)), Value(850.0), Value((num(X_37608) / 60.0))}; call(G.noise_269, undefined, t70343, uint32_t(3)); }))); (t70345 + (0.7 * num(({ const Value t70344[] = {get(w_37607, NM(492), SITE(43484)), Value(851.0), Value((num(X_37608) / 13.0))}; call(G.noise_269, undefined, t70344, uint32_t(3)); })))); }); double up6_37616 = ((17.0 * (1.0 - std::exp(((-d_37612) / 24.0)))) + (n3_37615 * num(({ const Value t70346[] = {Value(d_37612), Value(3.0), Value(14.0)}; call(G.ease_267, undefined, t70346, uint32_t(3)); }))));
Value y_37617 = undefined;
if (inn_37613) {
(void)(y_37617 = Value(((num(add(H7_37614, Value(G.TOP5_4308))) - 0.1) + up6_37616)));
} else {
{
Value k_37618 = (less(X_37608, get(g_37611, NM(103), SITE(43489)), 0) ? ({ const Value t70347[] = {X_37608, Value(({ Value t70348 = get(g_37611, NM(103), SITE(43485)); (num(t70348) - G.REACH6_4306); })), get(g_37611, NM(103), SITE(43486))}; call(G.ease_267, undefined, t70347, uint32_t(3)); }) : Value((1.0 - num(({ const Value t70349[] = {X_37608, get(g_37611, NM(101), SITE(43487)), ({ Value t70350 = get(g_37611, NM(101), SITE(43488)); add(t70350, Value(G.REACH6_4306)); })}; call(G.ease_267, undefined, t70349, uint32_t(3)); })))));
(void)(y_37617 = add(H7_37614, Value((num(k_37618) * (({ double t70352 = G.TOP5_4308; (t70352 * num(({ const Value t70351[] = {Value(d_37612), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_37618)))))}; call(G.ease_267, undefined, t70351, uint32_t(3)); }))); }) + up6_37616)))));
if (less(k_37618, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_37610 = Value(({ Value t70356 = h4_37610; Jmax(num(t70356), num(({ const Value t70353[] = {y_37617, Value(({ Value t70354 = y_37617; Jmin(num(t70354), num(h4_37610)); })), ({ const Value t70355[] = {Value(d_37612), Value(55.0), Value(160.0)}; call(G.ease_267, undefined, t70355, uint32_t(3)); })}; call(G.mix3_265, undefined, t70353, uint32_t(3)); }))); })));
}
}
return h4_37610;
}
// house6 135385
Value f4556(Value sc_39300, Value L5_39301, Value i_39302, Value at19_39303, Value out10_39304) { Globals& G = *now_; 
Value w_39305 = get(sc_39300, NM(4), SITE(44591)); Value m3_39306 = get(i_39302, NM(103), SITE(44592)); Value look7_39307 = ({ const Value t72824 = get(get(w_39305, NM(104), SITE(44593)), NM(779), SITE(44594)); truthy(t72824) ? t72824 : Value(object()); }); Value seed2_39308 = ({ const Value t72825 = get(i_39302, NM(492), SITE(44595)); truthy(t72825) ? t72825 : Value(1.0); });
if (!equal(get(i_39302, NM(83), SITE(44596)), TX(54))) {
{
(void)f4546(({ const Value t72826[] = {sc_39300, L5_39301, at19_39303, out10_39304}; call(G.tools_4454, undefined, t72826, uint32_t(4)); }), L5_39301, sc_39300, i_39302, out10_39304);
return undefined;
}
}
const Value t72828 = ({ const Value t72827[] = {sc_39300, L5_39301, at19_39303, out10_39304}; call(G.tools_4454, undefined, t72827, uint32_t(4)); }); needObject(t72828); Value a2_39310 = get(t72828, NM(60), SITE(44597)); Value flat12_39311 = get(t72828, NM(212), SITE(44598)); Value box11_39312 = get(t72828, NM(476), SITE(44599));
Value acc_39313 = ({ const Value t72829[] = {w_39305, i_39302, ({ const Value t72830 = get(look7_39307, NM(1091), SITE(44600)); truthy(t72830) ? t72830 : G.ACCENT2_4453; })}; call(G.accentOf_1313, undefined, t72829, uint32_t(3)); }); const Value t72836 = listOf((truthy(({ const Value t72835[] = {w_39305, i_39302}; call(G.inIndia_1312, undefined, t72835, uint32_t(2)); })) ? listed({TX(606), element(G.INDIA_1311, 1.0), element(G.INDIA_1311, 0.0), element(G.INDIA_1311, 2.0), element(get(G.ROOFS5_4451, NM(1426), SITE(44601)), 4.0)}) : ((equal(get(get(w_39305, NM(104), SITE(44606)), NM(80), SITE(44607)), TX(49)) && equal(({ const Value t72834[] = {TX(49), i_39302}; call(G.kindOf2_1303, undefined, t72834, uint32_t(2)); }), TX(2606))) ? listed({TX(606), listed({Value(110.0), Value(82.0), Value(62.0)}), listed({Value(222.0), Value(122.0), Value(40.0)}), null, listed({Value(150.0), Value(140.0), Value(124.0)})}) : ((equal(get(get(w_39305, NM(104), SITE(44604)), NM(80), SITE(44605)), TX(49)) && equal(({ const Value t72833[] = {TX(49), i_39302}; call(G.kindOf2_1303, undefined, t72833, uint32_t(2)); }), TX(25))) ? listed({TX(606), listed({Value(122.0), Value(92.0), Value(68.0)}), listed({Value(107.0), Value(78.0), Value(55.0)}), null, listed({Value(150.0), Value(132.0), Value(110.0)})}) : ({ const Value t72832 = ({ Value t72831 = G.ROOFS5_4451; element(t72831, get(get(w_39305, NM(104), SITE(44602)), NM(80), SITE(44603))); }); truthy(t72832) ? t72832 : G.FLAT2_4452; }))))); Value shape12_39314 = element(t72836, 0.0); Value roof6_39315 = element(t72836, 1.0); Value band0_39316 = element(t72836, 2.0); Value band22_39317 = element(t72836, 3.0); Value post2_39318 = element(t72836, 4.0); Value band7_39319 = (truthy(({ const Value t72838 = band0_39316; !truthy(t72838) ? t72838 : Value(less(({ const Value t72837[] = {seed2_39308, Value(3.0)}; call(G.hash_268, undefined, t72837, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_39316 : acc_39313); Value body3_39320 = ({ const Value t72842 = ({ Value t72840; t72840 = ({ const Value t72841 = get(look7_39307, NM(804), SITE(44608)); if (t72841.none()) goto L72839; element(t72841, 0.0); }); L72839: t72840; }); truthy(t72842) ? t72842 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_39321 = ({ const Value t72848 = ({ const Value t72847 = ({ const Value t72843[] = {w_39305, i_39302}; call(G.capColour_1314, undefined, t72843, uint32_t(2)); }); truthy(t72847) ? t72847 : ({ Value t72845; t72845 = ({ const Value t72846 = get(look7_39307, NM(804), SITE(44609)); if (t72846.none()) goto L72844; element(t72846, 1.0); }); L72844: t72845; }); }); truthy(t72848) ? t72848 : acc_39313; }); double P15_39322 = G.PUMP_4447; Value bare6_39323 = ({ const Value t72849 = get(look7_39307, NM(294), SITE(44610)); truthy(t72849) ? t72849 : Value(equal(shape12_39314, TX(364))); });
Value from4_39324 = get(L5_39301, NM(126), SITE(44611)); Value had_39325 = lengthOf(get(out10_39304, NM(197), SITE(44612)), SITE(44613));
(void)({ const Value t72850[] = {Value((num(m3_39306) - 16.4)), add(m3_39306, Value(16.4)), Value((P15_39322 - 0.62)), Value((P15_39322 + 0.62)), Value(0.0), Value(0.15), G.KERB5_4440}; call(box11_39312, undefined, t72850, uint32_t(7)); });
for (Walk t72851(listed({Value((-16.0)), Value(16.0)})); t72851.next();) { Value e_39332 = t72851.now();
{
(void)({ const Value t72852[] = {Value((num(add(m3_39306, e_39332)) - 0.07)), add(add(m3_39306, e_39332), Value(0.07)), Value((P15_39322 - 0.07)), Value((P15_39322 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box11_39312, undefined, t72852, uint32_t(7)); });
}
}
Value kind3_39326 = ({ const Value t72853[] = {get(get(w_39305, NM(104), SITE(44614)), NM(80), SITE(44615)), i_39302}; call(G.kindOf2_1303, undefined, t72853, uint32_t(2)); }); Value T03_39327 = ({ const Value t72854[] = {sc_39300, L5_39301, at19_39303, out10_39304}; call(G.tools_4454, undefined, t72854, uint32_t(4)); });
if (truthy(({ const Value t72855 = element(G.OLDPUMP_1269, kind3_39326); truthy(t72855) ? t72855 : Value(equal(kind3_39326, TX(1105))); }))) {
{ double q2_39333 = 0.0;
for (; ({ double t72857 = q2_39333; less(Value(t72857), get(G.STOP_1480, NM(1089), SITE(44616)), 0); }); (q2_39333 = (q2_39333 + 1.0))) {
(void)({ Value t72859 = ({ const Value t72858[] = {i_39302, Value(q2_39333)}; call(G.dockAt_1486, undefined, t72858, uint32_t(2)); }); f4328(T03_39327, L5_39301, kind3_39326, t72859, q2_39333); });
} }
} else {
if (truthy(({ const bool t72860 = !equal(shape12_39314, TX(364)); t72860 ? Value(t72860) : element(G.SLABS_1268, kind3_39326); }))) {
{ double q2_39334 = 0.0;
for (; ({ double t72862 = q2_39334; less(Value(t72862), get(G.STOP_1480, NM(1089), SITE(44617)), 0); }); (q2_39334 = (q2_39334 + 1.0))) {
{
Value s2_39335 = ({ const Value t72863[] = {i_39302, Value(q2_39334)}; call(G.dockAt_1486, undefined, t72863, uint32_t(2)); });
(void)({ const Value t72864[] = {Value((num(s2_39335) - 0.45)), add(s2_39335, Value(0.45)), Value((P15_39322 - 0.27)), Value((P15_39322 + 0.27)), Value(0.15), Value(1.7), body3_39320}; call(box11_39312, undefined, t72864, uint32_t(7)); });
(void)({ const Value t72865[] = {Value((num(s2_39335) - 0.47)), add(s2_39335, Value(0.47)), Value((P15_39322 - 0.29)), Value((P15_39322 + 0.29)), Value(1.62), Value(1.92), stripe_39321}; call(box11_39312, undefined, t72865, uint32_t(7)); });
for (Walk t72866(listed({Value((-1.0)), Value(1.0)})); t72866.next();) { Value e_39336 = t72866.now();
{

(void)({ double t72867 = (num(s2_39335) - 0.3); Value t72868 = add(s2_39335, Value(0.3)); f4558(t72867, t72868, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P15_39322, e_39336, L5_39301, a2_39310); });
double up6_39338 = (P15_39322 + (num(e_39336) * 0.3)); double off3_39339 = (P15_39322 + (num(e_39336) * 0.32));
(void)({ double t72869 = (num(s2_39335) - 0.24); Value t72870 = add(s2_39335, Value(0.24)); f4558(t72869, t72870, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_39338, P15_39322, e_39336, L5_39301, a2_39310); });
(void)({ double t72871 = (num(s2_39335) - 0.24); Value t72872 = add(s2_39335, Value(0.02)); f4558(t72871, t72872, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_39338, P15_39322, e_39336, L5_39301, a2_39310); });
for (Walk t72873(listed({Value(0.09), Value(0.16), Value(0.23)})); t72873.next();) { Value h4_39347 = t72873.now();
(void)({ double t72874 = (num(add(s2_39335, h4_39347)) - 0.02); Value t72875 = add(add(s2_39335, h4_39347), Value(0.02)); f4558(t72874, t72875, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_39338, P15_39322, e_39336, L5_39301, a2_39310); });
}
for (Walk t72876(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t72876.next();) { const Value t72877 = listOf(t72876.now()); Value h4_39348 = element(t72877, 0.0); Value x_39349 = element(t72877, 1.0); Value c2_39350 = element(t72877, 2.0);
{
(void)({ double t72878 = (num(add(s2_39335, h4_39348)) - 0.075); Value t72879 = add(add(s2_39335, h4_39348), Value(0.075)); f4558(t72878, t72879, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P15_39322, e_39336, L5_39301, a2_39310); });
(void)({ double t72880 = (num(add(s2_39335, h4_39348)) - 0.035); f4558(t72880, add(add(s2_39335, h4_39348), Value(0.035)), 0.72, 1.06, c2_39350, 3.0, up6_39338, P15_39322, e_39336, L5_39301, a2_39310); });
Value H7_39351 = listed({listed({x_39349, Value(1.62)}), listed({x_39349, Value(0.62)}), listed({Value((num(x_39349) * 0.9)), Value(0.44)}), listed({Value((num(add(x_39349, h4_39348)) / 2.0)), Value(0.36)}), listed({Value((num(h4_39348) * 1.02)), Value(0.46)}), listed({h4_39348, Value(0.72)})});
{ double n3_39352 = 1.0;
for (; ({ double t72882 = n3_39352; less(Value(t72882), lengthOf(H7_39351, SITE(44618)), 0); }); (n3_39352 = (n3_39352 + 1.0))) {
{
const Value t72883 = listOf(element(H7_39351, (n3_39352 - 1.0))); Value x02_39353 = element(t72883, 0.0); Value y02_39354 = element(t72883, 1.0); const Value t72884 = listOf(element(H7_39351, n3_39352)); Value x12_39355 = element(t72884, 0.0); Value y12_39356 = element(t72884, 1.0); double l_39357 = ({ double t72885 = (num(x12_39355) - num(x02_39353)); Jhypot(t72885, (num(y12_39356) - num(y02_39354))); }); double nx_39358 = (((num(y12_39356) - num(y02_39354)) / l_39357) * 0.017); double ny_39359 = (((-(num(x12_39355) - num(x02_39353))) / l_39357) * 0.017); Value q3_39360 = listed({({ const Value t72886[] = {add(add(s2_39335, x02_39353), Value(nx_39358)), Value(off3_39339), add(y02_39354, Value(ny_39359))}; call(a2_39310, undefined, t72886, uint32_t(3)); }), ({ const Value t72887[] = {Value((num(add(s2_39335, x02_39353)) - nx_39358)), Value(off3_39339), Value((num(y02_39354) - ny_39359))}; call(a2_39310, undefined, t72887, uint32_t(3)); }), ({ const Value t72888[] = {Value((num(add(s2_39335, x12_39355)) - nx_39358)), Value(off3_39339), Value((num(y12_39356) - ny_39359))}; call(a2_39310, undefined, t72888, uint32_t(3)); }), ({ const Value t72889[] = {add(add(s2_39335, x12_39355), Value(nx_39358)), Value(off3_39339), add(y12_39356, Value(ny_39359))}; call(a2_39310, undefined, t72889, uint32_t(3)); })});
(void)({ const Value t72890 = L5_39301; ({ Arr* t72891 = array(3); spread(t72891, (less(e_39336, Value(0.0), 0) ? ({ const Value t72892 = q3_39360; invoke(t72892, NM(59), SITE(44619), nullptr, uint32_t(0)); }) : q3_39360)); t72891->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t72891->push(Value(3.0)); const Value t72891r = invoke(t72890, NM(1749), SITE(44620), t72891->a, uint32_t(t72891->n)); keep(t72891); t72891r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_39361 = 0.0;
for (; ({ double t72894 = q2_39361; less(Value(t72894), get(G.STOP_1480, NM(1089), SITE(44621)), 0); }); (q2_39361 = (q2_39361 + 1.0))) {
{
Value s2_39362 = ({ const Value t72895[] = {i_39302, Value(q2_39361)}; call(G.dockAt_1486, undefined, t72895, uint32_t(2)); });
for (Walk t72896(listed({listed({Value((-0.3)), Value(2.2), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.4), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(2.28), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t72896.next();) { const Value t72897 = listOf(t72896.now()); Value e_39363 = element(t72897, 0.0); Value h4_39364 = element(t72897, 1.0); Value c2_39365 = element(t72897, 2.0);
{
(void)({ const Value t72898[] = {Value((num(add(s2_39362, e_39363)) - 0.013)), add(add(s2_39362, e_39363), Value(0.013)), Value((P15_39322 - 0.013)), Value((P15_39322 + 0.013)), add(h4_39364, Value(0.2)), Value(4.95), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box11_39312, undefined, t72898, uint32_t(7)); });
(void)({ const Value t72899[] = {Value((num(add(s2_39362, e_39363)) - 0.035)), add(add(s2_39362, e_39363), Value(0.035)), Value((P15_39322 - 0.035)), Value((P15_39322 + 0.035)), h4_39364, add(h4_39364, Value(0.24)), c2_39365}; call(box11_39312, undefined, t72899, uint32_t(7)); });
}
}
(void)({ const Value t72900[] = {Value((num(s2_39362) - 1.1)), add(s2_39362, Value(1.1)), Value((P15_39322 - 0.25)), Value((P15_39322 + 0.25)), Value(4.9), Value(5.4), stripe_39321, Value(17.0)}; call(box11_39312, undefined, t72900, uint32_t(8)); });
for (Walk t72901(({ Value t72903 = G.DIGIT_4456; element(t72903, q2_39361); })); t72901.next();) { const Value t72902 = listOf(t72901.now()); Value x02_39366 = element(t72902, 0.0); Value y02_39367 = element(t72902, 1.0); Value x12_39368 = element(t72902, 2.0); Value y12_39369 = element(t72902, 3.0);
(void)({ const Value t72904 = L5_39301; ({ const Value t72905[] = {({ const Value t72906[] = {Value((num(s2_39362) - 1.11)), Value((P15_39322 - num(x12_39368))), y02_39367}; call(a2_39310, undefined, t72906, uint32_t(3)); }), ({ const Value t72907[] = {Value((num(s2_39362) - 1.11)), Value((P15_39322 - num(x02_39366))), y02_39367}; call(a2_39310, undefined, t72907, uint32_t(3)); }), ({ const Value t72908[] = {Value((num(s2_39362) - 1.11)), Value((P15_39322 - num(x02_39366))), y12_39369}; call(a2_39310, undefined, t72908, uint32_t(3)); }), ({ const Value t72909[] = {Value((num(s2_39362) - 1.11)), Value((P15_39322 - num(x12_39368))), y12_39369}; call(a2_39310, undefined, t72909, uint32_t(3)); }), listed({Value(240.0), Value(242.0), Value(238.0)}), Value(17.0)}; invoke(t72904, NM(1749), SITE(44622), t72905, uint32_t(6)); }); });
}
}
} }
}
}
if (!f4332(({ const Value t72910[] = {sc_39300, L5_39301, at19_39303, out10_39304}; call(G.tools_4454, undefined, t72910, uint32_t(4)); }), sc_39300, L5_39301, i_39302, out10_39304, acc_39313)) {
{
const Value t72911 = G.PLAIN5_4292; needObject(t72911); Value o0_39370 = get(t72911, NM(1085), SITE(44623)); Value o1_39371 = get(t72911, NM(1086), SITE(44624)); Value x_39372 = get(t72911, NM(7), SITE(44625)); Value top3_39373 = (equal(shape12_39314, TX(364)) ? get(G.PLAIN5_4292, NM(227), SITE(44626)) : get(G.PLAIN5_4292, NM(13), SITE(44627)));
if (truthy(bare6_39323)) {
for (Walk t72912(listed({Value((-9.9)), Value(9.9)})); t72912.next();) { Value s2_39374 = t72912.now();
(void)({ const Value t72913[] = {Value((num(add(m3_39306, s2_39374)) - 0.2)), add(add(m3_39306, s2_39374), Value(0.2)), Value((P15_39322 - 0.2)), Value((P15_39322 + 0.2)), Value(0.15), top3_39373, post2_39318}; call(box11_39312, undefined, t72913, uint32_t(7)); });
}
} else {
for (Walk t72914(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t72914.next();) { Value s2_39375 = t72914.now();
(void)({ const Value t72915[] = {Value((num(add(m3_39306, Value((num(s2_39375) * 0.99)))) - 0.15)), add(add(m3_39306, Value((num(s2_39375) * 0.99))), Value(0.15)), Value((P15_39322 - 0.15)), Value((P15_39322 + 0.15)), Value(0.15), top3_39373, post2_39318}; call(box11_39312, undefined, t72915, uint32_t(7)); });
}
}
if (equal(shape12_39314, TX(603))) {
{
Value c2_39376 = f4557(roof6_39315, sc_39300); double mid6_39377 = (num(add(o0_39370, o1_39371)) / 2.0); Value r4_39378 = add(top3_39373, Value(2.4));
(void)({ const Value t72916 = L5_39301; ({ const Value t72917[] = {({ const Value t72918[] = {Value((num(m3_39306) - num(x_39372))), Value((num(o0_39370) - 0.5)), Value((num(top3_39373) - 0.1))}; call(a2_39310, undefined, t72918, uint32_t(3)); }), ({ const Value t72919[] = {Value((num(m3_39306) - num(x_39372))), Value(mid6_39377), r4_39378}; call(a2_39310, undefined, t72919, uint32_t(3)); }), ({ const Value t72920[] = {add(m3_39306, x_39372), Value(mid6_39377), r4_39378}; call(a2_39310, undefined, t72920, uint32_t(3)); }), ({ const Value t72921[] = {add(m3_39306, x_39372), Value((num(o0_39370) - 0.5)), Value((num(top3_39373) - 0.1))}; call(a2_39310, undefined, t72921, uint32_t(3)); }), c2_39376, Value(3.0)}; invoke(t72916, NM(1749), SITE(44628), t72917, uint32_t(6)); }); });
(void)({ const Value t72922 = L5_39301; ({ const Value t72923[] = {({ const Value t72924[] = {Value((num(m3_39306) - num(x_39372))), Value(mid6_39377), r4_39378}; call(a2_39310, undefined, t72924, uint32_t(3)); }), ({ const Value t72925[] = {Value((num(m3_39306) - num(x_39372))), add(o1_39371, Value(0.5)), Value((num(top3_39373) - 0.1))}; call(a2_39310, undefined, t72925, uint32_t(3)); }), ({ const Value t72926[] = {add(m3_39306, x_39372), add(o1_39371, Value(0.5)), Value((num(top3_39373) - 0.1))}; call(a2_39310, undefined, t72926, uint32_t(3)); }), ({ const Value t72927[] = {add(m3_39306, x_39372), Value(mid6_39377), r4_39378}; call(a2_39310, undefined, t72927, uint32_t(3)); }), listed({Value((num(element(c2_39376, 0.0)) * 0.8)), Value((num(element(c2_39376, 1.0)) * 0.8)), Value((num(element(c2_39376, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72922, NM(1749), SITE(44629), t72923, uint32_t(6)); }); });
for (Walk t72928(listed({Value(((-num(x_39372)) + 0.3)), Value((num(x_39372) - 0.3))})); t72928.next();) { Value e_39379 = t72928.now();
(void)({ const Value t72929 = L5_39301; ({ const Value t72930[] = {({ const Value t72931[] = {add(m3_39306, e_39379), o0_39370, top3_39373}; call(a2_39310, undefined, t72931, uint32_t(3)); }), ({ const Value t72932[] = {add(m3_39306, e_39379), o1_39371, top3_39373}; call(a2_39310, undefined, t72932, uint32_t(3)); }), ({ const Value t72933[] = {add(m3_39306, e_39379), Value(mid6_39377), Value((num(r4_39378) - 0.2))}; call(a2_39310, undefined, t72933, uint32_t(3)); }), ({ const Value t72934[] = {add(m3_39306, e_39379), Value(mid6_39377), Value((num(r4_39378) - 0.2))}; call(a2_39310, undefined, t72934, uint32_t(3)); }), band7_39319, Value(3.0)}; invoke(t72929, NM(1749), SITE(44630), t72930, uint32_t(6)); }); });
}
(void)({ const Value t72935[] = {Value((num(m3_39306) - num(x_39372))), Value(((num(m3_39306) - num(x_39372)) + 0.25)), o0_39370, o1_39371, Value((num(top3_39373) - 0.3)), top3_39373, post2_39318}; call(box11_39312, undefined, t72935, uint32_t(7)); });
}
} else {
if (equal(shape12_39314, TX(2607))) {
{
Value c2_39381 = f4557(roof6_39315, sc_39300); Value q2_39382 = listed({Value((num(element(roof6_39315, 0.0)) * 0.8)), Value((num(element(roof6_39315, 1.0)) * 0.8)), Value((num(element(roof6_39315, 2.0)) * 0.8))});
(void)({ const Value t72936 = L5_39301; ({ const Value t72937[] = {({ const Value t72938[] = {Value((num(m3_39306) - num(x_39372))), o0_39370, add(f4559(o0_39370, top3_39373, o0_39370), Value(0.3))}; call(a2_39310, undefined, t72938, uint32_t(3)); }), ({ const Value t72939[] = {Value((num(m3_39306) - num(x_39372))), o1_39371, add(f4559(o1_39371, top3_39373, o0_39370), Value(0.3))}; call(a2_39310, undefined, t72939, uint32_t(3)); }), ({ const Value t72940[] = {add(m3_39306, x_39372), o1_39371, add(f4559(o1_39371, top3_39373, o0_39370), Value(0.3))}; call(a2_39310, undefined, t72940, uint32_t(3)); }), ({ const Value t72941[] = {add(m3_39306, x_39372), o0_39370, add(f4559(o0_39370, top3_39373, o0_39370), Value(0.3))}; call(a2_39310, undefined, t72941, uint32_t(3)); }), c2_39381, Value(3.0)}; invoke(t72936, NM(1749), SITE(44631), t72937, uint32_t(6)); }); });
(void)({ const Value t72942[] = {T03_39327, L5_39301, m3_39306, listed({listed({x_39372, o0_39370}), listed({x_39372, o1_39371}), listed({Value((-num(x_39372))), o1_39371}), listed({Value((-num(x_39372))), o0_39370})}), Value(function(w4560, "", 2, {top3_39373, o0_39370}, 2)), q2_39382, listed({Value((-num(x_39372))), x_39372, o0_39370, o1_39371}), Value(10.0)}; call(G.soffit_4276, undefined, t72942, uint32_t(8)); });
(void)({ const Value t72943 = L5_39301; ({ const Value t72944[] = {({ const Value t72945[] = {Value((num(m3_39306) - num(x_39372))), o0_39370, f4559(o0_39370, top3_39373, o0_39370)}; call(a2_39310, undefined, t72945, uint32_t(3)); }), ({ const Value t72946[] = {Value((num(m3_39306) - num(x_39372))), o1_39371, f4559(o1_39371, top3_39373, o0_39370)}; call(a2_39310, undefined, t72946, uint32_t(3)); }), ({ const Value t72947[] = {Value((num(m3_39306) - num(x_39372))), o1_39371, add(f4559(o1_39371, top3_39373, o0_39370), Value(0.42))}; call(a2_39310, undefined, t72947, uint32_t(3)); }), ({ const Value t72948[] = {Value((num(m3_39306) - num(x_39372))), o0_39370, add(f4559(o0_39370, top3_39373, o0_39370), Value(0.42))}; call(a2_39310, undefined, t72948, uint32_t(3)); }), band7_39319, Value(3.0)}; invoke(t72943, NM(1749), SITE(44632), t72944, uint32_t(6)); }); });
(void)({ const Value t72949 = L5_39301; ({ const Value t72950[] = {({ const Value t72951[] = {add(m3_39306, x_39372), o0_39370, f4559(o0_39370, top3_39373, o0_39370)}; call(a2_39310, undefined, t72951, uint32_t(3)); }), ({ const Value t72952[] = {Value((num(m3_39306) - num(x_39372))), o0_39370, f4559(o0_39370, top3_39373, o0_39370)}; call(a2_39310, undefined, t72952, uint32_t(3)); }), ({ const Value t72953[] = {Value((num(m3_39306) - num(x_39372))), o0_39370, add(f4559(o0_39370, top3_39373, o0_39370), Value(0.42))}; call(a2_39310, undefined, t72953, uint32_t(3)); }), ({ const Value t72954[] = {add(m3_39306, x_39372), o0_39370, add(f4559(o0_39370, top3_39373, o0_39370), Value(0.42))}; call(a2_39310, undefined, t72954, uint32_t(3)); }), listed({Value((num(element(band7_39319, 0.0)) * 0.8)), Value((num(element(band7_39319, 1.0)) * 0.8)), Value((num(element(band7_39319, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72949, NM(1749), SITE(44633), t72950, uint32_t(6)); }); });
(void)({ const Value t72955 = L5_39301; ({ const Value t72956[] = {({ const Value t72957[] = {add(m3_39306, x_39372), o0_39370, f4559(o0_39370, top3_39373, o0_39370)}; call(a2_39310, undefined, t72957, uint32_t(3)); }), ({ const Value t72958[] = {add(m3_39306, x_39372), o1_39371, f4559(o1_39371, top3_39373, o0_39370)}; call(a2_39310, undefined, t72958, uint32_t(3)); }), ({ const Value t72959[] = {add(m3_39306, x_39372), o1_39371, add(f4559(o1_39371, top3_39373, o0_39370), Value(0.42))}; call(a2_39310, undefined, t72959, uint32_t(3)); }), ({ const Value t72960[] = {add(m3_39306, x_39372), o0_39370, add(f4559(o0_39370, top3_39373, o0_39370), Value(0.42))}; call(a2_39310, undefined, t72960, uint32_t(3)); }), band7_39319, Value(3.0)}; invoke(t72955, NM(1749), SITE(44634), t72956, uint32_t(6)); }); });
(void)({ const Value t72961 = L5_39301; ({ const Value t72962[] = {({ const Value t72963[] = {Value((num(m3_39306) - num(x_39372))), o1_39371, f4559(o1_39371, top3_39373, o0_39370)}; call(a2_39310, undefined, t72963, uint32_t(3)); }), ({ const Value t72964[] = {add(m3_39306, x_39372), o1_39371, f4559(o1_39371, top3_39373, o0_39370)}; call(a2_39310, undefined, t72964, uint32_t(3)); }), ({ const Value t72965[] = {add(m3_39306, x_39372), o1_39371, add(f4559(o1_39371, top3_39373, o0_39370), Value(0.42))}; call(a2_39310, undefined, t72965, uint32_t(3)); }), ({ const Value t72966[] = {Value((num(m3_39306) - num(x_39372))), o1_39371, add(f4559(o1_39371, top3_39373, o0_39370), Value(0.42))}; call(a2_39310, undefined, t72966, uint32_t(3)); }), listed({Value((num(element(band7_39319, 0.0)) * 0.8)), Value((num(element(band7_39319, 1.0)) * 0.8)), Value((num(element(band7_39319, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72961, NM(1749), SITE(44635), t72962, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t72967[] = {Value((num(m3_39306) - num(x_39372))), add(m3_39306, x_39372), o0_39370, o1_39371, top3_39373, add(top3_39373, Value(0.75)), roof6_39315}; call(box11_39312, undefined, t72967, uint32_t(7)); });
if (less(get(sc_39300, NM(613), SITE(44636)), Value(0.2), 1)) {
(void)({ const Value t72968[] = {Value((num(m3_39306) - num(x_39372))), add(m3_39306, x_39372), o0_39370, o1_39371, f4557(roof6_39315, sc_39300), add(top3_39373, Value(0.76))}; call(flat12_39311, undefined, t72968, uint32_t(6)); });
}
Value T6_39386 = ({ const Value t72969[] = {sc_39300, L5_39301, at19_39303, out10_39304}; call(G.tools_4454, undefined, t72969, uint32_t(4)); });
(void)({ const Value t72970[] = {T6_39386, L5_39301, Value(((num(m3_39306) - num(x_39372)) - 0.03)), add(add(m3_39306, x_39372), Value(0.03)), Value((num(o0_39370) - 0.03)), add(o1_39371, Value(0.03)), add(top3_39373, Value((truthy(band22_39317) ? 0.38 : 0.2))), add(top3_39373, Value((truthy(band22_39317) ? 0.62 : 0.52))), band7_39319}; call(G.ring4_4284, undefined, t72970, uint32_t(9)); });
if (truthy(band22_39317)) {
(void)({ const Value t72971[] = {T6_39386, L5_39301, Value(((num(m3_39306) - num(x_39372)) - 0.03)), add(add(m3_39306, x_39372), Value(0.03)), Value((num(o0_39370) - 0.03)), add(o1_39371, Value(0.03)), add(top3_39373, Value(0.12)), add(top3_39373, Value(0.3)), band22_39317}; call(G.ring4_4284, undefined, t72971, uint32_t(9)); });
}
}
}
}
if (!equal(shape12_39314, TX(2607))) {
(void)({ const Value t72972[] = {T03_39327, L5_39301, m3_39306, listed({listed({x_39372, o0_39370}), listed({x_39372, o1_39371}), listed({Value((-num(x_39372))), o1_39371}), listed({Value((-num(x_39372))), o0_39370})}), Value(function(w4561, "", 0, {top3_39373}, 2)), (equal(shape12_39314, TX(603)) ? listed({Value(146.0), Value(110.0), Value(76.0)}) : listed({Value(184.0), Value(186.0), Value(183.0)})), listed({Value((-num(x_39372))), x_39372, o0_39370, o1_39371}), Value(10.0)}; call(G.soffit_4276, undefined, t72972, uint32_t(8)); });
}
for (Walk t72973(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t72973.next();) { Value s2_39387 = t72973.now();
for (Walk t72974(listed({Value(9.4), Value(14.6)})); t72974.next();) { Value o_39388 = t72974.now();
{
{
double h4_39389 = (num((equal(shape12_39314, TX(2607)) ? add(top3_39373, Value(((num(o_39388) - num(o0_39370)) * 0.055))) : top3_39373)) - 0.02);
(void)({ const Value t72975[] = {L5_39301, listed({({ const Value t72976[] = {add(add(m3_39306, s2_39387), Value(0.8)), Value((num(o_39388) - 0.3)), Value(h4_39389)}; call(a2_39310, undefined, t72976, uint32_t(3)); }), ({ const Value t72977[] = {add(add(m3_39306, s2_39387), Value(0.8)), add(o_39388, Value(0.3)), Value(h4_39389)}; call(a2_39310, undefined, t72977, uint32_t(3)); }), ({ const Value t72978[] = {Value((num(add(m3_39306, s2_39387)) - 0.8)), add(o_39388, Value(0.3)), Value(h4_39389)}; call(a2_39310, undefined, t72978, uint32_t(3)); }), ({ const Value t72979[] = {Value((num(add(m3_39306, s2_39387)) - 0.8)), Value((num(o_39388) - 0.3)), Value(h4_39389)}; call(a2_39310, undefined, t72979, uint32_t(3)); })})}; call(G.pane8_4283, undefined, t72975, uint32_t(2)); });
}
(void)({ const Value t72980 = get(out10_39304, NM(197), SITE(44637)); ({ const Value t72981[] = {({ Obj* t72982 = object(7); t72982->put(NM(124), ({ const Value t72983[] = {add(m3_39306, s2_39387), o_39388, Value((num(top3_39373) - 0.1))}; call(a2_39310, undefined, t72983, uint32_t(3)); })); t72982->put(NM(61), Value(2.8)); t72982->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t72982->put(NM(60), Value(0.5)); t72982->put(NM(221), Value(7.0)); t72982->put(NM(1817), ({ const Value t72984[] = {add(m3_39306, s2_39387), o_39388, Value(0.06)}; call(a2_39310, undefined, t72984, uint32_t(3)); })); copyInto(t72982, (equal(get(get(w_39305, NM(104), SITE(44638)), NM(80), SITE(44639)), TX(191)) ? made(SHAPE(697), {Value(1.0)}) : Value(object()))); Value{t72982}; })}; invoke(t72980, NM(2), SITE(44640), t72981, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t72985[] = {L5_39301, from4_39324, ({ const Value t72986 = get(out10_39304, NM(197), SITE(44641)); ({ const Value t72987[] = {had_39325}; invoke(t72986, NM(74), SITE(44642), t72987, uint32_t(1)); }); }), ({ const Value t72988[] = {m3_39306, Value(G.PUMP_4447), Value(0.0)}; call(a2_39310, undefined, t72988, uint32_t(3)); })}; call(G.beneath_4282, undefined, t72985, uint32_t(4)); });
if (truthy(({ const Value t72989[] = {w_39305, i_39302}; call(G.hasWord_4296, undefined, t72989, uint32_t(2)); }))) {
(void)({ const Value t72990 = get(out10_39304, NM(663), SITE(44643)); ({ const Value t72991[] = {made(SHAPE(698), {TX(2608), i_39302, Value((num(m3_39306) - 8.0)), Value(1.0)})}; invoke(t72990, NM(2), SITE(44644), t72991, uint32_t(1)); }); });
}
Value R6_39328 = ({ const Value t72992[] = {w_39305, i_39302}; call(G.roomOf_2088, undefined, t72992, uint32_t(2)); }); double b0_39329 = (num((truthy(R6_39328) ? get(R6_39328, NM(60), SITE(44645)) : Value((-6.0)))) - 3.1); Value b1_39330 = add((truthy(R6_39328) ? get(R6_39328, NM(129), SITE(44646)) : Value(7.0)), Value(3.1));
(void)({ const Value t72993[] = {Value((num(m3_39306) - num(b1_39330))), Value((num(m3_39306) - b0_39329)), ({ const Value t72994[] = {i_39302, m3_39306}; call(G.tar4_4450, undefined, t72994, uint32_t(2)); }), Value((G.SHOP3_4448 + 0.1)), G.WALK3_4441, Value(0.14), Value(5.0)}; call(flat12_39311, undefined, t72993, uint32_t(7)); });
{
double e_39390 = (G.SHOP3_4448 + 0.1); Value k_39391 = listed({Value((num(element(G.WALK3_4441, 0.0)) * 0.8)), Value((num(element(G.WALK3_4441, 1.0)) * 0.8)), Value((num(element(G.WALK3_4441, 2.0)) * 0.8))});
(void)({ const Value t72995 = L5_39301; ({ const Value t72996[] = {({ const Value t72997[] = {Value((num(m3_39306) - num(b1_39330))), Value(e_39390), Value((-0.1))}; call(a2_39310, undefined, t72997, uint32_t(3)); }), ({ const Value t72998[] = {Value((num(m3_39306) - b0_39329)), Value(e_39390), Value((-0.1))}; call(a2_39310, undefined, t72998, uint32_t(3)); }), ({ const Value t72999[] = {Value((num(m3_39306) - b0_39329)), Value(e_39390), Value(0.14)}; call(a2_39310, undefined, t72999, uint32_t(3)); }), ({ const Value t73000[] = {Value((num(m3_39306) - num(b1_39330))), Value(e_39390), Value(0.14)}; call(a2_39310, undefined, t73000, uint32_t(3)); }), k_39391, Value(3.0)}; invoke(t72995, NM(1749), SITE(44647), t72996, uint32_t(6)); }); });
for (Walk t73001(listed({Value((num(m3_39306) - num(b1_39330))), Value((num(m3_39306) - b0_39329))})); t73001.next();) { Value q2_39392 = t73001.now();
(void)({ const Value t73002 = L5_39301; ({ const Value t73003[] = {({ const Value t73004[] = {q2_39392, ({ const Value t73005[] = {i_39302, m3_39306}; call(G.tar4_4450, undefined, t73005, uint32_t(2)); }), Value((-0.1))}; call(a2_39310, undefined, t73004, uint32_t(3)); }), ({ const Value t73006[] = {q2_39392, Value(e_39390), Value((-0.1))}; call(a2_39310, undefined, t73006, uint32_t(3)); }), ({ const Value t73007[] = {q2_39392, Value(e_39390), Value(0.14)}; call(a2_39310, undefined, t73007, uint32_t(3)); }), ({ const Value t73008[] = {q2_39392, ({ const Value t73009[] = {i_39302, m3_39306}; call(G.tar4_4450, undefined, t73009, uint32_t(2)); }), Value(0.14)}; call(a2_39310, undefined, t73008, uint32_t(3)); }), k_39391, Value(3.0)}; invoke(t73002, NM(1749), SITE(44648), t73003, uint32_t(6)); }); });
}
}
(void)({ const Value t73010 = get(out10_39304, NM(663), SITE(44649)); ({ const Value t73011[] = {made(SHAPE(699), {TX(1589), ({ const Value t73012 = G.BARE4_4445; ({ const Value t73013[] = {kind3_39326}; invoke(t73012, NM(84), SITE(44650), t73013, uint32_t(1)); }); }), i_39302, m3_39306, m3_39306, listed({Value(b0_39329), b1_39330, Value(0.14)}), Value(1.0)}), made(SHAPE(698), {TX(2609), i_39302, Value((num(m3_39306) - 74.0)), Value(1.0)})}; invoke(t73010, NM(2), SITE(44651), t73011, uint32_t(2)); }); });
(void)({ const Value t73016 = ({ const Value t73015 = out10_39304; Value t73014 = get(t73015, NM(1526), SITE(44652)); if (!truthy(t73014)) { t73014 = Value(array()); set(t73015, NM(1526), t73014, SITE(44653)); } t73014; }); ({ const Value t73017[] = {made(SHAPE(700), {({ const Value t73018[] = {m3_39306, Value((G.SHOP3_4448 - 0.4)), Value(1.8)}; call(a2_39310, undefined, t73018, uint32_t(3)); })})}; invoke(t73016, NM(2), SITE(44654), t73017, uint32_t(1)); }); });
if (equal(get(get(w_39305, NM(104), SITE(44655)), NM(80), SITE(44656)), TX(560))) {
(void)({ const Value t73019[] = {({ const Value t73020[] = {sc_39300, L5_39301, at19_39303, out10_39304}; call(G.tools_4454, undefined, t73020, uint32_t(4)); }), L5_39301, i_39302, G.tar4_4450, listed({Value(b0_39329), (equal(kind3_39326, TX(2182)) ? Value(13.4) : (equal(kind3_39326, TX(53)) ? Value(11.8) : b1_39330))})}; call(G.wall3_8030, undefined, t73019, uint32_t(5)); });
}
return undefined;
}
// roof6 137620
Value w4621(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39633 = c.fn->held_()[0]; const Value c1_39634 = c.fn->held_()[1]; const Value s2_39649 = c.fn->held_()[2]; Box* D11_39662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_39660 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_39630 = c.fn->held_()[6]; Box* over25_39667 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_39632 = c.fn->held_()[8]; const Value card5_39628 = c.fn->held_()[9]; Box* ex_39656 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* eb_39657 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value U2_39639 = c.fn->held_()[12]; const Value V5_39631 = c.fn->held_()[13]; Box* at19_39655 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value f3_39627 = c.fn->held_()[15];  Value r5_39670 = c[0]; Value wall6_39671 = c[1]; 
if (equal(get(r5_39670, NM(83), SITE(45724)), TX(143))) {
return undefined;
}
Value rp_39672 = (({ Value t73950 = get(r5_39670, NM(158), SITE(45727)); !equal(t73950, ({ 0.0; undefined; })); }) ? get(r5_39670, NM(124), SITE(45725)) : f4616(get(r5_39670, NM(124), SITE(45726)), cut3_39632, c0_39633, c1_39634));
if (!truthy(rp_39672)) {
return undefined;
}
double X0_39673 = Jmax(num(get(r5_39670, NM(321), SITE(45728))), num(c0_39633)); double X1_39674 = Jmin(num(get(r5_39670, NM(322), SITE(45729))), num(c1_39634)); bool hill2_39675 = ({ Value t73951 = get(r5_39670, NM(158), SITE(45730)); !equal(t73951, ({ 0.0; undefined; })); }); Value o_39676 = (hill2_39675 ? Value(0.0) : ({ const Value t73952[] = {Value((({ Value t73953 = get(r5_39670, NM(4), SITE(45731)); (num(t73953) - num(get(s2_39649, NM(4), SITE(45732)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_264, undefined, t73952, uint32_t(3)); })); Value rise_39677 = get(r5_39670, NM(140), SITE(45733)); Value back6_39678 = ({ const Value t73955 = get(r5_39670, NM(158), SITE(45734)); !t73955.none() ? t73955 : Value(({ Value t73954 = add(Value((num(D11_39662->v) / 2.0)), o_39676); Jmin(num(t73954), ((1.2 * num(get(r5_39670, NM(140), SITE(45735)))) + 0.3)); })); }); Value rear2_39679 = (hill2_39675 ? back6_39678 : Value((num(add(D11_39662->v, Value((2.0 * num(o_39676))))) - num(back6_39678)))); Value bf_39680 = Value(function(w4622, "bf", 1, {Value(reinterpret_cast<uint64_t>(B14_39661), 0), o_39676, r5_39670, rise_39677, back6_39678}, 2)); Value bb_39681 = Value(function(w4623, "bb", 1, {Value(reinterpret_cast<uint64_t>(B14_39661), 0), Value(reinterpret_cast<uint64_t>(D11_39662), 0), o_39676, r5_39670, rise_39677, rear2_39679}, 2)); double g_39682 = Jhypot(num(rise_39677), num(back6_39678)); Value rc2_39683 = (hill2_39675 ? col_39660->v : ({ const Value t73960 = f4652(r5_39670, card5_39628, tone3_39630); truthy(t73960) ? t73960 : ({ const Value t73956 = tone3_39630; ({ const Value t73957[] = {Value((num(({ Value t73958 = get(r5_39670, NM(321), SITE(45736)); add(t73958, get(r5_39670, NM(322), SITE(45737))); })) / 2.0)), ({ Value t73959 = get(r5_39670, NM(368), SITE(45738)); add(t73959, Value((0.3 * num(get(r5_39670, NM(140), SITE(45739)))))); })}; invoke(t73956, NM(1128), SITE(45740), t73957, uint32_t(2)); }); }); })); Value C7_39684 = ({ const Value t73961 = get(tone3_39630, NM(561), SITE(45741)); truthy(t73961) ? t73961 : rc2_39683; }); Value uv_39685 = Value(function(w4624, "uv", 2, {r5_39670, Value(g_39682), rise_39677}, 2));
(void)({ const double t73962 = 0.0; set(over25_39667->v, NM(82), Value(t73962), SITE(45742)); t73962; });
(void)({ const double t73963 = 0.0; set(over25_39667->v, NM(1072), Value(t73963), SITE(45743)); t73963; });
(void)({ Value t73967 = ({ double t73964 = (num(back6_39678) / g_39682); f4650(Value(0.0), t73964, ((-num(rise_39677)) / g_39682), ex_39656, eb_39657); }); f4655(rp_39672, bf_39680, t73967, (hill2_39675 ? ({ const Value t73965 = get(s2_39649, NM(186), SITE(45744)); truthy(t73965) ? t73965 : rc2_39683; }) : ({ const Value t73966 = get(r5_39670, NM(186), SITE(45745)); truthy(t73966) ? t73966 : rc2_39683; })), U2_39639, over25_39667, s2_39649, f3_39627, V5_39631, at19_39655); });
for (Walk t73968(({ const Value t73969[] = {rp_39672}; call(G.pieces2_4516, undefined, t73969, uint32_t(1)); })); t73968.next();) { Value q2_39693 = t73968.now();
(void)({ Value t73973 = ({ const Value t73970 = q2_39693; ({ const Value t73971[] = {Value(function(w4625, "", 1, {bb_39681, Value(reinterpret_cast<uint64_t>(B14_39661), 0), Value(reinterpret_cast<uint64_t>(D11_39662), 0), o_39676, r5_39670, rise_39677, rear2_39679}, 2))}; invoke(t73970, NM(16), SITE(45746), t73971, uint32_t(1)); }); }); double t73974 = G.ROOF6_4525; f4653(t73973, t73974, C7_39684, ({ double t73972 = (num(back6_39678) / g_39682); f4650(Value(0.0), t73972, (num(rise_39677) / g_39682), ex_39656, eb_39657); }), uv_39685, undefined, V5_39631, at19_39655); });
}
Value tp_39686 = ({ const Value t73975[] = {get(r5_39670, NM(124), SITE(45747)), Value((num(get(r5_39670, NM(369), SITE(45748))) - 0.02))}; call(G.span5_4498, undefined, t73975, uint32_t(2)); });
if (truthy(({ const bool t73976 = (hill2_39675 && less(back6_39678, Value(((num(D11_39662->v) / 2.0) - 0.1)), 0)); !t73976 ? Value(t73976) : tp_39686; }))) {
(void)({ Value t73979 = listed({listed({element(tp_39686, 0.0), get(r5_39670, NM(369), SITE(45749)), add(B14_39661->v, back6_39678)}), listed({element(tp_39686, 1.0), get(r5_39670, NM(369), SITE(45750)), add(B14_39661->v, back6_39678)}), listed({element(tp_39686, 1.0), get(r5_39670, NM(369), SITE(45751)), Value((num(add(B14_39661->v, D11_39662->v)) - num(back6_39678)))}), listed({element(tp_39686, 0.0), get(r5_39670, NM(369), SITE(45752)), Value((num(add(B14_39661->v, D11_39662->v)) - num(back6_39678)))})}); double t73980 = G.PLAIN6_4526; Value t73981 = ({ const Value t73978 = get(tone3_39630, NM(561), SITE(45753)); truthy(t73978) ? t73978 : ({ const Value t73977[] = {col_39660->v, Value(1.05)}; call(G.dark4_4529, undefined, t73977, uint32_t(2)); }); }); f4653(t73979, t73980, t73981, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39631, at19_39655); });
}
if (!hill2_39675) {
(void)({ Value t73983 = listed({listed({Value(X0_39673), get(r5_39670, NM(368), SITE(45754)), Value((num(B14_39661->v) - num(o_39676)))}), listed({Value(X1_39674), get(r5_39670, NM(368), SITE(45755)), Value((num(B14_39661->v) - num(o_39676)))}), listed({Value(X1_39674), get(r5_39670, NM(368), SITE(45756)), add(add(B14_39661->v, D11_39662->v), o_39676)}), listed({Value(X0_39673), get(r5_39670, NM(368), SITE(45757)), add(add(B14_39661->v, D11_39662->v), o_39676)})}); double t73984 = G.PLAIN6_4526; Value t73985 = ({ const Value t73982[] = {col_39660->v, Value(0.42)}; call(G.dark4_4529, undefined, t73982, uint32_t(2)); }); f4653(t73983, t73984, t73985, f4650(Value(0.0), (-1.0), 0.0, ex_39656, eb_39657), undefined, undefined, V5_39631, at19_39655); });
}
Value ys_39687 = ({ const Value t73992 = ({ const Value t73990 = ({ Arr* t73986 = array(1); spread(t73986, ({ const Value t73987[] = {({ const Value t73988 = get(r5_39670, NM(124), SITE(45758)); ({ const Value t73989[] = {Value(function(w4626, "", 1, {}, 2))}; invoke(t73988, NM(16), SITE(45759), t73989, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45760)), t73987, uint32_t(1)); })); Value{t73986}; }); ({ const Value t73991[] = {Value(function(w4627, "", 2, {}, 2))}; invoke(t73990, NM(78), SITE(45761), t73991, uint32_t(1)); }); }); ({ const Value t73993[] = {Value(function(w4628, "", 3, {}, 2))}; invoke(t73992, NM(70), SITE(45762), t73993, uint32_t(1)); }); });
if (less(lengthOf(ys_39687, SITE(45763)), Value(2.0), 0)) {
return undefined;
}
Value lv_39688 = ({ const Value t73994 = ys_39687; ({ const Value t73995[] = {Value(function(w4629, "", 2, {r5_39670, ys_39687}, 2))}; invoke(t73994, NM(16), SITE(45764), t73995, uint32_t(1)); }); });
for (Walk t73996(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t73996.next();) { const Value t73997 = listOf(t73996.now()); Value i_39703 = element(t73997, 0.0); Value sx_39704 = element(t73997, 1.0);
{
if ((truthy(i_39703) ? less(get(r5_39670, NM(322), SITE(45765)), c1_39634, 1) : less(get(r5_39670, NM(321), SITE(45766)), c0_39633, 0))) {
continue;
}
Value hip_39705 = ({ const bool t73999 = hill2_39675; t73999 ? Value(t73999) : ({ const Value t73998[] = {r5_39670, i_39703}; call(G.hips_4530, undefined, t73998, uint32_t(2)); }); });
{ double k_39706 = 0.0;
for (; ({ double t74001 = (k_39706 + 1.0); less(Value(t74001), lengthOf(lv_39688, SITE(45767)), 0); }); (k_39706 = (k_39706 + 1.0))) {
{
const Value t74002 = listOf(element(lv_39688, k_39706)); Value ya_39707 = element(t74002, 0.0); Value a2_39708 = element(t74002, 1.0); const Value t74003 = listOf(element(lv_39688, (k_39706 + 1.0))); Value yb_39709 = element(t74003, 0.0); Value b_39710 = element(t74003, 1.0); Value q2_39711 = listed({listed({element(a2_39708, i_39703), ya_39707, Value(f4622(ya_39707, B14_39661, o_39676, r5_39670, rise_39677, back6_39678))}), listed({element(a2_39708, i_39703), ya_39707, Value(f4623(ya_39707, B14_39661, D11_39662, o_39676, r5_39670, rise_39677, rear2_39679))}), listed({element(b_39710, i_39703), yb_39709, Value(f4623(yb_39709, B14_39661, D11_39662, o_39676, r5_39670, rise_39677, rear2_39679))}), listed({element(b_39710, i_39703), yb_39709, Value(f4622(yb_39709, B14_39661, o_39676, r5_39670, rise_39677, back6_39678))})});
if (truthy(hip_39705)) {
{
double h4_39712 = (num(yb_39709) - num(ya_39707)); double d_39713 = (num(sx_39704) * ({ Value t74004 = element(a2_39708, i_39703); (num(t74004) - num(element(b_39710, i_39703))); })); double e_39714 = ({ const double t74005 = Jhypot(h4_39712, d_39713); truthy(t74005) ? t74005 : 1.0; });
(void)({ double t74006 = G.ROOF6_4525; Value t74007 = f4650(Value(((num(sx_39704) * h4_39712) / e_39714)), (d_39713 / e_39714), 0.0, ex_39656, eb_39657); f4653(q2_39711, t74006, C7_39684, t74007, Value(function(w4630, "", 3, {r5_39670, Value(g_39682), rise_39677}, 2)), undefined, V5_39631, at19_39655); });
}
} else {
for (Walk t74008(listed({bf_39680, bb_39681})); t74008.next();) { Value t_39718 = t74008.now();
(void)({ Value t74014 = listed({listed({element(a2_39708, i_39703), Value((num(ya_39707) - 0.24)), ({ const Value t74009[] = {ya_39707}; call(t_39718, undefined, t74009, uint32_t(1)); })}), listed({element(a2_39708, i_39703), ya_39707, ({ const Value t74010[] = {ya_39707}; call(t_39718, undefined, t74010, uint32_t(1)); })}), listed({element(b_39710, i_39703), yb_39709, ({ const Value t74011[] = {yb_39709}; call(t_39718, undefined, t74011, uint32_t(1)); })}), listed({element(b_39710, i_39703), Value((num(yb_39709) - 0.24)), ({ const Value t74012[] = {yb_39709}; call(t_39718, undefined, t74012, uint32_t(1)); })})}); double t74015 = G.PLAIN6_4526; Value t74016 = ({ const Value t74013[] = {rc2_39683, Value(0.78)}; call(G.dark4_4529, undefined, t74013, uint32_t(2)); }); f4653(t74014, t74015, t74016, f4650(sx_39704, 0.0, 0.0, ex_39656, eb_39657), undefined, undefined, V5_39631, at19_39655); });
}
}
}
} }
if (!truthy(hip_39705)) {
{
Value x_39719 = element(({ const Value t74018 = ({ const Value t74017[] = {get(s2_39649, NM(124), SITE(45768)), Value((num(get(s2_39649, NM(369), SITE(45769))) - 0.06))}; call(G.span5_4498, undefined, t74017, uint32_t(2)); }); truthy(t74018) ? t74018 : listed({get(s2_39649, NM(321), SITE(45770)), get(s2_39649, NM(322), SITE(45771))}); }), i_39703); double e_39720 = ({ Value t74019 = get(r5_39670, NM(368), SITE(45772)); Jmin(num(t74019), num(get(s2_39649, NM(369), SITE(45773)))); });
(void)({ const Value t74020[] = {listed({listed({x_39719, Value(e_39720), B14_39661->v}), listed({x_39719, Value(e_39720), add(B14_39661->v, D11_39662->v)}), listed({x_39719, Value((num(get(r5_39670, NM(369), SITE(45774))) - 0.12)), add(add(Value((num(B14_39661->v) - num(o_39676))), back6_39678), Value(0.01))}), listed({x_39719, Value((num(get(r5_39670, NM(369), SITE(45775))) - 0.12)), Value((num(add(Value((num(B14_39661->v) - num(o_39676))), back6_39678)) - 0.01))})}), x_39719, sx_39704}; call(wall6_39671, undefined, t74020, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 137800
Value w4666(const Call& c) { (void)c;     Value v_39915 = c[0]; 
return element(v_39915, 1.0);
}
// r5 137817
Value f4673(double k_39952, Value s2_39649, Value sx_39941) { Globals& G = *now_; 
return ({ const Value t74247[] = {add(get(s2_39649, NM(126), SITE(45914)), Value(k_39952)), Value(({ double t74248 = Jround((num(get(s2_39649, NM(4), SITE(45915))) * 9.0)); (t74248 + (less(sx_39941, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_268, undefined, t74247, uint32_t(2)); });
}
// col 139528
Value f4846(Value X_40968, Value cache2_40855, Value sc_40848, Value S03_40852, Value out10_40850) { 
Value p_40969 = ({ const Value t76241 = cache2_40855; ({ const Value t76242[] = {X_40968}; invoke(t76241, NM(75), SITE(47338), t76242, uint32_t(1)); }); });
if (!truthy(p_40969)) {
(void)({ const Value t76243 = cache2_40855; ({ const Value t76244[] = {X_40968, (p_40969 = ({ const Value t76245 = sc_40848; ({ const Value t76246[] = {add(S03_40852, X_40968), out10_40850}; invoke(t76245, NM(178), SITE(47339), t76246, uint32_t(2)); }); }))}; invoke(t76243, NM(76), SITE(47340), t76244, uint32_t(2)); }); });
}
return p_40969;
}
// dim15 139811
Value f4860(Value q2_41106, double f3_41107) { 
return ({ const Value t76332 = q2_41106; ({ const Value t76333[] = {Value(function(w4861, "", 1, {Value(f3_41107)}, 2))}; invoke(t76332, NM(16), SITE(47396), t76333, uint32_t(1)); }); });
}
// paint 139884
Value w4871(const Call& c) { (void)c;   const Value q2_41180 = c.fn->held_()[0]; const Value K2_41173 = c.fn->held_()[1]; const Value X_41183 = c.fn->held_()[2]; const Value A3_41171 = c.fn->held_()[3]; const Value tone3_41178 = c.fn->held_()[4]; const Value line10_41177 = c.fn->held_()[5]; const Value st6_41172 = c.fn->held_()[6];   
double z_41186 = (30.0 - num(get(q2_41180, NM(171), SITE(47493))));
(void)({ Value t76448 = get(K2_41173, NM(186), SITE(47494)); Value t76449 = ({ const Value t76440 = K2_41173; ({ const Value t76441[] = {X_41183, Value(z_41186)}; invoke(t76440, NM(592), SITE(47495), t76441, uint32_t(2)); }); }); Value t76450 = ({ const Value t76442 = K2_41173; ({ const Value t76443[] = {({ const Value t76444 = get(A3_41171, NM(4), SITE(47496)); ({ const Value t76445[] = {X_41183}; invoke(t76444, NM(42), SITE(47497), t76445, uint32_t(1)); }); }), Value(z_41186)}; invoke(t76442, NM(593), SITE(47498), t76443, uint32_t(2)); }); }); double t76451 = ({ Value t76447 = get(K2_41173, NM(116), SITE(47499)); (num(t76447) / num(add(Value(z_41186), ({ const Value t76446 = get(K2_41173, NM(587), SITE(47500)); truthy(t76446) ? t76446 : Value(0.0); })))); }); f4808(t76448, t76449, t76450, Value(t76451), q2_41180, tone3_41178, line10_41177, get(st6_41172, NM(502), SITE(47501))); });
return undefined;
}
// p 140131
Value f4907(double k_41420, double X_41413, Value o_41414, double r4_41416, double y_41415, Value out10_41349, Value cache2_41354, Value sc_41347) { 
return f4898(Value(X_41413), add(o_41414, Value((std::cos(((k_41420 * M_PI) / 3.0)) * r4_41416))), Value((y_41415 + (std::sin(((k_41420 * M_PI) / 3.0)) * r4_41416))), out10_41349, cache2_41354, sc_41347);
}
// weld 143811
Value w5012(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42074 = c[0]; const Value t77675 = c[1]; needObject(t77675); Value own9_42075 = get(t77675, NM(484), SITE(48282)); Value S44_42076 = get(t77675, NM(846), SITE(48283)); Value high4_42077 = get(t77675, NM(227), SITE(48284)); Value A3_42078 = get(t77675, NM(271), SITE(48285)); Value ends4_42079 = get(t77675, NM(225), SITE(48286)); Value len3_42080 = get(t77675, NM(85), SITE(48287)); Value base11_42081 = get(t77675, NM(481), SITE(48288)); Value belt2_42082 = get(t77675, NM(138), SITE(48289)); Value body3_42083 = get(t77675, NM(6), SITE(48290)); Value trim_42084 = get(t77675, NM(328), SITE(48291)); Value two11_42085 = get(t77675, NM(760), SITE(48292)); Value edge7_42086 = get(t77675, NM(452), SITE(48293)); Value first4_42087 = get(t77675, NM(177), SITE(48294)); Value last4_42088 = get(t77675, NM(1286), SITE(48295)); Value pipe6_42089 = get(t77675, NM(153), SITE(48296)); Value cuts2_42090 = get(t77675, NM(1472), SITE(48297)); Value joints_42091 = get(t77675, NM(1942), SITE(48298)); Value low9_42092 = get(t77675, NM(433), SITE(48299)); 
Value im_42093 = ({ const Value t77676 = c2_42074; ({ const Value t77677[] = {Value(0.0), Value(0.0), S44_42076, high4_42077}; invoke(t77676, NM(242), SITE(48300), t77677, uint32_t(4)); }); }); Value D11_42094 = get(im_42093, NM(235), SITE(48301)); Value body__42099 = f5016(body3_42083); Value trim__42100 = ({ const Value t77678 = trim_42084; !truthy(t77678) ? t77678 : f5016(trim_42084); });



if (truthy(low9_42092)) {
{ double X_42158 = Jmax(0.0, std::floor(num(f5014(Value(0.0), A3_42078))));
for (; ({ double t77680 = X_42158; less(Value(t77680), f5014(Value(48.0), A3_42078), 0); }); (X_42158 = (X_42158 + 1.0))) {
{
Value b_42159 = ({ const Value t77681[] = {Value(({ double t77683 = ({ double t77682 = X_42158; (t77682 - num(get(A3_42078, NM(7), SITE(48302)))); }); (t77683 / num(get(A3_42078, NM(152), SITE(48303)))); }))}; call(low9_42092, undefined, t77681, uint32_t(1)); });
if (equal(b_42159, null)) {
continue;
}
double q2_42160 = ({ double t77684 = X_42158; f5013(Value(t77684), f5015(add(b_42159, Value(1.6)), A3_42078), high4_42077, S44_42076); });
if (less(element(D11_42094, (q2_42160 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_42161 = std::ceil(f5015(add(b_42159, Value(1.0)), A3_42078));
for (; ({ double t77686 = Y_42161; (t77686 < Jmin(num(high4_42077), f5015(Value((num(base11_42081) - 3.0)), A3_42078))); }); (Y_42161 = (Y_42161 + 1.0))) {
{
double i_42162 = (({ double t77687 = (Y_42161 * num(S44_42076)); (t77687 + X_42158); }) * 4.0);
(void)({ const Value t77688 = element(D11_42094, q2_42160); put(D11_42094, Value(i_42162), t77688); t77688; });
(void)({ const Value t77689 = element(D11_42094, (q2_42160 + 1.0)); put(D11_42094, Value((i_42162 + 1.0)), t77689); t77689; });
(void)({ const Value t77690 = element(D11_42094, (q2_42160 + 2.0)); put(D11_42094, Value((i_42162 + 2.0)), t77690); t77690; });
(void)({ const double t77691 = 255.0; put(D11_42094, Value((i_42162 + 3.0)), Value(t77691)); t77691; });
}
} }
}
} }
}
for (Walk t77692(cuts2_42090); t77692.next();) { const Value t77693 = listOf(t77692.now()); Value z0_42163 = element(t77693, 0.0); Value z1_42164 = element(t77693, 1.0); Value y02_42165 = element(t77693, 2.0); Value y12_42166 = element(t77693, 3.0);
{
Value a2_42168 = f5026(z0_42163, (-1.0), y02_42165, y12_42166, trim__42100, two11_42085, body__42099, D11_42094, A3_42078, high4_42077, S44_42076); Value b_42169 = f5026(z1_42164, 1.0, y02_42165, y12_42166, trim__42100, two11_42085, body__42099, D11_42094, A3_42078, high4_42077, S44_42076);
if ((!truthy(a2_42168) && !truthy(b_42169))) {
continue;
}
{ double Y_42179 = std::ceil(f5015(y12_42166, A3_42078));
for (; ({ double t77695 = Y_42179; (t77695 < f5015(y02_42165, A3_42078)); }); (Y_42179 = (Y_42179 + 1.0))) {
{
Value n3_42180 = ({ const Value t77696[] = {Value(Jround(((({ double t77698 = ({ Value t77697 = get(A3_42078, NM(8), SITE(48304)); (num(t77697) - Y_42179); }); (t77698 / num(get(A3_42078, NM(152), SITE(48305)))); }) - num(y02_42165)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_42166) - num(y02_42165)) * 2.0)) - 1.0))}; call(G.clamp4_264, undefined, t77696, uint32_t(3)); }); double X0_42181 = Jround(num(f5014(z0_42163, A3_42078))); double X1_42182 = Jround(num(f5014(z1_42164, A3_42078)));
{ double X_42183 = X0_42181;
for (; (X_42183 <= X1_42182); (X_42183 = (X_42183 + 1.0))) {
{
double i_42184 = (({ double t77700 = (Y_42179 * num(S44_42076)); (t77700 + X_42183); }) * 4.0); double u_42185 = ((X_42183 - X0_42181) / (X1_42182 - X0_42181));
if (less(element(D11_42094, (i_42184 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_42186 = 0.0;
for (; (e_42186 < 3.0); (e_42186 = (e_42186 + 1.0))) {
(void)({ double t77708 = (i_42184 + e_42186); ({ const Value t77707 = ({ const Value t77702[] = {element(({ Value t77704 = ({ const Value t77703 = a2_42168; truthy(t77703) ? t77703 : b_42169; }); element(t77704, e_42186); }), n3_42180), element(({ Value t77706 = ({ const Value t77705 = b_42169; truthy(t77705) ? t77705 : a2_42168; }); element(t77706, e_42186); }), n3_42180), Value(u_42185)}; call(G.mix3_265, undefined, t77702, uint32_t(3)); }); put(D11_42094, Value(t77708), t77707); t77707; }); });
} }
(void)({ const double t77709 = 255.0; put(D11_42094, Value((i_42184 + 3.0)), Value(t77709)); t77709; });
}
} }
}
} }
}
}
{ Value y_42187 = base11_42081;
for (; ({ Value t77712 = y_42187; less(t77712, add(belt2_42082, Value((truthy(own9_42075) ? 60.0 : 0.0))), 0); }); (void)(y_42187 = ({ Value t77710 = y_42187; add(t77710, Value((1.0 / num(get(A3_42078, NM(152), SITE(48306)))))); }))) {
{
Value a2_42188 = ({ const Value t77713[] = {y_42187}; call(first4_42087, undefined, t77713, uint32_t(1)); }); Value b_42189 = ({ const Value t77714[] = {y_42187}; call(last4_42088, undefined, t77714, uint32_t(1)); });
if (equal(a2_42188, null)) {
continue;
}
Value z0_42190 = (({ Value t77716 = y_42187; less(t77716, element(pipe6_42089, 1.0), 0); }) ? Value(({ Value t77715 = add(a2_42188, Value(2.0)); Jmax(num(t77715), num(add(element(pipe6_42089, 0.0), Value(1.0)))); })) : add(a2_42188, Value(2.0)));
(void)({ Value t77718 = y_42187; f5019((-1.0), z0_42190, t77718, ({ Value t77717 = f5014(z0_42190, A3_42078); f5013(t77717, f5015(y_42187, A3_42078), high4_42077, S44_42076); }), D11_42094, high4_42077, S44_42076, A3_42078); });
(void)({ double t77720 = (num(b_42189) - 2.0); Value t77721 = add(len3_42080, Value(1.0)); Value t77722 = y_42187; f5019(t77720, t77721, t77722, ({ Value t77719 = f5014(Value((num(b_42189) - 2.0)), A3_42078); f5013(t77719, f5015(y_42187, A3_42078), high4_42077, S44_42076); }), D11_42094, high4_42077, S44_42076, A3_42078); });
}
} }
Value one11_42106 = listed({Value(0.0)});
for (Walk t77723(ends4_42079); t77723.next();) { Value q2_42204 = t77723.now();
{
double N8_42205 = std::floor((num(get(edge7_42086, NM(227), SITE(48307))) - num(base11_42081))); Value l_42206 = Value(array());
{ double n3_42215 = 0.0;
for (; (n3_42215 < N8_42205); (n3_42215 = (n3_42215 + 1.0))) {
{
Value y_42216 = add(add(base11_42081, Value(n3_42215)), Value(0.5)); Value z_42217 = ({ const Value t77725 = q2_42204; ({ const Value t77726[] = {y_42216}; invoke(t77725, NM(750), SITE(48308), t77726, uint32_t(1)); }); }); Value x_42218 = ({ const Value t77727 = q2_42204; ({ const Value t77728[] = {y_42216}; invoke(t77727, NM(62), SITE(48309), t77728, uint32_t(1)); }); }); Value p_42219 = f5017(y_42216, trim__42100, two11_42085, body__42099); Value r4_42220 = Value(array()); Value s2_42221 = Value(array());
{ double d2_42224 = 1.0;
for (; (d2_42224 < 6.0); (void)(d2_42224 = (d2_42224 + 0.5))) {
{
(void)({ const Value t77730 = r4_42220; ({ const Value t77731[] = {Value(({ Value t77735 = ({ Value t77733 = element(get(q2_42204, NM(7), SITE(48310)), 0.0); add(t77733, Value(({ double t77732 = (num(x_42218) - d2_42224); (t77732 * num(get(q2_42204, NM(152), SITE(48311)))); }))); }); f5013(t77735, ({ Value t77734 = get(q2_42204, NM(8), SITE(48312)); (num(t77734) - (num(y_42216) * num(get(q2_42204, NM(152), SITE(48313))))); }), high4_42077, S44_42076); }))}; invoke(t77730, NM(2), SITE(48314), t77731, uint32_t(1)); }); });
(void)({ const Value t77736 = s2_42221; ({ const Value t77737[] = {Value(({ Value t77739 = f5014(add(z_42217, Value(({ Value t77738 = get(q2_42204, NM(370), SITE(48315)); (num(t77738) * d2_42224); }))), A3_42078); f5013(t77739, f5015(y_42216, A3_42078), high4_42077, S44_42076); }))}; invoke(t77736, NM(2), SITE(48316), t77737, uint32_t(1)); }); });
}
} }
Value a2_42222 = f5020(r4_42220, p_42219, undefined, D11_42094); Value b_42223 = f5020(s2_42221, p_42219, undefined, D11_42094);
(void)({ const Value t77740 = l_42206; ({ const Value t77741[] = {(truthy(({ const Value t77744 = a2_42222; !truthy(t77744) ? t77744 : b_42223; })) ? ({ const Value t77742 = a2_42222; ({ const Value t77743[] = {Value(function(w5031, "", 2, {b_42223}, 2))}; invoke(t77742, NM(16), SITE(48317), t77743, uint32_t(1)); }); }) : null)}; invoke(t77740, NM(2), SITE(48318), t77741, uint32_t(1)); }); });
}
} }
Value d_42207 = f5021(l_42206, 4.0);
if (!truthy(d_42207)) {
continue;
}
double near15_42208 = 20.0; double far8_42209 = 30.0; Value W22_42210 = ({ const Value t77745[] = {Value(257.0)}; construct(global(NM(213), SITE(48319)), t77745, uint32_t(1)); });
{ double i_42228 = 0.0;
for (; (i_42228 < 257.0); (i_42228 = (i_42228 + 1.0))) {
(void)({ double t77749 = i_42228; ({ const double t77748 = (0.5 * num(({ const Value t77747[] = {Value((i_42228 / 256.0))}; call(G.soft8_4746, undefined, t77747, uint32_t(1)); }))); put(W22_42210, Value(t77749), Value(t77748)); t77748; }); });
} }
Value more8_42213 = ({ const Value t77750 = get(q2_42204, NM(7), SITE(48320)); ({ const Value t77751[] = {Value(function(w5034, "", 1, {q2_42204}, 2))}; invoke(t77750, NM(16), SITE(48321), t77751, uint32_t(1)); }); });
{ double Y_42231 = std::ceil(({ Value t77754 = get(q2_42204, NM(8), SITE(48322)); (num(t77754) - ({ Value t77753 = add(base11_42081, Value(N8_42205)); (num(t77753) * num(get(q2_42204, NM(152), SITE(48323)))); })); }));
for (; ({ double t77756 = Y_42231; (t77756 < ({ Value t77755 = get(q2_42204, NM(8), SITE(48324)); (num(t77755) - (num(base11_42081) * num(get(q2_42204, NM(152), SITE(48325))))); })); }); (Y_42231 = (Y_42231 + 1.0))) {
{
double y_42232 = ({ double t77758 = ({ Value t77757 = get(q2_42204, NM(8), SITE(48326)); (num(t77757) - Y_42231); }); (t77758 / num(get(q2_42204, NM(152), SITE(48327)))); }); Value n3_42233 = ({ const Value t77759[] = {Value(std::floor((y_42232 - num(base11_42081)))), Value(0.0), Value((N8_42205 - 1.0))}; call(G.clamp4_264, undefined, t77759, uint32_t(3)); });
if (!f5032(n3_42233, d_42207)) {
continue;
}
Value x_42234 = ({ const Value t77760 = q2_42204; ({ const Value t77761[] = {Value(y_42232)}; invoke(t77760, NM(62), SITE(48328), t77761, uint32_t(1)); }); }); Value p_42235 = f5017(Value(y_42232), trim__42100, two11_42085, body__42099); double a2_42236 = Jmax(0.0, ({ double t77762 = (num(x_42234) - near15_42208); (t77762 * num(get(q2_42204, NM(152), SITE(48329)))); })); double b_42237 = ({ Value t77763 = add(x_42234, Value(4.0)); (num(t77763) * num(get(q2_42204, NM(152), SITE(48330)))); });
for (Walk t77764(listed({Value(1.0), Value((-1.0))})); t77764.next();) { Value s2_42238 = t77764.now();
{ double v_42239 = std::floor(a2_42236);
for (; (v_42239 < b_42237); (v_42239 = (v_42239 + 1.0))) {
{
double X_42240 = Jround(num(({ Value t77766 = element(get(q2_42204, NM(7), SITE(48331)), 0.0); add(t77766, Value((num(s2_42238) * v_42239))); })));
if (({ double t77767 = std::fabs((X_42240 - num(element(get(q2_42204, NM(7), SITE(48332)), 0.0)))); (t77767 >= (num(get(q2_42204, NM(295), SITE(48333))) - 1.0)); })) {
break;
}
(void)({ double t77769 = (((Y_42231 * num(S44_42076)) + X_42240) * 4.0); Value t77770 = f5033(((num(x_42234) - ({ double t77768 = v_42239; (t77768 / num(get(q2_42204, NM(152), SITE(48334)))); })) / near15_42208), W22_42210); f5030(t77769, t77770, d_42207, n3_42233, p_42235, more8_42213, (less(Value(y_42232), add(belt2_42082, Value(3.0)), 1) ? 0.5 : 0.16), one11_42106, D11_42094); });
}
} }
}
}
} }
Value neg_42214 = ({ const Value t77771 = d_42207; ({ const Value t77772[] = {Value(function(w5035, "", 1, {}, 2))}; invoke(t77771, NM(16), SITE(48335), t77772, uint32_t(1)); }); });
{ double Y_42243 = std::ceil(f5015(add(base11_42081, Value(N8_42205)), A3_42078));
for (; ({ double t77774 = Y_42243; (t77774 < f5015(base11_42081, A3_42078)); }); (Y_42243 = (Y_42243 + 1.0))) {
{
double y_42244 = ({ double t77776 = ({ Value t77775 = get(A3_42078, NM(8), SITE(48336)); (num(t77775) - Y_42243); }); (t77776 / num(get(A3_42078, NM(152), SITE(48337)))); }); Value n3_42245 = ({ const Value t77777[] = {Value(std::floor((y_42244 - num(base11_42081)))), Value(0.0), Value((N8_42205 - 1.0))}; call(G.clamp4_264, undefined, t77777, uint32_t(3)); });
if (!f5032(n3_42245, d_42207)) {
continue;
}
Value z_42246 = ({ const Value t77778 = q2_42204; ({ const Value t77779[] = {Value(y_42244)}; invoke(t77778, NM(750), SITE(48338), t77779, uint32_t(1)); }); }); Value p_42247 = f5017(Value(y_42244), trim__42100, two11_42085, body__42099); Value a2_42248 = f5014(Value((less(get(q2_42204, NM(370), SITE(48339)), Value(0.0), 1) ? (num(z_42246) - 4.0) : (num(z_42246) - far8_42209))), A3_42078); Value b_42249 = f5014((less(get(q2_42204, NM(370), SITE(48340)), Value(0.0), 1) ? add(z_42246, Value(far8_42209)) : add(z_42246, Value(4.0))), A3_42078);
{ double X_42250 = Jmax(0.0, std::floor(num(a2_42248)));
for (; (X_42250 < Jmin(num(S44_42076), num(b_42249))); (X_42250 = (X_42250 + 1.0))) {
(void)({ double t77785 = (({ double t77781 = (Y_42243 * num(S44_42076)); (t77781 + X_42250); }) * 4.0); Value t77786 = f5033((({ double t77784 = (({ double t77783 = ({ double t77782 = X_42250; (t77782 - num(get(A3_42078, NM(7), SITE(48341)))); }); (t77783 / num(get(A3_42078, NM(152), SITE(48342)))); }) - num(z_42246)); (t77784 * num(get(q2_42204, NM(370), SITE(48343)))); }) / far8_42209), W22_42210); f5030(t77785, t77786, neg_42214, n3_42245, p_42247, one11_42106, (less(Value(y_42244), add(belt2_42082, Value(3.0)), 1) ? 0.5 : 0.16), one11_42106, D11_42094); });
} }
}
} }
}
}
{
double N8_42251 = std::floor(num(len3_42080)); Value l_42252 = Value(array()); Value h4_42253 = Value(array());
{ double n3_42256 = 0.0;
for (; (n3_42256 < N8_42251); (n3_42256 = (n3_42256 + 1.0))) {
{
Value y_42257 = ({ const Value t77788[] = {Value((n3_42256 + 0.5))}; call(edge7_42086, undefined, t77788, uint32_t(1)); });
(void)({ const Value t77789 = h4_42253; ({ const Value t77790[] = {y_42257}; invoke(t77789, NM(2), SITE(48344), t77790, uint32_t(1)); }); });
if (equal(y_42257, null)) {
{
(void)({ const Value t77791 = l_42252; ({ const Value t77792[] = {null}; invoke(t77791, NM(2), SITE(48345), t77792, uint32_t(1)); }); });
continue;
}
}
Value s2_42258 = Value(array());
{ double d2_42260 = 0.5;
for (; (d2_42260 < 5.0); (void)(d2_42260 = (d2_42260 + 0.5))) {
(void)({ const Value t77794 = s2_42258; ({ const Value t77795[] = {Value(({ Value t77796 = f5014(Value((n3_42256 + 0.5)), A3_42078); f5013(t77796, f5015(Value((num(y_42257) - d2_42260)), A3_42078), high4_42077, S44_42076); }))}; invoke(t77794, NM(2), SITE(48346), t77795, uint32_t(1)); }); });
} }
Value m3_42259 = f5020(s2_42258, f5017(y_42257, trim__42100, two11_42085, body__42099), undefined, D11_42094);
(void)({ const Value t77797 = l_42252; ({ const Value t77798[] = {({ const Value t77801 = m3_42259; !truthy(t77801) ? t77801 : ({ const Value t77799 = m3_42259; ({ const Value t77800[] = {Value(function(w5037, "", 2, {y_42257, trim__42100, two11_42085, body__42099}, 2))}; invoke(t77799, NM(16), SITE(48347), t77800, uint32_t(1)); }); }); })}; invoke(t77797, NM(2), SITE(48348), t77798, uint32_t(1)); }); });
}
} }
Value d_42254 = f5021(l_42252, 5.0); Value on14_42255 = ({ const Value t77802[] = {({ const Value t77803 = h4_42253; ({ const Value t77804[] = {Value(function(w5038, "", 1, {}, 2))}; invoke(t77803, NM(16), SITE(48349), t77804, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_4747, undefined, t77802, uint32_t(2)); });
if (truthy(d_42254)) {
{ double X_42264 = Jmax(0.0, std::ceil(num(f5014(Value(0.0), A3_42078))));
for (; ({ double t77806 = X_42264; (t77806 < Jmin(num(S44_42076), num(f5014(Value(N8_42251), A3_42078)))); }); (X_42264 = (X_42264 + 1.0))) {
{
Value n3_42265 = ({ const Value t77807[] = {Value(std::floor(({ double t77809 = ({ double t77808 = X_42264; (t77808 - num(get(A3_42078, NM(7), SITE(48350)))); }); (t77809 / num(get(A3_42078, NM(152), SITE(48351)))); }))), Value(0.0), Value((N8_42251 - 1.0))}; call(G.clamp4_264, undefined, t77807, uint32_t(3)); }); Value y_42266 = element(h4_42253, n3_42265);
if (equal(y_42266, null)) {
continue;
}
Value p_42267 = f5017(y_42266, trim__42100, two11_42085, body__42099); Value w_42268 = ({ const Value t77810[] = {Value(((num(element(on14_42255, n3_42265)) * 2.0) - 1.0))}; call(G.clamp4_264, undefined, t77810, uint32_t(1)); });
{ double Y_42269 = std::floor(f5015(add(y_42266, Value(4.0)), A3_42078));
for (; ({ double t77812 = Y_42269; (t77812 < f5015(Value((num(y_42266) - 11.0)), A3_42078)); }); (Y_42269 = (Y_42269 + 1.0))) {
(void)({ double t77817 = (({ double t77813 = (Y_42269 * num(S44_42076)); (t77813 + X_42264); }) * 4.0); f5030(t77817, Value((num(w_42268) * num(({ const Value t77814[] = {Value(((num(y_42266) - ({ double t77816 = ({ Value t77815 = get(A3_42078, NM(8), SITE(48352)); (num(t77815) - Y_42269); }); (t77816 / num(get(A3_42078, NM(152), SITE(48353)))); })) / 11.0))}; call(G.soft8_4746, undefined, t77814, uint32_t(1)); })))), d_42254, n3_42265, p_42267, undefined, MISSING, one11_42106, D11_42094); });
} }
}
} }
}
}
if (truthy(({ const Value t77818 = own9_42075; !truthy(t77818) ? t77818 : Value(less(element(f5017(add(belt2_42082, Value(9.0)), trim__42100, two11_42085, body__42099), 4.0), Value(90.0), 1)); }))) {
{
Value q2_42270 = element(ends4_42079, 0.0); Value more8_42271 = ({ const Value t77819 = get(q2_42270, NM(7), SITE(48354)); ({ const Value t77820[] = {Value(function(w5039, "", 1, {q2_42270}, 2))}; invoke(t77819, NM(16), SITE(48355), t77820, uint32_t(1)); }); }); double half6_42272 = ({ double t77824 = (num(get(q2_42270, NM(295), SITE(48356))) - 2.0); Jmin(t77824, ({ Value t77823 = ({ const Value t77821 = q2_42270; ({ const Value t77822[] = {belt2_42082}; invoke(t77821, NM(62), SITE(48357), t77822, uint32_t(1)); }); }); (num(t77823) * num(get(q2_42270, NM(152), SITE(48358)))); })); });
{ double Y_42274 = std::floor(({ Value t77827 = get(q2_42270, NM(8), SITE(48359)); (num(t77827) - ({ Value t77826 = add(get(edge7_42086, NM(227), SITE(48360)), Value(16.0)); (num(t77826) * num(get(q2_42270, NM(152), SITE(48361)))); })); }));
for (; ({ double t77830 = Y_42274; (t77830 < ({ Value t77829 = get(q2_42270, NM(8), SITE(48362)); (num(t77829) - ({ Value t77828 = add(belt2_42082, Value(1.0)); (num(t77828) * num(get(q2_42270, NM(152), SITE(48363)))); })); })); }); (Y_42274 = (Y_42274 + 1.0))) {
{
double y_42275 = ({ double t77832 = ({ Value t77831 = get(q2_42270, NM(8), SITE(48364)); (num(t77831) - Y_42274); }); (t77832 / num(get(q2_42270, NM(152), SITE(48365)))); }); Value p_42276 = f5017(Value(y_42275), trim__42100, two11_42085, body__42099); double w_42277 = (0.9 * num(({ const Value t77833[] = {Value((((y_42275 - num(belt2_42082)) - 1.0) / 9.0))}; call(G.clamp4_264, undefined, t77833, uint32_t(1)); })));
{ double X_42278 = std::ceil((-half6_42272));
for (; (X_42278 < half6_42272); (X_42278 = (X_42278 + 1.0))) {
{
double i_42279 = (({ double t77836 = (Y_42274 * num(S44_42076)); (t77836 + Jround(num(({ Value t77835 = element(get(q2_42270, NM(7), SITE(48366)), 0.0); add(t77835, Value(X_42278)); })))); }) * 4.0); double k_42280 = (f5018(Value(i_42279), p_42276, Value(0.6), D11_42094) * w_42277);
if ((k_42280 > 0.01)) {
{ double e_42281 = 0.0;
for (; (e_42281 < 3.0); (e_42281 = (e_42281 + 1.0))) {
{
double d_42282 = (({ Value t77838 = element(p_42276, e_42281); (num(t77838) - num(element(D11_42094, (i_42279 + e_42281)))); }) * k_42280);
for (Walk t77839(more8_42271); t77839.next();) { Value o_42283 = t77839.now();
(void)({ const Value t77840 = D11_42094; const Value t77841 = ({ Value t77844 = add(Value(i_42279), o_42283); add(t77844, Value(e_42281)); }); const Value t77842 = element(t77840, t77841); const Value t77843 = add(t77842, Value(d_42282)); put(t77840, t77841, t77843); t77843; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_42284 = element(ends4_42079, 0.0); double half6_42285 = std::floor(num(add(({ const Value t77845 = q2_42284; ({ const Value t77846[] = {belt2_42082}; invoke(t77845, NM(62), SITE(48367), t77846, uint32_t(1)); }); }), Value(4.0)))); Value more8_42286 = ({ const Value t77847 = get(q2_42284, NM(7), SITE(48368)); ({ const Value t77848[] = {Value(function(w5040, "", 1, {q2_42284}, 2))}; invoke(t77847, NM(16), SITE(48369), t77848, uint32_t(1)); }); });
for (Walk t77849(joints_42091); t77849.next();) { const Value t77850 = listOf(t77849.now()); Value y_42288 = element(t77850, 0.0); Value s2_42289 = element(t77850, 1.0);
{
Value p_42290 = f5017(y_42288, trim__42100, two11_42085, body__42099); Value l_42291 = Value(array());
{ double x_42293 = 0.0;
for (; (x_42293 < half6_42285); (x_42293 = (x_42293 + 1.0))) {
{
Value g_42294 = Value(array());
{ double d2_42296 = 0.6;
for (; (d2_42296 < 4.0); (void)(d2_42296 = (d2_42296 + 0.7))) {
(void)({ const Value t77853 = g_42294; ({ const Value t77854[] = {Value(({ Value t77859 = ({ Value t77856 = element(get(q2_42284, NM(7), SITE(48370)), 0.0); add(t77856, Value(({ double t77855 = (x_42293 + 0.5); (t77855 * num(get(q2_42284, NM(152), SITE(48371)))); }))); }); f5013(t77859, ({ Value t77858 = get(q2_42284, NM(8), SITE(48372)); (num(t77858) - ({ double t77857 = (num(y_42288) - (num(s2_42289) * d2_42296)); (t77857 * num(get(q2_42284, NM(152), SITE(48373)))); })); }), high4_42077, S44_42076); }))}; invoke(t77853, NM(2), SITE(48374), t77854, uint32_t(1)); }); });
} }
Value m3_42295 = f5020(g_42294, p_42290, Value(0.6), D11_42094);
(void)({ const Value t77860 = l_42291; ({ const Value t77861[] = {({ const Value t77864 = m3_42295; !truthy(t77864) ? t77864 : ({ const Value t77862 = m3_42295; ({ const Value t77863[] = {Value(function(w5041, "", 2, {p_42290}, 2))}; invoke(t77862, NM(16), SITE(48375), t77863, uint32_t(1)); }); }); })}; invoke(t77860, NM(2), SITE(48376), t77861, uint32_t(1)); }); });
}
} }
Value d_42292 = ({ const bool t77867 = less(lengthOf(({ const Value t77865 = l_42291; ({ const Value t77866[] = {Value(function(w5042, "", 1, {}, 2))}; invoke(t77865, NM(70), SITE(48377), t77866, uint32_t(1)); }); }), SITE(48378)), Value((half6_42285 * 0.15)), 1); !t77867 ? Value(t77867) : f5021(l_42291, 3.0); });
if (truthy(d_42292)) {
{ double Y_42300 = std::floor(({ Value t77870 = get(q2_42284, NM(8), SITE(48379)); (num(t77870) - ({ Value t77869 = add(y_42288, Value((less(s2_42289, Value(0.0), 1) ? 3.0 : 12.0))); (num(t77869) * num(get(q2_42284, NM(152), SITE(48380)))); })); }));
for (; ({ double t77873 = Y_42300; (t77873 < ({ Value t77872 = get(q2_42284, NM(8), SITE(48381)); (num(t77872) - ({ double t77871 = (num(y_42288) - (less(s2_42289, Value(0.0), 1) ? 12.0 : 3.0)); (t77871 * num(get(q2_42284, NM(152), SITE(48382)))); })); })); }); (Y_42300 = (Y_42300 + 1.0))) {
{
Value w_42301 = ({ const Value t77874[] = {Value((((num(y_42288) - ({ double t77876 = ({ Value t77875 = get(q2_42284, NM(8), SITE(48383)); (num(t77875) - Y_42300); }); (t77876 / num(get(q2_42284, NM(152), SITE(48384)))); })) * num(s2_42289)) / 12.0))}; call(G.soft8_4746, undefined, t77874, uint32_t(1)); });
{ double X_42302 = std::ceil(((-half6_42285) * num(get(q2_42284, NM(152), SITE(48385)))));
for (; ({ double t77878 = X_42302; (t77878 < (half6_42285 * num(get(q2_42284, NM(152), SITE(48386))))); }); (X_42302 = (X_42302 + 1.0))) {
(void)({ double t77882 = (({ double t77880 = (Y_42300 * num(S44_42076)); (t77880 + Jround(num(({ Value t77879 = element(get(q2_42284, NM(7), SITE(48387)), 0.0); add(t77879, Value(X_42302)); })))); }) * 4.0); f5030(t77882, w_42301, d_42292, Value(Jmin((half6_42285 - 1.0), std::floor(({ double t77881 = std::fabs(X_42302); (t77881 / num(get(q2_42284, NM(152), SITE(48388)))); })))), p_42290, more8_42286, 0.6, one11_42106, D11_42094); });
} }
}
} }
}
}
}
}
(void)({ const Value t77883 = c2_42074; ({ const Value t77884[] = {im_42093, Value(0.0), Value(0.0)}; invoke(t77883, NM(243), SITE(48389), t77884, uint32_t(3)); }); });
return undefined;
}
// mean 143834
Value f5020(Value l_42137, Value p_42138, Value least_42139, Value D11_42094) { 
double a2_42140 = 0.0; double b_42141 = 0.0; double g_42142 = 0.0; double w_42143 = 0.0;
for (Walk t77907(l_42137); t77907.next();) { Value i_42144 = t77907.now();
{
double k_42145 = f5018(i_42144, p_42138, least_42139, D11_42094);
(void)(w_42143 = (w_42143 + k_42145));
(void)(a2_42140 = ({ double t77908 = a2_42140; (t77908 + (num(element(D11_42094, i_42144)) * k_42145)); }));
(void)(b_42141 = ({ double t77909 = b_42141; (t77909 + (num(element(D11_42094, add(i_42144, Value(1.0)))) * k_42145)); }));
(void)(g_42142 = ({ double t77910 = g_42142; (t77910 + (num(element(D11_42094, add(i_42144, Value(2.0)))) * k_42145)); }));
}
}
return (({ double t77914 = w_42143; (t77914 > (num(lengthOf(l_42137, SITE(48394))) * 0.4)); }) ? listed({Value(({ double t77911 = a2_42140; (t77911 / w_42143); })), Value(({ double t77912 = b_42141; (t77912 / w_42143); })), Value(({ double t77913 = g_42142; (t77913 / w_42143); }))}) : null);
}
// function 144101
Value w5073(const Call& c) { (void)c;     Value p_42408 = c[0]; 
return listed({Value((-num(element(p_42408, 0.0)))), element(p_42408, 1.0)});
}
// function 144477
Value w5134(const Call& c) { (void)c;   const double kS_42432 = num(c.fn->held_()[0]); const double S44_42424 = num(c.fn->held_()[1]); const double sideY_42433 = num(c.fn->held_()[2]); const double TT_42426 = num(c.fn->held_()[3]);  Value p_42798 = c[0]; 
return ({ Value t79408 = element(p_42798, 2.0); f5105(t79408, element(p_42798, 1.0), kS_42432, S44_42424, sideY_42433, TT_42426); });
}
// function 144690
Value w5191(const Call& c) { Globals& G = *now_; (void)c;   const Value l_43028 = c.fn->held_()[0]; const double X_43025 = num(c.fn->held_()[1]); const Value w0_43026 = c.fn->held_()[2]; const Value p_43023 = c.fn->held_()[3]; const Value w1_43027 = c.fn->held_()[4];  const Value t79621 = listOf(c[0]); Value z_43047 = element(t79621, 0.0); Value t_43048 = element(t79621, 1.0); Value i_43049 = c[1]; 
Value u_43050 = element(l_43028, Jmax(0.0, (num(i_43049) - 1.0))); Value v_43051 = element(l_43028, ({ double t79622 = (num(lengthOf(l_43028, SITE(49392))) - 1.0); Jmin(t79622, num(add(i_43049, Value(1.0)))); })); double k_43052 = ({ double t79625 = ({ Value t79623 = element(v_43051, 1.0); (num(t79623) - num(element(u_43050, 1.0))); }); (t79625 / Jmax(0.1, ({ Value t79624 = element(v_43051, 0.0); (num(t79624) - num(element(u_43050, 0.0))); }))); }); Value o_43053 = listed({listed({listed({add(Value(X_43025), w0_43026), get(p_43023, NM(8), SITE(49393)), z_43047}), ({ const Value t79626[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_4753, undefined, t79626, uint32_t(1)); })})});
{ double e_43054 = 0.0;
for (; (e_43054 <= 6.0); (e_43054 = (e_43054 + 1.0))) {
{
double A3_43055 = (((e_43054 / 6.0) * M_PI) / 2.0);
(void)({ const Value t79628 = o_43053; ({ const Value t79629[] = {listed({listed({Value(({ double t79631 = ({ Value t79630 = add(Value(X_43025), w1_43027); (num(t79630) - num(get(p_43023, NM(61), SITE(49394)))); }); (t79631 + (num(get(p_43023, NM(61), SITE(49395))) * std::cos(A3_43055))); })), Value(({ double t79633 = ({ double t79632 = (num(t_43048) - 1.0); (t79632 - num(get(p_43023, NM(61), SITE(49396)))); }); (t79633 + (num(get(p_43023, NM(61), SITE(49397))) * std::sin(A3_43055))); })), z_43047}), ({ const Value t79634[] = {listed({Value(std::cos(A3_43055)), Value(std::sin(A3_43055)), Value(((-k_43052) * std::sin(A3_43055)))})}; call(G.norm2_4753, undefined, t79634, uint32_t(1)); })})}; invoke(t79628, NM(2), SITE(49398), t79629, uint32_t(1)); }); });
}
} }
(void)({ const Value t79635 = o_43053; ({ const Value t79636[] = {listed({listed({Value((X_43025 + ((num(w1_43027) - num(get(p_43023, NM(61), SITE(49399)))) * 0.5))), Value((num(t_43048) - 0.25)), z_43047}), ({ const Value t79637[] = {listed({Value(0.05), Value(1.0), Value((-k_43052))})}; call(G.norm2_4753, undefined, t79637, uint32_t(1)); })}), listed({listed({Value(X_43025), t_43048, z_43047}), ({ const Value t79638[] = {listed({Value(0.0), Value(1.0), Value((-k_43052))})}; call(G.norm2_4753, undefined, t79638, uint32_t(1)); })})}; invoke(t79635, NM(2), SITE(49400), t79636, uint32_t(2)); }); });
{ double e_43056 = (num(lengthOf(o_43053, SITE(49401))) - 2.0);
for (; (e_43056 >= 0.0); (e_43056 = (e_43056 - 1.0))) {
(void)({ const Value t79640 = o_43053; ({ const Value t79641[] = {listed({listed({Value(((2.0 * X_43025) - num(element(element(element(o_43053, e_43056), 0.0), 0.0)))), element(element(element(o_43053, e_43056), 0.0), 1.0), z_43047}), listed({Value((-num(element(element(element(o_43053, e_43056), 1.0), 0.0)))), element(element(element(o_43053, e_43056), 1.0), 1.0), element(element(element(o_43053, e_43056), 1.0), 2.0)})})}; invoke(t79640, NM(2), SITE(49402), t79641, uint32_t(1)); }); });
} }
return o_43053;
}
// plain_ 144699
Value f5192(Value q2_43057, Value put7_42472, Value V5_42471, Value len3_42430) { 
for (Walk t79642(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79642.next();) { Value e_43058 = t79642.now();
(void)({ Value t79643 = element(element(q2_43057, e_43058), 0.0); Value t79644 = listed({Value(0.0), Value(0.0)}); f5107(t79643, t79644, Value(1.0), Value(0.0), element(element(q2_43057, e_43058), 1.0), V5_42471, len3_42430); });
}
return undefined;
}
// nt 144877
Value f5220(Value t2_43307, Value i_43308, Value s2_43299, double N8_43284) { Globals& G = *now_; 
return ({ const Value t79701[] = {listed({Value((num(s2_43299) * std::cos((((num(t2_43307) / N8_43284) * 2.0) * M_PI)))), Value(std::sin((((num(t2_43307) / N8_43284) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_43308)})}; call(G.norm2_4753, undefined, t79701, uint32_t(1)); });
}
// add11 145270
Value f5270(Value side8_43538, Value ends4_43539, Value body4_43540, Value trim_43541, Value o_43542, double mid6_43543, Value n3_43544, Value gl_43529, Value q2_43530, Value out10_43531) { Globals& G = *now_; 
Value sh4_43545 = ({ const Value t79940[] = {gl_43529, made(SHAPE(780), {side8_43538, ends4_43539, body4_43540, trim_43541, get(q2_43530, NM(34), SITE(49537)), o_43542})}; call(G.shape10_8135, undefined, t79940, uint32_t(2)); });
(void)eraseName(sh4_43545, NM(735));
(void)({ const Value t79942 = ({ const Value t79941 = get(get(sh4_43545, NM(1889), SITE(49538)), NM(80), SITE(49539)); !t79941.none() ? t79941 : get(sh4_43545, NM(1889), SITE(49540)); }); set(sh4_43545, NM(1889), t79942, SITE(49541)); t79942; });
(void)({ const Value t79944 = ({ const Value t79943 = get(get(sh4_43545, NM(1434), SITE(49542)), NM(80), SITE(49543)); !t79943.none() ? t79943 : get(sh4_43545, NM(1434), SITE(49544)); }); set(sh4_43545, NM(1434), t79944, SITE(49545)); t79944; });
(void)({ const double t79945 = mid6_43543; set(sh4_43545, NM(58), Value(t79945), SITE(49546)); t79945; });
(void)({ const Value t79946 = n3_43544; set(sh4_43545, NM(126), t79946, SITE(49547)); t79946; });
(void)({ const Value t79947 = get(ends4_43539, NM(146), SITE(49548)); set(sh4_43545, NM(146), t79947, SITE(49549)); t79947; });
(void)({ const Value t79948 = out10_43531; ({ const Value t79949[] = {sh4_43545}; invoke(t79948, NM(2), SITE(49550), t79949, uint32_t(1)); }); });
return undefined;
}
// pits 147453
Value f5301(Value A3_43729, Value s2_43730, double from4_43731, Value K2_43732, Value L5_43733, double veil4_43734, double cover3_43735, Value wet7_43736) { Globals& G = *now_; 
Value w_43737 = get(A3_43729, NM(4), SITE(49694));
if (truthy(({ const Value t80195 = get(w_43737, NM(482), SITE(49695)); truthy(t80195) ? t80195 : get(A3_43729, NM(606), SITE(49696)); }))) {
return undefined;
}
Value age2_43738 = ({ const Value t80196[] = {w_43737}; call(G.ageOf_1840, undefined, t80196, uint32_t(1)); }); Value l_43739 = ({ const Value t80197 = age2_43738; ({ const Value t80198[] = {Value(from4_43731), add(s2_43730, Value(G.SEEN4_4869))}; invoke(t80197, NM(1974), SITE(49697), t80198, uint32_t(2)); }); }); Value gl_43740 = get(A3_43729, NM(522), SITE(49698)); Value T6_43741 = get(A3_43729, NM(1556), SITE(49699)); Value E2_43742 = get(A3_43729, NM(287), SITE(49700));
if (!truthy(lengthOf(l_43739, SITE(49701)))) {
return undefined;
}
double n3_43743 = 0.0;
for (Walk t80199(l_43739); t80199.next();) { Value p_43755 = t80199.now();
{
Value more8_43756 = ({ Value t80200 = G.MORE2_4877; element(t80200, get(p_43755, NM(152), SITE(49702))); }); double a0_43757 = (({ Value t80201 = get(p_43755, NM(103), SITE(49703)); (num(t80201) - num(get(p_43755, NM(85), SITE(49704)))); }) - num(more8_43756)); Value b0_43758 = add(({ Value t80202 = get(p_43755, NM(103), SITE(49705)); add(t80202, get(p_43755, NM(85), SITE(49706))); }), more8_43756); Value q2_43759 = ({ const Value t80203 = w_43737; ({ const Value t80204[] = {get(p_43755, NM(103), SITE(49707))}; invoke(t80203, NM(497), SITE(49708), t80204, uint32_t(1)); }); }); double r4_43760 = (({ double t80206 = G.OURS_289; (t80206 - num(({ const Value t80205[] = {q2_43759}; call(G.nearOf_298, undefined, t80205, uint32_t(1)); }))); }) - 0.01); double left_43761 = (({ double t80208 = G.OURS_289; (t80208 - num(({ const Value t80207[] = {q2_43759}; call(G.farOf_299, undefined, t80207, uint32_t(1)); }))); }) + 0.01); double x02_43762 = ({ double t80210 = Jmax(left_43761, (({ Value t80209 = get(p_43755, NM(7), SITE(49709)); (num(t80209) - num(get(p_43755, NM(4), SITE(49710)))); }) - num(more8_43756))); (t80210 - num(get(p_43755, NM(7), SITE(49711)))); }); double x12_43763 = ({ double t80212 = Jmin(r4_43760, num(add(({ Value t80211 = get(p_43755, NM(7), SITE(49712)); add(t80211, get(p_43755, NM(4), SITE(49713))); }), more8_43756))); (t80212 - num(get(p_43755, NM(7), SITE(49714)))); }); double m3_43764 = Jmax(1.0, std::ceil(({ double t80213 = (num(b0_43758) - a0_43757); (t80213 / G.STEP11_4871); })));
if ((((x12_43763 <= x02_43762) || less(b0_43758, Value(from4_43731), 0)) || ({ double t80215 = ({ double t80214 = n3_43743; (t80214 + ((m3_43764 * 6.0) * G.V2_4870)); }); less(Value(t80215), lengthOf(G.F4_4873, SITE(49715)), 1); }))) {
continue;
}
{ double i_43765 = 0.0;
for (; (i_43765 < m3_43764); (i_43765 = (i_43765 + 1.0))) {
{
double a3_43766 = (a0_43757 + (({ double t80217 = (num(b0_43758) - a0_43757); (t80217 * i_43765); }) / m3_43764)); double b2_43767 = (a0_43757 + (({ double t80218 = (num(b0_43758) - a0_43757); (t80218 * (i_43765 + 1.0)); }) / m3_43764)); Value ya_43768 = ({ const Value t80219 = w_43737; ({ const Value t80220[] = {Value(a3_43766)}; invoke(t80219, NM(42), SITE(49716), t80220, uint32_t(1)); }); }); Value yb_43769 = ({ const Value t80221 = w_43737; ({ const Value t80222[] = {Value(b2_43767)}; invoke(t80221, NM(42), SITE(49717), t80222, uint32_t(1)); }); });
(void)({ const Value t80223 = T6_43741; ({ const Value t80224[] = {Value(a3_43766), G.Q3_4874}; invoke(t80223, NM(81), SITE(49718), t80224, uint32_t(2)); }); });
(void)({ const Value t80225 = T6_43741; ({ const Value t80226[] = {Value(b2_43767), G.R4_4875}; invoke(t80225, NM(81), SITE(49719), t80226, uint32_t(2)); }); });
for (Walk t80227(G.CORNER3_4876); t80227.next();) { const Value t80228 = listOf(t80227.now()); Value e_43770 = element(t80228, 0.0); Value k2_43771 = element(t80228, 1.0);
{
Value t_43772 = (truthy(e_43770) ? G.R4_4875 : G.Q3_4874); double o_43773 = (less(k2_43771, Value(0.0), 0) ? x02_43762 : x12_43763); Value z_43774 = add(get(p_43755, NM(7), SITE(49720)), Value(o_43773));
(void)({ Value t80233 = G.F4_4873; double t80234 = ({ const double t80231 = n3_43743; n3_43743 = (t80231 + 1.0); t80231; }); ({ const double t80232 = ({ Value t80230 = ({ Value t80229 = get(t_43772, NM(7), SITE(49721)); add(t80229, Value((std::cos(num(get(t_43772, NM(60), SITE(49722)))) * num(z_43774)))); }); (num(t80230) - num(element(E2_43742, 0.0))); }); put(t80233, Value(t80234), Value(t80232)); t80232; }); });
(void)({ Value t80238 = G.F4_4873; double t80239 = ({ const double t80236 = n3_43743; n3_43743 = (t80236 + 1.0); t80236; }); ({ const double t80237 = ({ Value t80235 = (truthy(e_43770) ? yb_43769 : ya_43768); (num(t80235) - num(element(E2_43742, 1.0))); }); put(t80238, Value(t80239), Value(t80237)); t80237; }); });
(void)({ Value t80244 = G.F4_4873; double t80245 = ({ const double t80242 = n3_43743; n3_43743 = (t80242 + 1.0); t80242; }); ({ const double t80243 = ({ Value t80241 = ({ Value t80240 = get(t_43772, NM(493), SITE(49723)); add(t80240, Value((std::sin(num(get(t_43772, NM(60), SITE(49724)))) * num(z_43774)))); }); (num(t80241) - num(element(E2_43742, 2.0))); }); put(t80244, Value(t80245), Value(t80243)); t80243; }); });
(void)({ Value t80248 = G.F4_4873; ({ const double t80247 = o_43773; put(t80248, Value(({ const double t80246 = n3_43743; n3_43743 = (t80246 + 1.0); t80246; })), Value(t80247)); t80247; }); });
(void)({ Value t80252 = G.F4_4873; double t80253 = ({ const double t80250 = n3_43743; n3_43743 = (t80250 + 1.0); t80250; }); ({ const double t80251 = ({ double t80249 = (truthy(e_43770) ? b2_43767 : a3_43766); (t80249 - num(get(p_43755, NM(103), SITE(49725)))); }); put(t80252, Value(t80253), Value(t80251)); t80251; }); });
(void)({ Value t80257 = G.F4_4873; double t80258 = ({ const double t80255 = n3_43743; n3_43743 = (t80255 + 1.0); t80255; }); ({ const Value t80256 = ({ Value t80254 = get(p_43755, NM(152), SITE(49726)); add(t80254, Value(Jmin(0.9, num(get(p_43755, NM(64), SITE(49727)))))); }); put(t80257, Value(t80258), t80256); t80256; }); });
(void)({ Value t80261 = G.F4_4873; double t80262 = ({ const double t80259 = n3_43743; n3_43743 = (t80259 + 1.0); t80259; }); ({ const Value t80260 = get(p_43755, NM(7), SITE(49728)); put(t80261, Value(t80262), t80260); t80260; }); });
(void)({ Value t80265 = G.F4_4873; double t80266 = ({ const double t80263 = n3_43743; n3_43743 = (t80263 + 1.0); t80263; }); ({ const Value t80264 = get(p_43755, NM(492), SITE(49729)); put(t80265, Value(t80266), t80264); t80264; }); });
(void)({ Value t80269 = G.F4_4873; double t80270 = ({ const double t80267 = n3_43743; n3_43743 = (t80267 + 1.0); t80267; }); ({ const Value t80268 = get(p_43755, NM(549), SITE(49730)); put(t80269, Value(t80270), t80268); t80268; }); });
{ double c2_43775 = 0.0;
for (; (c2_43775 < 16.0); (c2_43775 = (c2_43775 + 1.0))) {
(void)({ Value t80275 = G.F4_4873; double t80276 = ({ const double t80273 = n3_43743; n3_43743 = (t80273 + 1.0); t80273; }); ({ const Value t80274 = ({ Value t80272 = get(p_43755, NM(365), SITE(49731)); element(t80272, c2_43775); }); put(t80275, Value(t80276), t80274); t80274; }); });
} }
}
}
}
} }
}
}
if (!truthy(n3_43743)) {
return undefined;
}
Value sun_43744 = get(get(K2_43732, NM(602), SITE(49732)), NM(575), SITE(49733)); double up6_43745 = Jmax(0.02, std::sin(num(get(sun_43744, NM(605), SITE(49734))))); double at19_43746 = ({ Value t80279 = add(s2_43730, Value(25.0)); Jmin(num(t80279), num(get(({ const Value t80277 = l_43739; ({ const Value t80278[] = {Value((-1.0))}; invoke(t80277, NM(81), SITE(49735), t80278, uint32_t(1)); }); }), NM(103), SITE(49736)))); }); Value k_43747 = ({ const Value t80280 = age2_43738; ({ const Value t80281[] = {Value(at19_43746)}; invoke(t80280, NM(256), SITE(49737), t80281, uint32_t(1)); }); }); Value Z7_43748 = ({ const Value t80282 = w_43737; ({ const Value t80283[] = {Value(at19_43746)}; invoke(t80282, NM(497), SITE(49738), t80283, uint32_t(1)); }); }); Value M7_43749 = f883(w_43737, Value(at19_43746)); Value a2_43751 = get(({ const Value t80284 = T6_43741; ({ const Value t80285[] = {s2_43730, G.Q3_4874}; invoke(t80284, NM(81), SITE(49739), t80285, uint32_t(2)); }); }), NM(60), SITE(49740)); Value b_43752 = get(({ const Value t80286 = T6_43741; ({ const Value t80287[] = {add(s2_43730, Value(60.0)), G.R4_4875}; invoke(t80286, NM(81), SITE(49741), t80287, uint32_t(2)); }); }), NM(60), SITE(49742)); const Value t80290 = listOf(({ const Value t80288 = age2_43738; ({ const Value t80289[] = {Value(at19_43746)}; invoke(t80288, NM(1530), SITE(49743), t80289, uint32_t(1)); }); })); Value mud_43753 = element(t80290, 0.0); Value sand3_43754 = element(t80290, 1.0);
(void)({ const Value t80291 = gl_43740; ({ const Value t80292[] = {TX(2764), made(SHAPE(786), {listed({Value(({ double t80293 = std::sin(num(get(sun_43744, NM(608), SITE(49744)))); (t80293 * std::cos(num(get(sun_43744, NM(605), SITE(49745))))); })), Value(up6_43745), Value(({ double t80294 = (-std::cos(num(get(sun_43744, NM(608), SITE(49746))))); (t80294 * std::cos(num(get(sun_43744, NM(605), SITE(49747))))); })), Value(({ double t80296 = Jmin(1.0, num(get(L5_43733, NM(585), SITE(49748)))); (t80296 * num(({ const Value t80295[] = {Value(std::sin(num(get(sun_43744, NM(605), SITE(49749))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t80295, uint32_t(3)); }))); }))}), listed({a2_43751, Value(((num(b_43752) - num(a2_43751)) / 60.0)), Value(cover3_43735), Value(veil4_43734)}), mud_43753, sand3_43754, wet7_43736, (truthy(({ const Value t80299 = get(M7_43749, NM(452), SITE(49753)); !truthy(t80299) ? t80299 : Value(!equal(get(M7_43749, NM(452), SITE(49754)), TX(92))); })) ? ({ const Value t80297 = f5302(get(M7_43749, NM(452), SITE(49750)), k_43747); ({ const Value t80298[] = {Value(function(w5304, "", 2, {}, 2))}; invoke(t80297, NM(16), SITE(49751), t80298, uint32_t(1)); }); }) : f5302(get(M7_43749, NM(452), SITE(49752)), k_43747)), listed({Value(1.78), Value((-num(add(({ double t80302 = (3.7 * (num(({ Value t80300 = get(Z7_43748, NM(126), SITE(49755)); add(t80300, get(Z7_43748, NM(302), SITE(49756))); })) - 1.0)); add(Value(t80302), ({ const Value t80301 = get(Z7_43748, NM(1422), SITE(49757)); truthy(t80301) ? t80301 : Value(0.0); })); }), Value(1.78)))))})})}; invoke(t80291, NM(839), SITE(49758), t80292, uint32_t(2)); }); });
(void)({ const Value t80303 = gl_43740; ({ const Value t80304[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80303, NM(76), SITE(49759), t80304, uint32_t(2)); }); });
(void)({ const Value t80305 = gl_43740; ({ const Value t80306[] = {TX(2764), G.F4_4873, Value(n3_43743)}; invoke(t80305, NM(1015), SITE(49760), t80306, uint32_t(3)); }); });
return undefined;
}
// function 148163
Value w5319(const Call& c) { (void)c;     Value n4_43930 = c[0]; 
return Value((num(n4_43930) * 0.5));
}
// function 154350
Value w5370(const Call& c) { (void)c;   const Value x_44359 = c.fn->held_()[0]; const Value P15_44374 = c.fn->held_()[1];  const Value t81724 = listOf(c[0]); Value X_44398 = element(t81724, 0.0); Value Y_44399 = element(t81724, 1.0); Value n3_44400 = c[1]; 
return ({ const Value t81725 = x_44359; const Value t81726 = element(t81725, (truthy(n3_44400) ? TX(257) : TX(258))); ({ Arr* t81727 = array(1); spread(t81727, ({ const Value t81728[] = {X_44398, Value((num(Y_44399) - 0.5))}; call(P15_44374, undefined, t81728, uint32_t(2)); })); const Value t81727r = call(t81726, t81725, t81727->a, uint32_t(t81727->n)); keep(t81727); t81727r; }); });
}
// along3 156430
bool f5431(Value a2_44734, Value b_44735, double ds_44736, double dy_44737, double ox_44738, double oy_44739, double hs_44740, Value hw_44741) { 
double ds0_44742 = std::fabs(({ Value t82381 = get(b_44735, NM(2039), SITE(51208)); (num(t82381) - num(get(a2_44734, NM(2039), SITE(51209)))); })); double dy0_44743 = std::fabs(({ Value t82382 = get(b_44735, NM(865), SITE(51210)); (num(t82382) - num(get(a2_44734, NM(865), SITE(51211)))); })); bool apartS_44744 = (ds0_44742 >= (hs_44740 - 0.02)); bool apartY_44745 = (dy0_44743 >= (num(hw_44741) - 0.02));
return ((apartS_44744 == apartY_44745) ? (ox_44738 < (oy_44739 * 2.0)) : apartS_44744);
}
// function 161711
Value w5452(const Call& c) { (void)c;   const Value was_44950 = c.fn->held_()[0];  Value q3_44956 = c[0]; 
return Value(({ Value t82745 = get(q3_44956, NM(22), SITE(51514)); !equal(t82745, ({ Value t82743; t82743 = ({ const Value t82744 = was_44950; if (t82744.none()) goto L82742; get(t82744, NM(22), SITE(51515)); }); L82742: t82743; })); }));
}
// restOf 170763
Value f5637(Value c2_45800, Box* round53_45462, Box* HANDS3_45430) { Globals& G = *now_; 
Value l_45801 = ({ const Value t84530 = get(({ Value t84529 = G.KITS_130; element(t84529, get(get(c2_45800, NM(717), SITE(53222)), NM(152), SITE(53223))); }), NM(869), SITE(53224)); ({ const Value t84531[] = {Value(function(w5638, "", 1, {c2_45800}, 2))}; invoke(t84530, NM(70), SITE(53225), t84531, uint32_t(1)); }); });
return made(SHAPE(870), {({ const Value t84532[] = {({ const Value t84533 = l_45801; ({ const Value t84534[] = {Value(function(w5639, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS3_45430), 0)}, 2)), Value(0.0)}; invoke(t84533, NM(132), SITE(53226), t84534, uint32_t(2)); }); })}; call(round53_45462->v, undefined, t84532, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t84535 = l_45801; ({ const Value t84536[] = {Value(function(w5640, "", 2, {}, 2)), Value(0.0)}; invoke(t84535, NM(132), SITE(53227), t84536, uint32_t(2)); }); })) / 8.0))))});
}
// late3 170877
Value f5646(Value s2_45812, Value answer3_45502, Box* stamp3_45441, Box* note2_45434, Box* a2_45455, Box* own9_45442, Box* cash3_45436, Box* pay3_45435, Box* worth3_45468, Box* bodily_45489, Box* show4_45470, Box* money2_45461, Box* between6_45445, Box* known5_45439, Box* OWNED2_45488, Box* makeCar2_45456, Box* pick7_45446, Box* carName2_45451, Box* low9_45460, Box* FAULTS2_45431) { 
Value q2_45813 = get(s2_45812, NM(244), SITE(53253));
if (truthy(({ const Value t84560 = q2_45813; !truthy(t84560) ? t84560 : ({ const Value t84558 = get(q2_45813, NM(152), SITE(53254)); ({ const Value t84559[] = {TX(3219)}; invoke(t84558, NM(201), SITE(53255), t84559, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t84561 = null; set(s2_45812, NM(244), t84561, SITE(53256)); t84561; });
(void)f5556(s2_45812, q2_45813, Value((equal(get(q2_45813, NM(152), SITE(53257)), TX(3056)) ? 1.0 : 0.0)), stamp3_45441, note2_45434, a2_45455, own9_45442, cash3_45436, pay3_45435, worth3_45468, bodily_45489, show4_45470, money2_45461, between6_45445, known5_45439, OWNED2_45488, makeCar2_45456, pick7_45446, carName2_45451, low9_45460, FAULTS2_45431);
}
}
return undefined;
}
Value w5646(const Call& c) { (void)c; const Value answer3_45502 = c.fn->held_()[0]; Box* stamp3_45441 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_45434 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_45455 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own9_45442 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_45436 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay3_45435 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_45468 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45489 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45470 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_45461 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_45445 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known5_45439 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_45488 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_45456 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_45446 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_45451 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_45460 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_45431 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5646(c[0], answer3_45502, stamp3_45441, note2_45434, a2_45455, own9_45442, cash3_45436, pay3_45435, worth3_45468, bodily_45489, show4_45470, money2_45461, between6_45445, known5_45439, OWNED2_45488, makeCar2_45456, pick7_45446, carName2_45451, low9_45460, FAULTS2_45431)); }
// home 172312
Value w5735(const Call& c) { Globals& G = *now_; (void)c;   const Value note2_45994 = c.fn->held_()[0]; const Value money2_45998 = c.fn->held_()[1];  Value s2_46136 = c[0]; 
Value e_46137 = get(s2_46136, NM(2239), SITE(53938));
if (equal(get(e_46137, NM(1912), SITE(53939)), TX(2396))) {
{
(void)({ const Value t85228[] = {s2_46136, glue({TX(3320), get(e_46137, NM(91), SITE(53940)), TX(3321), ({ const Value t85229[] = {get(e_46137, NM(2233), SITE(53941))}; call(money2_45998, undefined, t85229, uint32_t(1)); }), TX(3322), get(({ Value t85230 = G.CIRCLES_5682; element(t85230, get(e_46137, NM(104), SITE(53942))); }), NM(91), SITE(53943)), TX(2883)})}; call(note2_45994, undefined, t85228, uint32_t(2)); });
(void)({ const Value t85231 = null; set(get(s2_46136, NM(2074), SITE(53944)), NM(219), t85231, SITE(53945)); t85231; });
}
}
(void)({ const Value t85232 = null; set(s2_46136, NM(2239), t85232, SITE(53946)); t85232; });
return undefined;
}
// function 172330
Value w5740(const Call& c) { (void)c;   const Value may_46015 = c.fn->held_()[0]; const Value s2_46145 = c.fn->held_()[1]; const Value D11_45989 = c.fn->held_()[2]; const Value stamp3_45992 = c.fn->held_()[3]; const Value ready7_46002 = c.fn->held_()[4];  Value c3_46155 = c[0]; 
return Value(!truthy(f5708(s2_46145, c3_46155, D11_45989, stamp3_45992, ready7_46002)));
}
// within4 173125
Value f5814(Value l_46416, double most2_46417) { 
Value c2_46418 = get(l_46416, NM(1137), SITE(54733));
while ((((f5766(c2_46418) * 1.06) > most2_46417) && less(get(c2_46418, NM(6), SITE(54734)), Value(40.0), 1))) {
(void)({ const Value t86163 = c2_46418; const Value t86165 = get(t86163, NM(6), SITE(54735)); const double t86166 = (num(t86165) - 4.0); set(t86163, NM(6), Value(t86166), SITE(54736)); t86166; });
}
while ((((f5766(c2_46418) * 1.06) > most2_46417) && less(get(c2_46418, NM(2007), SITE(54737)), Value(30.0), 1))) {
(void)({ const Value t86167 = c2_46418; const Value t86169 = get(t86167, NM(2007), SITE(54738)); const double t86170 = (num(t86169) - 4.0); set(t86167, NM(2007), Value(t86170), SITE(54739)); t86170; });
}
while ((((f5766(c2_46418) * 1.06) > most2_46417) && less(get(c2_46418, NM(2000), SITE(54740)), Value(30.0), 1))) {
(void)({ const Value t86171 = c2_46418; const Value t86173 = get(t86171, NM(2000), SITE(54741)); const double t86174 = (num(t86173) - 4.0); set(t86171, NM(2000), Value(t86174), SITE(54742)); t86174; });
}
(void)({ const double t86175 = Jmin(num(get(l_46416, NM(774), SITE(54743))), most2_46417); set(l_46416, NM(774), Value(t86175), SITE(54744)); t86175; });
return l_46416;
}
// function 173386
Value w5853(const Call& c) { (void)c;   const Value what_46539 = c.fn->held_()[0];  Value x_46552 = c[0]; 
return Value(!equal(get(x_46552, NM(116), SITE(55108)), what_46539));
}
// act2 174275
Value w5855(const Call& c) { Globals& G = *now_; (void)c;     Value s0_46554 = c[0]; Value name_46555 = c[1]; Value x_46556 = restArgs(c, 2); 
Value s2_46557 = ({ const Value t86577[] = {s0_46554}; call(global(NM(2187), SITE(55110)), undefined, t86577, uint32_t(1)); });
(void)({ Arr* t86578 = array(3); t86578->push(s2_46557); t86578->push(name_46555); spread(t86578, x_46556); const Value t86578r = call(G.run7_8267, undefined, t86578->a, uint32_t(t86578->n)); keep(t86578); t86578r; });
return s2_46557;
}
// function 174521
Value w5886(const Call& c) { Globals& G = *now_; (void)c;   const Value e_46645 = c.fn->held_()[0];  Value x_46651 = c[0]; Value y_46652 = c[1]; 
return Value(({ Value t87031 = ({ const Value t87029[] = {element(get(e_46645, NM(2333), SITE(55542)), x_46651)}; call(G.isRival_5823, undefined, t87029, uint32_t(1)); }); (num(t87031) - num(({ const Value t87030[] = {element(get(e_46645, NM(2333), SITE(55543)), y_46652)}; call(G.isRival_5823, undefined, t87030, uint32_t(1)); }))); }));
}
// function 175061
Value w5927(const Call& c) { (void)c;   const Value e_46806 = c.fn->held_()[0];  Value l_46836 = c[0]; 
return (truthy(get(e_46806, NM(211), SITE(56537))) ? ({ Obj* t87917 = object(2); copyInto(t87917, l_46836); t87917->put(NM(2290), null); Value{t87917}; }) : l_46836);
}
// function 175340
Value w5969(const Call& c) { (void)c;     Value x_46963 = c[0]; Value y_46964 = c[1]; 
return Value(({ Value t88522 = ({ const Value t88518 = regex(TX(3969), ""); ({ const Value t88519[] = {x_46963}; invoke(t88518, NM(72), SITE(57094), t88519, uint32_t(1)); }); }); (num(t88522) - num(({ const Value t88520 = regex(TX(3969), ""); ({ const Value t88521[] = {y_46964}; invoke(t88520, NM(72), SITE(57095), t88521, uint32_t(1)); }); }))); }));
}
// box10 178286
Value f6204(Value c2_47763, Value what_47764) { Globals& G = *now_; 
const Value t90329 = c2_47763; needObject(t90329); Value G22_47765 = get(t90329, NM(703), SITE(58236)); double up6_47766 = 1.62; Value X_47767 = ({ const Value t90330[] = {get(G22_47765, NM(476), SITE(58237)), Value((num(get(G22_47765, NM(186), SITE(58238))) - 1.3)), add(get(G22_47765, NM(186), SITE(58239)), Value(1.3))}; call(G.clamp46_6049, undefined, t90330, uint32_t(3)); }); double y02_47768 = (num(add(Value(up6_47766), get(G22_47765, NM(796), SITE(58240)))) - 0.03); double y12_47769 = 1.0; Value mx_47770 = add(X_47767, Value((({ Value t90331 = get(G22_47765, NM(476), SITE(58241)); less(t90331, get(G22_47765, NM(186), SITE(58242)), 1); }) ? (-0.62) : 0.62))); double dir_47771 = Jsign((num(X_47767) - num(mx_47770))); bool clu_47772 = equal(what_47764, TX(3005));
return made(SHAPE(1003), {what_47764, listed({X_47767, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(3158), what_47764})}), listed({listed({Value(0.02), TX(4240)}), listed({Value(0.86), TX(4241), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(650)}), listed({Value(3.92), TX(650)}), listed({Value(4.27), TX(4240)})}), Value(function(w6205, "at", 1, {Value(y02_47768), Value(y12_47769), mx_47770, Value(dir_47771), X_47767, Value(up6_47766), G22_47765, Value(clu_47772)}, 0))});
}
// function 179112
Value w6263(const Call& c) { (void)c;   const double c2_47995 = num(c.fn->held_()[0]); const Value W9_47999 = c.fn->held_()[1];  Value n3_48010 = c[0]; Value k_48011 = c[1]; 
return ({ Value t91111 = add(TX(4496), k_48011); double t91112 = ((c2_47995 - 0.3) + (num(k_48011) * 0.38)); f6262(t91111, t91112, 1.93, TX(596), made(SHAPE(286), {listed({Value(0.34), Value(0.2)})}), W9_47999); });
}
// function 179469
Value w6281(const Call& c) { Globals& G = *now_; (void)c;   const Value p_48025 = c.fn->held_()[0]; const Value X_48020 = c.fn->held_()[1]; const Value B14_48024 = c.fn->held_()[2]; const Value k_48019 = c.fn->held_()[3]; const Value P15_48016 = c.fn->held_()[4];  Value n3_48075 = c[0]; Value i_48076 = c[1]; 
return ({ Value t91371 = add(TX(4496), i_48076); f6276(t91371, (truthy(({ const Value t91369 = regex(TX(4547), ""); ({ const Value t91370[] = {n3_48075}; invoke(t91369, NM(72), SITE(58774), t91370, uint32_t(1)); }); })) ? G.shell4_6163 : (truthy(({ const Value t91367 = regex(TX(4546), "i"); ({ const Value t91368[] = {n3_48075}; invoke(t91367, NM(72), SITE(58773), t91368, uint32_t(1)); }); })) ? G.piston_6164 : (truthy(({ const Value t91365 = regex(TX(4545), "i"); ({ const Value t91366[] = {n3_48075}; invoke(t91365, NM(72), SITE(58772), t91366, uint32_t(1)); }); })) ? G.pinion_6165 : G.shaft_6166))), p_48025, X_48020, B14_48024, k_48019, P15_48016); });
}
// function 179521
Value w6293(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48027 = c.fn->held_()[0];  Value p2_48094 = c[0]; 
return ({ const Value t91445[] = {p2_48094, made(SHAPE(368), {Value((truthy(get(get(H7_48027, NM(38), SITE(58813)), NM(2440), SITE(58814))) ? 2.0 : (truthy(get(get(H7_48027, NM(38), SITE(58811)), NM(2445), SITE(58812))) ? 1.0 : 0.0)))})}; call(G.overall_6168, undefined, t91445, uint32_t(2)); });
}
// function 180654
Value w6370(const Call& c) { (void)c;     Value p2_48288 = c[0]; 
(void)({ const Value t92044 = p2_48288; ({ const Value t92045[] = {TX(4673), TX(4664)}; invoke(t92044, NM(550), SITE(59105), t92045, uint32_t(2)); }); });
return undefined;
}
// function 181447
Value w6560(const Call& c) { (void)c;   const Value w_48938 = c.fn->held_()[0]; const Value G22_48936 = c.fn->held_()[1]; const Value n3_48937 = c.fn->held_()[2]; const Value c2_48935 = c.fn->held_()[3];  Value p2_48957 = c[0]; 
(void)({ const Value t93260 = p2_48957; ({ const Value t93261[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t93260, NM(239), SITE(59928), t93261, uint32_t(3)); }); });
(void)({ const Value t93262 = p2_48957; ({ const Value t93263[] = {Value(0.0), get(w_48938, NM(61), SITE(59929)), Value(function(w6561, "", 1, {G22_48936, n3_48937, c2_48935}, 2))}; invoke(t93262, NM(664), SITE(59930), t93263, uint32_t(3)); }); });
return undefined;
}
// at 181637
Value w6612(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49124 = c.fn->held_()[0]; const double mx_49127 = num(c.fn->held_()[1]); const double wx_49128 = num(c.fn->held_()[2]); const double wy_49129 = num(c.fn->held_()[3]); const bool cage_49130 = truthy(c.fn->held_()[4]);  Value t_49131 = c[0]; 
Value arc2_49132 = ({ const Value t93548 = ({ const Value t93546[] = {t_49131, Value(0.5), Value(1.5)}; call(G.on9_6250, undefined, t93546, uint32_t(3)); }); truthy(t93548) ? t93548 : ({ const Value t93547[] = {t_49131, Value(1.8), Value(3.0)}; call(G.on9_6250, undefined, t93547, uint32_t(3)); }); }); double f3_49133 = (truthy(arc2_49132) ? (0.55 + (0.45 * std::fabs(({ double t93549 = std::sin((num(t_49131) * 91.0)); (t93549 * std::sin(((num(t_49131) * 57.0) + 1.0))); })))) : 0.0); Value m3_49134 = ({ Value t93550 = get(c2_49124, NM(425), SITE(60079)); Value t93551 = listed({listed({Value(0.0), Value(mx_49127), TX(2327), made(SHAPE(1137), {TX(4822), Value(1.0)})}), listed({Value(3.2), Value(mx_49127), TX(2327), made(SHAPE(181), {TX(4240)})}), listed({Value(4.1), Value(mx_49127), TX(4242)})}); f6103(t_49131, t93550, t93551, made(SHAPE(272), {Value(1.0)})); });
if (less(t_49131, Value(3.2), 0)) {
(void)f6104(m3_49134, Value((wx_49128 - 0.16)), Value(((wy_49129 + 0.02) + (0.012 * std::sin((num(t_49131) * 21.0))))), undefined);
} else {
(void)f6104(m3_49134, Value((wx_49128 - 0.14)), Value(((wy_49129 + 0.03) + (0.04 * num(({ const Value t93552[] = {Value(Jmin(num(t_49131), 4.1)), Value(3.27)}; call(G.swing2_6026, undefined, t93552, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(1138), {made(SHAPE(1139), {Value(1.0), ({ const Value t93553[] = {Value((num(t_49131) / 3.0))}; call(G.clamp51_6246, undefined, t93553, uint32_t(1)); }), Value(cage_49130), Value(f3_49133)}), listed({m3_49134}), made(SHAPE(1140), {Value(wx_49128), Value(wy_49129), Value(f3_49133)}), Value(function(w6613, "fx", 3, {arc2_49132, Value(wx_49128), Value(wy_49129), t_49131}, 2))});
}
// function 188828
Value w6773(const Call& c) { (void)c;   const Value f3_49833 = c.fn->held_()[0]; const Value o_49832 = c.fn->held_()[1];  Value p4_49855 = c[0]; 
return f6765(p4_49855, f3_49833, o_49832);
}
// function 193944
Value w6834(const Call& c) { (void)c;     Value n3_50064 = c[0]; 
return add(n3_50064, TX(2883));
}
// roundel 860
Value w7048(const Call& c) { Globals& G = *now_; (void)c;     Value x_50705 = c[0]; Value X_50706 = c[1]; Value y_50707 = c[2]; Value r4_50708 = c[3]; Value v_50709 = c[4]; Value us_50710 = c[5]; Value over25_50711 = c[6]; 
Value s2_50712 = Value(toStr(v_50709)); Value b_50713 = get(x_50705, NM(25), SITE(64828)); Value c2_50714 = (truthy(over25_50711) ? G.OVER_104 : TX(5442));
if (truthy(us_50710)) {
{
double w_50715 = (num(r4_50708) * 0.92);
(void)({ const Value t98460 = TX(5443); set(x_50705, NM(27), t98460, SITE(64829)); t98460; });
(void)({ const Value t98461 = x_50705; invoke(t98461, NM(119), SITE(64830), nullptr, uint32_t(0)); });
(void)({ const Value t98462 = x_50705; ({ const Value t98463[] = {Value((num(X_50706) - w_50715)), Value((num(y_50707) - num(r4_50708)))}; invoke(t98462, NM(326), SITE(64831), t98463, uint32_t(2)); }); });
(void)({ const Value t98464 = x_50705; ({ const Value t98465[] = {add(X_50706, Value(w_50715)), Value((num(y_50707) - num(r4_50708)))}; invoke(t98464, NM(276), SITE(64832), t98465, uint32_t(2)); }); });
(void)({ const Value t98466 = x_50705; ({ const Value t98467[] = {add(X_50706, Value(w_50715)), add(y_50707, r4_50708)}; invoke(t98466, NM(276), SITE(64833), t98467, uint32_t(2)); }); });
(void)({ const Value t98468 = x_50705; ({ const Value t98469[] = {Value((num(X_50706) - w_50715)), add(y_50707, r4_50708)}; invoke(t98468, NM(276), SITE(64834), t98469, uint32_t(2)); }); });
(void)({ const Value t98470 = x_50705; invoke(t98470, NM(277), SITE(64835), nullptr, uint32_t(0)); });
(void)({ const Value t98471 = x_50705; invoke(t98471, NM(204), SITE(64836), nullptr, uint32_t(0)); });
(void)({ const double t98472 = 0.0; set(x_50705, NM(25), Value(t98472), SITE(64837)); t98472; });
(void)({ const Value t98473 = TX(5442); set(x_50705, NM(289), t98473, SITE(64838)); t98473; });
(void)({ const double t98474 = 1.2; set(x_50705, NM(290), Value(t98474), SITE(64839)); t98474; });
(void)({ const Value t98475 = x_50705; ({ const Value t98476[] = {Value(((num(X_50706) - (num(r4_50708) * 0.92)) + 1.8)), Value(((num(y_50707) - num(r4_50708)) + 1.8)), Value(((num(r4_50708) * 1.84) - 3.6)), Value(((num(r4_50708) * 2.0) - 3.6))}; invoke(t98475, NM(637), SITE(64840), t98476, uint32_t(4)); }); });
(void)({ const Value t98478 = ({ const Value t98477[] = {Value((num(r4_50708) * 0.56)), Value(700.0)}; call(G.F_31, undefined, t98477, uint32_t(2)); }); set(x_50705, NM(26), t98478, SITE(64841)); t98478; });
(void)({ const Value t98479 = TX(11); set(x_50705, NM(31), t98479, SITE(64842)); t98479; });
(void)({ const Value t98480 = TX(5442); set(x_50705, NM(27), t98480, SITE(64843)); t98480; });
(void)({ const Value t98481 = x_50705; ({ const Value t98482[] = {TX(2040), X_50706, Value((num(y_50707) - (num(r4_50708) * 0.3)))}; invoke(t98481, NM(33), SITE(64844), t98482, uint32_t(3)); }); });
(void)({ const Value t98483 = TX(13); set(x_50705, NM(31), t98483, SITE(64845)); t98483; });
(void)({ Value t98485 = add(y_50707, Value((num(r4_50708) * 0.72))); f4(x_50705, s2_50712, X_50706, t98485, ({ const Value t98484[] = {Value((num(r4_50708) * (less(lengthOf(s2_50712, SITE(64846)), Value(2.0), 1) ? 1.0 : 1.14))), Value(700.0)}; call(G.F_31, undefined, t98484, uint32_t(2)); }), c2_50714, TX(11)); });
}
} else {
{
(void)({ const Value t98486 = TX(5444); set(x_50705, NM(27), t98486, SITE(64847)); t98486; });
(void)({ const Value t98487 = x_50705; invoke(t98487, NM(119), SITE(64848), nullptr, uint32_t(0)); });
(void)({ const Value t98488 = x_50705; ({ const Value t98489[] = {X_50706, y_50707, r4_50708, Value(0.0), Value(G.TAU_33)}; invoke(t98488, NM(275), SITE(64849), t98489, uint32_t(5)); }); });
(void)({ const Value t98490 = x_50705; invoke(t98490, NM(204), SITE(64850), nullptr, uint32_t(0)); });
(void)({ const double t98491 = 0.0; set(x_50705, NM(25), Value(t98491), SITE(64851)); t98491; });
(void)({ const Value t98492 = TX(5443); set(x_50705, NM(27), t98492, SITE(64852)); t98492; });
(void)({ const Value t98493 = x_50705; invoke(t98493, NM(119), SITE(64853), nullptr, uint32_t(0)); });
(void)({ const Value t98494 = x_50705; ({ const Value t98495[] = {X_50706, y_50707, Value((num(r4_50708) * 0.78)), Value(0.0), Value(G.TAU_33)}; invoke(t98494, NM(275), SITE(64854), t98495, uint32_t(5)); }); });
(void)({ const Value t98496 = x_50705; invoke(t98496, NM(204), SITE(64855), nullptr, uint32_t(0)); });
double z_50716 = (num(r4_50708) * (less(lengthOf(s2_50712, SITE(64856)), Value(2.0), 1) ? 0.84 : 1.06));
(void)({ Value t98498 = add(y_50707, Value((z_50716 * 0.36))); f4(x_50705, s2_50712, X_50706, t98498, ({ const Value t98497[] = {Value(z_50716), Value(700.0)}; call(G.F_31, undefined, t98497, uint32_t(2)); }), c2_50714, TX(11)); });
}
}
(void)({ const Value t98499 = b_50713; set(x_50705, NM(25), t98499, SITE(64857)); t98499; });
return undefined;
}
// function 996
Value w7078(const Call& c) { (void)c;   const Value k_50828 = c.fn->held_()[0];  Value c2_50829 = c[0]; 
return Value(equal(get(c2_50829, NM(152), SITE(65178)), k_50828));
}
// back 1883
Value w7187(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51181 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4]; const Value figured_51198 = c.fn->held_()[5]; const Value LEAN0_51188 = c.fn->held_()[6];  Value p_51411 = c[0]; Value S44_51412 = c[1]; Value D11_51413 = c[2]; 
Value W9_51414 = TX(5675);
(void)({ const Value t100030 = p_51411; ({ const Value t100031[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(676), TX(5676), Value(1.4)}; invoke(t100030, NM(581), SITE(66086), t100031, uint32_t(5)); }); });
(void)({ const Value t100032 = p_51411; ({ const Value t100033[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4444), TX(5540), Value(1.0)}; invoke(t100032, NM(581), SITE(66087), t100033, uint32_t(5)); }); });
for (Walk t100034(listed({Value((-60.0)), Value(60.0)})); t100034.next();) { Value x_51415 = t100034.now();
(void)({ const Value t100035 = p_51411; ({ const Value t100036[] = {x_51415, Value((-14.0)), Value(58.6), TX(5610), TX(5677)}; invoke(t100035, NM(914), SITE(66088), t100036, uint32_t(5)); }); });
}
for (Walk t100037(get(self, NM(477), SITE(66089))); t100037.next();) { Value x_51416 = t100037.now();
(void)({ const Value t100038 = p_51411; ({ const Value t100039[] = {x_51416, Value(26.0), Value(23.0), TX(5610), TX(5677)}; invoke(t100038, NM(914), SITE(66090), t100039, uint32_t(5)); }); });
}
(void)({ const Value t100040 = p_51411; ({ const Value t100041[] = {S44_51412, Value(56.0), made(SHAPE(1298), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51414, W9_51414, W9_51414})})}; invoke(t100040, NM(2732), SITE(66091), t100041, uint32_t(3)); }); });
(void)({ const Value t100042 = p_51411; ({ const Value t100043[] = {S44_51412, get(S44_51412, NM(24), SITE(66092)), get(S44_51412, NM(130), SITE(66093)), Value(53.5), Value(6.0), TX(5678)}; invoke(t100042, NM(1112), SITE(66094), t100043, uint32_t(6)); }); });
(void)({ const Value t100044 = p_51411; ({ const Value t100045[] = {S44_51412, Value(39.0), Value(12.0), W9_51414, made(SHAPE(1311), {DIN3_51181})}; invoke(t100044, NM(2733), SITE(66095), t100045, uint32_t(5)); }); });
(void)({ const Value t100046 = p_51411; ({ const Value t100047[] = {add(TX(5580), get(S44_51412, NM(2734), SITE(66096))), Value(60.0), Value((-33.0)), Value(7.4), TX(5679)}; invoke(t100046, NM(440), SITE(66097), t100047, uint32_t(5)); }); });
(void)({ Value t100048 = f7148(D11_51413, TOP17_51190, bodyOf3_51180); f7159(p_51411, (-60.0), (-14.0), 61.0, t100048, made(SHAPE(1307), {Value(20.0), W9_51414, Value((-128.0)), Value(128.0)}), figured_51198, LEAN0_51188, U2_51179); });
(void)({ const Value t100049 = p_51411; ({ const Value t100050[] = {get(U2_51179, NM(126), SITE(66098)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5679)}; invoke(t100049, NM(440), SITE(66099), t100050, uint32_t(5)); }); });
{ double i_51417 = 0.0;
for (; (i_51417 <= 10.0); (i_51417 = (i_51417 + 1.0))) {
{
Value a2_51418 = ({ const Value t100052[] = {Value((218.0 - (i_51417 * 7.6)))}; call(clk2_51168, undefined, t100052, uint32_t(1)); }); double c2_51419 = std::cos(num(a2_51418)); double s2_51420 = std::sin(num(a2_51418)); double l_51421 = (truthy(Jmod(i_51417, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t100053 = p_51411; ({ const Value t100054[] = {W9_51414, Value((truthy(Jmod(i_51417, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_51419 * 56.0))), Value(((-14.0) + (s2_51420 * 56.0))), Value((60.0 + (c2_51419 * (56.0 - l_51421)))), Value(((-14.0) + (s2_51420 * (56.0 - l_51421))))}; invoke(t100053, NM(49), SITE(66100), t100054, uint32_t(6)); }); });
}
} }
(void)({ const Value t100055 = p_51411; ({ const Value t100056[] = {TX(5483), Value(60.0), Value(25.0), Value(6.6), TX(5679), made(SHAPE(185), {Value(5.4)})}; invoke(t100055, NM(440), SITE(66101), t100056, uint32_t(6)); }); });
for (Walk t100057(({ const Value t100059 = get(self, NM(477), SITE(66102)); invoke(t100059, NM(71), SITE(66103), nullptr, uint32_t(0)); })); t100057.next();) { const Value t100058 = listOf(t100057.now()); Value i_51422 = element(t100058, 0.0); Value x_51423 = element(t100058, 1.0);
{
{ double k_51424 = 0.0;
for (; (k_51424 <= 4.0); (k_51424 = (k_51424 + 1.0))) {
{
Value w_51425 = ({ const Value t100061[] = {Value(((-56.0) + (k_51424 * 28.0)))}; call(clk2_51168, undefined, t100061, uint32_t(1)); }); double c2_51426 = std::cos(num(w_51425)); double s2_51427 = std::sin(num(w_51425)); bool hot3_51428 = (truthy(i_51422) ? (k_51424 == 4.0) : (k_51424 == 0.0));
(void)({ const Value t100062 = p_51411; ({ const Value t100063[] = {(hot3_51428 ? TX(5678) : (truthy(({ const Value t100064 = i_51422; !truthy(t100064) ? t100064 : Value((k_51424 == 0.0)); })) ? TX(5680) : W9_51414)), Value((truthy(Jmod(k_51424, 4.0)) ? 1.2 : 3.0)), add(x_51423, Value((c2_51426 * 20.0))), Value((26.0 + (s2_51427 * 20.0))), add(x_51423, Value((c2_51426 * 14.5))), Value((26.0 + (s2_51427 * 14.5)))}; invoke(t100062, NM(49), SITE(66104), t100063, uint32_t(6)); }); });
}
} }
(void)({ const Value t100065 = p_51411; ({ const Value t100066[] = {(truthy(i_51422) ? TX(5490) : TX(5487)), x_51423, Value(41.0), Value(7.0), TX(5679), made(SHAPE(185), {Value(5.4)})}; invoke(t100065, NM(440), SITE(66105), t100066, uint32_t(6)); }); });
}
}
(void)({ const Value t100067 = p_51411; ({ const Value t100068[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5681), TX(5682)}; invoke(t100067, NM(476), SITE(66106), t100068, uint32_t(7)); }); });
{ double i_51429 = 0.0;
for (; (i_51429 < 6.0); (i_51429 = (i_51429 + 1.0))) {
(void)({ const Value t100070 = p_51411; ({ const Value t100071[] = {Value((44.0 + (i_51429 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5683), TX(5684), Value(0.8)}; invoke(t100070, NM(476), SITE(66107), t100071, uint32_t(8)); }); });
} }
(void)({ const Value t100072 = p_51411; ({ const Value t100073[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5685), TX(5686)}; invoke(t100072, NM(154), SITE(66108), t100073, uint32_t(7)); }); });
return undefined;
}
// live 2927
Value w7264(const Call& c) { (void)c; Value self = c.self;  const Value water5_51173 = c.fn->held_()[0]; const Value clamp64_51170 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2];  Value p_52018 = c[0]; Value S44_52019 = c[1]; Value D11_52020 = c[2]; Value v_52021 = c[3]; 
Value t_52022 = get(v_52021, NM(174), SITE(66979)); Value N8_52023 = TX(5976); Value R03_52024 = TX(5977); Value off3_52025 = TX(5978); Value on14_52026 = listed({Value(!!truthy(get(t_52022, NM(2695), SITE(66980)))), ({ const Value t101565 = get(v_52021, NM(220), SITE(66981)); !truthy(t101565) ? t101565 : Value(less(({ const Value t101564 = get(t_52022, NM(2693), SITE(66982)); !t101564.none() ? t101564 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t101567 = get(v_52021, NM(220), SITE(66983)); !truthy(t101567) ? t101567 : Value(less(({ const Value t101566 = get(t_52022, NM(2694), SITE(66984)); truthy(t101566) ? t101566 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t101568 = get(self, NM(207), SITE(66985)); ({ const Value t101569[] = {Value(function(w7265, "", 2, {p_52018, v_52021, on14_52026}, 2))}; invoke(t101568, NM(21), SITE(66986), t101569, uint32_t(1)); }); });
(void)({ const Value t101570 = p_52018; ({ const Value t101571[] = {get(v_52021, NM(1110), SITE(66987)), Value(110.0), Value(39.0), Value(21.0), R03_52024, off3_52025, made(SHAPE(1331), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t101570, NM(2738), SITE(66988), t101571, uint32_t(7)); }); });
(void)({ const Value t101572 = p_52018; ({ const Value t101573[] = {(truthy(get(v_52021, NM(220), SITE(66990))) ? Value(Jround(num(({ const Value t101574 = get(t_52022, NM(2584), SITE(66989)); !t101574.none() ? t101574 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R03_52024, off3_52025, made(SHAPE(1331), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t101572, NM(2738), SITE(66991), t101573, uint32_t(7)); }); });
(void)({ const Value t101575 = p_52018; ({ const Value t101576[] = {get(v_52021, NM(38), SITE(66992)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t101577 = v_52021; ({ const Value t101578[] = {R03_52024, TX(5979)}; invoke(t101577, NM(190), SITE(66993), t101578, uint32_t(2)); }); }), off3_52025, made(SHAPE(1332), {Value(20.0), Value(0.08)})}; invoke(t101575, NM(2738), SITE(66994), t101576, uint32_t(7)); }); });
(void)({ const Value t101579 = p_52018; ({ const Value t101580[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t101581[] = {t_52022}; call(water5_51173, undefined, t101581, uint32_t(1)); }), TX(5980)}; invoke(t101579, NM(2737), SITE(66995), t101580, uint32_t(7)); }); });
(void)({ const Value t101582 = p_52018; ({ const Value t101583[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t101584[] = {Value((num(({ const Value t101585 = get(t_52022, NM(2694), SITE(66996)); truthy(t101585) ? t101585 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp64_51170, undefined, t101584, uint32_t(3)); }), TX(5980)}; invoke(t101582, NM(2737), SITE(66997), t101583, uint32_t(7)); }); });
(void)({ const Value t101586 = p_52018; ({ const Value t101587[] = {Value((-120.0)), Value((-30.0)), ({ const Value t101588[] = {Value(((-60.0) + (240.0 * num(({ const Value t101589[] = {Value((num((truthy(get(v_52021, NM(220), SITE(66999))) ? ({ const Value t101590 = get(t_52022, NM(2054), SITE(66998)); truthy(t101590) ? t101590 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp64_51170, undefined, t101589, uint32_t(3)); })))))}; call(clk2_51168, undefined, t101588, uint32_t(1)); }), TX(5533), Value(44.0), Value(4.0), N8_52023, Value(9.0)}; invoke(t101586, NM(1512), SITE(67000), t101587, uint32_t(8)); }); });
(void)({ const Value t101591 = p_52018; ({ const Value t101592[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5981)}; invoke(t101591, NM(349), SITE(67001), t101592, uint32_t(4)); }); });
(void)({ const Value t101593 = p_52018; ({ const Value t101594[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5591)}; invoke(t101593, NM(48), SITE(67002), t101594, uint32_t(5)); }); });
(void)({ const Value t101595 = p_52018; ({ const Value t101596[] = {Value(76.0), Value(2.0), ({ const Value t101597 = p_52018; ({ const Value t101598[] = {S44_52019, get(v_52021, NM(0), SITE(67003))}; invoke(t101597, NM(1502), SITE(67004), t101598, uint32_t(2)); }); }), TX(5533), Value(76.0), Value(6.0), N8_52023, Value(15.0)}; invoke(t101595, NM(1512), SITE(67005), t101596, uint32_t(8)); }); });
(void)({ const Value t101599 = p_52018; ({ const Value t101600[] = {Value(76.0), Value(2.0), Value(14.0), TX(5981)}; invoke(t101599, NM(349), SITE(67006), t101600, uint32_t(4)); }); });
(void)({ const Value t101601 = p_52018; ({ const Value t101602[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5591)}; invoke(t101601, NM(48), SITE(67007), t101602, uint32_t(5)); }); });
return undefined;
}
// max 3072
Value w7277(const Call& c) { (void)c;     Value r4_52104 = c[0]; 
return Value((std::ceil(((num(r4_52104) * 1.1) / 1000.0)) * 1000.0));
}
// function 3299
Value w7299(const Call& c) { (void)c;   const Value p_52248 = c.fn->held_()[0];  const Value t102172 = listOf(c[0]); Value c2_52260 = element(t102172, 0.0); Value on14_52261 = element(t102172, 1.0); Value i_52262 = c[1]; 
return ({ const Value t102173 = p_52248; ({ const Value t102174[] = {Value(((-22.0) + (num(i_52262) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on14_52261) ? c2_52260 : TX(5798))}; invoke(t102173, NM(476), SITE(67325), t102174, uint32_t(6)); }); });
}
// max 3367
Value w7306(const Call& c) { (void)c;     Value r4_52298 = c[0]; 
return Value((std::ceil(((num(r4_52298) * 1.05) / 1000.0)) * 1000.0));
}
// function 5174
Value w7450(const Call& c) { (void)c;     Value q2_53120 = c[0]; Value i_53121 = c[1]; 
return Value((num(q2_53120) * (truthy(double(i32(num(i_53121)) & i32(1.0))) ? 0.965 : 0.975)));
}
// live 5709
Value w7487(const Call& c) { (void)c; Value self = c.self;    Value p_53336 = c[0]; Value S44_53337 = c[1]; Value D11_53338 = c[2]; Value v_53339 = c[3]; 
(void)({ const Value t104804 = TX(6380); set(get(p_53336, NM(7), SITE(69003)), NM(27), t104804, SITE(69004)); t104804; });
{ double i_53340 = 0.0;
for (; (i_53340 < 40.0); (i_53340 = (i_53340 + 1.0))) {
if (truthy(({ const Value t104806 = v_53339; ({ const Value t104807[] = {Value(({ double t104808 = ((i_53340 + 0.5) / 40.0); (t104808 * num(get(S44_53337, NM(130), SITE(69005)))); }))}; invoke(t104806, NM(66), SITE(69006), t104807, uint32_t(1)); }); }))) {
{
Value u_53341 = ({ const Value t104809 = self; ({ const Value t104810[] = {Value((i_53340 / 40.0))}; invoke(t104809, NM(145), SITE(69007), t104810, uint32_t(1)); }); });
(void)({ const Value t104811 = get(p_53336, NM(7), SITE(69008)); ({ const Value t104812[] = {({ const Value t104813 = self; ({ const Value t104814[] = {Value((i_53340 / 40.0))}; invoke(t104813, NM(477), SITE(69009), t104814, uint32_t(1)); }); }), add(Value(10.0), u_53341), Value(3.4), Value((36.0 - num(u_53341)))}; invoke(t104811, NM(46), SITE(69010), t104812, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t104815 = p_53336; ({ const Value t104816[] = {get(v_53339, NM(38), SITE(69011)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t104817 = v_53339; ({ const Value t104818[] = {TX(6380), TX(6381)}; invoke(t104817, NM(190), SITE(69012), t104818, uint32_t(2)); }); }), TX(6382), made(SHAPE(1299), {Value(20.0)})}; invoke(t104815, NM(2738), SITE(69013), t104816, uint32_t(7)); }); });
(void)({ const Value t104819 = p_53336; ({ const Value t104820[] = {get(v_53339, NM(1110), SITE(69014)), Value(4.0), Value((-32.0)), Value(24.0), TX(6380), TX(6382), made(SHAPE(1300), {Value(3.0), Value(50.0)})}; invoke(t104819, NM(2738), SITE(69015), t104820, uint32_t(7)); }); });
return undefined;
}
// css 7479
Value w7659(const Call& c) { (void)c;     Value v_54223 = c[0]; Value t107305 = c[1]; if (t107305.undef()) t107305 = Value(1.0); Value a2_54224 = t107305; 
return glue({TX(218), ({ const Value t107306 = v_54223; ({ const Value t107307[] = {Value(function(w7660, "", 1, {}, 2))}; invoke(t107306, NM(16), SITE(71012), t107307, uint32_t(1)); }); }), TX(1), a2_54224, TX(22)});
}
// box 9088
Value w7873(const Call& c) { (void)c;     Value L5_55074 = c[0]; 
double a2_55075 = 9.0; double b_55076 = (-9.0); double d_55077 = 9.0; double e_55078 = (-9.0);
for (Walk t109339(L5_55074); t109339.next();) { Value l_55079 = t109339.now();
for (Walk t109340(l_55079); t109340.next();) { const Value t109341 = listOf(t109340.now()); Value x_55080 = element(t109341, 0.0); Value y_55081 = element(t109341, 1.0);
{
(void)(a2_55075 = Jmin(a2_55075, num(x_55080)));
(void)(b_55076 = Jmax(b_55076, num(x_55080)));
(void)(d_55077 = Jmin(d_55077, num(y_55081)));
(void)(e_55078 = Jmax(e_55078, num(y_55081)));
}
}
}
return listed({Value(a2_55075), Value(b_55076), Value(d_55077), Value(e_55078)});
}
// function 10210
Value w7939(const Call& c) { Globals& G = *now_; (void)c;     const Value t110199 = listOf(c[0]); Value m3_55553 = element(t110199, 0.0); Value d_55554 = element(t110199, 1.0); 
return listed({add(TX(6832), m3_55553), ({ const Value t110200[] = {Value(34.0), glue({TX(6833), d_55554, TX(3000)})}; call(G.pic_352, undefined, t110200, uint32_t(2)); })});
}
// wear2 10598
Value w7972(const Call& c) { Globals& G = *now_; (void)c;     Value i_55717 = c[0]; Value v_55718 = c[1]; 
(void)({ const Value t110554 = v_55718; put(G.mine_381, i_55717, t110554); t110554; });
return undefined;
}
// ov 10662
Value w7987(const Call& c) { (void)c;     Value x_55756 = c[0]; Value y_55757 = c[1]; Value a2_55758 = c[2]; Value t110594 = c[3]; if (t110594.undef()) t110594 = a2_55758; Value b_55759 = t110594; 
return glue({TX(89), Value((num(x_55756) - num(a2_55758))), TX(1), y_55757, TX(6898), a2_55758, TX(1), b_55759, TX(2757), add(x_55756, a2_55758), TX(1), y_55757, TX(6898), a2_55758, TX(1), b_55759, TX(2757), Value((num(x_55756) - num(a2_55758))), TX(1), y_55757, TX(91)});
}
// eye 11078
Value w8034(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55985 = c[0]; Value y_55986 = c[1]; Value r4_55987 = c[2]; 
(void)({ const Value t110862 = P15_55985; ({ const Value t110863[] = {({ const Value t110864[] = {Value(0.0), y_55986, add(r4_55987, Value(1.6))}; call(G.ov2_416, undefined, t110864, uint32_t(3)); }), TX(116)}; invoke(t110862, NM(116), SITE(73833), t110863, uint32_t(2)); }); });
(void)({ const Value t110865 = P15_55985; ({ const Value t110866[] = {TX(117), glue({TX(122), Value((num(y_55986) - num(r4_55987))), TX(6898), r4_55987, TX(1), r4_55987, TX(6914), add(y_55986, r4_55987), TX(91)})}; invoke(t110865, NM(133), SITE(73834), t110866, uint32_t(2)); }); });
(void)({ const Value t110867 = P15_55985; ({ const Value t110868[] = {({ const Value t110869[] = {Value(0.0), y_55986, add(r4_55987, Value(1.6))}; call(G.ov2_416, undefined, t110869, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t110867, NM(117), SITE(73835), t110868, uint32_t(4)); }); });
return undefined;
}
// vanface 12159
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56280 = c[0]; Value t111851 = c[1]; if (t111851.undef()) t111851 = Value(88.0); Value W9_56281 = t111851; 
(void)({ Value t111853 = ({ const Value t111852[] = {listed({Value((num(W9_56281) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W9_56281) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W9_56281, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W9_56281) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W9_56281) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_444, undefined, t111852, uint32_t(5)); }); double t111854 = (num(W9_56281) - 18.0); f97(P15_56280, t111853, Value(76.0), Value(104.0), Value(t111854), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111855 = P15_56280; ({ const Value t111856[] = {TX(143), ({ const Value t111857[] = {listed({Value((num(W9_56281) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W9_56281, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W9_56281, Value(4.0)), Value(104.0), Value(5.0)}), listed({W9_56281, Value(100.0), Value(3.0)})}; call(G.pp_444, undefined, t111857, uint32_t(4)); })}; invoke(t111855, NM(133), SITE(74129), t111856, uint32_t(2)); }); });
return undefined;
}
// back 12262
Value w8144(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56294 = c[0]; 
(void)({ const Value t111953[] = {P15_56294, TX(6993)}; call(G.line_468, undefined, t111953, uint32_t(2)); });
(void)({ const Value t111954 = P15_56294; ({ const Value t111955[] = {({ const Value t111956[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t111956, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111954, NM(116), SITE(74155), t111955, uint32_t(3)); }); });
(void)({ const Value t111957[] = {P15_56294, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(6994), Value(true), Value(1.4)}; call(G.lam_7223, undefined, t111957, uint32_t(5)); });
(void)({ const Value t111958 = P15_56294; ({ const Value t111959[] = {({ const Value t111960[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx3_445, undefined, t111960, uint32_t(5)); }), TX(119)}; invoke(t111958, NM(116), SITE(74156), t111959, uint32_t(2)); }); });
(void)({ const Value t111961 = P15_56294; ({ const Value t111962[] = {TX(287), ({ const Value t111963[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx3_445, undefined, t111963, uint32_t(5)); })}; invoke(t111961, NM(133), SITE(74157), t111962, uint32_t(2)); }); });
(void)({ const Value t111964 = P15_56294; ({ const Value t111965[] = {TX(6995), Value(0.8), TX(123), Value(0.5)}; invoke(t111964, NM(128), SITE(74158), t111965, uint32_t(4)); }); });
return undefined;
}
// function 12701
Value w8173(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56368 = c.fn->held_()[0];   
(void)({ const Value t112558 = P15_56368; ({ const Value t112559[] = {({ const Value t112560[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx3_445, undefined, t112560, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t112558, NM(116), SITE(74318), t112559, uint32_t(2)); }); });
(void)({ const Value t112561 = P15_56368; ({ const Value t112562[] = {({ const Value t112563[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t112563, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112561, NM(116), SITE(74319), t112562, uint32_t(3)); }); });
return undefined;
}
// lid 12978
Value w8193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56410 = c[0]; 
for (Walk t112815(listed({Value(98.0), Value(128.0), Value(158.0)})); t112815.next();) { Value y_56411 = t112815.now();
{
(void)({ const Value t112816 = P15_56410; ({ const Value t112817[] = {({ const Value t112818[] = {Value((-122.0)), y_56411, Value(122.0), add(y_56411, Value(5.0))}; call(G.bx3_445, undefined, t112818, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112816, NM(116), SITE(74393), t112817, uint32_t(2)); }); });
}
}
return undefined;
}
// first 13595
Value w8243(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56517 = c[0]; 
(void)({ const Value t113468 = P15_56517; ({ const Value t113469[] = {TX(7072), Value(2.6), TX(152), Value(1.0)}; invoke(t113468, NM(117), SITE(74569), t113469, uint32_t(4)); }); });
(void)({ const Value t113470 = P15_56517; ({ const Value t113471[] = {TX(7073), Value(1.6), TX(152), Value(1.0)}; invoke(t113470, NM(117), SITE(74570), t113471, uint32_t(4)); }); });
(void)({ const Value t113472 = P15_56517; ({ const Value t113473[] = {({ const Value t113474[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx3_445, undefined, t113474, uint32_t(4)); }), TX(119)}; invoke(t113472, NM(129), SITE(74571), t113473, uint32_t(2)); }); });
return undefined;
}
// lid 14843
Value w8337(const Call& c) { (void)c;     Value P15_56747 = c[0]; 
(void)({ const Value t114756 = P15_56747; ({ const Value t114757[] = {TX(7152), TX(165), Value(0.9)}; invoke(t114756, NM(116), SITE(74977), t114757, uint32_t(3)); }); });
return undefined;
}
// beacon 15708
Value w8394(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56924 = c[0]; Value x_56925 = c[1]; Value y_56926 = c[2]; 
(void)({ const Value t115806 = P15_56924; ({ const Value t115807[] = {({ const Value t115808[] = {Value((num(x_56925) - 6.0)), y_56926, add(x_56925, Value(6.0)), add(y_56926, Value(4.0)), Value(1.0)}; call(G.bx3_445, undefined, t115808, uint32_t(5)); }), TX(119)}; invoke(t115806, NM(116), SITE(75381), t115807, uint32_t(2)); }); });
Value d_56927 = ({ const Value t115809[] = {Value((num(x_56925) - 5.0)), add(y_56926, Value(3.0)), add(x_56925, Value(5.0)), add(y_56926, Value(14.0)), Value(4.0)}; call(G.bx3_445, undefined, t115809, uint32_t(5)); });
(void)({ const Value t115810 = P15_56924; ({ const Value t115811[] = {d_56927, TX(149)}; invoke(t115810, NM(116), SITE(75382), t115811, uint32_t(2)); }); });
(void)({ const Value t115812 = P15_56924; ({ const Value t115813[] = {d_56927, add(y_56926, Value(3.0)), add(y_56926, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115812, NM(127), SITE(75383), t115813, uint32_t(4)); }); });
return undefined;
}
// rear 18156
Value w8514(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57512 = c[0]; 
Value B14_57513 = ({ const Value t120251[] = {G.S4_593, TX(8043)}; call(G.hull_578, undefined, t120251, uint32_t(2)); });
(void)({ const Value t120252 = P15_57512; ({ const Value t120253[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t120252, NM(150), SITE(76901), t120253, uint32_t(3)); }); });
(void)({ const Value t120254 = P15_57512; ({ const Value t120255[] = {({ const Value t120256[] = {TX(8044)}; call(G.m_577, undefined, t120256, uint32_t(1)); }), TX(70)}; invoke(t120254, NM(116), SITE(76902), t120255, uint32_t(2)); }); });
(void)({ const Value t120257 = P15_57512; ({ const Value t120258[] = {B14_57513}; invoke(t120257, NM(116), SITE(76903), t120258, uint32_t(1)); }); });
(void)({ const Value t120259[] = {P15_57512, B14_57513, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t120259, uint32_t(6)); });
(void)({ const Value t120260 = P15_57512; ({ const Value t120261[] = {({ const Value t120262[] = {TX(8045)}; call(G.s_576, undefined, t120262, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120260, NM(135), SITE(76904), t120261, uint32_t(4)); }); });
Value G22_57514 = ({ const Value t120263[] = {TX(8046)}; call(G.m_577, undefined, t120263, uint32_t(1)); });
(void)({ const Value t120264 = P15_57512; ({ const Value t120265[] = {G22_57514, TX(70)}; invoke(t120264, NM(116), SITE(76905), t120265, uint32_t(2)); }); });
(void)({ const Value t120266 = P15_57512; ({ const Value t120267[] = {({ const Value t120268[] = {TX(8047)}; call(G.m_577, undefined, t120268, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t120266, NM(127), SITE(76906), t120267, uint32_t(4)); }); });
(void)({ const Value t120269 = P15_57512; ({ const Value t120270[] = {TX(287), ({ const Value t120271[] = {TX(8048)}; call(G.m_577, undefined, t120271, uint32_t(1)); }), TX(6943)}; invoke(t120269, NM(133), SITE(76907), t120270, uint32_t(3)); }); });
(void)({ const Value t120272 = P15_57512; ({ const Value t120273[] = {({ const Value t120274[] = {TX(8049)}; call(G.s_576, undefined, t120274, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120272, NM(135), SITE(76908), t120273, uint32_t(4)); }); });
Value H7_57515 = ({ const Value t120275[] = {TX(8050)}; call(G.s_576, undefined, t120275, uint32_t(1)); });
(void)({ const Value t120276 = P15_57512; ({ const Value t120277[] = {H7_57515}; invoke(t120276, NM(129), SITE(76909), t120277, uint32_t(1)); }); });
(void)({ const Value t120278 = P15_57512; ({ const Value t120279[] = {H7_57515, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.95)})})}; invoke(t120278, NM(135), SITE(76910), t120279, uint32_t(4)); }); });
(void)({ const Value t120280 = P15_57512; ({ const Value t120281[] = {H7_57515, Value(0.35), TX(123), Value(0.4)}; invoke(t120280, NM(128), SITE(76911), t120281, uint32_t(4)); }); });
Value L5_57516 = ({ const Value t120282[] = {TX(8051)}; call(G.m_577, undefined, t120282, uint32_t(1)); });
(void)({ const Value t120283 = P15_57512; ({ const Value t120284[] = {L5_57516}; invoke(t120283, NM(116), SITE(76912), t120284, uint32_t(1)); }); });
(void)({ const Value t120285 = P15_57512; ({ const Value t120286[] = {L5_57516, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.55)}), listed({Value(0.72), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120285, NM(127), SITE(76913), t120286, uint32_t(4)); }); });
(void)({ const Value t120287 = P15_57512; ({ const Value t120288[] = {({ const Value t120289[] = {TX(8052)}; call(G.s_576, undefined, t120289, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120287, NM(117), SITE(76914), t120288, uint32_t(4)); }); });
(void)({ const Value t120290 = P15_57512; ({ const Value t120291[] = {TX(8053), Value(0.4), TX(123), Value(0.8)}; invoke(t120290, NM(128), SITE(76915), t120291, uint32_t(4)); }); });
(void)({ const Value t120292 = P15_57512; ({ const Value t120293[] = {({ const Value t120294[] = {TX(8054)}; call(G.s_576, undefined, t120294, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t120292, NM(117), SITE(76916), t120293, uint32_t(4)); }); });
for (Walk t120295(listed({listed({Value(73.6), Value(80.6), TX(143)}), listed({Value(58.4), Value(81.8), TX(144)})})); t120295.next();) { const Value t120296 = listOf(t120295.now()); Value x_57523 = element(t120296, 0.0); Value y_57524 = element(t120296, 1.0); Value k_57525 = element(t120296, 2.0);
{
(void)({ const Value t120297 = P15_57512; ({ const Value t120298[] = {({ const Value t120299[] = {x_57523, y_57524, Value(7.0)}; call(G.ring_579, undefined, t120299, uint32_t(3)); }), TX(70)}; invoke(t120297, NM(129), SITE(76917), t120298, uint32_t(2)); }); });
(void)({ const Value t120300 = P15_57512; ({ const Value t120301[] = {TX(60), ({ const Value t120302[] = {x_57523, y_57524, Value(6.3)}; call(G.ring_579, undefined, t120302, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t120300, NM(133), SITE(76918), t120301, uint32_t(3)); }); });
(void)({ const Value t120303 = P15_57512; ({ const Value t120304[] = {({ const Value t120305[] = {x_57523, y_57524, Value(3.7)}; call(G.ring_579, undefined, t120305, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t120303, NM(129), SITE(76919), t120304, uint32_t(2)); }); });
(void)({ const Value t120306 = P15_57512; ({ const Value t120307[] = {k_57525, ({ const Value t120308[] = {x_57523, y_57524, Value(2.6)}; call(G.ring_579, undefined, t120308, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t120306, NM(133), SITE(76920), t120307, uint32_t(3)); }); });
(void)({ const Value t120309 = P15_57512; ({ const Value t120310[] = {({ const Value t120311[] = {x_57523, y_57524, Value(3.5)}; call(G.ring_579, undefined, t120311, uint32_t(3)); }), Value((num(y_57524) - 3.5)), add(y_57524, Value(3.5)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t120309, NM(135), SITE(76921), t120310, uint32_t(4)); }); });
(void)({ const Value t120312 = P15_57512; ({ const Value t120313[] = {({ const Value t120314[] = {x_57523, y_57524, Value(2.6)}; call(G.ring_579, undefined, t120314, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t120312, NM(128), SITE(76922), t120313, uint32_t(4)); }); });
}
}
(void)({ const Value t120315 = P15_57512; ({ const Value t120316[] = {({ const Value t120317[] = {TX(8055)}; call(G.m_577, undefined, t120317, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.45), TX(281), Value(0.02)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t120315, NM(127), SITE(76923), t120316, uint32_t(4)); }); });
Value U2_57517 = ({ const Value t120318[] = {TX(8056)}; call(G.m_577, undefined, t120318, uint32_t(1)); });
(void)({ const Value t120319 = P15_57512; ({ const Value t120320[] = {U2_57517, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.86), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t120319, NM(127), SITE(76924), t120320, uint32_t(4)); }); });
(void)({ const Value t120321 = P15_57512; ({ const Value t120322[] = {({ const Value t120323[] = {TX(8057)}; call(G.s_576, undefined, t120323, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120321, NM(128), SITE(76925), t120322, uint32_t(4)); }); });
(void)({ const Value t120324 = P15_57512; ({ const Value t120325[] = {({ const Value t120326[] = {TX(8058)}; call(G.s_576, undefined, t120326, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t120324, NM(128), SITE(76926), t120325, uint32_t(4)); }); });
Value K2_57518 = ({ const Value t120327[] = {TX(8059)}; call(G.s_576, undefined, t120327, uint32_t(1)); });
(void)({ const Value t120328 = P15_57512; ({ const Value t120329[] = {K2_57518, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.34)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t120328, NM(135), SITE(76927), t120329, uint32_t(4)); }); });
(void)({ const Value t120330 = P15_57512; ({ const Value t120331[] = {({ const Value t120332[] = {TX(8060)}; call(G.s_576, undefined, t120332, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120330, NM(117), SITE(76928), t120331, uint32_t(4)); }); });
(void)({ const Value t120333 = P15_57512; ({ const Value t120334[] = {({ const Value t120335[] = {TX(8061)}; call(G.s_576, undefined, t120335, uint32_t(1)); }), Value(0.3), TX(123), Value(0.3)}; invoke(t120333, NM(128), SITE(76929), t120334, uint32_t(4)); }); });
(void)({ const Value t120336 = P15_57512; ({ const Value t120337[] = {({ const Value t120338[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box3_580, undefined, t120338, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t120336, NM(129), SITE(76930), t120337, uint32_t(3)); }); });
(void)({ const Value t120339 = P15_57512; ({ const Value t120340[] = {({ const Value t120341[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring_579, undefined, t120341, uint32_t(3)); }), TX(70)}; invoke(t120339, NM(116), SITE(76931), t120340, uint32_t(2)); }); });
(void)({ const Value t120342 = P15_57512; ({ const Value t120343[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t120342, NM(136), SITE(76932), t120343, uint32_t(4)); }); });
for (Walk t120344(listed({Value(43.0), Value(70.0)})); t120344.next();) { Value x_57526 = t120344.now();
(void)({ const Value t120345 = P15_57512; ({ const Value t120346[] = {({ const Value t120347[] = {x_57526, Value((less(x_57526, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring_579, undefined, t120347, uint32_t(3)); }), Value(0.25), TX(123), Value(0.7)}; invoke(t120345, NM(128), SITE(76933), t120346, uint32_t(4)); }); });
}
(void)({ const Value t120348 = P15_57512; ({ const Value t120349[] = {({ const Value t120350[] = {TX(8062)}; call(G.m_577, undefined, t120350, uint32_t(1)); }), TX(70)}; invoke(t120348, NM(116), SITE(76934), t120349, uint32_t(2)); }); });
Value D11_57519 = ({ const Value t120351[] = {TX(8063)}; call(G.m_577, undefined, t120351, uint32_t(1)); });
(void)({ const Value t120352 = P15_57512; ({ const Value t120353[] = {D11_57519, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t120352, NM(116), SITE(76935), t120353, uint32_t(2)); }); });
(void)({ const Value t120354 = P15_57512; ({ const Value t120355[] = {D11_57519, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t120354, NM(127), SITE(76936), t120355, uint32_t(4)); }); });
Value J4_57520 = ({ const Value t120356[] = {TX(8064)}; call(G.m_577, undefined, t120356, uint32_t(1)); });
(void)({ const Value t120357 = P15_57512; ({ const Value t120358[] = {J4_57520}; invoke(t120357, NM(116), SITE(76937), t120358, uint32_t(1)); }); });
(void)({ const Value t120359 = P15_57512; ({ const Value t120360[] = {J4_57520, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t120359, NM(127), SITE(76938), t120360, uint32_t(4)); }); });
(void)({ const Value t120361 = P15_57512; ({ const Value t120362[] = {J4_57520, Value(0.3), TX(123), Value(0.6)}; invoke(t120361, NM(117), SITE(76939), t120362, uint32_t(4)); }); });
(void)({ const Value t120363 = P15_57512; ({ const Value t120364[] = {({ const Value t120365[] = {TX(8065)}; call(G.s_576, undefined, t120365, uint32_t(1)); })}; invoke(t120363, NM(129), SITE(76940), t120364, uint32_t(1)); }); });
(void)({ const Value t120366 = P15_57512; ({ const Value t120367[] = {({ const Value t120368[] = {TX(8065)}; call(G.s_576, undefined, t120368, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.35)})})}; invoke(t120366, NM(135), SITE(76941), t120367, uint32_t(4)); }); });
(void)({ const Value t120369 = P15_57512; ({ const Value t120370[] = {({ const Value t120371[] = {TX(8065)}; call(G.s_576, undefined, t120371, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t120369, NM(128), SITE(76942), t120370, uint32_t(4)); }); });
(void)({ const Value t120372 = P15_57512; ({ const Value t120373[] = {({ const Value t120374[] = {TX(8066)}; call(G.s_576, undefined, t120374, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120372, NM(129), SITE(76943), t120373, uint32_t(2)); }); });
Value E2_57521 = ({ const Value t120375[] = {TX(8067)}; call(G.s_576, undefined, t120375, uint32_t(1)); });
(void)({ const Value t120376 = P15_57512; ({ const Value t120377[] = {E2_57521, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t120376, NM(129), SITE(76944), t120377, uint32_t(2)); }); });
(void)({ const Value t120378 = P15_57512; ({ const Value t120379[] = {E2_57521, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t120378, NM(135), SITE(76945), t120379, uint32_t(4)); }); });
(void)({ const Value t120380 = P15_57512; ({ const Value t120381[] = {E2_57521, Value(0.4), TX(70), Value(0.7)}; invoke(t120380, NM(128), SITE(76946), t120381, uint32_t(4)); }); });
(void)({ const Value t120382 = P15_57512; ({ const Value t120383[] = {({ const Value t120384[] = {TX(8068)}; call(G.s_576, undefined, t120384, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t120382, NM(129), SITE(76947), t120383, uint32_t(2)); }); });
Value O2_57522 = ({ const Value t120385[] = {TX(8069)}; call(G.s_576, undefined, t120385, uint32_t(1)); });
(void)({ const Value t120386 = P15_57512; ({ const Value t120387[] = {O2_57522, TX(70)}; invoke(t120386, NM(129), SITE(76948), t120387, uint32_t(2)); }); });
{ double y_57527 = 29.2; double q2_57528 = 0.0;
for (; (y_57527 < 41.6); (void)(y_57527 = (y_57527 + 0.95)), (q2_57528 = (q2_57528 + 1.0))) {
{ double x_57529 = (54.6 + (Jmod(q2_57528, 2.0) * 0.6));
for (; (x_57529 < 80.0); (void)(x_57529 = (x_57529 + 1.2))) {
if ((({ double t120390 = x_57529; (t120390 > (54.0 + (Jmax(0.0, (35.0 - y_57527)) * 0.85))); }) && ({ double t120391 = x_57529; (t120391 < (79.6 - (Jmax(0.0, (34.0 - y_57527)) * 1.1))); }))) {
(void)({ const Value t120392 = P15_57512; ({ const Value t120393[] = {({ const Value t120394[] = {Value(x_57529), Value(y_57527), Value(0.3)}; call(G.ring_579, undefined, t120394, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t120392, NM(129), SITE(76949), t120393, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120395 = P15_57512; ({ const Value t120396[] = {O2_57522, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t120395, NM(128), SITE(76950), t120396, uint32_t(4)); }); });
for (Walk t120397(listed({Value(73.8), Value(61.8)})); t120397.next();) { Value x_57530 = t120397.now();
{
(void)({ const Value t120398 = P15_57512; ({ const Value t120399[] = {x_57530, Value(35.4), Value(5.3)}; invoke(t120398, NM(153), SITE(76951), t120399, uint32_t(3)); }); });
(void)({ const Value t120400 = P15_57512; ({ const Value t120401[] = {({ const Value t120402[] = {x_57530, Value(35.4), Value(5.0)}; call(G.ring_579, undefined, t120402, uint32_t(3)); }), Value(0.4), TX(116), Value(0.9)}; invoke(t120400, NM(128), SITE(76952), t120401, uint32_t(4)); }); });
(void)({ const Value t120403 = P15_57512; ({ const Value t120404[] = {({ const Value t120405[] = {x_57530, Value(35.4), Value(4.2)}; call(G.ring_579, undefined, t120405, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120403, NM(135), SITE(76953), t120404, uint32_t(4)); }); });
}
}
(void)({ const Value t120406 = P15_57512; ({ const Value t120407[] = {({ const Value t120408[] = {TX(8070)}; call(G.s_576, undefined, t120408, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120406, NM(128), SITE(76954), t120407, uint32_t(4)); }); });
return undefined;
}
// at2 19715
Value w8552(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57703 = c[0]; Value b_57704 = c[1]; Value t_57705 = c[2]; 
return ({ const Value t120988[] = {a2_57703, ({ const Value t120989[] = {b_57704, a2_57703}; call(G.sub_627, undefined, t120989, uint32_t(2)); }), t_57705}; call(G.add_626, undefined, t120988, uint32_t(3)); });
}
// FOOT 19724
Value w8558(const Call& c) { Globals& G = *now_; (void)c;     Value l_57714 = c[0]; 

return listed({({ const Value t121036[] = {f8559((-16.5), 5.2, l_57714), Value(4.6), Value(3.8)}; call(G.st_636, undefined, t121036, uint32_t(3)); }), ({ const Value t121037[] = {f8559((-11.5), 5.8, l_57714), Value(5.8), Value(4.4)}; call(G.st_636, undefined, t121037, uint32_t(3)); }), ({ const Value t121038[] = {f8559((-4.0), 4.9, l_57714), Value(4.9), Value(4.8)}; call(G.st_636, undefined, t121038, uint32_t(3)); }), ({ const Value t121039[] = {f8559(3.0, 3.5, l_57714), Value(3.5), Value(4.9)}; call(G.st_636, undefined, t121039, uint32_t(3)); }), ({ const Value t121040[] = {f8559(7.5, 3.0, l_57714), Value(2.7), Value(3.9)}; call(G.st_636, undefined, t121040, uint32_t(3)); })});
}
// function 24022
Value w8667(const Call& c) { (void)c;     Value a2_58025 = c[0]; Value b2_58026 = c[1]; 
return add(a2_58025, element(b2_58026, 0.0));
}
// function 24028
Value w8670(const Call& c) { (void)c;     Value t_58030 = c[0]; 
return ({ const Value t121704 = regex(TX(466), ""); ({ const Value t121705[] = {t_58030}; invoke(t121704, NM(72), SITE(77620), t121705, uint32_t(1)); }); });
}
// side22 27450
Value w8802(const Call& c) { (void)c;     Value P15_58599 = c[0]; Value d_58600 = c[1]; Value x02_58601 = c[2]; Value x12_58602 = c[3]; Value stops2_58603 = c[4]; 
(void)({ const Value t125903 = P15_58599; ({ const Value t125904[] = {d_58600, x02_58601, x12_58602, stops2_58603}; invoke(t125903, NM(131), SITE(79042), t125904, uint32_t(4)); }); });
(void)({ const Value t125905 = get(P15_58599, NM(186), SITE(79043)); invoke(t125905, NM(35), SITE(79044), nullptr, uint32_t(0)); });
(void)({ const Value t125906 = get(P15_58599, NM(186), SITE(79045)); ({ const Value t125907[] = {Value((-1.0)), Value(1.0)}; invoke(t125906, NM(188), SITE(79046), t125907, uint32_t(2)); }); });
(void)({ const Value t125908 = P15_58599; ({ const Value t125909[] = {d_58600, x02_58601, x12_58602, stops2_58603}; invoke(t125908, NM(131), SITE(79047), t125909, uint32_t(4)); }); });
(void)({ const Value t125910 = get(P15_58599, NM(186), SITE(79048)); invoke(t125910, NM(40), SITE(79049), nullptr, uint32_t(0)); });
return undefined;
}
// draw 28928
Value w8872(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58921 = c[0]; 
Value o_58922 = TX(9229);
(void)({ const Value t127594 = P15_58921; ({ const Value t127595[] = {o_58922, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t127594, NM(117), SITE(79692), t127595, uint32_t(4)); }); });
(void)({ const Value t127596 = P15_58921; ({ const Value t127597[] = {TX(9230), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t127596, NM(117), SITE(79693), t127597, uint32_t(4)); }); });
(void)({ const Value t127598 = P15_58921; ({ const Value t127599[] = {TX(9231), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t127598, NM(128), SITE(79694), t127599, uint32_t(4)); }); });
(void)({ const Value t127600 = P15_58921; ({ const Value t127601[] = {TX(9232), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t127600, NM(128), SITE(79695), t127601, uint32_t(4)); }); });
(void)({ const Value t127602 = P15_58921; ({ const Value t127603[] = {TX(9233), TX(70)}; invoke(t127602, NM(129), SITE(79696), t127603, uint32_t(2)); }); });
(void)({ const Value t127604 = P15_58921; ({ const Value t127605[] = {TX(9234), Value(0.7), TX(152), Value(0.85)}; invoke(t127604, NM(128), SITE(79697), t127605, uint32_t(4)); }); });
for (Walk t127606(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t127606.next();) { const Value t127607 = listOf(t127606.now()); Value x_58923 = element(t127607, 0.0); Value y_58924 = element(t127607, 1.0);
(void)({ const Value t127608 = P15_58921; ({ const Value t127609[] = {({ const Value t127610[] = {x_58923, y_58924, Value(2.2), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t127610, uint32_t(5)); }), TX(119)}; invoke(t127608, NM(129), SITE(79698), t127609, uint32_t(2)); }); });
}
(void)({ const Value t127611 = P15_58921; ({ const Value t127612[] = {TX(9235), TX(70)}; invoke(t127611, NM(116), SITE(79699), t127612, uint32_t(2)); }); });
(void)({ const Value t127613 = P15_58921; ({ const Value t127614[] = {TX(9236), Value(0.9), TX(152), Value(0.85)}; invoke(t127613, NM(128), SITE(79700), t127614, uint32_t(4)); }); });
(void)({ const Value t127615 = P15_58921; ({ const Value t127616[] = {({ const Value t127617[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t127617, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t127615, NM(116), SITE(79701), t127616, uint32_t(2)); }); });
(void)({ const Value t127618 = P15_58921; ({ const Value t127619[] = {({ const Value t127620[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t127620, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t127618, NM(127), SITE(79702), t127619, uint32_t(4)); }); });
(void)({ const Value t127621 = P15_58921; ({ const Value t127622[] = {({ const Value t127623[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t127623, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t127621, NM(117), SITE(79703), t127622, uint32_t(4)); }); });
(void)({ const Value t127624 = P15_58921; ({ const Value t127625[] = {({ const Value t127626[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_805, undefined, t127626, uint32_t(3)); }), TX(152), Value(0.85)}; invoke(t127624, NM(116), SITE(79704), t127625, uint32_t(3)); }); });
(void)({ const Value t127627 = P15_58921; ({ const Value t127628[] = {({ const Value t127629[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_805, undefined, t127629, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t127627, NM(116), SITE(79705), t127628, uint32_t(2)); }); });
return undefined;
}
// rr 29775
Value w8913(const Call& c) { (void)c;     Value x_59149 = c[0]; Value y_59150 = c[1]; Value w_59151 = c[2]; Value h4_59152 = c[3]; Value t129051 = c[4]; if (t129051.undef()) t129051 = Value(1.0); Value r4_59153 = t129051; 
return glue({TX(89), add(x_59149, r4_59153), TX(1), y_59150, TX(69), Value((num(add(x_59149, w_59151)) - num(r4_59153))), TX(1), y_59150, TX(90), add(x_59149, w_59151), TX(1), y_59150, TX(67), add(x_59149, w_59151), TX(1), add(y_59150, r4_59153), TX(69), add(x_59149, w_59151), TX(1), Value((num(add(y_59150, h4_59152)) - num(r4_59153))), TX(90), add(x_59149, w_59151), TX(1), add(y_59150, h4_59152), TX(67), Value((num(add(x_59149, w_59151)) - num(r4_59153))), TX(1), add(y_59150, h4_59152), TX(69), add(x_59149, r4_59153), TX(1), add(y_59150, h4_59152), TX(90), x_59149, TX(1), add(y_59150, h4_59152), TX(67), x_59149, TX(1), Value((num(add(y_59150, h4_59152)) - num(r4_59153))), TX(69), x_59149, TX(1), add(y_59150, r4_59153), TX(90), x_59149, TX(1), y_59150, TX(67), add(x_59149, r4_59153), TX(1), y_59150, TX(91)});
}
// draw 30597
Value w8956(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59359 = c[0]; 
Value c2_59360 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_59361 = TX(9814);
(void)({ const Value t130532 = P15_59359; ({ const Value t130533[] = {d_59361, c2_59360}; invoke(t130532, NM(116), SITE(80836), t130533, uint32_t(2)); }); });
(void)({ const Value t130534 = P15_59359; ({ const Value t130535[] = {d_59361, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t130534, NM(127), SITE(80837), t130535, uint32_t(4)); }); });
(void)({ const Value t130536 = P15_59359; ({ const Value t130537[] = {d_59361, Value(0.4), TX(70), Value(0.8)}; invoke(t130536, NM(117), SITE(80838), t130537, uint32_t(4)); }); });
(void)({ const Value t130538 = P15_59359; ({ const Value t130539[] = {({ const Value t130540[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130540, uint32_t(3)); }), TX(70)}; invoke(t130538, NM(116), SITE(80839), t130539, uint32_t(2)); }); });
(void)({ const Value t130541 = P15_59359; ({ const Value t130542[] = {({ const Value t130543[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130543, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t130541, NM(117), SITE(80840), t130542, uint32_t(4)); }); });
(void)({ const Value t130544[] = {P15_59359, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim2_848, undefined, t130544, uint32_t(5)); });
(void)({ const Value t130545 = P15_59359; ({ const Value t130546[] = {({ const Value t130547[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130547, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t130545, NM(116), SITE(80841), t130546, uint32_t(2)); }); });
(void)({ const Value t130548 = P15_59359; ({ const Value t130549[] = {({ const Value t130550[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130550, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t130548, NM(127), SITE(80842), t130549, uint32_t(4)); }); });
(void)({ const Value t130551 = P15_59359; ({ const Value t130552[] = {({ const Value t130553[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130553, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130551, NM(117), SITE(80843), t130552, uint32_t(4)); }); });
return undefined;
}
// rear 30619
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59362 = c[0]; 
(void)({ const Value t130554 = P15_59362; ({ const Value t130555[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t130554, NM(150), SITE(80844), t130555, uint32_t(3)); }); });
(void)({ const Value t130556 = P15_59362; ({ const Value t130557[] = {TX(9815), TX(70)}; invoke(t130556, NM(116), SITE(80845), t130557, uint32_t(2)); }); });
(void)({ const Value t130558 = P15_59362; ({ const Value t130559[] = {TX(9816), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t130558, NM(117), SITE(80846), t130559, uint32_t(4)); }); });
(void)({ const Value t130560 = P15_59362; ({ const Value t130561[] = {TX(9817), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t130560, NM(117), SITE(80847), t130561, uint32_t(4)); }); });
(void)({ const Value t130562[] = {P15_59362, ({ const Value t130563[] = {G.S29_858}; call(G.hull2_835, undefined, t130563, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(1472), {Value(0.3), Value(0.45)})}; call(G.shell2_839, undefined, t130562, uint32_t(5)); });
Value W9_59363 = ({ const Value t130564[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull2_835, undefined, t130564, uint32_t(1)); });
(void)({ const Value t130565 = P15_59362; ({ const Value t130566[] = {W9_59363, TX(70)}; invoke(t130565, NM(116), SITE(80848), t130566, uint32_t(2)); }); });
(void)({ const Value t130567 = P15_59362; ({ const Value t130568[] = {W9_59363, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t130567, NM(127), SITE(80849), t130568, uint32_t(4)); }); });
for (Walk t130569(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t130569.next();) { const Value t130570 = listOf(t130569.now()); Value y_59365 = element(t130570, 0.0); Value a2_59366 = element(t130570, 1.0); Value b_59367 = element(t130570, 2.0);
{
Value d_59368 = glue({TX(89), Value((-num(a2_59366))), TX(1), y_59365, TX(69), a2_59366, TX(1), y_59365, TX(69), b_59367, TX(1), add(y_59365, Value(2.9)), TX(69), Value((-num(b_59367))), TX(1), add(y_59365, Value(2.9)), TX(91)});
(void)({ const Value t130571 = P15_59362; ({ const Value t130572[] = {d_59368, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t130571, NM(116), SITE(80850), t130572, uint32_t(2)); }); });
(void)({ const Value t130573 = P15_59362; ({ const Value t130574[] = {d_59368, y_59365, add(y_59365, Value(2.9)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t130573, NM(127), SITE(80851), t130574, uint32_t(4)); }); });
}
}
(void)({ const Value t130575 = P15_59362; ({ const Value t130576[] = {TX(9818), Value(0.5), TX(70), Value(0.7)}; invoke(t130575, NM(128), SITE(80852), t130576, uint32_t(4)); }); });
(void)({ const Value t130577 = P15_59362; ({ const Value t130578[] = {W9_59363, Value(0.5), TX(123), Value(0.7)}; invoke(t130577, NM(117), SITE(80853), t130578, uint32_t(4)); }); });
(void)({ const Value t130579 = P15_59362; ({ const Value t130580[] = {TX(9819), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130579, NM(135), SITE(80854), t130580, uint32_t(4)); }); });
(void)({ const Value t130581 = P15_59362; ({ const Value t130582[] = {({ const Value t130583[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t130583, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t130581, NM(127), SITE(80855), t130582, uint32_t(4)); }); });
(void)({ const Value t130584 = P15_59362; ({ const Value t130585[] = {TX(9820), TX(281), Value(0.8)}; invoke(t130584, NM(116), SITE(80856), t130585, uint32_t(3)); }); });
(void)({ const Value t130586 = P15_59362; ({ const Value t130587[] = {TX(9820), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t130586, NM(127), SITE(80857), t130587, uint32_t(4)); }); });
(void)({ const Value t130588 = P15_59362; ({ const Value t130589[] = {TX(9821), Value(0.4), TX(123), Value(0.6)}; invoke(t130588, NM(117), SITE(80858), t130589, uint32_t(4)); }); });
(void)({ const Value t130590 = P15_59362; ({ const Value t130591[] = {({ const Value t130592[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull2_835, undefined, t130592, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(1.0), TX(1971), Value(0.25)})})}; invoke(t130590, NM(127), SITE(80859), t130591, uint32_t(4)); }); });
(void)({ const Value t130593 = P15_59362; ({ const Value t130594[] = {TX(9822), Value(0.4), TX(123), Value(0.5)}; invoke(t130593, NM(128), SITE(80860), t130594, uint32_t(4)); }); });
(void)({ const Value t130595 = P15_59362; ({ const Value t130596[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t130595, NM(136), SITE(80861), t130596, uint32_t(4)); }); });
(void)({ const Value t130597 = P15_59362; ({ const Value t130598[] = {({ const Value t130599[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_837, undefined, t130599, uint32_t(5)); }), TX(70)}; invoke(t130597, NM(116), SITE(80862), t130598, uint32_t(2)); }); });
(void)({ const Value t130600 = P15_59362; ({ const Value t130601[] = {({ const Value t130602[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_837, undefined, t130602, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(129), Value(0.6)})})}; invoke(t130600, NM(127), SITE(80863), t130601, uint32_t(4)); }); });
Value lip_59364 = TX(9823);
(void)({ const Value t130603 = P15_59362; ({ const Value t130604[] = {lip_59364, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130603, NM(116), SITE(80864), t130604, uint32_t(2)); }); });
(void)({ const Value t130605 = P15_59362; ({ const Value t130606[] = {lip_59364, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t130605, NM(127), SITE(80865), t130606, uint32_t(4)); }); });
(void)({ const Value t130607 = P15_59362; ({ const Value t130608[] = {lip_59364, Value(0.4), TX(70), Value(0.8)}; invoke(t130607, NM(117), SITE(80866), t130608, uint32_t(4)); }); });
(void)({ const Value t130609 = P15_59362; ({ const Value t130610[] = {({ const Value t130611[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_838, undefined, t130611, uint32_t(3)); }), TX(70)}; invoke(t130609, NM(129), SITE(80867), t130610, uint32_t(2)); }); });
(void)({ const Value t130612 = P15_59362; ({ const Value t130613[] = {({ const Value t130614[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_838, undefined, t130614, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t130612, NM(135), SITE(80868), t130613, uint32_t(4)); }); });
(void)({ const Value t130615 = P15_59362; ({ const Value t130616[] = {({ const Value t130617[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_838, undefined, t130617, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t130615, NM(128), SITE(80869), t130616, uint32_t(4)); }); });
(void)({ const Value t130618 = P15_59362; ({ const Value t130619[] = {({ const Value t130620[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_838, undefined, t130620, uint32_t(3)); }), TX(70)}; invoke(t130618, NM(129), SITE(80870), t130619, uint32_t(2)); }); });
(void)({ const Value t130621 = P15_59362; ({ const Value t130622[] = {TX(143), TX(9824)}; invoke(t130621, NM(133), SITE(80871), t130622, uint32_t(2)); }); });
(void)({ const Value t130623 = P15_59362; ({ const Value t130624[] = {TX(60), TX(9825)}; invoke(t130623, NM(133), SITE(80872), t130624, uint32_t(2)); }); });
if (!truthy(({ const Value t130625[] = {P15_59362, TX(279)}; call(G.on_841, undefined, t130625, uint32_t(2)); }))) {
{
(void)({ const Value t130626 = P15_59362; ({ const Value t130627[] = {({ const Value t130628[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_837, undefined, t130628, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t130626, NM(129), SITE(80873), t130627, uint32_t(2)); }); });
(void)({ const Value t130629 = P15_59362; ({ const Value t130630[] = {({ const Value t130631[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_837, undefined, t130631, uint32_t(5)); }), Value(0.25), TX(70), Value(0.5)}; invoke(t130629, NM(128), SITE(80874), t130630, uint32_t(4)); }); });
}
}
(void)({ const Value t130632 = P15_59362; ({ const Value t130633[] = {TX(9826), TX(92), Value(0.4)}; invoke(t130632, NM(129), SITE(80875), t130633, uint32_t(3)); }); });
(void)({ const Value t130634 = P15_59362; ({ const Value t130635[] = {({ const Value t130636[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_837, undefined, t130636, uint32_t(5)); }), TX(70)}; invoke(t130634, NM(129), SITE(80876), t130635, uint32_t(2)); }); });
(void)({ const Value t130637 = P15_59362; ({ const Value t130638[] = {TX(144), ({ const Value t130639[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_837, undefined, t130639, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t130637, NM(133), SITE(80877), t130638, uint32_t(3)); }); });
{ double i_59369 = 0.0;
for (; (i_59369 < 6.0); (i_59369 = (i_59369 + 1.0))) {
(void)({ const Value t130641 = P15_59362; ({ const Value t130642[] = {glue({TX(89), Value((39.6 + (i_59369 * 1.8))), TX(9827), Value((39.6 + (i_59369 * 1.8))), TX(9828)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130641, NM(128), SITE(80878), t130642, uint32_t(4)); }); });
} }
for (Walk t130643(listed({Value(64.0), Value(65.6), Value(67.2)})); t130643.next();) { Value y_59370 = t130643.now();
(void)({ const Value t130644 = P15_59362; ({ const Value t130645[] = {glue({TX(9829), y_59370, TX(9830), y_59370}), Value(0.22), TX(70), Value(0.3)}; invoke(t130644, NM(128), SITE(80879), t130645, uint32_t(4)); }); });
}
(void)({ const Value t130646 = P15_59362; ({ const Value t130647[] = {TX(9831), listed({Value(104.0), Value(88.0), Value(76.0)})}; invoke(t130646, NM(116), SITE(80880), t130647, uint32_t(2)); }); });
(void)({ const Value t130648 = P15_59362; ({ const Value t130649[] = {TX(9832), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t130648, NM(127), SITE(80881), t130649, uint32_t(4)); }); });
(void)({ const Value t130650 = P15_59362; ({ const Value t130651[] = {TX(9833), listed({Value(148.0), Value(152.0), Value(158.0)})}; invoke(t130650, NM(116), SITE(80882), t130651, uint32_t(2)); }); });
(void)({ const Value t130652 = P15_59362; ({ const Value t130653[] = {TX(9833), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.45), listed({Value(186.0), Value(190.0), Value(196.0)}), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t130652, NM(127), SITE(80883), t130653, uint32_t(4)); }); });
(void)({ const Value t130654 = P15_59362; ({ const Value t130655[] = {TX(9834), Value(0.5), TX(70), Value(0.8)}; invoke(t130654, NM(117), SITE(80884), t130655, uint32_t(4)); }); });
(void)({ const Value t130656 = P15_59362; ({ const Value t130657[] = {TX(9835), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t130656, NM(128), SITE(80885), t130657, uint32_t(4)); }); });
(void)({ const Value t130658 = P15_59362; ({ const Value t130659[] = {Value(40.4), Value(27.0), Value(4.2)}; invoke(t130658, NM(153), SITE(80886), t130659, uint32_t(3)); }); });
return undefined;
}
// draw 31121
Value w8973(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59478 = c[0]; 
Value d_59479 = TX(9994);
(void)({ const Value t131397 = P15_59478; ({ const Value t131398[] = {d_59479, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t131397, NM(116), SITE(81181), t131398, uint32_t(2)); }); });
(void)({ const Value t131399 = P15_59478; ({ const Value t131400[] = {d_59479, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t131399, NM(127), SITE(81182), t131400, uint32_t(4)); }); });
(void)({ const Value t131401 = P15_59478; ({ const Value t131402[] = {d_59479, Value(0.45), TX(70), Value(0.85)}; invoke(t131401, NM(117), SITE(81183), t131402, uint32_t(4)); }); });
(void)({ const Value t131403 = P15_59478; ({ const Value t131404[] = {TX(9995), Value(0.35), TX(70), Value(0.7)}; invoke(t131403, NM(117), SITE(81184), t131404, uint32_t(4)); }); });
(void)({ const Value t131405[] = {P15_59478, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim2_848, undefined, t131405, uint32_t(5)); });
(void)({ const Value t131406 = P15_59478; ({ const Value t131407[] = {({ const Value t131408[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131408, uint32_t(3)); }), TX(70)}; invoke(t131406, NM(116), SITE(81185), t131407, uint32_t(2)); }); });
(void)({ const Value t131409 = P15_59478; ({ const Value t131410[] = {({ const Value t131411[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131411, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t131409, NM(117), SITE(81186), t131410, uint32_t(4)); }); });
return undefined;
}
// draw 32915
Value w9041(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60005 = c[0]; 
(void)({ const Value t134447 = P15_60005; ({ const Value t134448[] = {({ const Value t134449[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_805, undefined, t134449, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t134447, NM(117), SITE(82385), t134448, uint32_t(4)); }); });
(void)({ const Value t134450 = P15_60005; ({ const Value t134451[] = {({ const Value t134452[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t134452, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t134450, NM(117), SITE(82386), t134451, uint32_t(4)); }); });
(void)({ const Value t134453 = P15_60005; ({ const Value t134454[] = {({ const Value t134455[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_805, undefined, t134455, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t134453, NM(117), SITE(82387), t134454, uint32_t(4)); }); });
{ double i_60006 = 0.0;
for (; (i_60006 < 52.0); (i_60006 = (i_60006 + 1.0))) {
{
double a2_60007 = (i_60006 * 0.1208);
(void)({ const Value t134457 = P15_60005; ({ const Value t134458[] = {glue({TX(89), ({ const Value t134459 = Value((14.9 * std::cos(a2_60007))); ({ const Value t134460[] = {Value(2.0)}; invoke(t134459, NM(437), SITE(82388), t134460, uint32_t(1)); }); }), TX(1), ({ const Value t134461 = Value((14.9 * std::sin(a2_60007))); ({ const Value t134462[] = {Value(2.0)}; invoke(t134461, NM(437), SITE(82389), t134462, uint32_t(1)); }); }), TX(69), ({ const Value t134463 = Value((15.5 * std::cos(a2_60007))); ({ const Value t134464[] = {Value(2.0)}; invoke(t134463, NM(437), SITE(82390), t134464, uint32_t(1)); }); }), TX(1), ({ const Value t134465 = Value((15.5 * std::sin(a2_60007))); ({ const Value t134466[] = {Value(2.0)}; invoke(t134465, NM(437), SITE(82391), t134466, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t134457, NM(117), SITE(82392), t134458, uint32_t(4)); }); });
}
} }
for (Walk t134467(listed({Value(4.0), Value(176.0), Value(270.0)})); t134467.next();) { Value a2_60008 = t134467.now();
{
double c2_60009 = std::cos(((num(a2_60008) * M_PI) / 180.0)); double s2_60010 = std::sin(((num(a2_60008) * M_PI) / 180.0)); Value S44_60012 = glue({TX(89), f9042(4.0, 3.4, c2_60009, s2_60010), TX(69), f9042(10.0, 2.3, c2_60009, s2_60010), TX(69), f9042(15.0, 2.8, c2_60009, s2_60010), TX(69), f9042(15.0, (-2.8), c2_60009, s2_60010), TX(69), f9042(10.0, (-2.3), c2_60009, s2_60010), TX(69), f9042(4.0, (-3.4), c2_60009, s2_60010), TX(91)});
(void)({ const Value t134468 = P15_60005; ({ const Value t134469[] = {S44_60012, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t134468, NM(116), SITE(82393), t134469, uint32_t(2)); }); });
(void)({ const Value t134470 = P15_60005; ({ const Value t134471[] = {S44_60012, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t134470, NM(117), SITE(82394), t134471, uint32_t(4)); }); });
(void)({ const Value t134472 = P15_60005; ({ const Value t134473[] = {glue({TX(89), f9042(8.0, 1.0, c2_60009, s2_60010), TX(69), f9042(13.4, 1.3, c2_60009, s2_60010), TX(69), f9042(13.4, (-1.3), c2_60009, s2_60010), TX(69), f9042(8.0, (-1.0), c2_60009, s2_60010), TX(91)}), TX(70)}; invoke(t134472, NM(116), SITE(82395), t134473, uint32_t(2)); }); });
}
}
(void)({ const Value t134474 = P15_60005; ({ const Value t134475[] = {({ const Value t134476[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134476, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134474, NM(116), SITE(82396), t134475, uint32_t(2)); }); });
(void)({ const Value t134477 = P15_60005; ({ const Value t134478[] = {({ const Value t134479[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134479, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t134477, NM(127), SITE(82397), t134478, uint32_t(4)); }); });
(void)({ const Value t134480 = P15_60005; ({ const Value t134481[] = {({ const Value t134482[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134482, uint32_t(3)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t134480, NM(117), SITE(82398), t134481, uint32_t(4)); }); });
(void)({ const Value t134483 = P15_60005; ({ const Value t134484[] = {({ const Value t134485[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134485, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t134483, NM(116), SITE(82399), t134484, uint32_t(2)); }); });
(void)({ const Value t134486 = P15_60005; ({ const Value t134487[] = {({ const Value t134488[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134488, uint32_t(5)); }), Value(0.2), TX(152), Value(0.7)}; invoke(t134486, NM(117), SITE(82400), t134487, uint32_t(4)); }); });
return undefined;
}
// draw 33359
Value w9055(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60115 = c[0]; 
Value c2_60116 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t135225[] = {P15_60115, Value(3.0), Value(24.0)}; call(G.stalks_751, undefined, t135225, uint32_t(3)); });
for (Walk t135226(listed({Value((-1.0)), Value(1.0)})); t135226.next();) { Value k_60118 = t135226.now();
{
(void)({ const Value t135227[] = {P15_60115, listed({listed({Value((num(k_60118) * 3.0)), Value(0.0)}), listed({Value((num(k_60118) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_60116}; call(G.spoke2_749, undefined, t135227, uint32_t(5)); });
(void)({ const Value t135228 = P15_60115; ({ const Value t135229[] = {glue({TX(89), Value((num(k_60118) * 7.0)), TX(10737), Value((num(k_60118) * 15.0)), TX(10738)}), Value(0.5), TX(92), Value(0.35)}; invoke(t135228, NM(117), SITE(82674), t135229, uint32_t(4)); }); });
}
}
(void)({ const Value t135230[] = {P15_60115, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_60116}; call(G.spoke2_749, undefined, t135230, uint32_t(5)); });
(void)({ const Value t135231[] = {P15_60115, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim_748, undefined, t135231, uint32_t(4)); });
Value h4_60117 = ({ const Value t135232[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov4_741, undefined, t135232, uint32_t(3)); });
(void)({ const Value t135233 = P15_60115; ({ const Value t135234[] = {h4_60117, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t135233, NM(127), SITE(82675), t135234, uint32_t(4)); }); });
(void)({ const Value t135235 = P15_60115; ({ const Value t135236[] = {({ const Value t135237[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135237, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t135235, NM(127), SITE(82676), t135236, uint32_t(4)); }); });
(void)({ const Value t135238 = P15_60115; ({ const Value t135239[] = {h4_60117, Value(0.35), TX(70), Value(0.7)}; invoke(t135238, NM(117), SITE(82677), t135239, uint32_t(4)); }); });
(void)({ const Value t135240 = P15_60115; ({ const Value t135241[] = {({ const Value t135242[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135242, uint32_t(3)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t135240, NM(117), SITE(82678), t135241, uint32_t(4)); }); });
return undefined;
}
// function 34433
Value w9096(const Call& c) { (void)c;     Value v_60334 = c[0]; 
return Value((num(v_60334) * 0.5));
}
// function 35827
Value w9257(const Call& c) { (void)c;     Value n3_61216 = c[0]; 
return Value(Jround((num(n3_61216) * 0.92)));
}
// door 36086
Value w9269(const Call& c) { (void)c;     Value D11_61255 = c[0]; 
(void)({ const Value t140203 = D11_61255; ({ const Value t140204[] = {TX(11375), Value(0.5), TX(70), Value(0.7)}; invoke(t140203, NM(117), SITE(84377), t140204, uint32_t(4)); }); });
(void)({ const Value t140205 = D11_61255; ({ const Value t140206[] = {TX(11376), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t140205, NM(116), SITE(84378), t140206, uint32_t(2)); }); });
(void)({ const Value t140207 = D11_61255; ({ const Value t140208[] = {TX(11376), Value(0.4), TX(70), Value(0.7)}; invoke(t140207, NM(48), SITE(84379), t140208, uint32_t(4)); }); });
(void)({ const Value t140209 = D11_61255; ({ const Value t140210[] = {({ const Value t140211 = D11_61255; ({ const Value t140212[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t140211, NM(476), SITE(84380), t140212, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140209, NM(116), SITE(84381), t140210, uint32_t(2)); }); });
(void)({ const Value t140213 = D11_61255; ({ const Value t140214[] = {TX(11377), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t140213, NM(127), SITE(84382), t140214, uint32_t(3)); }); });
(void)({ const Value t140215 = D11_61255; ({ const Value t140216[] = {TX(11378), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t140215, NM(116), SITE(84383), t140216, uint32_t(4)); }); });
(void)({ const Value t140217 = D11_61255; ({ const Value t140218[] = {TX(11379), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t140217, NM(117), SITE(84384), t140218, uint32_t(5)); }); });
(void)({ const Value t140219 = D11_61255; ({ const Value t140220[] = {({ const Value t140221 = D11_61255; ({ const Value t140222[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140221, NM(15), SITE(84385), t140222, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140219, NM(116), SITE(84386), t140220, uint32_t(2)); }); });
(void)({ const Value t140223 = D11_61255; ({ const Value t140224[] = {({ const Value t140225 = D11_61255; ({ const Value t140226[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140225, NM(15), SITE(84387), t140226, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140223, NM(48), SITE(84388), t140224, uint32_t(4)); }); });
return undefined;
}
// function 36551
Value w9299(const Call& c) { (void)c;   const double w_61347 = num(c.fn->held_()[0]);  const Value t140803 = listOf(c[0]); Value u_61348 = element(t140803, 0.0); Value v_61349 = element(t140803, 1.0); 
return listed({Value((num(u_61348) - (w_61347 * 0.16))), add(v_61349, Value((w_61347 * 0.16)))});
}
// lotOf 37811
Value w9393(const Call& c) { Globals& G = *now_; (void)c;     Value look7_61668 = c[0]; 
return ({ const Value t142013 = element(G.CELL2_1026, look7_61668); truthy(t142013) ? t142013 : Value(15.0); });
}
// stroke 38309
Value w9421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_61753 = c[0]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
if (equal(q2_61753, ({ 0.0; undefined; }))) { (void)({ const Value t142133 = get(G.P_1053, NM(291), SITE(85380)); ({ const Value t142134[] = {self}; invoke(t142133, NM(516), SITE(85381), t142134, uint32_t(1)); }); });
 } else { (void)({ const Value t142135 = get(G.P_1053, NM(291), SITE(85382)); ({ const Value t142136[] = {self, q2_61753}; invoke(t142135, NM(516), SITE(85383), t142136, uint32_t(2)); }); });
 }
return undefined;
}
// list 40121
Value w9561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62379 = c[0]; Value b_62380 = c[1]; 
Value out10_62381 = Value(array()); Value w_62382 = get(self, NM(4), SITE(86158));
if (((({ Value t143126 = get(self, NM(60), SITE(86159)); !equal(t143126, ({ 0.0; undefined; })); }) && less(a2_62379, get(self, NM(60), SITE(86160)), 3)) && less(b_62380, get(self, NM(129), SITE(86161)), 2))) {
{
for (Walk t143127(get(self, NM(117), SITE(86162))); t143127.next();) { Value q2_62386 = t143127.now();
if ((less(({ Value t143129 = get(q2_62386, NM(103), SITE(86163)); add(t143129, ({ const Value t143128[] = {q2_62386}; call(G.wide_1176, undefined, t143128, uint32_t(1)); })); }), a2_62379, 1) && less(Value(({ Value t143131 = get(q2_62386, NM(103), SITE(86164)); (num(t143131) - num(({ const Value t143130[] = {q2_62386}; call(G.wide_1176, undefined, t143130, uint32_t(1)); }))); })), b_62380, 0))) {
(void)({ const Value t143132 = out10_62381; ({ const Value t143133[] = {q2_62386}; invoke(t143132, NM(2), SITE(86165), t143133, uint32_t(1)); }); });
}
}
return out10_62381;
}
}
double a0_62383 = (num(a2_62379) - 3000.0); Value b0_62384 = add(b_62380, Value(3000.0)); Value l_62385 = Value(array());
{ double i_62387 = std::floor(((a0_62383 - 12000.0) / G.CELL4_1171));
for (; ({ double t143136 = i_62387; (t143136 <= ({ Value t143135 = add(b0_62384, Value(12000.0)); (num(t143135) / G.CELL4_1171); })); }); (i_62387 = (i_62387 + 1.0))) {
{
Value q2_62388 = ({ const Value t143137 = self; ({ const Value t143138[] = {Value(i_62387)}; invoke(t143137, NM(1726), SITE(86166), t143138, uint32_t(1)); }); });
if (truthy(({ const Value t143144 = ({ const Value t143141 = q2_62388; !truthy(t143141) ? t143141 : Value(less(({ Value t143140 = get(q2_62388, NM(103), SITE(86167)); add(t143140, ({ const Value t143139[] = {q2_62388}; call(G.wide_1176, undefined, t143139, uint32_t(1)); })); }), Value(a0_62383), 1)); }); !truthy(t143144) ? t143144 : Value(less(Value(({ Value t143143 = get(q2_62388, NM(103), SITE(86168)); (num(t143143) - num(({ const Value t143142[] = {q2_62388}; call(G.wide_1176, undefined, t143142, uint32_t(1)); }))); })), b0_62384, 0)); }))) {
(void)({ const Value t143145 = l_62385; ({ const Value t143146[] = {q2_62388}; invoke(t143145, NM(2), SITE(86169), t143146, uint32_t(1)); }); });
}
}
} }
for (Walk t143147(({ const Value t143148 = w_62382; ({ const Value t143149[] = {Value((a0_62383 - 700.0)), add(b0_62384, Value(700.0)), TX(616)}; invoke(t143148, NM(100), SITE(86170), t143149, uint32_t(3)); }); })); t143147.next();) { Value i_62389 = t143147.now();
if ((equal(get(i_62389, NM(478), SITE(86171)), TX(627)) && !truthy(get(get(w_62382, NM(104), SITE(86172)), NM(1064), SITE(86173))))) {
{
Value q2_62390 = ({ const Value t143150 = self; ({ const Value t143151[] = {i_62389}; invoke(t143150, NM(2912), SITE(86174), t143151, uint32_t(1)); }); });
if (truthy(q2_62390)) {
(void)({ const Value t143152 = l_62385; ({ const Value t143153[] = {q2_62390}; invoke(t143152, NM(2), SITE(86175), t143153, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t143154 = l_62385; ({ const Value t143155[] = {Value(function(w9562, "", 2, {}, 2))}; invoke(t143154, NM(78), SITE(86176), t143155, uint32_t(1)); }); });
(void)({ const Value t143160 = ({ const Value t143158 = ({ const Value t143156 = l_62385; ({ const Value t143157[] = {Value(function(w9563, "", 2, {l_62385}, 2))}; invoke(t143156, NM(70), SITE(86177), t143157, uint32_t(1)); }); }); ({ const Value t143159[] = {Value(function(w9565, "", 2, {}, 2))}; invoke(t143158, NM(78), SITE(86178), t143159, uint32_t(1)); }); }); set(self, NM(117), t143160, SITE(86179)); t143160; });
(void)({ const double t143161 = a0_62383; set(self, NM(60), Value(t143161), SITE(86180)); t143161; });
(void)({ const Value t143162 = b0_62384; set(self, NM(129), t143162, SITE(86181)); t143162; });
return ({ const Value t143163 = self; ({ const Value t143164[] = {a2_62379, b_62380}; invoke(t143163, NM(100), SITE(86182), t143164, uint32_t(2)); }); });
}
// PX0 40791
Value w9609(const Call& c) { (void)c;     Value K2_62700 = c[0]; Value X_62701 = c[1]; 
return ({ const Value t143970 = K2_62700; ({ const Value t143971[] = {X_62701, Value(54.0)}; invoke(t143970, NM(592), SITE(86744), t143971, uint32_t(2)); }); });
}
// function 41358
Value w9661(const Call& c) { (void)c;   const Value used_62978 = c.fn->held_()[0];  Value a2_62992 = c[0]; Value b_62993 = c[1]; 
return (({ Value t144677 = f9660(b_62993, used_62978); less(t144677, f9660(a2_62992, used_62978), 0); }) ? b_62993 : a2_62992);
}
// warm2 41976
Value w9714(const Call& c) { (void)c;     Value e_63342 = c[0]; 
return Value(less(get(e_63342, NM(1475), SITE(87743)), Value(0.4), 1));
}
// ownColour 42106
Value w9725(const Call& c) { Globals& G = *now_; (void)c;     Value k_63360 = c[0]; Value i_63361 = c[1]; 
return (equal(k_63360, TX(563)) ? ({ Value t145618 = G.STRIPES_1286; element(t145618, Jmod(num(({ const Value t145617 = get(i_63361, NM(492), SITE(87793)); truthy(t145617) ? t145617 : Value(0.0); })), 3.0)); }) : (equal(k_63360, TX(554)) ? G.BARN_1284 : (equal(k_63360, TX(562)) ? listed({Value(70.0), Value(99.0), Value(122.0)}) : (equal(k_63360, TX(25)) ? listed({Value(107.0), Value(78.0), Value(55.0)}) : (equal(k_63360, TX(2606)) ? listed({Value(222.0), Value(122.0), Value(40.0)}) : (equal(k_63360, TX(11659)) ? listed({Value(181.0), Value(72.0), Value(58.0)}) : (equal(k_63360, TX(176)) ? (truthy(double(i32(num(get(i_63361, NM(492), SITE(87794)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)})) : null)))))));
}
// kindOf2 42131
Value w9737(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63376 = c[0]; Value i_63377 = c[1]; 
return (equal(land2_63376, TX(49)) ? ({ const Value t145650[] = {i_63377}; call(G.german_1282, undefined, t145650, uint32_t(1)); }) : (equal(land2_63376, TX(560)) ? ({ const Value t145655 = ({ const Value t145651 = G.NEWER_1302; ({ const Value t145652[] = {i_63377}; invoke(t145651, NM(1425), SITE(87821), t145652, uint32_t(1)); }); }); truthy(t145655) ? t145655 : (truthy(({ const Value t145653 = G.LARKS_1275; ({ const Value t145654[] = {get(i_63377, NM(650), SITE(87822))}; invoke(t145653, NM(84), SITE(87823), t145654, uint32_t(1)); }); })) ? TX(561) : TX(2)); }) : (equal(land2_63376, TX(493)) ? (truthy(({ const bool t145657 = equal(get(i_63377, NM(650), SITE(87826)), TX(11667)); !t145657 ? Value(t145657) : get(i_63377, NM(177), SITE(87827)); })) ? TX(558) : ({ const Value t145656[] = {get(i_63377, NM(650), SITE(87824)), get(i_63377, NM(741), SITE(87825))}; call(G.pumpsOf_989, undefined, t145656, uint32_t(2)); })) : (truthy(({ const bool t145669 = (equal(land2_63376, TX(48)) && equal(get(i_63377, NM(639), SITE(87828)), Value(0.0))); !t145669 ? Value(t145669) : ({ const Value t145668 = ({ const Value t145664 = G.TOWNS2_1273; ({ const Value t145665[] = {get(i_63377, NM(650), SITE(87829))}; invoke(t145664, NM(84), SITE(87830), t145665, uint32_t(1)); }); }); truthy(t145668) ? t145668 : ({ const Value t145666 = G.OPEN2_1274; ({ const Value t145667[] = {get(i_63377, NM(650), SITE(87831))}; invoke(t145666, NM(84), SITE(87832), t145667, uint32_t(1)); }); }); }); })) ? TX(559) : ({ const Value t145663 = ({ Value t145659; t145659 = ({ const Value t145660 = G.NEWER_1302; const Value t145661 = element(t145660, land2_63376); if (t145661.none()) goto L145658; ({ const Value t145662[] = {i_63377}; call(t145661, t145660, t145662, uint32_t(1)); }); }); L145658: t145659; }); truthy(t145663) ? t145663 : TX(2); })))));
}
// function 42962
Value w9847(const Call& c) { (void)c;   const Value c2_63826 = c.fn->held_()[0]; const Value X_63828 = c.fn->held_()[1]; const Value m3_63827 = c.fn->held_()[2]; const Value y_63829 = c.fn->held_()[3];  const Value t146879 = listOf(c[0]); Value a2_63835 = element(t146879, 0.0); Value b_63836 = element(t146879, 1.0); Value e_63837 = c[1]; 
return ({ const Value t146880 = c2_63826; const Value t146881 = element(t146880, (truthy(e_63837) ? TX(257) : TX(258))); ({ const Value t146882[] = {add(X_63828, Value((num(a2_63835) * num(m3_63827)))), Value((num(y_63829) - (num(b_63836) * num(m3_63827))))}; call(t146881, t146880, t146882, uint32_t(2)); }); });
}
// rhine 45899
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65311 = c[0]; Value X_65312 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t151520[] = {sd_65311, Value(1425.0), Value((num(X_65312) / 2400.0))}; call(G.noise_269, undefined, t151520, uint32_t(3)); })))));
}
// wet2 46741
Value w10111(const Call& c) { (void)c;     Value K2_65736 = c[0]; Value i_65737 = c[1]; Value z_65738 = c[2]; 
Value R6_65739 = ({ const Value t152374 = get(({ Value t152372 = get(K2_65736, NM(646), SITE(92200)); element(t152372, get(K2_65736, NM(647), SITE(92201))); }), NM(701), SITE(92202)); truthy(t152374) ? t152374 : get(({ Value t152373 = get(K2_65736, NM(646), SITE(92203)); element(t152373, get(K2_65736, NM(649), SITE(92204))); }), NM(701), SITE(92205)); });
return ({ const Value t152378 = R6_65739; !truthy(t152378) ? t152378 : Value(({ Value t152377 = ({ const Value t152375 = get(K2_65736, NM(104), SITE(92206)); ({ const Value t152376[] = {get(i_65737, NM(103), SITE(92207)), z_65738}; invoke(t152375, NM(81), SITE(92208), t152376, uint32_t(2)); }); }); less(t152377, Value((num(get(R6_65739, NM(702), SITE(92209))) - 0.5)), 0); })); });
}
// species 46990
Value w10136(const Call& c) { (void)c;     Value r4_65792 = c[0]; 
return (less(r4_65792, Value(0.55), 0) ? listed({TX(537), Value(12.0), Value(22.0)}) : (less(r4_65792, Value(0.85), 0) ? listed({TX(225), Value(9.0), Value(17.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// species 47113
Value w10140(const Call& c) { (void)c;     Value r4_65796 = c[0]; 
return (less(r4_65796, Value(0.8), 0) ? listed({TX(225), Value(11.0), Value(20.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// tram 47652
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66058 = c[0]; Value q2_66059 = c[1]; Value T6_66060 = c[2]; 
Value g_66061 = ({ const Value t153081[] = {K2_66058, Value(190.0), Value(8.5), Value((num(({ const Value t153082 = T6_66060; ({ const Value t153083[] = {Value(1.0)}; invoke(t153082, NM(61), SITE(92654), t153083, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153081, uint32_t(4)); }); Value X_66062 = ({ Value t153084 = get(q2_66059, NM(103), SITE(92655)); add(t153084, get(g_66061, NM(7), SITE(92656))); }); Value q1_66063 = ({ Value t153085 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t153085, Jmod(std::fabs(num(get(q2_66059, NM(495), SITE(92657)))), 3.0)); }); const Value t153086 = K2_66058; needObject(t153086); Value c2_66064 = get(t153086, NM(186), SITE(92658)); double n3_66065 = 3.0; Value hold4_66066 = get(g_66061, NM(370), SITE(92659));
{ double e_66071 = 0.0;
for (; (e_66071 < n3_66065); (e_66071 = (e_66071 + 1.0))) {
{
double Xm_66072 = (num(X_66062) - ((e_66071 - 1.0) * 9.6)); const Value t153090 = listOf(({ const Value t153088 = T6_66060; ({ const Value t153089[] = {Value(Xm_66072)}; invoke(t153088, NM(81), SITE(92660), t153089, uint32_t(1)); }); })); Value x_66073 = element(t153090, 0.0); Value y_66074 = element(t153090, 1.0);
if ((less(x_66073, Value((num(get(get(K2_66058, NM(476), SITE(92661)), NM(7), SITE(92662))) - 60.0)), 0) || less(x_66073, add(get(K2_66058, NM(595), SITE(92663)), Value(60.0)), 1))) {
continue;
}
Value P15_66075 = ({ Value t153092 = ({ Obj* t153091 = object(3); copyInto(t153091, T6_66060); t153091->put(NM(7), x_66073); t153091->put(NM(8), y_66074); Value{t153091}; }); f477(K2_66058, t153092, made(SHAPE(272), {hold4_66066})); }); bool front7_66076 = (e_66071 == 0.0);
(void)({ const Value t153093 = P15_66075; ({ const Value t153094[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front7_66076 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front7_66076 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front7_66076 ? 4.7 : 4.6)), Value(0.35)})}), q1_66063}; invoke(t153093, NM(562), SITE(92664), t153094, uint32_t(2)); }); });
(void)({ const Value t153095 = P15_66075; ({ const Value t153096[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t153095, NM(476), SITE(92665), t153096, uint32_t(6)); }); });
(void)({ const Value t153097 = P15_66075; ({ const Value t153098[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(513), {Value(1.0)})}; invoke(t153097, NM(569), SITE(92666), t153098, uint32_t(10)); }); });
if (front7_66076) {
{
(void)({ const Value t153099 = P15_66075; ({ const Value t153100[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t153099, NM(562), SITE(92667), t153100, uint32_t(2)); }); });
(void)({ const Value t153101 = P15_66075; ({ const Value t153102[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t153101, NM(133), SITE(92668), t153102, uint32_t(6)); }); });
}
}
if ((e_66071 == 1.0)) {
(void)({ const Value t153103 = P15_66075; ({ const Value t153104[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P15_66075, NM(190), SITE(92669)), Value(1.0)}; invoke(t153103, NM(210), SITE(92670), t153104, uint32_t(3)); }); });
}
}
} }
(void)({ c2_66064; undefined; });
const Value t153107 = listOf(({ const Value t153105 = T6_66060; ({ const Value t153106[] = {Value((num(get(q2_66059, NM(103), SITE(92671))) - 40.0))}; invoke(t153105, NM(81), SITE(92672), t153106, uint32_t(1)); }); })); Value a2_66067 = element(t153107, 0.0); Value y02_66068 = element(t153107, 1.0); const Value t153110 = listOf(({ const Value t153108 = T6_66060; ({ const Value t153109[] = {add(get(q2_66059, NM(103), SITE(92673)), Value(40.0))}; invoke(t153108, NM(81), SITE(92674), t153109, uint32_t(1)); }); })); Value b_66069 = element(t153110, 0.0); Value y12_66070 = element(t153110, 1.0);
(void)({ const Value t153111 = c2_66064; invoke(t153111, NM(119), SITE(92675), nullptr, uint32_t(0)); });
(void)({ const Value t153112 = c2_66064; ({ const Value t153113[] = {a2_66067, add(y02_66068, Value(0.5))}; invoke(t153112, NM(326), SITE(92676), t153113, uint32_t(2)); }); });
(void)({ const Value t153114 = c2_66064; ({ const Value t153115[] = {b_66069, add(y12_66070, Value(0.5))}; invoke(t153114, NM(276), SITE(92677), t153115, uint32_t(2)); }); });
(void)({ const Value t153118 = ({ const Value t153116 = T6_66060; ({ const Value t153117[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t153116, NM(204), SITE(92678), t153117, uint32_t(1)); }); }); set(c2_66064, NM(289), t153118, SITE(92679)); t153118; });
(void)({ const double t153119 = 1.0; set(c2_66064, NM(290), Value(t153119), SITE(92680)); t153119; });
(void)({ const Value t153120 = c2_66064; invoke(t153120, NM(291), SITE(92681), nullptr, uint32_t(0)); });
return undefined;
}
// dice2 48519
Value w10241(const Call& c) { (void)c;     Value a2_66347 = c[0]; Value b_66348 = c[1]; Value c2_66349 = c[2]; 
Box* n3_66350 = box(Value(0.0));
Value r4_66351 = Value(function(w10242, "r4", 0, {a2_66347, b_66348, c2_66349, Value(reinterpret_cast<uint64_t>(n3_66350), 0)}, 2));
(void)({ const Value t153878 = Value(function(w10243, "", 2, {r4_66351, a2_66347, b_66348, c2_66349, Value(reinterpret_cast<uint64_t>(n3_66350), 0)}, 2)); set(r4_66351, NM(664), t153878, SITE(93148)); t153878; });
(void)({ const Value t153879 = Value(function(w10244, "", 1, {r4_66351, a2_66347, b_66348, c2_66349, Value(reinterpret_cast<uint64_t>(n3_66350), 0)}, 2)); set(r4_66351, NM(267), t153879, SITE(93149)); t153879; });
(void)({ const Value t153880 = Value(function(w10245, "", 1, {r4_66351, a2_66347, b_66348, c2_66349, Value(reinterpret_cast<uint64_t>(n3_66350), 0)}, 2)); set(r4_66351, NM(668), t153880, SITE(93150)); t153880; });
(void)({ const Value t153881 = Value(function(w10246, "", 0, {r4_66351, a2_66347, b_66348, c2_66349, Value(reinterpret_cast<uint64_t>(n3_66350), 0)}, 2)); set(r4_66351, NM(653), t153881, SITE(93151)); t153881; });
return r4_66351;
}
// tipOf 49449
Value w10274(const Call& c) { Globals& G = *now_; (void)c;     Value a2_66473 = c[0]; Value j_66474 = c[1]; 
return Value(({ double t154023 = (num(j_66474) / G.G3_1519); (t154023 / (1.0 + ({ double t154022 = ({ double t154021 = (num(a2_66473) * num(a2_66473)); (t154021 / G.G3_1519); }); (t154022 / G.G3_1519); }))); }));
}
// run 51481
Value w10407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66901 = c[0]; Value s2_66902 = c[1]; Value v_66903 = c[2]; 
Value T6_66904 = get(self, NM(790), SITE(94135)); Value c2_66905 = get(self, NM(2970), SITE(94136));
(void)({ const Value t155081 = c2_66905; const Value t155083 = get(t155081, NM(174), SITE(94137)); const Value t155084 = add(t155083, dt_66901); set(t155081, NM(174), t155084, SITE(94138)); t155084; });
(void)({ const Value t155087 = ({ const Value t155085 = get(c2_66905, NM(117), SITE(94139)); ({ const Value t155086[] = {Value(function(w10408, "", 1, {T6_66904}, 2))}; invoke(t155085, NM(70), SITE(94140), t155086, uint32_t(1)); }); }); set(c2_66905, NM(117), t155087, SITE(94141)); t155087; });
Value cops_66906 = ({ const Value t155088 = get(c2_66905, NM(117), SITE(94142)); ({ const Value t155089[] = {Value(function(w10409, "", 1, {}, 2))}; invoke(t155088, NM(70), SITE(94143), t155089, uint32_t(1)); }); }); Value last4_66907 = ({ Value t155090 = get(c2_66905, NM(117), SITE(94144)); element(t155090, (num(lengthOf(get(c2_66905, NM(117), SITE(94145)), SITE(94146))) - 1.0)); });
if (!truthy(lengthOf(cops_66906, SITE(94147)))) {
{
(void)({ const Value t155091 = null; set(self, NM(2970), t155091, SITE(94148)); t155091; });
return undefined;
}
}
for (Walk t155092(get(T6_66904, NM(117), SITE(94149))); t155092.next();) { Value o_66911 = t155092.now();
if (((({ Value t155093 = get(o_66911, NM(370), SITE(94150)); equal(t155093, get(c2_66905, NM(370), SITE(94151))); }) && !truthy(get(o_66911, NM(845), SITE(94152)))) && !truthy(get(o_66911, NM(780), SITE(94153))))) {
for (Walk t155094(get(c2_66905, NM(117), SITE(94154))); t155094.next();) { Value q2_66912 = t155094.now();
{
double x_66913 = ({ double t155096 = ({ Value t155095 = get(o_66911, NM(103), SITE(94155)); (num(t155095) - num(get(q2_66912, NM(103), SITE(94156)))); }); (t155096 * num(get(c2_66905, NM(370), SITE(94157)))); });
if (((x_66913 > (-14.0)) && (x_66913 < (num(get(q2_66912, NM(296), SITE(94158))) * 5.5)))) {
{
(void)({ const double t155098 = Jmax(num(({ const Value t155097 = get(o_66911, NM(2957), SITE(94159)); truthy(t155097) ? t155097 : Value(0.0); })), 0.8); set(o_66911, NM(2957), Value(t155098), SITE(94160)); t155098; });
break;
}
}
}
}
}
}

if (less(get(c2_66905, NM(370), SITE(94161)), Value(0.0), 0)) {
(void)f10410(get(c2_66905, NM(789), SITE(94162)), c2_66905);
}
if (less(get(c2_66905, NM(370), SITE(94163)), Value(0.0), 1)) {
{
Value tail4_66919 = ({ const Value t155099 = cops_66906; ({ const Value t155100[] = {Value(function(w10411, "", 1, {s2_66902}, 2))}; invoke(t155099, NM(208), SITE(94164), t155100, uint32_t(1)); }); });
(void)({ const Value t155101 = (truthy(tail4_66919) ? add(get(c2_66905, NM(1499), SITE(94165)), dt_66901) : Value(0.0)); set(c2_66905, NM(1499), t155101, SITE(94166)); t155101; });
if ((!truthy(get(c2_66905, NM(442), SITE(94167))) && (({ Value t155102 = add(v_66903, Value(7.0)); less(t155102, get(c2_66905, NM(13), SITE(94168)), 1); }) || ({ Value t155104 = get(c2_66905, NM(1499), SITE(94169)); less(t155104, Value((truthy(({ const Value t155103 = tail4_66919; !truthy(t155103) ? t155103 : Value(((num(get(tail4_66919, NM(296), SITE(94170))) - num(v_66903)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t155105 = true; set(c2_66905, NM(442), Value(t155105), SITE(94171)); t155105; });
}
if (truthy(get(c2_66905, NM(442), SITE(94172)))) {
for (Walk t155106(get(c2_66905, NM(117), SITE(94173))); t155106.next();) { Value o_66921 = t155106.now();
{
if (({ Value t155108 = get(o_66921, NM(103), SITE(94174)); less(t155108, Value(({ double t155107 = (num(s2_66902) - 9.0); (t155107 - (Jpow(Jmax(0.0, (num(get(o_66921, NM(296), SITE(94175))) - num(v_66903))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t155109 = 1.0; set(o_66921, NM(1135), Value(t155109), SITE(94176)); t155109; });
} else {
if (({ Value t155110 = get(o_66921, NM(103), SITE(94177)); less(t155110, Value((num(s2_66902) - 5.0)), 1); })) {
(void)({ const double t155111 = 0.0; set(o_66921, NM(1135), Value(t155111), SITE(94178)); t155111; });
}
}
}
}
}
if (!truthy(get(c2_66905, NM(442), SITE(94179)))) {
{
Value V5_66922 = ({ const Value t155112[] = {Value(({ Value t155113 = get(c2_66905, NM(789), SITE(94180)); Jmax(num(t155113), num(add(v_66903, Value(13.0)))); })), Value(25.0), get(c2_66905, NM(13), SITE(94181))}; call(G.clamp4_264, undefined, t155112, uint32_t(3)); });
for (Walk t155114(get(c2_66905, NM(117), SITE(94182))); t155114.next();) { Value o_66923 = t155114.now();
if ((({ Value t155115 = get(o_66923, NM(103), SITE(94183)); less(t155115, add(s2_66902, Value(60.0)), 0); }) && !truthy(get(o_66923, NM(822), SITE(94184))))) {
(void)({ const Value t155117 = ({ const Value t155116 = V5_66922; set(o_66923, NM(440), t155116, SITE(94185)); t155116; }); set(o_66923, NM(735), t155117, SITE(94186)); t155117; });
}
}
(void)f10410(V5_66922, c2_66905);
}
}
if (truthy(({ const Value t155119 = get(c2_66905, NM(442), SITE(94187)); !truthy(t155119) ? t155119 : Value(({ Value t155118 = get(last4_66907, NM(103), SITE(94188)); less(t155118, Value((num(s2_66902) - 420.0)), 0); })); }))) {
{
for (Walk t155120(get(c2_66905, NM(117), SITE(94189))); t155120.next();) { Value o_66924 = t155120.now();
if (truthy(get(o_66924, NM(1135), SITE(94190)))) {
(void)({ const double t155121 = 0.0; set(o_66924, NM(57), Value(t155121), SITE(94191)); t155121; });
}
}
}
}
if (truthy(({ const Value t155127 = ({ const Value t155122 = get(c2_66905, NM(117), SITE(94192)); ({ const Value t155123[] = {Value(function(w10412, "", 1, {s2_66902}, 2))}; invoke(t155122, NM(597), SITE(94193), t155123, uint32_t(1)); }); }); truthy(t155127) ? t155127 : ({ const bool t155126 = less(get(c2_66905, NM(174), SITE(94194)), Value(240.0), 1); !t155126 ? Value(t155126) : ({ const Value t155124 = get(c2_66905, NM(117), SITE(94195)); ({ const Value t155125[] = {Value(function(w10413, "", 1, {s2_66902}, 2))}; invoke(t155124, NM(597), SITE(94196), t155125, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t155129 = ({ const Value t155128 = self; invoke(t155128, NM(1383), SITE(94197), nullptr, uint32_t(0)); }); less(t155129, get(get(get(T6_66904, NM(790), SITE(94198)), NM(2970), SITE(94199)), NM(101), SITE(94200)), 0); })) {
(void)({ const Value t155130 = self; ({ const Value t155131[] = {s2_66902, v_66903, c2_66905}; invoke(t155130, NM(142), SITE(94201), t155131, uint32_t(3)); }); });
}
for (Walk t155132(get(c2_66905, NM(117), SITE(94202))); t155132.next();) { Value o_66927 = t155132.now();
{
Value i_66928 = ({ const Value t155133 = get(T6_66904, NM(117), SITE(94203)); ({ const Value t155134[] = {o_66927}; invoke(t155133, NM(229), SITE(94204), t155134, uint32_t(1)); }); });
if ((less(i_66928, Value(0.0), 3) && ({ Value t155135 = get(o_66927, NM(103), SITE(94205)); less(t155135, add(s2_66902, Value(200.0)), 1); }))) {
(void)({ const Value t155136 = get(T6_66904, NM(117), SITE(94206)); ({ const Value t155137[] = {i_66928, Value(1.0)}; invoke(t155136, NM(526), SITE(94207), t155137, uint32_t(2)); }); });
}
}
}
(void)({ const Value t155138 = null; set(self, NM(2970), t155138, SITE(94208)); t155138; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t155139 = get(c2_66905, NM(117), SITE(94209)); ({ const Value t155140[] = {Value(function(w10414, "", 1, {s2_66902}, 2))}; invoke(t155139, NM(597), SITE(94210), t155140, uint32_t(1)); }); }))) {
{
for (Walk t155141(get(c2_66905, NM(117), SITE(94211))); t155141.next();) { Value o_66930 = t155141.now();
{
Value i_66931 = ({ const Value t155142 = get(T6_66904, NM(117), SITE(94212)); ({ const Value t155143[] = {o_66930}; invoke(t155142, NM(229), SITE(94213), t155143, uint32_t(1)); }); });
if (less(i_66931, Value(0.0), 3)) {
(void)({ const Value t155144 = get(T6_66904, NM(117), SITE(94214)); ({ const Value t155145[] = {i_66931, Value(1.0)}; invoke(t155144, NM(526), SITE(94215), t155145, uint32_t(2)); }); });
}
}
}
(void)({ const Value t155146 = null; set(self, NM(2970), t155146, SITE(94216)); t155146; });
}
}
}
return undefined;
}
// mine2 52186
Value w10478(const Call& c) { Globals& G = *now_; (void)c;     Value T6_67241 = c[0]; Value t155996 = c[1]; if (t155996.undef()) t155996 = get(T6_67241, NM(732), SITE(95132)); Value q2_67242 = t155996; 
return made(SHAPE(1639), {Value(true), get(T6_67241, NM(103), SITE(95133)), ({ double t155999 = (-num(({ const Value t155997[] = {q2_67242, get(T6_67241, NM(143), SITE(95134))}; call(G.oursAt_297, undefined, t155997, uint32_t(2)); }))); add(Value(t155999), ({ const Value t155998 = get(T6_67241, NM(224), SITE(95135)); truthy(t155998) ? t155998 : Value(0.0); })); }), (truthy(get(T6_67241, NM(665), SITE(95138))) ? get(get(T6_67241, NM(665), SITE(95136)), NM(847), SITE(95137)) : Value(0.0)), Value(((num(get(T6_67241, NM(85), SITE(95139))) / 2.0) - 0.1)), Value((num(({ const Value t156000[] = {T6_67241}; call(G.halfOf_1700, undefined, t156000, uint32_t(1)); })) - 0.02))});
}
// room 52289
Value w10488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_67283 = c[0]; 
Value T6_67284 = get(self, NM(790), SITE(95243)); Value q2_67285 = get(T6_67284, NM(732), SITE(95244)); double w_67286 = (num(({ const Value t156083[] = {T6_67284}; call(G.halfOf_1700, undefined, t156083, uint32_t(1)); })) - 0.02); double x_67287 = (-(({ double t156084 = G.LANE3_1692; (t156084 * (num(get(q2_67285, NM(126), SITE(95245))) - 1.0)); }) + 1.9));
double l0_67288 = (((-(num(({ const Value t156085 = T6_67284; ({ const Value t156086[] = {q2_67285}; invoke(t156085, NM(2991), SITE(95246), t156086, uint32_t(1)); }); })) - 30.0)) + w_67286) + 0.12); double h0_67289 = Jmin(0.72, ({ double t156089 = ((30.0 - num(({ const Value t156087 = T6_67284; ({ const Value t156088[] = {q2_67285}; invoke(t156087, NM(2990), SITE(95247), t156088, uint32_t(1)); }); }))) - w_67286); (t156089 + (truthy(get(T6_67284, NM(3007), SITE(95248))) ? 0.0 : 0.5)); }));
if ((less(get(T6_67284, NM(143), SITE(95249)), Value((-0.4)), 0) && !truthy(get(T6_67284, NM(3007), SITE(95250))))) {
(void)(h0_67289 = ({ double t156092 = h0_67289; Jmax(t156092, ((-2.4) * num(({ const Value t156090 = T6_67284; ({ const Value t156091[] = {get(T6_67284, NM(103), SITE(95251)), get(T6_67284, NM(296), SITE(95252))}; invoke(t156090, NM(640), SITE(95253), t156091, uint32_t(2)); }); })))); }));
}
if (truthy(({ const Value t156093 = get(get(T6_67284, NM(1512), SITE(95254)), NM(3008), SITE(95255)); !truthy(t156093) ? t156093 : Value(!equal(get(get(T6_67284, NM(1512), SITE(95256)), NM(152), SITE(95257)), null)); }))) {
(void)(l0_67288 = ({ double t156096 = l0_67288; Jmin(t156096, ((-num(({ double t156095 = ({ double t156094 = G.LANE3_1692; (t156094 * num(get(get(T6_67284, NM(1512), SITE(95258)), NM(776), SITE(95259)))); }); add(Value(t156095), get(q2_67285, NM(1422), SITE(95260))); }))) - 0.1)); }));
}
if (less(get(q2_67285, NM(763), SITE(95261)), Value(0.02), 1)) {
{
if (({ Value t156097 = get(T6_67284, NM(143), SITE(95262)); less(t156097, Value((num(get(q2_67285, NM(126), SITE(95263))) - 0.5)), 0); })) {
(void)(l0_67288 = Jmax(l0_67288, ((x_67287 + w_67286) + 0.1)));
} else {
(void)(h0_67289 = Jmin(h0_67289, ((x_67287 - w_67286) - 0.1)));
}
}
}
Box* lo_67290 = box(Value(l0_67288)); Box* hi_67291 = box(Value(h0_67289));
Value me_67292 = ({ const Value t156098[] = {T6_67284}; call(G.mine2_1689, undefined, t156098, uint32_t(1)); });
for (Walk t156099(get(T6_67284, NM(117), SITE(95264))); t156099.next();) { Value o_67293 = t156099.now();
{
if (truthy(({ const Value t156105 = get(o_67293, NM(780), SITE(95265)); truthy(t156105) ? t156105 : Value(({ double t156104 = std::fabs(({ Value t156100 = get(o_67293, NM(103), SITE(95266)); (num(t156100) - num(get(T6_67284, NM(103), SITE(95267)))); })); (t156104 > ({ double t156103 = (12.0 + (num(get(o_67293, NM(85), SITE(95268))) / 2.0)); (t156103 + (std::fabs(({ Value t156102 = get(T6_67284, NM(296), SITE(95269)); (num(t156102) - ({ Value t156101 = get(o_67293, NM(296), SITE(95270)); (num(t156101) * num(get(o_67293, NM(370), SITE(95271)))); })); })) * num(t_67283))); })); })); }))) {
continue;
}
double u_67294 = ({ Value t156107 = get(T6_67284, NM(296), SITE(95272)); (num(t156107) - ({ Value t156106 = get(o_67293, NM(296), SITE(95273)); (num(t156106) * num(get(o_67293, NM(370), SITE(95274)))); })); });
(void)({ const Value t156108 = f896(T6_67284, o_67293, G.B2_1696); ({ const Value t156109[] = {Value(function(w10489, "", 2, {me_67292, Value(u_67294), t_67283, o_67293, Value(reinterpret_cast<uint64_t>(lo_67290), 0), Value(w_67286), Value(reinterpret_cast<uint64_t>(hi_67291), 0), self}, 2))}; invoke(t156108, NM(21), SITE(95275), t156109, uint32_t(1)); }); });
}
}
if (({ Value t156110 = lo_67290->v; less(t156110, hi_67291->v, 1); })) {
(void)(lo_67290->v = (hi_67291->v = ({ const Value t156111[] = {Value((num(({ Value t156112 = lo_67290->v; add(t156112, hi_67291->v); })) / 2.0)), Value(l0_67288), Value(h0_67289)}; call(G.clamp4_264, undefined, t156111, uint32_t(3)); })));
}
return listed({lo_67290->v, hi_67291->v});
}
// dirt 52587
Value w10518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67480 = c[0]; Value t_67481 = c[1]; Value me_67482 = c[2]; Value W9_67483 = c[3]; Value t156494 = c[4]; if (t156494.undef()) t156494 = ({ const Value t156495 = self; ({ const Value t156496[] = {o_67480, t_67481, me_67482, W9_67483}; invoke(t156495, NM(100), SITE(95626), t156496, uint32_t(4)); }); }); Value list5_67484 = t156494; 
Value E2_67485 = ({ const Value t156497 = self; ({ const Value t156498[] = {o_67480, W9_67483}; invoke(t156497, NM(1420), SITE(95627), t156498, uint32_t(2)); }); }); Value h4_67486 = ({ const Value t156499[] = {o_67480}; call(G.halfOf_1700, undefined, t156499, uint32_t(1)); }); Value z0_67487 = ({ const Value t156500 = self; ({ const Value t156501[] = {o_67480}; invoke(t156500, NM(493), SITE(95628), t156501, uint32_t(1)); }); });
Value best2_67488 = null;
for (Walk t156502(listed({Value(1.0), Value((-1.0))})); t156502.next();) { Value side8_67489 = t156502.now();
{
if (truthy(({ const Value t156504 = ({ const Value t156503 = get(E2_67485, NM(763), SITE(95629)); truthy(t156503) ? t156503 : get(self, NM(484), SITE(95630)); }); !truthy(t156504) ? t156504 : Value(!equal(side8_67489, get(o_67480, NM(370), SITE(95631)))); }))) {
continue;
}
Value end2_67490 = ({ const Value t156505 = self; ({ const Value t156506[] = {o_67480, side8_67489}; invoke(t156505, NM(452), SITE(95632), t156506, uint32_t(2)); }); });
for (Walk t156507(listed({Value(0.5), Value(0.3), Value(G.TIGHT2_1702)})); t156507.next();) { Value air_67491 = t156507.now();
{
Value want_67492 = (less(side8_67489, Value(0.0), 1) ? Value(((num(get(me_67482, NM(60), SITE(95633))) - num(h4_67486)) - num(air_67491))) : add(add(get(me_67482, NM(129), SITE(95634)), h4_67486), air_67491)); double z_67493 = (less(side8_67489, Value(0.0), 1) ? Jmin(num(want_67492), num(add(get(E2_67485, NM(319), SITE(95635)), h4_67486))) : Jmax(num(want_67492), (num(get(E2_67485, NM(320), SITE(95636))) - num(h4_67486))));
if ((less(side8_67489, Value(0.0), 1) ? less(Value(z_67493), end2_67490, 0) : less(Value(z_67493), end2_67490, 1))) {
continue;
}
Value slack_67494 = ({ const Value t156508 = self; ({ const Value t156509[] = {o_67480, z0_67487, Value(z_67493), h4_67486, list5_67484, Value(Jmin(num(air_67491), G.GAP2_1701))}; invoke(t156508, NM(72), SITE(95637), t156509, uint32_t(6)); }); });
if (truthy(({ const bool t156512 = equal(slack_67494, null); t156512 ? Value(t156512) : ({ const Value t156510 = self; ({ const Value t156511[] = {o_67480, Value(z_67493), get(E2_67485, NM(58), SITE(95638))}; invoke(t156510, NM(3015), SITE(95639), t156511, uint32_t(3)); }); }); }))) {
continue;
}
Value u_67495 = ({ Value t156515 = ({ const Value t156513 = self; ({ const Value t156514[] = {o_67480, Value((z_67493 - num(z0_67487)))}; invoke(t156513, NM(2742), SITE(95640), t156514, uint32_t(2)); }); }); add(t156515, Value((!equal(side8_67489, get(o_67480, NM(370), SITE(95641))) ? 1.0 : 0.0))); });
if ((!truthy(best2_67488) || less(u_67495, get(best2_67488, NM(125), SITE(95642)), 0))) {
(void)(best2_67488 = made(SHAPE(1646), {Value(z_67493), slack_67494, u_67495, Value(true), Value(!equal(side8_67489, get(o_67480, NM(370), SITE(95643)))), get(self, NM(177), SITE(95644))}));
}
break;
}
}
}
}
return best2_67488;
}
// lets 53980
Value w10621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_68167 = c[0]; 
Value l_68168 = get(x_68167, NM(3046), SITE(97739));
if (!truthy(l_68168)) {
return null;
}
if (((({ Value t158561 = get(get(self, NM(790), SITE(97740)), NM(502), SITE(97741)); less(t158561, get(l_68168, NM(1081), SITE(97742)), 1); }) || !less(get(get(l_68168, NM(171), SITE(97743)), NM(2985), SITE(97744)), Value(0.0), 1)) || !truthy(({ const Value t158562 = get(get(self, NM(790), SITE(97745)), NM(117), SITE(97746)); ({ const Value t158563[] = {get(l_68168, NM(171), SITE(97747))}; invoke(t158562, NM(443), SITE(97748), t158563, uint32_t(1)); }); })))) {
{
(void)({ const Value t158564 = ({ 0.0; undefined; }); set(x_68167, NM(3046), t158564, SITE(97749)); t158564; });
return null;
}
}
return get(l_68168, NM(704), SITE(97750));
}
// beside 53990
Value w10622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68169 = c[0]; Value at0_68170 = c[1]; 
Value T6_68171 = get(self, NM(790), SITE(97751)); Value w_68172 = add(({ const Value t158565[] = {o_68169}; call(G.halfOf_1700, undefined, t158565, uint32_t(1)); }), Value(0.03)); Value near15_68173 = Value(function(w10623, "near15", 1, {w_68172, self}, 2));
if ((({ Value t158566 = get(self, NM(12), SITE(97752)); less(t158566, Value((G.GONE_1727 + 1.0)), 2); }) || ({ double t158572 = std::fabs(({ Value t158567 = get(T6_68171, NM(103), SITE(97753)); (num(t158567) - num(get(o_68169, NM(103), SITE(97754)))); })); (t158572 > ({ double t158571 = ((num(({ Value t158568 = get(T6_68171, NM(85), SITE(97755)); add(t158568, get(o_68169, NM(85), SITE(97756))); })) / 2.0) + 0.3); (t158571 + (({ Value t158570 = get(o_68169, NM(103), SITE(97759)); less(t158570, get(T6_68171, NM(103), SITE(97760)), 0); }) ? (Jmax(0.0, ({ Value t158569 = get(o_68169, NM(296), SITE(97757)); (num(t158569) - num(get(T6_68171, NM(296), SITE(97758)))); })) * 0.5) : 0.0)); })); }))) {
return Value(false);
}
Value n3_68174 = ({ const Value t158573[] = {get(o_68169, NM(81), SITE(97761))}; call(near15_68173, undefined, t158573, uint32_t(1)); });
if (((less(get(T6_68171, NM(296), SITE(97762)), Value((-0.3)), 0) && less(get(o_68169, NM(296), SITE(97763)), Value(3.0), 0)) && less(n3_68174, Value((-0.4)), 1))) {
return Value(true);
}
return Value((less(n3_68174, Value(0.0), 1) && less(n3_68174, ({ const Value t158574[] = {at0_68170}; call(near15_68173, undefined, t158574, uint32_t(1)); }), 1)));
}
// function 56411
Value w10825(const Call& c) { Globals& G = *now_; (void)c;   const Value X_69260 = c.fn->held_()[0]; const Value l_69261 = c.fn->held_()[1];  Value i_69273 = c[0]; 
return Value((({ Value t161639 = add(X_69260, l_69261); less(t161639, Value((({ Value t161638 = get(i_69273, NM(103), SITE(100880)); (num(t161638) - num(get(G.STOP_1480, NM(123), SITE(100881)))); }) - 28.0)), 1); }) && less(X_69260, add(({ Value t161640 = get(i_69273, NM(103), SITE(100882)); add(t161640, get(G.STOP_1480, NM(123), SITE(100883))); }), Value(28.0)), 0)));
}
// function 56463
Value w10835(const Call& c) { (void)c;   const Value area6_69314 = c.fn->held_()[0]; const Value k_69312 = c.fn->held_()[1];  Value p_69334 = c[0]; 
return ({ const Value t161761[] = {p_69334, ({ const Value t161762 = get(k_69312, NM(168), SITE(100913)); ({ const Value t161763[] = {Value(function(w10836, "", 2, {}, 2))}; invoke(t161762, NM(16), SITE(100914), t161763, uint32_t(1)); }); }), made(SHAPE(286), {Value(2.0)})}; call(area6_69314, undefined, t161761, uint32_t(3)); });
}
// hips 56554
Value w10863(const Call& c) { Globals& G = *now_; (void)c;     Value t_69417 = c[0]; 
return made(SHAPE(1696), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t161897[] = {t_69417}; call(G.sin3_1842, undefined, t161897, uint32_t(1)); }))))});
}
// shrug 56672
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value t_69495 = c[0]; 
Value a2_69496 = ({ const Value t162044[] = {t_69495, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_1853, undefined, t162044, uint32_t(4)); });
return made(SHAPE(1697), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_69496))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_69496))))}), Value(0.05)});
}
// foot_ 57868
Value w11001(const Call& c) { Globals& G = *now_; (void)c;     Value ph_69646 = c[0]; Value S44_69647 = c[1]; Value duty_69648 = c[2]; Value up6_69649 = c[3]; 
double p_69650 = (num(ph_69646) - num(({ const Value t162301[] = {ph_69646}; call(G.floor2_1872, undefined, t162301, uint32_t(1)); })));
if (less(Value(p_69650), duty_69648, 0)) {
return listed({Value((num(S44_69647) * (1.0 - ((2.0 * p_69650) / num(duty_69648))))), Value(0.0)});
}
double q2_69651 = ({ double t162302 = (p_69650 - num(duty_69648)); (t162302 / (1.0 - num(duty_69648))); }); double e_69652 = ((q2_69651 * q2_69651) * (3.0 - (2.0 * q2_69651)));
return listed({Value((num(S44_69647) * ((-1.0) + (2.0 * e_69652)))), Value((num(up6_69649) * Jpow(num(({ const Value t162303[] = {Value((q2_69651 * num(G.PI4_1873)))}; call(G.sin4_1864, undefined, t162303, uint32_t(1)); })), 1.2)))});
}
// function 60974
Value w11083(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70010 = c[0]; 
return ({ const Value t162940 = element(q2_70010, 2.0); !truthy(t162940) ? t162940 : ({ const Value t162938 = self; ({ const Value t162939[] = {element(q2_70010, 0.0)}; invoke(t162938, NM(1506), SITE(101460), t162939, uint32_t(1)); }); }); });
}
// function 61415
Value w11153(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_70223 = c.fn->held_()[0];  Value a2_70226 = c[0]; 
return Value(((((((!truthy(get(a2_70226, NM(1135), SITE(101823))) && !truthy(get(a2_70226, NM(1158), SITE(101824)))) && !truthy(get(a2_70226, NM(1143), SITE(101825)))) && less(({ const Value t163422[] = {Value((num(get(a2_70226, NM(7), SITE(101826))) - num(D11_70223)))}; call(G.abs6_2049, undefined, t163422, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_70226, NM(493), SITE(101827)), Value(23.5), 1)) && less(get(a2_70226, NM(493), SITE(101828)), Value(26.3), 0)) && (({ Value t163423 = get(a2_70226, NM(496), SITE(101829)); !equal(t163423, ({ 0.0; undefined; })); }) || (less(get(a2_70226, NM(493), SITE(101830)), Value(24.6), 1) && less(get(a2_70226, NM(493), SITE(101831)), Value(25.5), 0)))));
}
// sit 61496
static Sleeper g11163(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70254 = c[0]; Value secs2_70255 = c[1]; 
Value S44_70256 = get(a2_70254, NM(846), SITE(101955)); Value p_70257 = get(self, NM(124), SITE(101956));
if (looseEqual(get(p_70257, NM(790), SITE(101957)), null)) {
co_return Value(false);
}
Value n3_70258 = ({ const Value t163548 = get(self, NM(1165), SITE(101958)); ({ const Value t163549[] = {null}; invoke(t163548, NM(229), SITE(101959), t163549, uint32_t(1)); }); });
if (less(n3_70258, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t163550 = a2_70254; put(get(self, NM(1165), SITE(101960)), n3_70258, t163550); t163550; });
(void)(co_await Each{({ const Value t163551 = a2_70254; ({ const Value t163552[] = {({ Value t163553 = get(p_70257, NM(790), SITE(101961)); add(t163553, Value((truthy(n3_70258) ? 0.62 : (-0.62)))); }), add(get(G.IN_2056, NM(149), SITE(101962)), Value(0.3)), made(SHAPE(1752), {Value(true)})}; invoke(t163551, NM(1127), SITE(101963), t163552, uint32_t(3)); }); })});
(void)({ const double t163554 = (truthy(n3_70258) ? (-1.0) : 1.0); set(a2_70254, NM(370), Value(t163554), SITE(101964)); t163554; });
(void)({ const Value t163556 = ({ const Value t163555 = TX(1320); set(a2_70254, NM(361), t163555, SITE(101965)); t163555; }); set(a2_70254, NM(723), t163556, SITE(101966)); t163556; });
Value T6_70259 = add(get(S44_70256, NM(174), SITE(101967)), secs2_70255);
while ((less(get(S44_70256, NM(174), SITE(101968)), T6_70259, 0) && !truthy(get(self, NM(3117), SITE(101969))))) {
{
Value two11_70260 = ({ const Value t163557 = get(self, NM(1165), SITE(101970)); ({ const Value t163558[] = {global(NM(332), SITE(101971))}; invoke(t163557, NM(597), SITE(101972), t163558, uint32_t(1)); }); }); Value k_70261 = (truthy(({ const Value t163563 = two11_70260; !truthy(t163563) ? t163563 : ({ const Value t163561 = S44_70256; ({ const Value t163562[] = {Value(0.6)}; invoke(t163561, NM(124), SITE(101974), t163562, uint32_t(1)); }); }); })) ? TX(1464) : ({ const Value t163559 = S44_70256; ({ const Value t163560[] = {TX(1463), TX(1619), TX(1320), TX(1463), TX(498), TX(1139)}; invoke(t163559, NM(1128), SITE(101973), t163560, uint32_t(6)); }); }));
if ((equal(k_70261, TX(498)) || equal(k_70261, TX(1139)))) {
(void)(co_await Each{({ const Value t163564 = a2_70254; ({ const Value t163565[] = {TX(1320), ({ const Value t163566 = S44_70256; ({ const Value t163567[] = {Value(5.0), Value(12.0)}; invoke(t163566, NM(126), SITE(101975), t163567, uint32_t(2)); }); }), made(SHAPE(181), {k_70261})}; invoke(t163564, NM(1131), SITE(101976), t163565, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t163568 = a2_70254; ({ const Value t163569[] = {k_70261, ({ const Value t163570 = S44_70256; ({ const Value t163571[] = {Value(4.0), Value(11.0)}; invoke(t163570, NM(126), SITE(101977), t163571, uint32_t(2)); }); }), made(SHAPE(181), {(equal(k_70261, TX(1463)) ? TX(1074) : (equal(k_70261, TX(1619)) ? TX(1123) : ({ 0.0; undefined; })))})}; invoke(t163568, NM(1131), SITE(101978), t163569, uint32_t(3)); }); })});
}
}
}
(void)({ const double t163572 = 0.0; set(a2_70254, NM(723), Value(t163572), SITE(101979)); t163572; });
(void)({ const Value t163573 = TX(500); set(a2_70254, NM(361), t163573, SITE(101980)); t163573; });
(void)({ const Value t163574 = null; put(get(self, NM(1165), SITE(101981)), n3_70258, t163574); t163574; });
co_return Value(true);
}
Value w11163(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11163(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// passhotel 62019
Value w11189(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70374 = c[0]; Value i_70375 = c[1]; Value B14_70376 = c[2]; Value T6_70377 = c[3]; 
Value P15_70378 = get(T6_70377, NM(876), SITE(102266)); Value wall6_70379 = ({ Value t164031 = listed({listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(232.0), Value(216.0), Value(184.0)}), listed({Value(214.0), Value(208.0), Value(198.0)})}); element(t164031, Jmod(num(get(i_70375, NM(492), SITE(102267))), 3.0)); }); Value foot8_70380 = listed({Value(146.0), Value(142.0), Value(134.0)}); Value shut3_70381 = ({ Value t164032 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t164032, Jmod(double(i32(num(get(i_70375, NM(492), SITE(102268)))) >> (u32(2.0) & 31)), 3.0)); }); Value roof6_70382 = ({ const Value t164033[] = {K2_70374, T6_70377, listed({Value(104.0), Value(104.0), Value(106.0)})}; call(G.top2_2069, undefined, t164033, uint32_t(3)); });
(void)({ const Value t164034 = B14_70376; ({ const Value t164035[] = {Value(2.8), Value(0.0), Value(11.0), Value(3.5), ({ const Value t164036[] = {wall6_70379}; call(P15_70378, undefined, t164036, uint32_t(1)); })}; invoke(t164034, NM(120), SITE(102269), t164035, uint32_t(5)); }); });
(void)({ const Value t164037 = B14_70376; ({ const Value t164038[] = {Value(2.8), Value(0.0), Value(11.0), Value(0.7), ({ const Value t164039[] = {foot8_70380}; call(P15_70378, undefined, t164039, uint32_t(1)); }), Value(false)}; invoke(t164037, NM(120), SITE(102270), t164038, uint32_t(6)); }); });
(void)({ const Value t164040 = B14_70376; ({ const Value t164041[] = {listed({listed({Value(2.6), Value(3.4)}), listed({Value(2.8), Value(5.5)}), listed({Value(12.6), Value(5.5)}), listed({Value(14.4), Value(3.4)})}), roof6_70382}; invoke(t164040, NM(581), SITE(102271), t164041, uint32_t(2)); }); });
{ double e_70384 = 0.0;
for (; (e_70384 < 4.0); (e_70384 = (e_70384 + 1.0))) {
{
double x_70385 = (3.9 + (e_70384 * 2.5));
if ((e_70384 == 3.0)) {
{
(void)({ const Value t164043 = B14_70376; ({ const Value t164044[] = {Value((x_70385 - 0.3)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t164045[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(P15_70378, undefined, t164045, uint32_t(1)); })}; invoke(t164043, NM(120), SITE(102272), t164044, uint32_t(5)); }); });
(void)({ const Value t164046 = B14_70376; ({ const Value t164047[] = {listed({listed({listed({Value((x_70385 + 0.8)), Value(0.0)}), listed({Value((x_70385 + 0.8)), Value(2.6)})})}), Value(0.8)}; invoke(t164046, NM(210), SITE(102273), t164047, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t164048 = B14_70376; ({ const Value t164049[] = {Value(x_70385), Value(1.1), Value(1.1), Value(1.3), ({ const Value t164050[] = {K2_70374, T6_70377, Value((0.2 + (0.2 * e_70384)))}; call(G.lit4_2065, undefined, t164050, uint32_t(3)); })}; invoke(t164048, NM(120), SITE(102274), t164049, uint32_t(5)); }); });
for (Walk t164051(listed({Value((-0.42)), Value(1.1)})); t164051.next();) { Value u_70386 = t164051.now();
(void)({ const Value t164052 = B14_70376; ({ const Value t164053[] = {add(Value(x_70385), u_70386), Value(1.1), Value(0.42), Value(1.3), ({ const Value t164054[] = {shut3_70381}; call(P15_70378, undefined, t164054, uint32_t(1)); }), Value(false)}; invoke(t164052, NM(120), SITE(102275), t164053, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t164055 = B14_70376; ({ const Value t164056[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(8.6), ({ const Value t164057[] = {wall6_70379}; call(P15_70378, undefined, t164057, uint32_t(1)); })}; invoke(t164055, NM(120), SITE(102276), t164056, uint32_t(5)); }); });
(void)({ const Value t164058 = B14_70376; ({ const Value t164059[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(0.8), ({ const Value t164060[] = {foot8_70380}; call(P15_70378, undefined, t164060, uint32_t(1)); }), Value(false)}; invoke(t164058, NM(120), SITE(102277), t164059, uint32_t(6)); }); });
(void)({ const Value t164061 = B14_70376; ({ const Value t164062[] = {listed({listed({Value((-10.1)), Value(8.4)}), listed({Value((-8.4)), Value(11.2)}), listed({Value(1.8), Value(11.2)}), listed({Value(3.5), Value(8.4)})}), roof6_70382}; invoke(t164061, NM(581), SITE(102278), t164062, uint32_t(2)); }); });
(void)({ const Value t164063 = B14_70376; ({ const Value t164064[] = {Value((-1.6)), Value(10.7), Value(0.8), Value(1.5), ({ const Value t164065[] = {listed({Value(140.0), Value(132.0), Value(122.0)})}; call(P15_70378, undefined, t164065, uint32_t(1)); })}; invoke(t164063, NM(120), SITE(102279), t164064, uint32_t(5)); }); });
(void)({ const Value t164066 = T6_70377; ({ const Value t164067[] = {B14_70376}; invoke(t164066, NM(673), SITE(102280), t164067, uint32_t(1)); }); });
{ double f3_70387 = 0.0;
for (; (f3_70387 < 2.0); (f3_70387 = (f3_70387 + 1.0))) {
{ double e_70388 = 0.0;
for (; (e_70388 < 5.0); (e_70388 = (e_70388 + 1.0))) {
{
double x_70389 = ((-8.6) + (e_70388 * 2.35)); double y_70390 = (4.15 + (f3_70387 * 2.35));
(void)({ const Value t164070 = B14_70376; ({ const Value t164071[] = {Value(x_70389), Value(y_70390), Value(1.0), Value(1.35), ({ const Value t164072[] = {K2_70374, T6_70377, add(Value(0.1), ({ const Value t164073[] = {get(i_70375, NM(492), SITE(102281)), Value(e_70388), Value(f3_70387)}; call(G.hash_268, undefined, t164073, uint32_t(3)); }))}; call(G.lit4_2065, undefined, t164072, uint32_t(3)); })}; invoke(t164070, NM(120), SITE(102282), t164071, uint32_t(5)); }); });
(void)({ const Value t164074 = B14_70376; ({ const Value t164075[] = {listed({listed({listed({Value((x_70389 + 0.5)), Value(y_70390)}), listed({Value((x_70389 + 0.5)), Value((y_70390 + 1.35))})})}), Value(0.7)}; invoke(t164074, NM(210), SITE(102283), t164075, uint32_t(2)); }); });
for (Walk t164076(listed({Value((-0.42)), Value(1.0)})); t164076.next();) { Value u_70391 = t164076.now();
(void)({ const Value t164077 = B14_70376; ({ const Value t164078[] = {add(Value(x_70389), u_70391), Value(y_70390), Value(0.42), Value(1.35), ({ const Value t164079[] = {shut3_70381}; call(P15_70378, undefined, t164079, uint32_t(1)); }), Value(false)}; invoke(t164077, NM(120), SITE(102284), t164078, uint32_t(6)); }); });
}
}
} }
} }
Value who3_70383 = ({ const Value t164080[] = {get(K2_70374, NM(500), SITE(102285)), get(i_70375, NM(103), SITE(102286))}; call(G.peopleAt_991, undefined, t164080, uint32_t(2)); });
(void)({ const Value t164081[] = {K2_70374, B14_70376, T6_70377, ({ Value t164082 = listed({TX(11893), TX(11894), ((equal(who3_70383, TX(1157)) || equal(who3_70383, TX(1175))) ? TX(11895) : TX(11896))}); element(t164082, Jmod(double(i32(num(get(i_70375, NM(492), SITE(102287)))) >> (u32(4.0) & 31)), 3.0)); }), Value((-3.3)), Value(3.18), Value(0.7), listed({Value(98.0), Value(62.0), Value(48.0)})}; call(G.say2_2066, undefined, t164081, uint32_t(8)); });
if (!truthy(get(T6_70377, NM(682), SITE(102288)))) {
{
double w_70392 = (-Jsign(num(({ const Value t164086 = ({ Value t164084; t164084 = ({ const Value t164085 = get(K2_70374, NM(501), SITE(102289)); if (t164085.none()) goto L164083; get(t164085, NM(578), SITE(102290)); }); L164083: t164084; }); truthy(t164086) ? t164086 : Value(1.0); })))); double t_70393 = (num(get(K2_70374, NM(502), SITE(102291))) * 3.0);
Value red_70394 = listed({Value(206.0), Value(60.0), Value(50.0)}); Value WH_70395 = listed({Value(240.0), Value(238.0), Value(230.0)}); bool swiss_70396 = (equal(who3_70383, TX(1157)) || equal(who3_70383, TX(1175))); bool south_70397 = (equal(who3_70383, TX(1115)) || equal(who3_70383, TX(760)));
(void)({ const Value t164087 = listed({listed({Value((-11.4)), (south_70397 ? listed({WH_70395, red_70394}) : listed({red_70394, WH_70395, red_70394}))}), listed({Value((-15.0)), (south_70397 ? null : listed({red_70394, WH_70395, red_70394}))})}); ({ const Value t164088[] = {Value(function(w11190, "", 2, {B14_70376, Value(t_70393), Value(w_70392), P15_70378, Value(swiss_70396), red_70394, WH_70395}, 2))}; invoke(t164087, NM(21), SITE(102292), t164088, uint32_t(1)); }); });
(void)({ const Value t164089 = B14_70376; ({ const Value t164090[] = {Value(14.6), Value(0.0), Value(2.6), Value(1.1), null}; invoke(t164089, NM(120), SITE(102293), t164090, uint32_t(5)); }); });
{ double e_70415 = 0.0;
for (; (e_70415 < 4.0); (e_70415 = (e_70415 + 1.0))) {
{ double g_70416 = 0.0;
for (; ({ double t164093 = g_70416; (t164093 < (9.0 - e_70415)); }); (g_70416 = (g_70416 + 1.0))) {
(void)({ const Value t164094 = B14_70376; ({ const Value t164095[] = {Value(({ double t164096 = (14.8 + (g_70416 * 0.28)); (t164096 + (e_70415 * 0.14)); })), Value((0.16 + (e_70415 * 0.26))), Value(0.14), ({ const Value t164097[] = {(truthy(double(i32(e_70415) & i32(1.0))) ? listed({Value(168.0), Value(128.0), Value(88.0)}) : listed({Value(150.0), Value(112.0), Value(76.0)}))}; call(P15_70378, undefined, t164097, uint32_t(1)); })}; invoke(t164094, NM(349), SITE(102294), t164095, uint32_t(4)); }); });
} }
} }
if (less(get(K2_70374, NM(613), SITE(102295)), Value(0.4), 0)) {
(void)({ const Value t164098[] = {B14_70376, T6_70377, Value((-19.6)), Value(5.0)}; call(G.bikeRow_2070, undefined, t164098, uint32_t(4)); });
}
}
}
return undefined;
}
// kiosk 62075
Value w11195(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70417 = c[0]; Value i_70418 = c[1]; Value B14_70419 = c[2]; Value T6_70420 = c[3]; 
Value P15_70421 = get(T6_70420, NM(876), SITE(102302)); const Value t164110 = K2_70417; needObject(t164110); Value L5_70422 = get(t164110, NM(207), SITE(102303)); Value tile2_70423 = (truthy(double(i32(num(get(i_70418, NM(492), SITE(102304)))) & i32(1.0))) ? listed({Value(127.0), Value(167.0), Value(154.0)}) : listed({Value(216.0), Value(196.0), Value(150.0)})); Value ochre_70424 = ({ Value t164111 = listed({listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(206.0), Value(140.0), Value(104.0)}), listed({Value(226.0), Value(196.0), Value(140.0)})}); element(t164111, Jmod(num(get(i_70418, NM(492), SITE(102305))), 3.0)); }); Value green5_70425 = listed({Value(74.0), Value(104.0), Value(84.0)});
(void)({ const Value t164112 = B14_70419; ({ const Value t164113[] = {Value(5.9), Value(0.0), Value(8.2), Value(7.2), ({ const Value t164114[] = {ochre_70424}; call(P15_70421, undefined, t164114, uint32_t(1)); })}; invoke(t164112, NM(120), SITE(102306), t164113, uint32_t(5)); }); });
(void)({ const Value t164115 = B14_70419; ({ const Value t164116[] = {listed({listed({Value(5.3), Value(7.0)}), listed({Value(6.6), Value(8.6)}), listed({Value(13.4), Value(8.6)}), listed({Value(14.7), Value(7.0)})}), ({ const Value t164117[] = {K2_70417, T6_70420, listed({Value(172.0), Value(98.0), Value(68.0)})}; call(G.top2_2069, undefined, t164117, uint32_t(3)); })}; invoke(t164115, NM(581), SITE(102307), t164116, uint32_t(2)); }); });
(void)({ const Value t164118 = B14_70419; ({ const Value t164119[] = {Value(7.2), Value(8.0), Value(0.7), Value(1.3), ({ const Value t164120[] = {listed({Value(190.0), Value(130.0), Value(96.0)})}; call(P15_70421, undefined, t164120, uint32_t(1)); })}; invoke(t164118, NM(120), SITE(102308), t164119, uint32_t(5)); }); });
{ double f3_70426 = 0.0;
for (; (f3_70426 < 2.0); (f3_70426 = (f3_70426 + 1.0))) {
{ double e_70427 = 0.0;
for (; (e_70427 < 3.0); (e_70427 = (e_70427 + 1.0))) {
{
double x_70428 = (6.9 + (e_70427 * 2.45)); double y_70429 = (1.0 + (f3_70426 * 3.0));
(void)({ const Value t164123 = B14_70419; ({ const Value t164124[] = {Value(x_70428), Value(y_70429), Value(1.0), Value(1.7), ({ const Value t164125[] = {K2_70417, T6_70420, ({ const Value t164126[] = {get(i_70418, NM(492), SITE(102309)), Value(e_70427), Value((f3_70426 + 3.0))}; call(G.hash_268, undefined, t164126, uint32_t(3)); })}; call(G.lit4_2065, undefined, t164125, uint32_t(3)); })}; invoke(t164123, NM(120), SITE(102310), t164124, uint32_t(5)); }); });
for (Walk t164127(listed({Value((-0.46)), Value(1.0)})); t164127.next();) { Value u_70430 = t164127.now();
(void)({ const Value t164128 = B14_70419; ({ const Value t164129[] = {add(Value(x_70428), u_70430), Value(y_70429), Value(0.46), Value(1.7), ({ const Value t164130[] = {green5_70425}; call(P15_70421, undefined, t164130, uint32_t(1)); })}; invoke(t164128, NM(120), SITE(102311), t164129, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t164131 = B14_70419; ({ const Value t164132[] = {Value(6.6), Value(3.66), Value(2.6), Value(0.14), ({ const Value t164133[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(P15_70421, undefined, t164133, uint32_t(1)); })}; invoke(t164131, NM(120), SITE(102312), t164132, uint32_t(5)); }); });
if (less(get(B14_70419, NM(302), SITE(102313)), Value(5.0), 1)) {
(void)({ const Value t164134 = B14_70419; ({ const Value t164135[] = {({ const Value t164136[] = {Value(3.8), Value(4.6), Value(6.7), Value(9.2), Value(0.3)}; call(G.cols_2068, undefined, t164136, uint32_t(5)); }), Value(0.8), Value(0.9), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t164134, NM(210), SITE(102314), t164135, uint32_t(4)); }); });
}
(void)({ const Value t164137 = B14_70419; ({ const Value t164138[] = {Value((-4.8)), Value(0.0), Value(10.7), Value(3.5), ({ const Value t164139[] = {tile2_70423}; call(P15_70421, undefined, t164139, uint32_t(1)); })}; invoke(t164137, NM(120), SITE(102315), t164138, uint32_t(5)); }); });
if (less(get(B14_70419, NM(302), SITE(102316)), Value(6.0), 1)) {
(void)({ const Value t164140 = B14_70419; ({ const Value t164141[] = {({ const Value t164142[] = {Value(0.0), Value(3.5), Value((-4.5)), Value(5.8), Value(0.28)}; call(G.cols_2068, undefined, t164142, uint32_t(5)); }), Value(0.6), Value(0.3)}; invoke(t164140, NM(210), SITE(102317), t164141, uint32_t(3)); }); });
}
(void)({ const Value t164143 = B14_70419; ({ const Value t164144[] = {Value((-5.5)), Value(3.45), Value(11.6), Value(0.34), ({ const Value t164145[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_70421, undefined, t164145, uint32_t(1)); })}; invoke(t164143, NM(120), SITE(102318), t164144, uint32_t(5)); }); });
(void)({ const Value t164146 = T6_70420; ({ const Value t164147[] = {B14_70419}; invoke(t164146, NM(673), SITE(102319), t164147, uint32_t(1)); }); });
for (Walk t164148(listed({listed({Value((-4.1)), Value(0.8), Value(4.3), Value(1.8)}), listed({Value(2.3), Value(0.8), Value(3.0), Value(1.8)})})); t164148.next();) { const Value t164149 = listOf(t164148.now()); Value x_70431 = element(t164149, 0.0); Value y_70432 = element(t164149, 1.0); Value w_70433 = element(t164149, 2.0); Value h4_70434 = element(t164149, 3.0);
for (Walk t164150(listed({listed({x_70431, y_70432, Value(1.0), Value(1.0)}), listed({add(x_70431, w_70433), y_70432, Value((-1.0)), Value(1.0)}), listed({x_70431, add(y_70432, h4_70434), Value(1.0), Value((-1.0))}), listed({add(x_70431, w_70433), add(y_70432, h4_70434), Value((-1.0)), Value((-1.0))})})); t164150.next();) { const Value t164151 = listOf(t164150.now()); Value u_70435 = element(t164151, 0.0); Value v_70436 = element(t164151, 1.0); Value a2_70437 = element(t164151, 2.0); Value b_70438 = element(t164151, 3.0);
(void)({ const Value t164152 = B14_70419; ({ const Value t164153[] = {listed({listed({u_70435, v_70436}), listed({add(u_70435, Value((num(a2_70437) * 0.3))), v_70436}), listed({add(u_70435, Value((num(a2_70437) * 0.09))), add(v_70436, Value((num(b_70438) * 0.09)))}), listed({u_70435, add(v_70436, Value((num(b_70438) * 0.3)))})}), ({ const Value t164154[] = {tile2_70423}; call(P15_70421, undefined, t164154, uint32_t(1)); }), Value(false)}; invoke(t164152, NM(581), SITE(102320), t164153, uint32_t(3)); }); });
}
}
(void)({ const Value t164155 = B14_70419; ({ const Value t164156[] = {Value((-4.6)), Value(2.72), Value(5.0), Value(0.62), ({ const Value t164157[] = {listed({Value(46.0), Value(76.0), Value(70.0)})}; call(P15_70421, undefined, t164157, uint32_t(1)); })}; invoke(t164155, NM(120), SITE(102321), t164156, uint32_t(5)); }); });
(void)({ const Value t164158[] = {K2_70417, B14_70419, T6_70420, TX(11897), Value((-2.1)), Value(2.86), Value(0.46), listed({Value(244.0), Value(236.0), Value(212.0)})}; call(G.say2_2066, undefined, t164158, uint32_t(8)); });
(void)({ const Value t164159 = B14_70419; ({ const Value t164160[] = {Value(5.2), Value(1.3), Value(0.55), Value(0.9), ({ const Value t164161 = K2_70417; ({ const Value t164162[] = {({ const Value t164163 = K2_70417; ({ const Value t164164[] = {({ const Value t164165[] = {listed({Value(40.0), Value(70.0), Value(130.0)})}; call(P15_70421, undefined, t164165, uint32_t(1)); }), listed({Value(90.0), Value(130.0), Value(220.0)}), Value((0.6 * num(get(L5_70422, NM(65), SITE(102322)))))}; invoke(t164163, NM(556), SITE(102323), t164164, uint32_t(3)); }); })}; invoke(t164161, NM(555), SITE(102324), t164162, uint32_t(1)); }); })}; invoke(t164159, NM(120), SITE(102325), t164160, uint32_t(5)); }); });
(void)({ const Value t164166 = B14_70419; ({ const Value t164167[] = {TX(394), Value(5.48), Value(1.45), Value(0.6), ({ const Value t164168 = K2_70417; ({ const Value t164169[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t164168, NM(555), SITE(102326), t164169, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t164166, NM(39), SITE(102327), t164167, uint32_t(7)); }); });
if (!truthy(get(T6_70420, NM(682), SITE(102328)))) {
{
for (Walk t164170(listed({listed({Value((-6.6)), Value(1.0)}), listed({Value((-7.8)), Value((-1.0))})})); t164170.next();) { const Value t164171 = listOf(t164170.now()); Value x_70439 = element(t164171, 0.0); Value d_70440 = element(t164171, 1.0);
{
(void)({ const Value t164172 = B14_70419; ({ const Value t164173[] = {listed({listed({listed({x_70439, Value(0.0)}), listed({add(x_70439, Value(0.04)), Value(0.46)})}), listed({listed({add(x_70439, Value(0.46)), Value(0.0)}), listed({add(x_70439, Value(0.44)), Value(0.46)})})}), Value(1.2), Value(1.0), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t164172, NM(210), SITE(102329), t164173, uint32_t(4)); }); });
(void)({ const Value t164174 = B14_70419; ({ const Value t164175[] = {x_70439, Value(0.44), Value(0.5), Value(0.08), ({ const Value t164176[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70421, undefined, t164176, uint32_t(1)); })}; invoke(t164174, NM(120), SITE(102330), t164175, uint32_t(5)); }); });
(void)({ const Value t164177 = B14_70419; ({ const Value t164178[] = {(less(d_70440, Value(0.0), 1) ? x_70439 : add(x_70439, Value(0.42))), Value(0.5), Value(0.08), Value(0.5), ({ const Value t164179[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70421, undefined, t164179, uint32_t(1)); })}; invoke(t164177, NM(120), SITE(102331), t164178, uint32_t(5)); }); });
}
}
(void)({ const Value t164180 = B14_70419; ({ const Value t164181[] = {Value((-7.05)), Value(0.0), Value(0.3), Value(0.62), ({ const Value t164182[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(P15_70421, undefined, t164182, uint32_t(1)); })}; invoke(t164180, NM(120), SITE(102332), t164181, uint32_t(5)); }); });
(void)({ const Value t164183 = B14_70419; ({ const Value t164184[] = {Value((-9.6)), Value(0.26), Value(0.26), ({ const Value t164185[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70421, undefined, t164185, uint32_t(1)); })}; invoke(t164183, NM(349), SITE(102333), t164184, uint32_t(4)); }); });
(void)({ const Value t164186 = B14_70419; ({ const Value t164187[] = {Value((-10.9)), Value(0.26), Value(0.26), ({ const Value t164188[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70421, undefined, t164188, uint32_t(1)); })}; invoke(t164186, NM(349), SITE(102334), t164187, uint32_t(4)); }); });
(void)({ const Value t164189 = B14_70419; ({ const Value t164190[] = {listed({listed({Value((-11.2)), Value(0.4)}), listed({Value((-11.0)), Value(0.9)}), listed({Value((-10.5)), Value(0.86)}), listed({Value((-10.2)), Value(0.42)}), listed({Value((-9.8)), Value(0.42)}), listed({Value((-9.7)), Value(1.1)}), listed({Value((-9.5)), Value(1.1)}), listed({Value((-9.4)), Value(0.4)})}), ({ const Value t164191[] = {listed({Value(126.0), Value(168.0), Value(160.0)})}; call(P15_70421, undefined, t164191, uint32_t(1)); })}; invoke(t164189, NM(581), SITE(102335), t164190, uint32_t(2)); }); });
(void)({ const Value t164192 = B14_70419; ({ const Value t164193[] = {Value((-11.1)), Value(0.88), Value(0.75), Value(0.13), ({ const Value t164194[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; call(P15_70421, undefined, t164194, uint32_t(1)); })}; invoke(t164192, NM(120), SITE(102336), t164193, uint32_t(5)); }); });
}
}
(void)({ const Value t164195[] = {B14_70419, T6_70420, Value((-5.8)), Value(0.9), listed({Value(60.0), Value(92.0), Value(120.0)}), listed({Value(214.0), Value(104.0), Value(130.0)})}; call(G.pot_2071, undefined, t164195, uint32_t(6)); });
return undefined;
}
// group3 64949
Value w11335(const Call& c) { (void)c;     Value S44_71013 = c[0]; Value who3_71014 = c[1]; Value n3_71015 = c[2]; Value t166317 = c[3]; if (t166317.undef()) t166317 = TX(13); Value from4_71016 = t166317; Value t166318 = c[4]; if (t166318.undef()) t166318 = Value(0.9); Value gap3_71017 = t166318; 
return ({ const Value t166319 = global(NM(122), SITE(103987)); ({ const Value t166320[] = {made(SHAPE(6), {n3_71015}), Value(function(w11336, "", 2, {S44_71013, who3_71014, from4_71016, gap3_71017}, 2))}; invoke(t166319, NM(123), SITE(103988), t166320, uint32_t(2)); }); });
}
// function 66935
Value w11355(const Call& c) { (void)c;   const Value S44_71056 = c.fn->held_()[0]; const Value who3_71057 = c.fn->held_()[1]; const Value from4_71059 = c.fn->held_()[2]; const Value gap3_71060 = c.fn->held_()[3];  Value __71061 = c[0]; Value i_71062 = c[1]; 
Value a2_71063 = ({ const Value t166489 = S44_71056; ({ const Value t166490[] = {(truthy(({ const Value t166493 = global(NM(122), SITE(104122)); ({ const Value t166494[] = {who3_71057}; invoke(t166493, NM(785), SITE(104123), t166494, uint32_t(1)); }); })) ? ({ const Value t166491 = S44_71056; ({ const Value t166492[] = {who3_71057}; invoke(t166491, NM(1128), SITE(104121), t166492, uint32_t(1)); }); }) : who3_71057), from4_71059}; invoke(t166489, NM(1129), SITE(104124), t166490, uint32_t(2)); }); });
(void)({ const Value t166495 = ({ 0.0; undefined; }); set(a2_71063, NM(84), t166495, SITE(104125)); t166495; });
(void)({ const Value t166496 = a2_71063; const Value t166498 = get(t166496, NM(7), SITE(104126)); const double t166499 = (num(t166498) - ((num(get(a2_71063, NM(370), SITE(104127))) * num(i_71062)) * num(gap3_71060))); set(t166496, NM(7), Value(t166499), SITE(104128)); t166499; });
return a2_71063;
}
// function 69413
Value w11466(const Call& c) { (void)c;   const Value s2_71389 = c.fn->held_()[0];  Value i_71390 = c[0]; 
return ({ const Value t168611[] = {({ const Value t168612 = s2_71389; ({ const Value t168613[] = {i_71390, add(i_71390, Value(2.0))}; invoke(t168612, NM(74), SITE(105632), t168613, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(105631)), undefined, t168611, uint32_t(2)); });
}
// case 70726
Value w11664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72169 = c[0]; Value a2_72170 = c[1]; Value x_72171 = c[2]; Value y_72172 = c[3]; Value m3_72173 = c[4]; Value t_72174 = c[5]; Value line10_72175 = c[6]; 
return ({ const Value t170619 = ({ const Value t170618[] = {K2_72169, a2_72170, x_72171, y_72172, m3_72173, line10_72175}; call(G.pen2_2212, undefined, t170618, uint32_t(6)); }); ({ const Value t170620[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t170621[] = {({ const Value t170622 = get(a2_72170, NM(512), SITE(107340)); truthy(t170622) ? t170622 : TX(11991); })}; call(t_72174, undefined, t170621, uint32_t(1)); })}; invoke(t170619, NM(476), SITE(107341), t170620, uint32_t(5)); }); });
}
// spot 72167
Value w11735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_72654 = c[0]; 
Value q2_72655 = ({ const Value t171765 = get(self, NM(1022), SITE(108122)); ({ const Value t171766[] = {n3_72654}; invoke(t171765, NM(75), SITE(108123), t171766, uint32_t(1)); }); });
if (({ Value t171767 = q2_72655; !equal(t171767, ({ 0.0; undefined; })); })) {
return q2_72655;
}
(void)(q2_72655 = null);
Value w_72656 = get(self, NM(4), SITE(108124)); Value H7_72657 = get(get(w_72656, NM(104), SITE(108125)), NM(2984), SITE(108126));
if (truthy(({ const Value t171768 = H7_72657; !truthy(t171768) ? t171768 : Value(less(n3_72654, Value(0.0), 1)); }))) {
{ double i_72661 = 0.0;
for (; ((i_72661 < 5.0) && !truthy(q2_72655)); (i_72661 = (i_72661 + 1.0))) {
{
double s2_72662 = ({ Value t171771 = ({ Value t171770 = add(n3_72654, Value(0.08)); add(t171770, Value((0.84 * num(f11736(1.0, i_72661, w_72656, n3_72654))))); }); (num(t171771) * G.CELL8_2237); }); Value c2_72663 = ({ const Value t171772 = w_72656; ({ const Value t171773[] = {Value(s2_72662)}; invoke(t171772, NM(480), SITE(108127), t171773, uint32_t(1)); }); }); Value R6_72664 = ({ Value t171774 = get(get(w_72656, NM(104), SITE(108128)), NM(675), SITE(108129)); element(t171774, get(c2_72663, NM(199), SITE(108130))); });
if (truthy(({ const bool t171777 = (({ Value t171776 = f11736(2.0, MISSING, w_72656, n3_72654); less(t171776, ({ const Value t171775 = get(R6_72664, NM(732), SITE(108131)); truthy(t171775) ? t171775 : Value(0.0); }), 1); }) || !truthy(element(H7_72657, get(c2_72663, NM(199), SITE(108132))))); t171777 ? Value(t171777) : get(R6_72664, NM(706), SITE(108133)); }))) {
break;
}
if (truthy(({ const Value t171795 = ({ const Value t171790 = ({ const Value t171785 = ({ const Value t171778 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t171779[] = {Value(function(w11737, "", 1, {w_72656, Value(s2_72662)}, 2))}; invoke(t171778, NM(597), SITE(108134), t171779, uint32_t(1)); }); }); !truthy(t171785) ? t171785 : Value(!truthy(({ Value t171781; t171781 = ({ const Value t171782 = self; const Value t171783 = get(t171782, NM(621), SITE(108135)); if (t171783.none()) goto L171780; ({ const Value t171784[] = {Value((s2_72662 - 45.0)), Value((s2_72662 + 45.0))}; call(t171783, t171782, t171784, uint32_t(2)); }); }); L171780: t171781; }))); }); !truthy(t171790) ? t171790 : Value(!truthy(({ const Value t171788 = ({ const Value t171786 = w_72656; ({ const Value t171787[] = {Value((s2_72662 - 420.0)), Value((s2_72662 + 420.0))}; invoke(t171786, NM(100), SITE(108136), t171787, uint32_t(2)); }); }); ({ const Value t171789[] = {Value(function(w11738, "", 1, {Value(s2_72662)}, 2))}; invoke(t171788, NM(73), SITE(108137), t171789, uint32_t(1)); }); }))); }); !truthy(t171795) ? t171795 : Value(!truthy(({ const Value t171793 = ({ const Value t171791 = w_72656; ({ const Value t171792[] = {Value((s2_72662 - 9000.0)), Value((s2_72662 + 60.0))}; invoke(t171791, NM(100), SITE(108138), t171792, uint32_t(2)); }); }); ({ const Value t171794[] = {Value(function(w11739, "", 1, {Value(s2_72662)}, 2))}; invoke(t171793, NM(73), SITE(108139), t171794, uint32_t(1)); }); }))); }))) {
(void)(q2_72655 = made(SHAPE(1815), {Value(s2_72662), n3_72654, get(c2_72663, NM(199), SITE(108140))}));
}
}
} }
}
if (less(get(get(self, NM(1022), SITE(108141)), NM(111), SITE(108142)), Value(400.0), 1)) {
(void)({ const Value t171796 = get(self, NM(1022), SITE(108143)); invoke(t171796, NM(530), SITE(108144), nullptr, uint32_t(0)); });
}
(void)({ const Value t171797 = get(self, NM(1022), SITE(108145)); ({ const Value t171798[] = {n3_72654, q2_72655}; invoke(t171797, NM(76), SITE(108146), t171798, uint32_t(2)); }); });
return q2_72655;
}
// function 72277
Value w11750(const Call& c) { (void)c;   const Value q2_72740 = c.fn->held_()[0]; const Value a2_72745 = c.fn->held_()[1]; const Value b_72746 = c.fn->held_()[2]; const Value K2_72724 = c.fn->held_()[3]; const double T6_72751 = num(c.fn->held_()[4]);  Value x_72754 = c[0]; Value y_72755 = c[1]; 
return Value(({ double t172011 = f11749(x_72754, q2_72740, a2_72745, b_72746, K2_72724, T6_72751); (t172011 - f11749(y_72755, q2_72740, a2_72745, b_72746, K2_72724, T6_72751)); }));
}
// pools 75311
Value w11983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73855 = c[0]; Value b_73856 = c[1]; 
Value pool4_73857 = get(get(self, NM(640), SITE(110064)), NM(1817), SITE(110065)); Value out10_73858 = Value(array());
if ((less(pool4_73857, Value(0.8), 0) || less(({ const Value t174484 = ({ Value t174482; t174482 = ({ const Value t174483 = get(self, NM(1286), SITE(110066)); if (t174483.none()) goto L174481; get(t174483, NM(1385), SITE(110067)); }); L174481: t174482; }); truthy(t174484) ? t174484 : Value(0.0); }), Value(0.5), 1))) {
return out10_73858;
}
{ double i_73859 = std::floor(({ double t174486 = (num(a2_73855) - 8.0); (t174486 / G.CELL9_2355); }));
for (; ({ double t174488 = i_73859; (t174488 <= std::floor(({ Value t174487 = add(b_73856, Value(8.0)); (num(t174487) / G.CELL9_2355); }))); }); (i_73859 = (i_73859 + 1.0))) {
{
Value q2_73860 = ({ const Value t174489 = get(self, NM(3186), SITE(110068)); ({ const Value t174490[] = {Value(i_73859)}; invoke(t174489, NM(75), SITE(110069), t174490, uint32_t(1)); }); });
if (({ Value t174491 = q2_73860; equal(t174491, ({ 0.0; undefined; })); })) {
{
(void)(q2_73860 = ({ const Value t174492 = self; ({ const Value t174493[] = {Value(i_73859)}; invoke(t174492, NM(357), SITE(110070), t174493, uint32_t(1)); }); }));
if (less(get(get(self, NM(3186), SITE(110071)), NM(111), SITE(110072)), Value(400.0), 1)) {
(void)({ const Value t174494 = get(self, NM(3186), SITE(110073)); invoke(t174494, NM(530), SITE(110074), nullptr, uint32_t(0)); });
}
(void)({ const Value t174495 = get(self, NM(3186), SITE(110075)); ({ const Value t174496[] = {Value(i_73859), q2_73860}; invoke(t174495, NM(76), SITE(110076), t174496, uint32_t(2)); }); });
}
}
if ((((!truthy(q2_73860) || less(pool4_73857, get(q2_73860, NM(1320), SITE(110077)), 2)) || less(({ Value t174497 = get(q2_73860, NM(103), SITE(110078)); add(t174497, get(q2_73860, NM(85), SITE(110079))); }), a2_73855, 0)) || less(Value(({ Value t174498 = get(q2_73860, NM(103), SITE(110080)); (num(t174498) - num(get(q2_73860, NM(85), SITE(110081)))); })), b_73856, 1))) {
continue;
}
(void)f2008(q2_73860, pool4_73857, MISSING);
(void)({ const Value t174499 = out10_73858; ({ const Value t174500[] = {q2_73860}; invoke(t174499, NM(2), SITE(110082), t174500, uint32_t(1)); }); });
}
} }
for (Walk t174501(({ const Value t174502 = self; ({ const Value t174503[] = {a2_73855, b_73856}; invoke(t174502, NM(3201), SITE(110083), t174503, uint32_t(2)); }); })); t174501.next();) { Value q2_73861 = t174501.now();
{
(void)f2008(q2_73861, pool4_73857, 0.78);
(void)({ const Value t174504 = out10_73858; ({ const Value t174505[] = {q2_73861}; invoke(t174504, NM(2), SITE(110084), t174505, uint32_t(1)); }); });
}
}
return out10_73858;
}
// P15 75664
Value w12021(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74009 = c.fn->held_()[0]; const Value e_74010 = c.fn->held_()[1];  Value col_74020 = c[0]; 
return ({ const Value t174909 = self; ({ const Value t174910[] = {K2_74009, get(e_74010, NM(493), SITE(110431)), col_74020}; invoke(t174909, NM(193), SITE(110432), t174910, uint32_t(3)); }); });
}
// paper 75798
Value w12029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74060 = c[0]; Value e_74061 = c[1]; Value c2_74062 = c[2]; Value P15_74063 = c[3]; Value t_74064 = c[4]; 
(void)({ const Value t175061 = ({ const Value t175060[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P15_74063, undefined, t175060, uint32_t(1)); }); set(c2_74062, NM(27), t175061, SITE(110521)); t175061; });
{ double i_74065 = 0.0;
for (; (i_74065 < 3.0); (i_74065 = (i_74065 + 1.0))) {
{
double a2_74066 = ({ double t175063 = (num(t_74064) * (5.0 + i_74065)); (t175063 + (i_74065 * 2.0)); }); double x_74067 = (((-i_74065) * 1.1) + (0.4 * std::sin((a2_74066 * 0.5)))); double y_74068 = (0.5 * std::sin(((a2_74066 * 0.7) + i_74065)));
(void)({ const Value t175064 = c2_74062; invoke(t175064, NM(119), SITE(110522), nullptr, uint32_t(0)); });
(void)({ const Value t175065 = c2_74062; ({ const Value t175066[] = {Value((x_74067 - (0.24 * std::cos(a2_74066)))), Value((y_74068 - 0.15))}; invoke(t175065, NM(326), SITE(110523), t175066, uint32_t(2)); }); });
(void)({ const Value t175067 = c2_74062; ({ const Value t175068[] = {Value((x_74067 + (0.24 * std::cos(a2_74066)))), Value(((y_74068 - 0.15) + (0.2 * std::sin(a2_74066))))}; invoke(t175067, NM(276), SITE(110524), t175068, uint32_t(2)); }); });
(void)({ const Value t175069 = c2_74062; ({ const Value t175070[] = {Value((x_74067 + (0.2 * std::cos(a2_74066)))), Value((y_74068 + 0.2))}; invoke(t175069, NM(276), SITE(110525), t175070, uint32_t(2)); }); });
(void)({ const Value t175071 = c2_74062; ({ const Value t175072[] = {Value((x_74067 - (0.24 * std::cos(a2_74066)))), Value(((y_74068 + 0.16) - (0.2 * std::sin(a2_74066))))}; invoke(t175071, NM(276), SITE(110526), t175072, uint32_t(2)); }); });
(void)({ const Value t175073 = c2_74062; invoke(t175073, NM(277), SITE(110527), nullptr, uint32_t(0)); });
(void)({ const Value t175074 = c2_74062; invoke(t175074, NM(204), SITE(110528), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// put7 75981
Value f12046(Value X_74159, Value f3_74160, Value a2_74161, Value c2_74137, Value x_74135, Value m3_74136, Value at19_74143) { if (missing(a2_74161)) a2_74161 = Value(1.0); 
if (less(a2_74161, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t175364 = c2_74137; invoke(t175364, NM(35), SITE(110747), nullptr, uint32_t(0)); });
(void)({ const Value t175365 = a2_74161; set(c2_74137, NM(30), t175365, SITE(110748)); t175365; });
(void)({ const Value t175366 = c2_74137; ({ const Value t175367[] = {add(x_74135, Value((num(X_74159) * num(m3_74136)))), ({ const Value t175368[] = {X_74159}; call(at19_74143, undefined, t175368, uint32_t(1)); })}; invoke(t175366, NM(187), SITE(110749), t175367, uint32_t(2)); }); });
(void)({ const Value t175369 = c2_74137; ({ const Value t175370[] = {m3_74136, Value((-num(m3_74136)))}; invoke(t175369, NM(188), SITE(110750), t175370, uint32_t(2)); }); });
(void)({ const double t175371 = (0.9 / num(m3_74136)); set(c2_74137, NM(290), Value(t175371), SITE(110751)); t175371; });
(void)call(f3_74160, undefined, nullptr, uint32_t(0));
(void)({ const Value t175372 = c2_74137; invoke(t175372, NM(40), SITE(110752), nullptr, uint32_t(0)); });
return undefined;
}
// function 76833
Value w12113(const Call& c) { (void)c;   const double w_74605 = num(c.fn->held_()[0]);  Value q2_74606 = c[0]; 
return add(q2_74606, Value(w_74605));
}
// glow 77674
Value w12177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75390 = c[0]; Value b_75391 = c[1]; Value r4_75392 = c[2]; Value c2_75393 = c[3]; Value al_75394 = c[4]; Value t177883 = c[5]; if (t177883.undef()) t177883 = r4_75392; Value q2_75395 = t177883; 
(void)f2028(get(self, NM(7), SITE(112828)), a2_75390, b_75391, r4_75392, q2_75395, c2_75393, al_75394);
return undefined;
}
// lying 77713
Value w12182(const Call& c) { (void)c;     Value p_75419 = c[0]; Value n3_75420 = c[1]; Value t177912 = c[2]; if (t177912.undef()) t177912 = Value(object()); Value s2_75421 = t177912; 
{ double i_75422 = 0.0;
for (; less(Value(i_75422), n3_75420, 0); (i_75422 = (i_75422 + 1.0))) {
{
double o_75423 = ((Jmod((i_75422 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t177914 = p_75419; ({ const Value t177915[] = {Value(((-0.315) + o_75423)), Value((i_75422 * 0.205)), Value(0.63), Value(0.2), ({ const Value t177916 = p_75419; ({ const Value t177917[] = {Value(0.0), Value((i_75422 * 0.205)), Value(0.0), Value(((i_75422 * 0.205) + 0.2)), listed({Value(0.0), TX(1841)}), listed({Value(0.55), TX(395)}), listed({Value(1.0), TX(12067)})}; invoke(t177916, NM(127), SITE(112854), t177917, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t177914, NM(61), SITE(112855), t177915, uint32_t(7)); }); });
{ double q2_75424 = (-4.0);
for (; (q2_75424 < 5.0); (q2_75424 = (q2_75424 + 1.0))) {
(void)({ const Value t177919 = p_75419; ({ const Value t177920[] = {listed({listed({Value(((q2_75424 * 0.066) + o_75423)), Value(((i_75422 * 0.205) + 0.035))}), listed({Value(({ double t177921 = ((q2_75424 * 0.066) + o_75423); (t177921 + (truthy(double(i32(q2_75424) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_75422 * 0.205) + 0.165))})}), TX(12068), Value(0.008)}; invoke(t177919, NM(117), SITE(112856), t177920, uint32_t(3)); }); });
} }
(void)({ const Value t177922 = p_75419; ({ const Value t177923[] = {listed({listed({Value(((-0.27) + o_75423)), Value(((i_75422 * 0.205) + 0.18))}), listed({Value((0.27 + o_75423)), Value(((i_75422 * 0.205) + 0.18))})}), TX(12069), Value(0.01)}; invoke(t177922, NM(117), SITE(112857), t177923, uint32_t(3)); }); });
}
} }
return undefined;
}
// gearbox 77892
Value w12195(const Call& c) { Globals& G = *now_; (void)c;     Value p_75461 = c[0]; Value t178048 = c[1]; if (t178048.undef()) t178048 = Value(object()); Value s2_75462 = t178048; 
if (truthy(get(s2_75462, NM(497), SITE(112925)))) {
{
(void)({ const Value t178049 = p_75461; ({ const Value t178050[] = {TX(12090), ({ const Value t178051 = p_75461; ({ const Value t178052[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(12091)}), listed({Value(1.0), TX(1836)})}; invoke(t178051, NM(127), SITE(112926), t178052, uint32_t(6)); }); })}; invoke(t178049, NM(550), SITE(112927), t178050, uint32_t(2)); }); });
(void)({ const Value t178053 = p_75461; ({ const Value t178054[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1829)}; invoke(t178053, NM(171), SITE(112928), t178054, uint32_t(4)); }); });
(void)({ const Value t178055 = p_75461; ({ const Value t178056[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1833)}; invoke(t178055, NM(171), SITE(112929), t178056, uint32_t(4)); }); });
(void)({ const Value t178057 = p_75461; ({ const Value t178058[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1840)}; invoke(t178057, NM(61), SITE(112930), t178058, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t178059 = p_75461; ({ const Value t178060[] = {TX(12092), ({ const Value t178061 = p_75461; ({ const Value t178062[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(12091)}), listed({Value(1.0), TX(1836)})}; invoke(t178061, NM(127), SITE(112931), t178062, uint32_t(6)); }); })}; invoke(t178059, NM(550), SITE(112932), t178060, uint32_t(2)); }); });
(void)({ const Value t178063 = p_75461; ({ const Value t178064[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL4_2406}; invoke(t178063, NM(61), SITE(112933), t178064, uint32_t(5)); }); });
for (Walk t178065(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t178065.next();) { Value a2_75463 = t178065.now();
(void)({ const Value t178066 = p_75461; ({ const Value t178067[] = {listed({listed({a2_75463, Value(0.09)}), listed({a2_75463, Value(0.28)})}), TX(12093), Value(0.01)}; invoke(t178066, NM(117), SITE(112934), t178067, uint32_t(3)); }); });
}
(void)({ const Value t178068 = p_75461; ({ const Value t178069[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1840)}; invoke(t178068, NM(61), SITE(112935), t178069, uint32_t(5)); }); });
(void)({ const Value t178070 = p_75461; ({ const Value t178071[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL4_2406, Value(0.016)}; invoke(t178070, NM(570), SITE(112936), t178071, uint32_t(3)); }); });
(void)({ const Value t178072 = p_75461; ({ const Value t178073[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK6_2411}; invoke(t178072, NM(171), SITE(112937), t178073, uint32_t(4)); }); });
}
}
if (truthy(get(s2_75462, NM(137), SITE(112938)))) {
{
double X_75464 = (truthy(get(s2_75462, NM(497), SITE(112939))) ? 0.2 : 0.3);
(void)({ const Value t178074 = p_75461; ({ const Value t178075[] = {Value(X_75464), Value(0.16), Value(0.045), Value(0.035), G.STEEL4_2406}; invoke(t178074, NM(61), SITE(112940), t178075, uint32_t(5)); }); });
}
}
return undefined;
}
// function 78353
Value w12268(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_75678 = c.fn->held_()[0]; const Value r4_75675 = c.fn->held_()[1];  Value p2_75679 = c[0]; 
if (equal(n3_75678, Value(0.0))) {
(void)({ const Value t178796 = p2_75679; ({ const Value t178797[] = {({ const Value t178798[] = {r4_75675}; call(G.hex4_2477, undefined, t178798, uint32_t(1)); }), TX(1864), G.INK5_2470, Value(0.003)}; invoke(t178796, NM(124), SITE(113331), t178797, uint32_t(4)); }); });
}
if (equal(n3_75678, Value(1.0))) {
{
(void)({ const Value t178799 = p2_75679; ({ const Value t178800[] = {Value(0.0), Value(0.0), r4_75675, TX(1839), G.INK5_2470, Value(0.003)}; invoke(t178799, NM(171), SITE(113332), t178800, uint32_t(6)); }); });
(void)({ const Value t178801 = p2_75679; ({ const Value t178802[] = {({ const Value t178803[] = {Value((num(r4_75675) * 0.48))}; call(G.hex4_2477, undefined, t178803, uint32_t(1)); }), TX(4653), Value(0.0)}; invoke(t178801, NM(124), SITE(113333), t178802, uint32_t(3)); }); });
}
}
if (equal(n3_75678, Value(2.0))) {
{
(void)({ const Value t178804 = p2_75679; ({ const Value t178805[] = {Value(0.0), Value(0.0), r4_75675, TX(1863), G.INK5_2470, Value(0.003)}; invoke(t178804, NM(171), SITE(113334), t178805, uint32_t(6)); }); });
(void)({ const Value t178806 = p2_75679; ({ const Value t178807[] = {listed({listed({Value(((-num(r4_75675)) * 0.7)), Value(((-num(r4_75675)) * 0.3))}), listed({Value((num(r4_75675) * 0.7)), Value((num(r4_75675) * 0.3))})}), TX(4656), Value((num(r4_75675) * 0.34))}; invoke(t178806, NM(117), SITE(113335), t178807, uint32_t(3)); }); });
}
}
if (equal(n3_75678, Value(3.0))) {
{
(void)({ const Value t178808 = p2_75679; ({ const Value t178809[] = {Value(0.0), Value(0.0), Value((num(r4_75675) * 0.6)), TX(4654), G.INK5_2470, Value(0.003)}; invoke(t178808, NM(171), SITE(113336), t178809, uint32_t(6)); }); });
for (Walk t178810(listed({Value((-1.0)), Value(1.0)})); t178810.next();) { Value d_75680 = t178810.now();
(void)({ const Value t178811 = p2_75679; ({ const Value t178812[] = {Value(((num(d_75680) * num(r4_75675)) * 1.12)), Value((num(r4_75675) * 0.3)), Value((num(r4_75675) * 0.7)), Value((num(r4_75675) * 0.45)), TX(4655), G.INK5_2470, Value(0.003)}; invoke(t178811, NM(549), SITE(113337), t178812, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 79455
Value w12361(const Call& c) { (void)c;     Value v_76041 = c[0]; 
return Value((num(v_76041) * 1.08));
}
// fine 79578
Value w12372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76148 = c[0]; Value kind3_76149 = c[1]; Value col_76150 = c[2]; 
const Value t179735 = K2_76148; needObject(t179735); Value L5_76151 = get(t179735, NM(207), SITE(113892)); Value mixc18_76152 = get(t179735, NM(556), SITE(113893)); Value ground8_76153 = get(t179735, NM(640), SITE(113894));
return (equal(kind3_76149, TX(1950)) ? ({ const Value t179736[] = {col_76150, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L5_76151, NM(576), SITE(113895)))))}; call(mixc18_76152, undefined, t179736, uint32_t(3)); }) : (equal(kind3_76149, TX(1116)) ? col_76150 : ({ const Value t179737[] = {ground8_76153, ({ const Value t179738[] = {get(L5_76151, NM(579), SITE(113896)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.7 * num(get(L5_76151, NM(576), SITE(113897)))))}; call(mixc18_76152, undefined, t179738, uint32_t(3)); }), Value((equal(kind3_76149, TX(1952)) ? 0.42 : 0.3))}; call(mixc18_76152, undefined, t179737, uint32_t(3)); })));
}
// mixc3 80289
Value w12395(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76287 = c[0]; Value b_76288 = c[1]; Value t_76289 = c[2]; 
return listed({({ const Value t179920[] = {element(a2_76287, 0.0), element(b_76288, 0.0), t_76289}; call(G.mix3_265, undefined, t179920, uint32_t(3)); }), ({ const Value t179921[] = {element(a2_76287, 1.0), element(b_76288, 1.0), t_76289}; call(G.mix3_265, undefined, t179921, uint32_t(3)); }), ({ const Value t179922[] = {element(a2_76287, 2.0), element(b_76288, 2.0), t_76289}; call(G.mix3_265, undefined, t179922, uint32_t(3)); })});
}
// threepeaks 87160
Value w12551(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77238 = c[0]; Value i_77239 = c[1]; Value T6_77240 = c[2]; 
Value g_77241 = ({ const Value t182020 = K2_77238; ({ const Value t182021[] = {Value(0.3), get(T6_77240, NM(302), SITE(115282)), Value(2.6)}; invoke(t182020, NM(34), SITE(115283), t182021, uint32_t(3)); }); }); Value P15_77242 = f477(K2_77238, T6_77240, made(SHAPE(1565), {g_77241, Value((less(({ const Value t182022 = T6_77240; ({ const Value t182023[] = {Value(1.0)}; invoke(t182022, NM(61), SITE(115284), t182023, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182024[] = {K2_77238, P15_77242, Value(330.0), Value(64.0), get(i_77239, NM(492), SITE(115285))}; call(G.scree_2708, undefined, t182024, uint32_t(5)); });
(void)({ const Value t182025[] = {K2_77238, P15_77242, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_77239, NM(492), SITE(115286)), Value(1.0))}; call(G.tower2_2707, undefined, t182025, uint32_t(6)); });
(void)({ const Value t182026[] = {K2_77238, P15_77242, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_77239, NM(492), SITE(115287)), Value(2.0))}; call(G.tower2_2707, undefined, t182026, uint32_t(6)); });
(void)({ const Value t182027[] = {K2_77238, P15_77242, Value(150.0), Value(150.0), Value(214.0), add(get(i_77239, NM(492), SITE(115288)), Value(3.0))}; call(G.tower2_2707, undefined, t182027, uint32_t(6)); });
(void)({ const Value t182028[] = {K2_77238, P15_77242, Value(40.0), Value(110.0), Value(252.0), add(get(i_77239, NM(492), SITE(115289)), Value(4.0))}; call(G.tower2_2707, undefined, t182028, uint32_t(6)); });
(void)({ const Value t182029[] = {K2_77238, P15_77242, Value(300.0), Value(34.0), add(get(i_77239, NM(492), SITE(115290)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2708, undefined, t182029, uint32_t(6)); });
return undefined;
}
// fivetowers 87170
Value w12552(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77243 = c[0]; Value i_77244 = c[1]; Value T6_77245 = c[2]; 
Value g_77246 = ({ const Value t182030 = K2_77243; ({ const Value t182031[] = {Value(0.42), get(T6_77245, NM(302), SITE(115291)), Value(2.2)}; invoke(t182030, NM(34), SITE(115292), t182031, uint32_t(3)); }); }); Value P15_77247 = f477(K2_77243, T6_77245, made(SHAPE(1565), {g_77246, Value((less(({ const Value t182032 = T6_77245; ({ const Value t182033[] = {Value(1.0)}; invoke(t182032, NM(61), SITE(115293), t182033, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182034[] = {K2_77243, P15_77247, Value(190.0), Value(24.0), get(i_77244, NM(492), SITE(115294))}; call(G.scree_2708, undefined, t182034, uint32_t(5)); });
for (Walk t182035(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t182035.next();) { const Value t182036 = listOf(t182035.now()); Value a2_77248 = element(t182036, 0.0); Value w_77249 = element(t182036, 1.0); Value h4_77250 = element(t182036, 2.0);
(void)({ const Value t182037[] = {K2_77243, P15_77247, a2_77248, Value((num(w_77249) * (0.9 + (0.3 * num(({ const Value t182038 = T6_77245; ({ const Value t182039[] = {Value(4.0), a2_77248}; invoke(t182038, NM(61), SITE(115295), t182039, uint32_t(2)); }); })))))), Value((num(h4_77250) * (0.85 + (0.3 * num(({ const Value t182040 = T6_77245; ({ const Value t182041[] = {Value(5.0), a2_77248}; invoke(t182040, NM(61), SITE(115296), t182041, uint32_t(2)); }); })))))), add(get(i_77244, NM(492), SITE(115297)), a2_77248)}; call(G.tower2_2707, undefined, t182037, uint32_t(6)); });
}
(void)({ const Value t182042[] = {K2_77243, P15_77247, Value(185.0), Value(15.0), add(get(i_77244, NM(492), SITE(115298)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2708, undefined, t182042, uint32_t(6)); });
return undefined;
}
// species 89232
Value w12784(const Call& c) { (void)c;     Value r4_78387 = c[0]; Value d_78388 = c[1]; Value H7_78389 = c[2]; 
return (less(r4_78387, Value(0.45), 0) ? listed({TX(537), Value(12.0), Value(24.0)}) : (less(r4_78387, Value(0.58), 0) ? listed({TX(1982), Value(12.0), Value(22.0)}) : (less(r4_78387, Value(0.86), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : listed({TX(24), Value(1.2), Value(3.0)}))));
}
// dip 92843
Value w13080(const Call& c) { Globals& G = *now_; (void)c;     Value z_79751 = c[0]; 
return Value((232.0 * num(({ const Value t188071[] = {z_79751, Value(5000.0), Value(14500.0)}; call(G.ease_267, undefined, t188071, uint32_t(3)); }))));
}
// function 93978
Value w13173(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80283 = c.fn->held_()[0]; const Value T6_80285 = c.fn->held_()[1]; const Value i_80284 = c.fn->held_()[2];   
Value P15_80286 = ({ const Value t189312[] = {K2_80283, T6_80285}; call(G.kit3_2978, undefined, t189312, uint32_t(2)); }); Value Q6_80287 = ({ const Value t189313[] = {K2_80283, get(T6_80285, NM(477), SITE(119727)), get(T6_80285, NM(8), SITE(119728)), get(T6_80285, NM(302), SITE(119729)), get(T6_80285, NM(49), SITE(119730))}; call(G.pen4_2825, undefined, t189313, uint32_t(5)); }); Value C7_80288 = ({ Value t189315 = G.NEON2_2822; element(t189315, ({ Value t189314 = listed({TX(2255), TX(2180), TX(2253)}); element(t189314, Jmod(num(get(i_80284, NM(492), SITE(119731))), 3.0)); })); }); Value q2_80289 = ({ Value t189316 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t189316, Jmod(num(get(i_80284, NM(492), SITE(119732))), 3.0)); });
(void)({ const Value t189317 = P15_80286; ({ const Value t189318[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_80289}; invoke(t189317, NM(476), SITE(119733), t189318, uint32_t(5)); }); });
(void)({ const Value t189319 = P15_80286; ({ const Value t189320[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t189319, NM(476), SITE(119734), t189320, uint32_t(5)); }); });
(void)({ const Value t189321 = P15_80286; ({ const Value t189322[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_80289}; invoke(t189321, NM(476), SITE(119735), t189322, uint32_t(5)); }); });
(void)({ const Value t189323 = P15_80286; ({ const Value t189324[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t189323, NM(566), SITE(119736), t189324, uint32_t(5)); }); });
(void)({ const Value t189325 = P15_80286; ({ const Value t189326[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_80284, NM(492), SITE(119737))}; invoke(t189325, NM(569), SITE(119738), t189326, uint32_t(9)); }); });
(void)({ const Value t189327 = P15_80286; ({ const Value t189328[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t189327, NM(476), SITE(119739), t189328, uint32_t(5)); }); });
(void)({ const Value t189329 = P15_80286; ({ const Value t189330[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t189329, NM(476), SITE(119740), t189330, uint32_t(5)); }); });
(void)({ const Value t189331[] = {K2_80283, Q6_80287, ({ Value t189332 = listed({TX(12857), TX(12858), TX(12859)}); element(t189332, Jmod(num(get(i_80284, NM(492), SITE(119741))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C7_80288, Value(1.0)}; call(G.neonText_2828, undefined, t189331, uint32_t(8)); });
(void)({ const Value t189333 = P15_80286; ({ const Value t189334[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t189335 = K2_80283; ({ const Value t189336[] = {({ const Value t189337 = K2_80283; ({ const Value t189338[] = {({ const Value t189339 = get(K2_80283, NM(207), SITE(119742)); ({ const Value t189340[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t189339, NM(193), SITE(119743), t189340, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t189341 = get(K2_80283, NM(207), SITE(119744)); ({ const Value t189342[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189341, NM(220), SITE(119745), t189342, uint32_t(4)); }); }))))}; invoke(t189337, NM(556), SITE(119746), t189338, uint32_t(3)); }); })}; invoke(t189335, NM(555), SITE(119747), t189336, uint32_t(1)); }); })}; invoke(t189333, NM(476), SITE(119748), t189334, uint32_t(5)); }); });
{ double e_80290 = 0.0;
for (; (e_80290 < 12.0); (e_80290 = (e_80290 + 1.0))) {
(void)({ const Value t189344 = P15_80286; ({ const Value t189345[] = {Value(((-9.4) + (e_80290 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t189346 = (num(get(K2_80283, NM(502), SITE(119749))) * 2.0); (t189346 - e_80290); })))))}; invoke(t189344, NM(133), SITE(119750), t189345, uint32_t(5)); }); });
} }
for (Walk t189347(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t189347.next();) { Value a2_80291 = t189347.now();
(void)({ const Value t189348[] = {P15_80286, a2_80291, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_80291)) & i32(15.0)))}; call(G.palm2_2703, undefined, t189348, uint32_t(5)); });
}
(void)({ const Value t189349 = P15_80286; ({ const Value t189350[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80286, NM(190), SITE(119751))}; invoke(t189349, NM(476), SITE(119752), t189350, uint32_t(5)); }); });
(void)({ const Value t189351 = P15_80286; ({ const Value t189352[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80286, NM(190), SITE(119753))}; invoke(t189351, NM(476), SITE(119754), t189352, uint32_t(5)); }); });
(void)({ const Value t189353 = P15_80286; ({ const Value t189354[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t189353, NM(476), SITE(119755), t189354, uint32_t(5)); }); });
(void)({ const Value t189355[] = {K2_80283, Q6_80287, TX(12860), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_2822, NM(1107), SITE(119756))}; call(G.neonText_2828, undefined, t189355, uint32_t(7)); });
(void)({ const Value t189356[] = {K2_80283, Q6_80287, TX(12861), Value(47.2), Value(14.6), Value(2.4), C7_80288, ({ const Value t189357[] = {K2_80283, get(i_80284, NM(492), SITE(119757))}; call(G.flick2_2829, undefined, t189357, uint32_t(2)); })}; call(G.neonText_2828, undefined, t189356, uint32_t(8)); });
return undefined;
}
// huntlodge 94210
Value w13193(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80406 = c[0]; Value i_80407 = c[1]; Value T6_80408 = c[2]; 
(void)({ const Value t189717[] = {K2_80406, i_80407, Value(function(w13194, "", 0, {K2_80406, T6_80408, i_80407}, 2))}; call(G.rooted_2987, undefined, t189717, uint32_t(3)); });
(void)({ const Value t189718[] = {K2_80406, i_80407, Value(Jmax(53.0, (num(get(i_80407, NM(493), SITE(119994))) - 5.0))), listed({listed({Value((-18.0)), TX(1735), element(G.PAINT_2988, 0.0)}), listed({Value((-11.0)), TX(186), element(G.PAINT_2988, 3.0)}), listed({Value(15.0), TX(1735), element(G.PAINT_2988, 5.0), Value((-1.0))})})}; call(G.cars2_2985, undefined, t189718, uint32_t(4)); });
return undefined;
}
// oldsawmill 94245
Value w13197(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80419 = c[0]; Value i_80420 = c[1]; Value T6_80421 = c[2]; 
Value P15_80422 = ({ const Value t189779[] = {K2_80419, T6_80421, made(SHAPE(272), {Value((less(({ const Value t189780 = T6_80421; ({ const Value t189781[] = {Value(1.0)}; invoke(t189780, NM(61), SITE(120038), t189781, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189779, uint32_t(3)); });
(void)({ const Value t189782 = P15_80422; ({ const Value t189783[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t189782, NM(562), SITE(120039), t189783, uint32_t(2)); }); });
(void)({ const Value t189784 = P15_80422; ({ const Value t189785[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t189784, NM(215), SITE(120040), t189785, uint32_t(2)); }); });
(void)({ const Value t189786 = P15_80422; ({ const Value t189787[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t189786, NM(210), SITE(120041), t189787, uint32_t(3)); }); });
(void)({ const Value t189788 = P15_80422; ({ const Value t189789[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t189788, NM(476), SITE(120042), t189789, uint32_t(5)); }); });
(void)({ const Value t189790 = P15_80422; ({ const Value t189791[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t189790, NM(562), SITE(120043), t189791, uint32_t(2)); }); });
(void)({ const Value t189792 = P15_80422; ({ const Value t189793[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t189792, NM(476), SITE(120044), t189793, uint32_t(5)); }); });
(void)({ const Value t189794 = P15_80422; ({ const Value t189795[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t189794, NM(210), SITE(120045), t189795, uint32_t(3)); }); });
{ double e_80423 = 0.0;
for (; (e_80423 < 9.0); (e_80423 = (e_80423 + 1.0))) {
(void)({ const Value t189797 = P15_80422; ({ const Value t189798[] = {Value(({ double t189799 = ((-28.0) + (Jmod(e_80423, 5.0) * 1.5)); (t189799 + ((e_80423 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_80423 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t189797, NM(349), SITE(120046), t189798, uint32_t(4)); }); });
} }
return undefined;
}
// function 94732
Value w13243(const Call& c) { (void)c;     Value a2_80733 = c[0]; 
return listed({listed({a2_80733, Value(0.0)}), listed({a2_80733, Value(11.0)})});
}
// hoops 95379
Value w13324(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81167 = c[0]; Value q2_81168 = c[1]; Value T6_81169 = c[2]; 
Value P15_81170 = f477(K2_81167, T6_81169, undefined); double u_81171 = Jmod((num(get(K2_81167, NM(502), SITE(121207))) * 0.5), 1.0); Value a2_81172 = ({ const Value t191651[] = {Value((-1.6)), Value(2.3), ({ const Value t191652[] = {Value(u_81171), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t191652, uint32_t(3)); })}; call(G.mix3_265, undefined, t191651, uint32_t(3)); }); double b_81173 = ((u_81171 < 0.5) ? (1.6 + ({ double t191655 = (7.4 * num(({ const Value t191653[] = {Value(u_81171), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t191653, uint32_t(3)); }))); (t191655 * (1.0 - (0.62 * num(({ const Value t191654[] = {Value(u_81171), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t191654, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_81171 - 0.5) * 9.0))) * 2.7) * (1.4 - u_81171)));
(void)({ const Value t191656 = P15_81170; ({ const Value t191657[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P15_81170, NM(190), SITE(121208)), Value(1.6)}; invoke(t191656, NM(210), SITE(121209), t191657, uint32_t(3)); }); });
(void)({ const Value t191658 = P15_81170; ({ const Value t191659[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t191658, NM(476), SITE(121210), t191659, uint32_t(5)); }); });
(void)({ const Value t191660 = P15_81170; ({ const Value t191661[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t191660, NM(210), SITE(121211), t191661, uint32_t(3)); }); });
(void)({ const Value t191662 = P15_81170; ({ const Value t191663[] = {a2_81172, Value(b_81173), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t191662, NM(349), SITE(121212), t191663, uint32_t(5)); }); });
(void)({ const Value t191664[] = {K2_81167, q2_81168, Value((-2.0)), made(SHAPE(1986), {Value(1.0), ((u_81171 < 0.3) ? TX(1413) : TX(500)), Value(0.9)})}; call(G.one7_3004, undefined, t191664, uint32_t(4)); });
(void)({ const Value t191665[] = {K2_81167, q2_81168, Value(0.6), made(SHAPE(1984), {Value((-1.0)), Value(0.86), TX(1076)}), Value(1.0)}; call(G.one7_3004, undefined, t191665, uint32_t(5)); });
return undefined;
}
// gasruin 96030
Value w13400(const Call& c) { (void)c;     Value K2_81582 = c[0]; Value q2_81583 = c[1]; Value T6_81584 = c[2]; 
Value P15_81585 = f477(K2_81582, T6_81584, made(SHAPE(272), {Value((less(({ const Value t192728 = T6_81584; ({ const Value t192729[] = {Value(1.0)}; invoke(t192728, NM(61), SITE(121860), t192729, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_81586 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t192730 = P15_81585; ({ const Value t192731[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_81586}; invoke(t192730, NM(562), SITE(121861), t192731, uint32_t(2)); }); });
(void)({ const Value t192732 = P15_81585; ({ const Value t192733[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t192734 = K2_81582; ({ const Value t192735[] = {({ const Value t192736 = get(K2_81582, NM(207), SITE(121862)); ({ const Value t192737[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t192736, NM(193), SITE(121863), t192737, uint32_t(1)); }); })}; invoke(t192734, NM(555), SITE(121864), t192735, uint32_t(1)); }); })}; invoke(t192732, NM(562), SITE(121865), t192733, uint32_t(2)); }); });
(void)({ const Value t192738 = P15_81585; ({ const Value t192739[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t192740 = K2_81582; ({ const Value t192741[] = {({ const Value t192742 = get(K2_81582, NM(207), SITE(121866)); ({ const Value t192743[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t192742, NM(193), SITE(121867), t192743, uint32_t(1)); }); })}; invoke(t192740, NM(555), SITE(121868), t192741, uint32_t(1)); }); })}; invoke(t192738, NM(562), SITE(121869), t192739, uint32_t(2)); }); });
(void)({ const Value t192744 = P15_81585; ({ const Value t192745[] = {TX(548), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t192744, NM(39), SITE(121870), t192745, uint32_t(7)); }); });
(void)({ const Value t192746 = P15_81585; ({ const Value t192747[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t192746, NM(476), SITE(121871), t192747, uint32_t(5)); }); });
(void)({ const Value t192748 = P15_81585; ({ const Value t192749[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t192748, NM(562), SITE(121872), t192749, uint32_t(2)); }); });
(void)({ const Value t192750 = P15_81585; ({ const Value t192751[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P15_81585, NM(190), SITE(121873)), Value(1.6)}; invoke(t192750, NM(210), SITE(121874), t192751, uint32_t(3)); }); });
(void)({ const Value t192752 = P15_81585; ({ const Value t192753[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t192752, NM(349), SITE(121875), t192753, uint32_t(4)); }); });
{ double e_81587 = 0.0;
for (; (e_81587 < 5.0); (e_81587 = (e_81587 + 1.0))) {
(void)({ const Value t192755 = P15_81585; ({ const Value t192756[] = {listed({listed({Value((1.0 + (e_81587 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_81587 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_81587 * 0.5))), Value(0.0)})}), w_81586, Value(false)}; invoke(t192755, NM(562), SITE(121876), t192756, uint32_t(3)); }); });
} }
return undefined;
}
// h4 97489
Value f13505(double n4_82211, Value s2_82206) { Globals& G = *now_; 
return ({ const Value t194192[] = {s2_82206, Value(n4_82211)}; call(G.hash_268, undefined, t194192, uint32_t(2)); });
}
// function 97633
Value w13532(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82364 = c[0]; 
return ({ const Value t194352[] = {s2_82364, made(SHAPE(2014), {Value(0.3), Value(0.44)})}; call(G.round9_3062, undefined, t194352, uint32_t(2)); });
}
// lampOn2 98544
Value w13673(const Call& c) { (void)c;      
return Value(1.0);
}
// function 99825
Value w13786(const Call& c) { (void)c;   const Value K2_83563 = c.fn->held_()[0]; const Value i_83564 = c.fn->held_()[1];  Value o_83589 = c[0]; Value z_83590 = c[1]; Value H7_83591 = c[2]; 
return ({ const Value t197773 = K2_83563; ({ const Value t197774[] = {o_83589, z_83590, (less(z_83590, Value(52.0), 0) ? H7_83591 : Value(function(w13787, "", 0, {K2_83563, i_83564}, 2)))}; invoke(t197773, NM(1596), SITE(124966), t197774, uint32_t(3)); }); });
}
// hens 100099
Value w13825(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83701 = c[0]; 
const Value t198048 = S44_83701; needObject(t198048); Value P15_83702 = get(t198048, NM(876), SITE(125112)); Value mat5_83703 = get(t198048, NM(559), SITE(125113)); Value K2_83704 = get(t198048, NM(1195), SITE(125114)); Value cane2_83705 = ({ const Value t198049[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_83703, undefined, t198049, uint32_t(1)); });
(void)({ const Value t198050[] = {S44_83701, Value(0.2), ({ const Value t198051 = S44_83701; ({ const Value t198052[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198051, NM(1128), SITE(125115), t198052, uint32_t(2)); }); })}; call(G.sunshade_7668, undefined, t198050, uint32_t(3)); });
(void)({ const Value t198053 = S44_83701; ({ const Value t198054[] = {Value(function(w13826, "", 0, {P15_83702, K2_83704, S44_83701, cane2_83705, mat5_83703}, 2))}; invoke(t198053, NM(233), SITE(125116), t198054, uint32_t(1)); }); });
(void)({ const Value t198055[] = {S44_83701, Value(0.6)}; call(G.seller_3152, undefined, t198055, uint32_t(2)); });
(void)({ const Value t198056[] = {S44_83701, listed({Value((-2.4))})}; call(G.buyers_3153, undefined, t198056, uint32_t(2)); });
return undefined;
}
// jungle 100728
Value w13909(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84069 = c[0]; 
double form2_84070 = double(i32(num(s2_84069)) & i32(3.0)); Value low9_84071 = element(listed({Value(0.5), Value(0.4), Value(0.27), Value(0.36)}), form2_84070); Value wide4_84072 = element(listed({Value(0.24), Value(0.33), Value(0.37), Value(0.3)}), form2_84070); double lean6_84073 = ((num(({ const Value t198919[] = {s2_84069, Value(1.0)}; call(G.hash_268, undefined, t198919, uint32_t(2)); })) - 0.5) * ((form2_84070 == 3.0) ? 0.5 : 0.12)); Value stems_84074 = ((form2_84070 == 1.0) ? listed({({ const Value t198920[] = {Value((-0.02)), Value(0.0105), add(low9_84071, Value(0.2)), Value((-0.14)), Value(0.035), s2_84069}; call(G.stemOf_3194, undefined, t198920, uint32_t(6)); }), ({ const Value t198921[] = {Value(0.025), Value(0.0125), add(low9_84071, Value(0.24)), Value(0.13), Value(0.045), add(s2_84069, Value(5.0))}; call(G.stemOf_3194, undefined, t198921, uint32_t(6)); })}) : listed({({ const Value t198922[] = {Value(0.0), Value(((form2_84070 == 2.0) ? 0.016 : 0.0135)), add(low9_84071, Value(0.22)), Value(lean6_84073), Value(((form2_84070 == 0.0) ? 0.062 : 0.04)), s2_84069}; call(G.stemOf_3194, undefined, t198922, uint32_t(6)); })})); Value m3_84075 = ({ Arr* t198923 = array(1); spread(t198923, stems_84074); Value{t198923}; });
(void)f13911(4.0, 0.92, 0.08, 0.11, 0.075, 0.0, low9_84071, m3_84075, s2_84069, wide4_84072, form2_84070, lean6_84073);
(void)f13911(5.0, 1.0, 0.3, 0.125, 0.09, 10.0, low9_84071, m3_84075, s2_84069, wide4_84072, form2_84070, lean6_84073);
(void)f13911(4.0, 0.78, 0.55, 0.125, 0.09, 20.0, low9_84071, m3_84075, s2_84069, wide4_84072, form2_84070, lean6_84073);
(void)f13911(2.0, 0.36, 0.78, 0.115, 0.08, 30.0, low9_84071, m3_84075, s2_84069, wide4_84072, form2_84070, lean6_84073);
if (less(({ const Value t198924[] = {s2_84069, Value(2.0)}; call(G.hash_268, undefined, t198924, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t198925 = m3_84075; ({ const Value t198926[] = {({ const Value t198927[] = {Value((num(s2_84069) * 5.0)), Value(({ double t198929 = f13910(Value(0.94), form2_84070, lean6_84073); (t198929 + ((num(({ const Value t198928[] = {s2_84069, Value(3.0)}; call(G.hash_268, undefined, t198928, uint32_t(2)); })) - 0.5) * 0.12)); })), Value(0.945), Value(0.08), Value(0.05), Value(11.0), Value(0.24)}; call(G.blob2_3187, undefined, t198927, uint32_t(7)); })}; invoke(t198925, NM(2), SITE(125595), t198926, uint32_t(1)); }); });
}
Value ropes_84078 = Value(array());
{ double i_84094 = 0.0;
for (; (i_84094 < 4.0); (i_84094 = (i_84094 + 1.0))) {
{
double x_84095 = ({ double t198932 = f13910(low9_84071, form2_84070, lean6_84073); (t198932 + (((num(({ const Value t198931[] = {s2_84069, Value((30.0 + i_84094))}; call(G.hash_268, undefined, t198931, uint32_t(2)); })) - 0.5) * 1.7) * num(wide4_84072))); });
(void)({ const Value t198933 = ropes_84078; ({ const Value t198934[] = {({ const Value t198935[] = {Value(x_84095), add(low9_84071, Value(0.04)), Value((x_84095 + (0.03 * (num(({ const Value t198936[] = {s2_84069, Value((40.0 + i_84094))}; call(G.hash_268, undefined, t198936, uint32_t(2)); })) - 0.5)))), Value((num(low9_84071) - ({ double t198938 = (num(low9_84071) - 0.03); (t198938 * (0.25 + (0.7 * num(({ const Value t198937[] = {s2_84069, Value((50.0 + i_84094))}; call(G.hash_268, undefined, t198937, uint32_t(2)); }))))); }))), Value(0.003)}; call(G.stick3_3184, undefined, t198935, uint32_t(5)); })}; invoke(t198933, NM(2), SITE(125596), t198934, uint32_t(1)); }); });
}
} }
Value g_84079 = ({ const Value t198939[] = {({ Arr* t198940 = array(2); spread(t198940, m3_84075); spread(t198940, ropes_84078); Value{t198940}; })}; call(G.many3_3183, undefined, t198939, uint32_t(1)); });
(void)({ const Value t198942 = ({ const Value t198941[] = {m3_84075}; call(G.many3_3183, undefined, t198941, uint32_t(1)); }); set(g_84079, NM(1969), t198942, SITE(125597)); t198942; });
Value leafy_84080 = ({ const Value t198943 = m3_84075; ({ const Value t198944[] = {lengthOf(stems_84074, SITE(125598))}; invoke(t198943, NM(74), SITE(125599), t198944, uint32_t(1)); }); });
(void)({ const Value t198948 = ({ Value t198947 = get(g_84079, NM(1969), SITE(125600)); ({ const Value t198946 = ((form2_84070 == 1.0) ? ({ Arr* t198945 = array(2); spread(t198945, f13912((-0.02), 0.0105, (-0.14), 0.035, s2_84069, leafy_84080)); spread(t198945, f13912(0.025, 0.0125, 0.13, 0.045, add(s2_84069, Value(5.0)), leafy_84080)); Value{t198945}; }) : f13912(0.0, ((form2_84070 == 2.0) ? 0.016 : 0.0135), lean6_84073, ((form2_84070 == 0.0) ? 0.062 : 0.04), s2_84069, leafy_84080)); set(t198947, NM(52), t198946, SITE(125601)); t198946; }); }); set(g_84079, NM(52), t198948, SITE(125602)); t198948; });
(void)({ const double t198949 = 24.0; set(g_84079, NM(56), Value(t198949), SITE(125603)); t198949; });
double a2_84082 = f13910(Value(0.8), form2_84070, lean6_84073); Value b_84083 = wide4_84072;
(void)({ const Value t198955 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((f13910(low9_84071, form2_84070, lean6_84073) - 0.012)), low9_84071}), listed({Value((a2_84082 - (num(b_84083) * 0.9))), add(low9_84071, Value(0.02))}), listed({Value((a2_84082 - (num(b_84083) * 1.25))), ({ const Value t198950[] = {low9_84071, Value(1.0), Value(0.3)}; call(G.mix3_265, undefined, t198950, uint32_t(3)); })}), listed({Value((a2_84082 - (num(b_84083) * 1.1))), ({ const Value t198951[] = {low9_84071, Value(1.0), Value(0.6)}; call(G.mix3_265, undefined, t198951, uint32_t(3)); })}), listed({Value((a2_84082 - (num(b_84083) * 0.6))), ({ const Value t198952[] = {low9_84071, Value(1.0), Value(0.88)}; call(G.mix3_265, undefined, t198952, uint32_t(3)); })}), listed({Value(a2_84082), Value(1.0)}), listed({Value((a2_84082 + (num(b_84083) * 0.5))), Value(0.97)}), listed({Value((a2_84082 + (num(b_84083) * 1.05))), ({ const Value t198953[] = {low9_84071, Value(1.0), Value(0.66)}; call(G.mix3_265, undefined, t198953, uint32_t(3)); })}), listed({Value((a2_84082 + (num(b_84083) * 1.28))), ({ const Value t198954[] = {low9_84071, Value(1.0), Value(0.34)}; call(G.mix3_265, undefined, t198954, uint32_t(3)); })}), listed({add(Value(a2_84082), b_84083), low9_84071}), listed({Value((f13910(low9_84071, form2_84070, lean6_84073) + 0.012)), low9_84071}), listed({Value(0.014), Value(0.0)})}); set(g_84079, NM(57), t198955, SITE(125604)); t198955; });
return g_84079;
}
// farmer 101551
Value w13957(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84233 = c[0]; Value X_84234 = c[1]; Value z_84235 = c[2]; Value seed2_84236 = c[3]; Value t199237 = c[4]; if (t199237.undef()) t199237 = Value(object()); Value o_84237 = t199237; 
Value f3_84238 = ({ Value t199239 = G.FIELD_1011; element(t199239, ({ const Value t199238[] = {get(K2_84233, NM(500), SITE(125730)), get(K2_84233, NM(103), SITE(125731))}; call(G.peopleAt_991, undefined, t199238, uint32_t(2)); })); });
(void)({ const Value t199240 = K2_84233; ({ const Value t199241[] = {X_84234, z_84235, ({ Obj* t199242 = object(3); copyInto(t199242, ({ const Value t199243 = K2_84233; ({ const Value t199244[] = {seed2_84236}; invoke(t199243, NM(631), SITE(125732), t199244, uint32_t(1)); }); })); copyInto(t199242, ({ const Value t199246 = f3_84238; !truthy(t199246) ? t199246 : made(SHAPE(2076), {f3_84238, (equal(f3_84238, Value(2.0)) ? TX(1197) : ({ Value t199245 = listed({TX(13113), TX(11989), TX(1160), TX(13114)}); element(t199245, double(i32(num(seed2_84236)) & i32(3.0))); }))}); })); copyInto(t199242, o_84237); Value{t199242}; })}; invoke(t199240, NM(505), SITE(125733), t199241, uint32_t(3)); }); });
const Value t199248 = listOf(({ const Value t199247[] = {K2_84233, X_84234, z_84235}; call(G.foot4_3225, undefined, t199247, uint32_t(3)); })); Value x_84239 = element(t199248, 0.0); Value y_84240 = element(t199248, 1.0); Value m3_84241 = element(t199248, 2.0); Value k_84242 = ({ const Value t199249 = get(o_84237, NM(152), SITE(125734)); truthy(t199249) ? t199249 : Value(1.0); }); bool w_84243 = equal(get(o_84237, NM(361), SITE(125735)), TX(1076)); bool s2_84244 = equal(get(o_84237, NM(361), SITE(125736)), TX(1320));
(void)({ const Value t199250[] = {K2_84233, add(x_84239, Value((((num(({ const Value t199251 = get(o_84237, NM(370), SITE(125737)); truthy(t199251) ? t199251 : Value(1.0); })) * (w_84243 ? 0.17 : 0.02)) * num(m3_84241)) * num(k_84242)))), y_84240, Value((num(m3_84241) * num(k_84242))), Value((s2_84244 ? 1.32 : 1.74)), Value(0.27), z_84235}; call(G.cone4_3223, undefined, t199250, uint32_t(7)); });
return undefined;
}
// graves 101791
Value w13978(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84429 = c[0]; Value i_84430 = c[1]; Value T6_84431 = c[2]; 
const Value t199698 = T6_84431; needObject(t199698); Value r4_84432 = get(t199698, NM(61), SITE(126020)); Value P15_84433 = ({ const Value t199699[] = {K2_84429, get(T6_84431, NM(477), SITE(126021)), add(get(T6_84431, NM(8), SITE(126022)), Value(1.0)), get(T6_84431, NM(302), SITE(126023)), get(T6_84431, NM(49), SITE(126024))}; call(G.pen5_3174, undefined, t199699, uint32_t(5)); });
(void)({ const double t199700 = 0.9; set(get(K2_84429, NM(186), SITE(126025)), NM(290), Value(t199700), SITE(126026)); t199700; });
{ double j_84434 = 0.0;
for (; (j_84434 < 9.0); (j_84434 = (j_84434 + 1.0))) {
{
Value a2_84435 = ({ double t199703 = ((j_84434 - 4.5) * 3.0); add(Value(t199703), ({ const Value t199702[] = {Value(j_84434)}; call(r4_84432, undefined, t199702, uint32_t(1)); })); }); double h4_84436 = (1.0 + (0.9 * num(({ const Value t199704[] = {Value((10.0 + j_84434))}; call(r4_84432, undefined, t199704, uint32_t(1)); })))); Value q2_84437 = ({ const Value t199705 = T6_84431; ({ const Value t199706[] = {({ Value t199708 = G.WASH_3222; element(t199708, double(i32((num(({ const Value t199707[] = {Value((20.0 + j_84434))}; call(r4_84432, undefined, t199707, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t199705, NM(559), SITE(126027), t199706, uint32_t(1)); }); });
(void)({ const Value t199709 = P15_84433; ({ const Value t199710[] = {a2_84435, Value(0.0), Value(1.8), Value(0.5), ({ const Value t199711 = T6_84431; ({ const Value t199712[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t199711, NM(559), SITE(126028), t199712, uint32_t(1)); }); })}; invoke(t199709, NM(476), SITE(126029), t199710, uint32_t(5)); }); });
(void)({ const Value t199713 = P15_84433; ({ const Value t199714[] = {add(a2_84435, Value(0.3)), Value(0.5), Value(1.1), Value(h4_84436), q2_84437}; invoke(t199713, NM(476), SITE(126030), t199714, uint32_t(5)); }); });
(void)({ const Value t199715 = P15_84433; ({ const Value t199716[] = {listed({listed({a2_84435, Value((0.5 + h4_84436))}), listed({add(a2_84435, Value(0.3)), Value((0.6 + h4_84436)), add(a2_84435, Value(0.8)), Value((1.1 + h4_84436))}), listed({add(a2_84435, Value(1.4)), Value((0.6 + h4_84436)), add(a2_84435, Value(1.8)), Value((0.5 + h4_84436))})}), ({ const Value t199717 = T6_84431; ({ const Value t199718[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t199717, NM(559), SITE(126031), t199718, uint32_t(1)); }); })}; invoke(t199715, NM(747), SITE(126032), t199716, uint32_t(2)); }); });
}
} }
return undefined;
}
// B3 103176
Value w14072(const Call& c) { (void)c;     Value w_85288 = c[0]; Value d_85289 = c[1]; Value h4_85290 = c[2]; Value m3_85291 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_85288, d_85289, h4_85290}), m3_85291});
}
// cyclos 104610
Value w14160(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85926 = c[0]; Value q2_85927 = c[1]; Value T6_85928 = c[2]; 
Value f3_85929 = get(T6_85928, NM(204), SITE(128902)); bool ride6_85930 = less(({ const Value t204212 = T6_85928; ({ const Value t204213[] = {Value(1.0)}; invoke(t204212, NM(61), SITE(128903), t204213, uint32_t(1)); }); }), Value(0.5), 0); double n3_85931 = (ride6_85930 ? 2.0 : 3.0);
{ double j_85932 = 0.0;
for (; (j_85932 < n3_85931); (j_85932 = (j_85932 + 1.0))) {
{
double dir_85933 = (less(({ const Value t204215 = T6_85928; ({ const Value t204216[] = {Value(2.0)}; invoke(t204215, NM(61), SITE(128904), t204216, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85934 = (ride6_85930 ? (Jmod((Jmod(({ double t204220 = ({ double t204217 = (num(get(K2_85926, NM(502), SITE(128905))) * 1.9); (t204217 + (j_85932 * 5.0)); }); (t204220 + (num(({ const Value t204218 = T6_85928; ({ const Value t204219[] = {Value(3.0)}; invoke(t204218, NM(61), SITE(128906), t204219, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_85932 * 2.7) - 3.0)); Value X_85935 = add(get(q2_85927, NM(103), SITE(128907)), Value((dir_85933 * u_85934))); const Value t204222 = listOf(({ const Value t204221[] = {K2_85926, X_85935, get(q2_85927, NM(493), SITE(128908))}; call(G.foot4_3225, undefined, t204221, uint32_t(3)); })); Value x_85936 = element(t204222, 0.0); Value y_85937 = element(t204222, 1.0); Value m3_85938 = element(t204222, 2.0); Value P15_85939 = ({ const Value t204223[] = {K2_85926, x_85936, y_85937, m3_85938, get(T6_85928, NM(190), SITE(128909)), Value(dir_85933)}; call(G.pen5_3174, undefined, t204223, uint32_t(6)); }); Value a2_85940 = get(get(K2_85926, NM(186), SITE(128910)), NM(30), SITE(128911));
if (ride6_85930) {
(void)({ Value t204226 = get(K2_85926, NM(186), SITE(128912)); ({ const double t204225 = (num(a2_85940) * num(({ const Value t204224[] = {Value(std::fabs(u_85934)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t204224, uint32_t(3)); }))); set(t204226, NM(30), Value(t204225), SITE(128913)); t204225; }); });
}
(void)({ const double t204227 = 0.9; set(get(K2_85926, NM(186), SITE(128914)), NM(290), Value(t204227), SITE(128915)); t204227; });
for (Walk t204228(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t204228.next();) { const Value t204229 = listOf(t204228.now()); Value b_85942 = element(t204229, 0.0); Value R6_85943 = element(t204229, 1.0);
{
(void)({ const Value t204230 = P15_85939; ({ const Value t204231[] = {b_85942, R6_85943, R6_85943, null, Value(true)}; invoke(t204230, NM(349), SITE(128916), t204231, uint32_t(5)); }); });
if (less(m3_85938, Value(7.0), 1)) {
{ double e_85944 = 0.0;
for (; (e_85944 < 3.0); (e_85944 = (e_85944 + 1.0))) {
{
double g_85945 = ({ double t204234 = (({ double t204233 = e_85944; (t204233 * G.TAU42_3249); }) / 6.0); (t204234 + (ride6_85930 ? (u_85934 / num(R6_85943)) : 0.0)); });
(void)({ const Value t204235 = P15_85939; ({ const Value t204236[] = {listed({listed({listed({Value((num(b_85942) - (std::cos(g_85945) * num(R6_85943)))), Value((num(R6_85943) - (std::sin(g_85945) * num(R6_85943))))}), listed({add(b_85942, Value((std::cos(g_85945) * num(R6_85943)))), add(R6_85943, Value((std::sin(g_85945) * num(R6_85943))))})})}), ({ const Value t204237 = K2_85926; ({ const Value t204238[] = {get(K2_85926, NM(49), SITE(128917)), Value(0.4)}; invoke(t204237, NM(555), SITE(128918), t204238, uint32_t(2)); }); }), Value(0.5)}; invoke(t204235, NM(210), SITE(128919), t204236, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t204239 = P15_85939; ({ const Value t204240[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t204241[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_85929, undefined, t204241, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_85938))))}; invoke(t204239, NM(210), SITE(128920), t204240, uint32_t(3)); }); });
(void)({ const Value t204242 = P15_85939; ({ const Value t204243[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t204244[] = {({ Value t204246 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t204246, Jmod(double(i32(num(({ Value t204245 = get(q2_85927, NM(495), SITE(128921)); add(t204245, Value(j_85932)); }))) & i32(255.0)), 3.0)); })}; call(f3_85929, undefined, t204244, uint32_t(1)); })}; invoke(t204242, NM(747), SITE(128922), t204243, uint32_t(2)); }); });
(void)({ const Value t204247 = P15_85939; ({ const Value t204248[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t204249[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_85929, undefined, t204249, uint32_t(1)); })}; invoke(t204247, NM(747), SITE(128923), t204248, uint32_t(2)); }); });
if ((ride6_85930 || (j_85932 == 0.0))) {
{
(void)({ const Value t204250 = P15_85939; ({ const Value t204251[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t204252[] = {({ Value t204253 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t204253, double(i32(num(get(q2_85927, NM(495), SITE(128924)))) & i32(1.0))); })}; call(f3_85929, undefined, t204252, uint32_t(1)); })}; invoke(t204250, NM(562), SITE(128925), t204251, uint32_t(2)); }); });
(void)({ const Value t204254 = P15_85939; ({ const Value t204255[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t204256[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_85929, undefined, t204256, uint32_t(1)); })}; invoke(t204254, NM(349), SITE(128926), t204255, uint32_t(4)); }); });
}
}
double s2_85941 = (ride6_85930 ? (std::sin((u_85934 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t204257 = P15_85939; ({ const Value t204258[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_85941))}), listed({Value((-0.62)), Value((0.26 + s2_85941))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_85941))}), listed({Value((-0.54)), Value((0.26 - s2_85941))})})}), ({ const Value t204259[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_85929, undefined, t204259, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_85938))))}; invoke(t204257, NM(210), SITE(128927), t204258, uint32_t(3)); }); });
(void)({ const Value t204260 = P15_85939; ({ const Value t204261[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t204262[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_85929, undefined, t204262, uint32_t(1)); })}; invoke(t204260, NM(562), SITE(128928), t204261, uint32_t(2)); }); });
(void)({ const Value t204263 = P15_85939; ({ const Value t204264[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t204265[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_85929, undefined, t204265, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_85938))))}; invoke(t204263, NM(210), SITE(128929), t204264, uint32_t(3)); }); });
if (less(m3_85938, Value(3.0), 1)) {
(void)({ const Value t204266[] = {K2_85926, ({ const Value t204267 = P15_85939; ({ const Value t204268[] = {Value((-0.6))}; invoke(t204267, NM(477), SITE(128930), t204268, uint32_t(1)); }); }), y_85937, m3_85938, Value(1.84), Value(0.24)}; call(G.cone4_3223, undefined, t204266, uint32_t(6)); });
}
(void)({ const Value t204269 = P15_85939; ({ const Value t204270[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t204271[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85929, undefined, t204271, uint32_t(1)); }), Value(false)}; invoke(t204269, NM(349), SITE(128931), t204270, uint32_t(5)); }); });
(void)({ const Value t204272 = a2_85940; set(get(K2_85926, NM(186), SITE(128932)), NM(30), t204272, SITE(128933)); t204272; });
}
} }
return undefined;
}
// P02 105019
Value w14187(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86189 = c[0]; Value T6_86190 = c[1]; Value t204963 = c[2]; if (t204963.undef()) t204963 = Value(1.0); Value dir_86191 = t204963; Value t204964 = c[3]; if (t204964.undef()) t204964 = Value(1.0); Value up6_86192 = t204964; 
(void)({ const double t204965 = 0.9; set(get(K2_86189, NM(186), SITE(129406)), NM(290), Value(t204965), SITE(129407)); t204965; });
return ({ const Value t204966[] = {K2_86189, get(T6_86190, NM(477), SITE(129408)), add(get(T6_86190, NM(8), SITE(129409)), up6_86192), get(T6_86190, NM(302), SITE(129410)), get(T6_86190, NM(49), SITE(129411)), dir_86191}; call(G.pen5_3174, undefined, t204966, uint32_t(6)); });
}
// function 106422
Value w14307(const Call& c) { Globals& G = *now_; (void)c;   const double n3_86976 = num(c.fn->held_()[0]); const Value q2_86974 = c.fn->held_()[1]; const double dir_86977 = num(c.fn->held_()[2]); const Value u_86979 = c.fn->held_()[3]; const Value K2_86973 = c.fn->held_()[4]; const Value T6_86975 = c.fn->held_()[5]; const bool run9_86978 = truthy(c.fn->held_()[6]); const Value f3_86981 = c.fn->held_()[7];   
{ double j_86982 = 0.0;
for (; (j_86982 < n3_86976); (j_86982 = (j_86982 + 1.0))) {
{
Value X_86983 = ({ Value t207221 = get(q2_86974, NM(103), SITE(130747)); add(t207221, Value((dir_86977 * (num(u_86979) - (j_86982 * 3.3))))); }); const Value t207223 = listOf(({ const Value t207222[] = {K2_86973, X_86983, get(q2_86974, NM(493), SITE(130748))}; call(G.foot4_3225, undefined, t207222, uint32_t(3)); })); Value x_86984 = element(t207223, 0.0); Value y_86985 = element(t207223, 1.0); Value m3_86986 = element(t207223, 2.0); Value P15_86987 = ({ const Value t207224[] = {K2_86973, x_86984, y_86985, m3_86986, get(T6_86975, NM(190), SITE(130749)), Value(dir_86977)}; call(G.pen5_3174, undefined, t207224, uint32_t(6)); }); double b_86988 = (run9_86978 ? (0.03 * std::sin(({ double t207225 = (num(u_86979) * 3.0); (t207225 + j_86982); }))) : 0.0); Value w_86989 = ({ Value t207227 = G.WOOL_3317; element(t207227, Jmod(double(i32(num(({ Value t207226 = get(q2_86974, NM(495), SITE(130750)); add(t207226, Value(j_86982)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t207228 = K2_86973; ({ const Value t207229[] = {TX(1431), X_86983, get(q2_86974, NM(493), SITE(130751)), made(SHAPE(2108), {Value(dir_86977), (run9_86978 ? Value(({ double t207230 = (num(u_86979) * 1.5); (t207230 + j_86982); })) : ({ 0.0; undefined; })), Value((run9_86978 ? 0.0 : (0.7 * double(i32(j_86982) & i32(1.0))))), ({ Value t207231 = get(K2_86973, NM(502), SITE(130752)); add(t207231, Value(j_86982)); }), ({ Value t207233 = listed({TX(13176), TX(11772), TX(13177), TX(12531)}); element(t207233, Jmod(double(i32(num(({ Value t207232 = get(q2_86974, NM(495), SITE(130753)); add(t207232, Value(j_86982)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t207228, NM(1152), SITE(130754), t207229, uint32_t(4)); }); });
(void)({ const Value t207234 = P15_86987; ({ const Value t207235[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_86988))}), listed({Value(0.26), Value((1.12 + b_86988))}), listed({Value(0.18), Value((0.74 + b_86988))})})}), ({ const Value t207236[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_86981, undefined, t207236, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_86986))))}; invoke(t207234, NM(210), SITE(130755), t207235, uint32_t(3)); }); });
(void)({ const Value t207237 = P15_86987; ({ const Value t207238[] = {Value(0.02), Value((2.12 + b_86988)), Value(0.13), ({ const Value t207239[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_86981, undefined, t207239, uint32_t(1)); })}; invoke(t207237, NM(349), SITE(130756), t207238, uint32_t(4)); }); });
(void)({ const Value t207240 = P15_86987; ({ const Value t207241[] = {listed({listed({Value((-0.4)), Value((1.04 + b_86988))}), listed({Value((-0.26)), Value((1.92 + b_86988))}), listed({Value(0.02), Value((2.02 + b_86988))}), listed({Value(0.24), Value((1.88 + b_86988))}), listed({Value(0.36), Value((1.1 + b_86988))})}), ({ const Value t207242[] = {w_86989}; call(f3_86981, undefined, t207242, uint32_t(1)); })}; invoke(t207240, NM(562), SITE(130757), t207241, uint32_t(2)); }); });
if (less(m3_86986, Value(4.0), 1)) {
(void)({ const Value t207243 = P15_86987; ({ const Value t207244[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_86988))}), listed({Value(0.34), Value((1.24 + b_86988))})}), listed({listed({Value((-0.36)), Value((1.36 + b_86988))}), listed({Value(0.32), Value((1.4 + b_86988))})})}), ({ const Value t207245[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_86981, undefined, t207245, uint32_t(1)); }), Value(1.0)}; invoke(t207243, NM(210), SITE(130758), t207244, uint32_t(3)); }); });
}
(void)({ const Value t207246[] = {K2_86973, P15_86987, Value(0.03), Value((2.18 + b_86988))}; call(G.strawhat_3316, undefined, t207246, uint32_t(4)); });
}
} }
return undefined;
}
// seller2 107794
Value w14381(const Call& c) { (void)c;     Value S44_87196 = c[0]; Value t207484 = c[1]; if (t207484.undef()) t207484 = Value(0.0); Value x_87197 = t207484; Value t207485 = c[2]; if (t207485.undef()) t207485 = Value(0.0); Value e_87198 = t207485; 
return ({ const Value t207486 = S44_87196; ({ const Value t207487[] = {Value(function(w14382, "", 0, {S44_87196, x_87197, e_87198}, 2))}; invoke(t207486, NM(233), SITE(130844), t207487, uint32_t(1)); }); });
}
// function 107830
Value w14389(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87216 = c.fn->held_()[0];   
(void)({ const Value t207566 = S44_87216; ({ const Value t207567[] = {Value((-2.5)), made(SHAPE(2069), {Value(0.1), TX(1076), Value(1.0), Value(1.0)})}; invoke(t207566, NM(505), SITE(130894), t207567, uint32_t(2)); }); });
(void)({ const Value t207568[] = {S44_87216, Value(0.9), Value(0.0)}; call(G.table7_3360, undefined, t207568, uint32_t(3)); });
(void)({ const Value t207569[] = {S44_87216, Value(2.6), Value(1.0)}; call(G.table7_3360, undefined, t207569, uint32_t(3)); });
return undefined;
}
// float 109165
Value w14510(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87587 = c[0]; Value i_87588 = c[1]; Value T6_87589 = c[2]; Value t208417 = c[3]; if (t208417.undef()) t208417 = get(i_87588, NM(493), SITE(131375)); Value z_87590 = t208417; Value t208418 = c[4]; if (t208418.undef()) t208418 = get(T6_87589, NM(477), SITE(131376)); Value x_87591 = t208418; 
(void)({ const double t208419 = 0.9; set(get(K2_87587, NM(186), SITE(131377)), NM(290), Value(t208419), SITE(131378)); t208419; });
return ({ const Value t208420[] = {K2_87587, x_87591, ({ const Value t208421 = K2_87587; ({ const Value t208422[] = {Value(0.0), z_87590}; invoke(t208421, NM(593), SITE(131379), t208422, uint32_t(2)); }); }), Value(({ Value t208423 = get(K2_87587, NM(116), SITE(131380)); (num(t208423) / num(add(z_87590, get(K2_87587, NM(587), SITE(131381))))); })), get(T6_87589, NM(49), SITE(131382))}; call(G.pen5_3174, undefined, t208420, uint32_t(5)); });
}
// add5 109319
Value w14539(const Call& c) { Globals& G = *now_; (void)c;     Value name_87704 = c[0]; Value q2_87705 = c[1]; Value can5_87706 = c[2]; 
for (Walk t208613(listed({TX(74), TX(11803), TX(199), TX(2562), TX(2397), TX(11804), TX(11805)})); t208613.next();) { Value k_87707 = t208613.now();
if (equal(Value(kindOf(element(q2_87705, k_87707))), TX(523))) {
(void)({ const Value t208615 = ({ const Value t208614[] = {element(q2_87705, k_87707)}; call(G.P27_3413, undefined, t208614, uint32_t(1)); }); put(q2_87705, k_87707, t208615); t208615; });
}
}
(void)({ const Value t208617 = G.CARS_1592; const Value t208618 = name_87704; Value t208616 = element(t208617, t208618); if (!truthy(t208616)) { t208616 = q2_87705; put(t208617, t208618, t208616); } t208616; });
(void)({ const Value t208620 = G.CAN_1626; const Value t208621 = name_87704; Value t208619 = element(t208620, t208621); if (!truthy(t208619)) { t208619 = can5_87706; put(t208620, t208621, t208619); } t208619; });
return undefined;
}
// function 110200
Value w14590(const Call& c) { (void)c;     Value __88113 = c[0]; Value e_88114 = c[1]; 
return listed({Value(((-22.0) + (num(e_88114) * 1.32))), Value(6.1)});
}
// skater 110731
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88468 = c[0]; Value q2_88469 = c[1]; Value T6_88470 = c[2]; 
const Value t211081 = T6_88470; needObject(t211081); Value r4_88471 = get(t211081, NM(61), SITE(132908)); Value m3_88472 = get(t211081, NM(302), SITE(132909)); const Value t211085 = listOf(({ const Value t211082[] = {({ Value t211084 = get(K2_88468, NM(502), SITE(132910)); add(t211084, Value((num(({ const Value t211083[] = {Value(2.0)}; call(r4_88471, undefined, t211083, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_3453, undefined, t211082, uint32_t(3)); })); Value at19_88473 = element(t211085, 0.0); Value dir_88474 = element(t211085, 1.0); Value X_88475 = add(get(q2_88469, NM(103), SITE(132911)), at19_88473); const Value t211087 = listOf(({ const Value t211086[] = {K2_88468, X_88475, get(q2_88469, NM(493), SITE(132912))}; call(G.foot4_3225, undefined, t211086, uint32_t(3)); })); Value x_88476 = element(t211087, 0.0); Value y_88477 = element(t211087, 1.0); Value P15_88478 = ({ const Value t211088[] = {K2_88468, x_88476, y_88477, m3_88472, get(T6_88470, NM(190), SITE(132913)), dir_88474}; call(G.pen5_3174, undefined, t211088, uint32_t(6)); }); double s2_88479 = std::sin(num(({ double t211089 = (num(get(K2_88468, NM(502), SITE(132914))) * 3.4); add(Value(t211089), get(q2_88469, NM(495), SITE(132915))); }))); double k_88480 = double(i32(double(u32(num(get(q2_88469, NM(495), SITE(132916)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_88481 = (Jmax(0.0, s2_88479) * 0.1);
if ((less(x_88476, Value((num(get(get(K2_88468, NM(476), SITE(132917)), NM(7), SITE(132918))) - 40.0)), 0) || less(x_88476, add(get(K2_88468, NM(595), SITE(132919)), Value(40.0)), 1))) {
return undefined;
}
Value F6_88482 = listed({listed({Value((0.12 + (0.3 * s2_88479))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_88479))), Value(up6_88481)})});
(void)({ const Value t211090[] = {K2_88468, X_88475, get(q2_88469, NM(493), SITE(132920)), Value(k_88480), made(SHAPE(2119), {dir_88474, Value(0.0), Value(1.0), element(listed({TX(13396), TX(13397), TX(13398), TX(13144), TX(13399), TX(13400), TX(13397), TX(13401)}), k_88480), TX(13402), TX(11781), Value(4.0), (truthy(double(i32(k_88480) & i32(1.0))) ? TX(2285) : TX(13402)), Value(0.1), made(SHAPE(1731), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_88479))), Value(((-0.34) + (0.1 * std::fabs(s2_88479))))}), listed({Value((0.06 + (0.3 * s2_88479))), Value(((-0.36) + (0.1 * std::fabs(s2_88479))))}), F6_88482})})}; call(G.swim_3428, undefined, t211090, uint32_t(5)); });
for (Walk t211091(F6_88482); t211091.next();) { const Value t211092 = listOf(t211091.now()); Value a2_88483 = element(t211092, 0.0); Value b_88484 = element(t211092, 1.0);
{
(void)({ const Value t211093 = P15_88478; ({ const Value t211094[] = {Value((num(a2_88483) - 0.07)), add(Value(0.05), b_88484), Value(0.26), Value(0.05), ({ const Value t211095 = T6_88470; ({ const Value t211096[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t211095, NM(204), SITE(132921), t211096, uint32_t(1)); }); })}; invoke(t211093, NM(476), SITE(132922), t211094, uint32_t(5)); }); });
for (Walk t211097(listed({Value(0.0), Value(0.13)})); t211097.next();) { Value w_88485 = t211097.now();
(void)({ const Value t211098 = P15_88478; ({ const Value t211099[] = {add(a2_88483, w_88485), add(Value(0.05), b_88484), Value(0.045), ({ const Value t211100 = T6_88470; ({ const Value t211101[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t211100, NM(204), SITE(132923), t211101, uint32_t(1)); }); }), Value(false)}; invoke(t211098, NM(349), SITE(132924), t211099, uint32_t(5)); }); });
}
}
}
return undefined;
}
// kayaks 110859
Value w14648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88582 = c[0]; Value q2_88583 = c[1]; Value T6_88584 = c[2]; 
{ double j_88585 = 0.0;
for (; (j_88585 < 2.0); (j_88585 = (j_88585 + 1.0))) {
{
Value z_88586 = ({ Value t211372 = get(q2_88583, NM(493), SITE(133131)); add(t211372, Value((j_88585 * 9.0))); }); double m3_88587 = ({ Value t211373 = get(K2_88582, NM(116), SITE(133132)); (num(t211373) / num(add(z_88586, get(K2_88582, NM(587), SITE(133133))))); }); Value X_88588 = ({ Value t211379 = get(q2_88583, NM(103), SITE(133134)); add(t211379, element(({ const Value t211374[] = {Value(({ Value t211378 = ({ Value t211377 = get(K2_88582, NM(502), SITE(133135)); add(t211377, Value((num(({ const Value t211375 = T6_88584; ({ const Value t211376[] = {Value(1.0)}; invoke(t211375, NM(61), SITE(133136), t211376, uint32_t(1)); }); })) * 60.0))); }); (num(t211378) - (j_88585 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_3453, undefined, t211374, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t211380 = get(K2_88582, NM(104), SITE(133137)); ({ const Value t211381[] = {X_88588, z_88586}; invoke(t211380, NM(81), SITE(133138), t211381, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_88589 = ({ const Value t211382[] = {K2_88582, ({ const Value t211383 = K2_88582; ({ const Value t211384[] = {X_88588, z_88586}; invoke(t211383, NM(592), SITE(133139), t211384, uint32_t(2)); }); }), ({ const Value t211385 = K2_88582; ({ const Value t211386[] = {Value(0.0), z_88586}; invoke(t211385, NM(593), SITE(133140), t211386, uint32_t(2)); }); }), Value(m3_88587), get(T6_88584, NM(190), SITE(133141))}; call(G.pen5_3174, undefined, t211382, uint32_t(5)); }); double s2_88590 = std::sin(({ double t211387 = (num(get(K2_88582, NM(502), SITE(133142))) * 2.2); (t211387 + j_88585); }));
(void)({ const Value t211388 = P15_88589; ({ const Value t211389[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t211390 = T6_88584; ({ const Value t211391[] = {(truthy(j_88585) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t211390, NM(204), SITE(133143), t211391, uint32_t(1)); }); })}; invoke(t211388, NM(747), SITE(133144), t211389, uint32_t(2)); }); });
(void)({ const Value t211392 = P15_88589; ({ const Value t211393[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t211394 = T6_88584; ({ const Value t211395[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t211394, NM(204), SITE(133145), t211395, uint32_t(1)); }); }), Value(false)}; invoke(t211392, NM(476), SITE(133146), t211393, uint32_t(6)); }); });
(void)({ const Value t211396 = P15_88589; ({ const Value t211397[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t211398 = T6_88584; ({ const Value t211399[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t211398, NM(204), SITE(133147), t211399, uint32_t(1)); }); }), Value(false)}; invoke(t211396, NM(349), SITE(133148), t211397, uint32_t(5)); }); });
(void)({ const Value t211400 = P15_88589; ({ const Value t211401[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_88590)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_88590)))})})}), get(T6_88584, NM(190), SITE(133149)), Value(1.2)}; invoke(t211400, NM(210), SITE(133150), t211401, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 113232
Value w14835(const Call& c) { (void)c;     Value x_89791 = c[0]; 
return f14833(listed({listed({x_89791, Value(0.4)}), listed({x_89791, Value(13.0)})}));
}
// inTown 113761
Value w14885(const Call& c) { (void)c;     Value K2_90122 = c[0]; Value X_90123 = c[1]; Value t216015 = c[2]; if (t216015.undef()) t216015 = Value(60.0); Value e_90124 = t216015; 
return ({ const Value t216016 = get(K2_90122, NM(450), SITE(135742)); ({ const Value t216017[] = {Value(function(w14886, "", 1, {X_90123, e_90124}, 2))}; invoke(t216016, NM(73), SITE(135743), t216017, uint32_t(1)); }); });
}
// function 114064
Value w14926(const Call& c) { (void)c;     Value e_90274 = c[0]; 
return Value((less(get(e_90274, NM(614), SITE(135933)), Value(90.0), 1) && less(get(e_90274, NM(614), SITE(135934)), Value(300.0), 0)));
}
// function 115020
Value w14993(const Call& c) { (void)c;      
return Value(0.0);
}
// glow 115450
Value w15034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90538 = c[0]; Value y_90539 = c[1]; Value r4_90540 = c[2]; Value v_90541 = c[3]; Value a2_90542 = c[4]; 
const Value t216726 = self; needObject(t216726); Value c2_90543 = get(t216726, NM(186), SITE(136272)); Value g_90544 = ({ const Value t216727 = c2_90543; ({ const Value t216728[] = {x_90538, y_90539, Value(0.0), x_90538, y_90539, r4_90540}; invoke(t216727, NM(44), SITE(136273), t216728, uint32_t(6)); }); });
(void)({ const Value t216729 = g_90544; ({ const Value t216730[] = {Value(0.0), ({ const Value t216731[] = {v_90541, a2_90542}; call(G.css3_3622, undefined, t216731, uint32_t(2)); })}; invoke(t216729, NM(45), SITE(136274), t216730, uint32_t(2)); }); });
(void)({ const Value t216732 = g_90544; ({ const Value t216733[] = {Value(0.4), ({ const Value t216734[] = {v_90541, Value((num(a2_90542) * 0.3))}; call(G.css3_3622, undefined, t216734, uint32_t(2)); })}; invoke(t216732, NM(45), SITE(136275), t216733, uint32_t(2)); }); });
(void)({ const Value t216735 = g_90544; ({ const Value t216736[] = {Value(1.0), ({ const Value t216737[] = {v_90541, Value(0.0)}; call(G.css3_3622, undefined, t216737, uint32_t(2)); })}; invoke(t216735, NM(45), SITE(136276), t216736, uint32_t(2)); }); });
(void)({ const Value t216738 = g_90544; set(c2_90543, NM(27), t216738, SITE(136277)); t216738; });
(void)({ const Value t216739 = c2_90543; ({ const Value t216740[] = {Value((num(x_90538) - num(r4_90540))), Value((num(y_90539) - num(r4_90540))), Value((2.0 * num(r4_90540))), Value((2.0 * num(r4_90540)))}; invoke(t216739, NM(46), SITE(136278), t216740, uint32_t(4)); }); });
return undefined;
}
// hives 116122
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90995 = c[0]; 
for (Walk t217615(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t217615.next();) { const Value t217616 = listOf(t217615.now()); Value x_90996 = element(t217616, 0.0); Value q2_90997 = element(t217616, 1.0);
{
for (Walk t217617(listed({Value((-0.3)), Value(0.3)})); t217617.next();) { Value e_90998 = t217617.now();
(void)({ const Value t217618 = B14_90995; ({ const Value t217619[] = {Value((num(add(x_90996, e_90998)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST2_3664}; invoke(t217618, NM(476), SITE(136633), t217619, uint32_t(5)); }); });
}
{ double i_90999 = 0.0;
for (; (i_90999 < 3.0); (i_90999 = (i_90999 + 1.0))) {
(void)({ const Value t217621 = B14_90995; ({ const Value t217622[] = {Value((num(x_90996) - 0.42)), Value((0.3 + (i_90999 * 0.32))), Value(0.84), Value(0.3), q2_90997}; invoke(t217621, NM(476), SITE(136634), t217622, uint32_t(5)); }); });
} }
(void)({ const Value t217623 = B14_90995; ({ const Value t217624[] = {Value((num(x_90996) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t217623, NM(476), SITE(136635), t217624, uint32_t(5)); }); });
(void)({ const Value t217625 = B14_90995; ({ const Value t217626[] = {Value((num(x_90996) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t217625, NM(476), SITE(136636), t217626, uint32_t(6)); }); });
}
}
return undefined;
}
// stage 118896
Value w15266(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91493 = c[0]; Value w_91494 = c[1]; Value h4_91495 = c[2]; Value sd_91496 = c[3]; 
(void)({ const Value t218686[] = {B14_91493, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218686, uint32_t(3)); });
(void)({ const Value t218687[] = {B14_91493, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_3767, undefined, t218687, uint32_t(5)); });
(void)({ const Value t218688 = B14_91493; ({ const Value t218689[] = {add(TX(13618), Value((Jmod(num(sd_91496), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(13)}; invoke(t218688, NM(39), SITE(137351), t218689, uint32_t(7)); }); });
(void)({ const Value t218690 = B14_91493; ({ const Value t218691[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t218690, NM(476), SITE(137352), t218691, uint32_t(6)); }); });
(void)({ const Value t218692[] = {B14_91493, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218692, uint32_t(2)); });
(void)({ const Value t218693[] = {B14_91493, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe2_3766, undefined, t218693, uint32_t(4)); });
return undefined;
}
// mural 119005
Value w15273(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91543 = c[0]; Value w_91544 = c[1]; Value h4_91545 = c[2]; Value sd_91546 = c[3]; 
(void)({ const Value t218845[] = {B14_91543, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3763, undefined, t218845, uint32_t(3)); });
{ Box* i_91547 = box(Value(0.0));
for (bool t218846 = false;; t218846 = true) { if (t218846) { i_91547 = box(i_91547->v); (i_91547->v = Value((num(i_91547->v) + 1.0)));
 } if (!less(i_91547->v, Value(5.0), 0)) break;
{
double x_91548 = ((-5.1) + (num(i_91547->v) * 2.1)); double y_91549 = (1.9 + (0.3 * num(({ const Value t218847[] = {sd_91546, i_91547->v}; call(G.hash_268, undefined, t218847, uint32_t(2)); }))));
(void)({ const Value t218848 = B14_91543; ({ const Value t218849[] = {Value((x_91548 - 0.06)), Value((y_91549 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t218848, NM(476), SITE(137414), t218849, uint32_t(6)); }); });
(void)({ const Value t218850 = B14_91543; ({ const Value t218851[] = {Value(x_91548), Value(y_91549), Value(1.74), Value(1.38), ({ Value t218852 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t218852, Jmod(num(add(sd_91546, i_91547->v)), 5.0)); }), Value(0.0)}; invoke(t218850, NM(476), SITE(137415), t218851, uint32_t(6)); }); });
double t_91551 = Jmod(num(add(sd_91546, i_91547->v)), 5.0); Value bright3_91552 = ({ Value t218853 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t218853, std::floor((5.0 * num(f15274(1.0, sd_91546, i_91547))))); });
if (((t_91551 == 0.0) || (t_91551 == 3.0))) {
{
(void)({ const Value t218854 = B14_91543; ({ const Value t218855[] = {Value((x_91548 + 1.3)), Value((y_91549 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t218854, NM(349), SITE(137416), t218855, uint32_t(4)); }); });
(void)({ const Value t218856 = B14_91543; ({ const Value t218857[] = {listed({listed({Value(x_91548), Value(y_91549)}), listed({Value(x_91548), Value((y_91549 + 0.3))}), listed({Value((x_91548 + 1.74)), Value((y_91549 + 0.24))}), listed({Value((x_91548 + 1.74)), Value(y_91549)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t218856, NM(562), SITE(137417), t218857, uint32_t(3)); }); });
(void)({ const Value t218858 = B14_91543; ({ const Value t218859[] = {listed({listed({Value((x_91548 + 0.4)), Value((y_91549 + 0.3))}), listed({Value((x_91548 + 0.4)), Value((y_91549 + 0.8))}), listed({Value((x_91548 + 0.55)), Value((y_91549 + 1.1))}), listed({Value((x_91548 + 0.7)), Value((y_91549 + 0.8))}), listed({Value((x_91548 + 0.7)), Value((y_91549 + 0.3))})}), bright3_91552, Value(0.0)}; invoke(t218858, NM(562), SITE(137418), t218859, uint32_t(3)); }); });
}
} else {
if ((t_91551 == 1.0)) {
{
(void)({ const Value t218860 = B14_91543; ({ const Value t218861[] = {listed({listed({Value(x_91548), Value(y_91549)}), listed({Value(x_91548), Value((y_91549 + 0.3))}), listed({Value((x_91548 + 1.74)), Value((y_91549 + 0.3))}), listed({Value((x_91548 + 1.74)), Value(y_91549)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t218860, NM(562), SITE(137419), t218861, uint32_t(3)); }); });
(void)({ const Value t218862 = B14_91543; ({ const Value t218863[] = {Value((x_91548 + 0.3)), Value((y_91549 + 0.3)), Value(0.6), Value(0.4), bright3_91552, Value(0.0)}; invoke(t218862, NM(476), SITE(137420), t218863, uint32_t(6)); }); });
(void)({ const Value t218864 = B14_91543; ({ const Value t218865[] = {listed({listed({Value((x_91548 + 0.2)), Value((y_91549 + 0.7))}), listed({Value((x_91548 + 0.6)), Value((y_91549 + 1.05))}), listed({Value((x_91548 + 1.0)), Value((y_91549 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t218864, NM(562), SITE(137421), t218865, uint32_t(3)); }); });
(void)({ const Value t218866 = B14_91543; ({ const Value t218867[] = {Value((x_91548 + 1.4)), Value((y_91549 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t218866, NM(349), SITE(137422), t218867, uint32_t(4)); }); });
}
} else {
if ((t_91551 == 2.0)) {
{
(void)({ const Value t218868 = B14_91543; ({ const Value t218869[] = {Value((x_91548 + 0.3)), Value((y_91549 + 0.3)), Value(1.1), Value(0.3), bright3_91552, Value(0.0)}; invoke(t218868, NM(476), SITE(137423), t218869, uint32_t(6)); }); });
(void)({ const Value t218870 = B14_91543; ({ const Value t218871[] = {Value((x_91548 + 0.55)), Value((y_91549 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t218870, NM(349), SITE(137424), t218871, uint32_t(4)); }); });
(void)({ const Value t218872 = B14_91543; ({ const Value t218873[] = {Value((x_91548 + 1.15)), Value((y_91549 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t218872, NM(349), SITE(137425), t218873, uint32_t(4)); }); });
(void)({ const Value t218874 = B14_91543; ({ const Value t218875[] = {Value((x_91548 + 0.6)), Value((y_91549 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t218874, NM(476), SITE(137426), t218875, uint32_t(6)); }); });
}
} else {
{
for (Walk t218876(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t218876.next();) { const Value t218877 = listOf(t218876.now()); Value e_91554 = element(t218877, 0.0); Value k_91555 = element(t218877, 1.0);
{
(void)({ const Value t218878 = B14_91543; ({ const Value t218879[] = {listed({listed({add(Value(x_91548), e_91554), Value((y_91549 + 0.1))}), listed({add(Value(x_91548), e_91554), add(Value((y_91549 + 0.1)), k_91555)})}), bright3_91552, Value(0.1)}; invoke(t218878, NM(49), SITE(137427), t218879, uint32_t(3)); }); });
(void)({ const Value t218880 = B14_91543; ({ const Value t218881[] = {add(Value(x_91548), e_91554), add(Value((y_91549 + 0.2)), k_91555), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t218880, NM(349), SITE(137428), t218881, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t218882 = B14_91543; ({ const Value t218883[] = {add(add(TX(13630), Value((1.0 + Jmod(num(sd_91546), 4.0)))), TX(1561)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t218882, NM(39), SITE(137429), t218883, uint32_t(5)); }); });
(void)({ const Value t218884 = B14_91543; ({ const Value t218885[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_91546, Value(1.0)), Value(0.8)}; invoke(t218884, NM(97), SITE(137430), t218885, uint32_t(6)); }); });
(void)({ const Value t218886 = B14_91543; ({ const Value t218887[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218886, NM(476), SITE(137431), t218887, uint32_t(5)); }); });
for (Walk t218888(listed({Value((-1.8)), Value(1.7)})); t218888.next();) { Value x_91556 = t218888.now();
(void)({ const Value t218889 = B14_91543; ({ const Value t218890[] = {x_91556, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218889, NM(476), SITE(137432), t218890, uint32_t(5)); }); });
}
(void)({ const Value t218891[] = {B14_91543, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3762, undefined, t218891, uint32_t(2)); });
return undefined;
}
// surveyor 119862
Value w15325(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91834 = c[0]; Value q2_91835 = c[1]; Value T6_91836 = c[2]; 
Value P15_91837 = ({ const Value t219635[] = {K2_91834, T6_91836}; call(G.small8_3839, undefined, t219635, uint32_t(2)); });
(void)({ const Value t219636 = P15_91837; ({ const Value t219637[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t219636, NM(210), SITE(137882), t219637, uint32_t(3)); }); });
(void)({ const Value t219638 = P15_91837; ({ const Value t219639[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t219640 = T6_91836; ({ const Value t219641[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t219640, NM(204), SITE(137883), t219641, uint32_t(1)); }); })}; invoke(t219638, NM(476), SITE(137884), t219639, uint32_t(5)); }); });
(void)({ const Value t219642[] = {K2_91834, Value((num(get(q2_91835, NM(103), SITE(137885))) - 0.9)), get(q2_91835, NM(493), SITE(137886)), made(SHAPE(2183), {Value(1.0), TX(1076), ({ Value t219643 = G.HUE2_3847; element(t219643, double(i32(num(get(q2_91835, NM(495), SITE(137887)))) & i32(3.0))); })})}; call(G.who_3848, undefined, t219642, uint32_t(4)); });
(void)({ const Value t219644[] = {K2_91834, add(get(q2_91835, NM(103), SITE(137888)), Value(13.0)), get(q2_91835, NM(493), SITE(137889)), made(SHAPE(2184), {Value((-1.0)), ({ Value t219645 = G.HUE2_3847; element(t219645, double(i32(num(add(get(q2_91835, NM(495), SITE(137890)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_3848, undefined, t219644, uint32_t(4)); });
(void)({ const Value t219646 = P15_91837; ({ const Value t219647[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t219648 = T6_91836; ({ const Value t219649[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t219648, NM(204), SITE(137891), t219649, uint32_t(1)); }); }), Value(1.6)}; invoke(t219646, NM(210), SITE(137892), t219647, uint32_t(3)); }); });
return undefined;
}
// rock 120192
Value w15347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91990 = c[0]; Value i_91991 = c[1]; Value B14_91992 = c[2]; Value T6_91993 = c[3]; Value P15_91994 = c[4]; Value mat5_91995 = c[5]; Value F6_91996 = c[6]; 
const Value t220222 = K2_91990; needObject(t220222); Value c2_91997 = get(t220222, NM(186), SITE(138188)); Value L5_91998 = get(t220222, NM(207), SITE(138189)); double y_91999 = 5.4;
for (Walk t220223(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t220223.next();) { Value x_92000 = t220223.now();
(void)({ const Value t220224 = P15_91994; ({ const Value t220225[] = {listed({listed({listed({x_92000, Value((y_91999 + 0.4))}), listed({x_92000, Value((y_91999 + 60.0))})})}), ({ const Value t220226[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_91995, undefined, t220226, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P15_91994, NM(302), SITE(138190))))))}; invoke(t220224, NM(210), SITE(138191), t220225, uint32_t(3)); }); });
}
for (Walk t220227(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t220227.next();) { Value x_92001 = t220227.now();
{
(void)({ const Value t220229 = ({ const Value t220228[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_91995, undefined, t220228, uint32_t(1)); }); set(c2_91997, NM(289), t220229, SITE(138192)); t220229; });
(void)({ const double t220230 = Jmax(1.0, (0.14 * num(get(P15_91994, NM(302), SITE(138193))))); set(c2_91997, NM(290), Value(t220230), SITE(138194)); t220230; });
(void)({ const Value t220231 = c2_91997; invoke(t220231, NM(119), SITE(138195), nullptr, uint32_t(0)); });
(void)({ const Value t220232 = c2_91997; ({ const Value t220233[] = {({ const Value t220234 = B14_91992; ({ const Value t220235[] = {x_92001}; invoke(t220234, NM(477), SITE(138196), t220235, uint32_t(1)); }); }), ({ const Value t220236 = B14_91992; ({ const Value t220237[] = {Value(y_91999)}; invoke(t220236, NM(560), SITE(138197), t220237, uint32_t(1)); }); })}; invoke(t220232, NM(326), SITE(138198), t220233, uint32_t(2)); }); });
(void)({ const Value t220238 = c2_91997; ({ const Value t220239[] = {({ const Value t220240 = F6_91996; ({ const Value t220241[] = {x_92001}; invoke(t220240, NM(477), SITE(138199), t220241, uint32_t(1)); }); }), ({ const Value t220242 = F6_91996; ({ const Value t220243[] = {Value(y_91999)}; invoke(t220242, NM(560), SITE(138200), t220243, uint32_t(1)); }); })}; invoke(t220238, NM(276), SITE(138201), t220239, uint32_t(2)); }); });
(void)({ const Value t220244 = c2_91997; invoke(t220244, NM(291), SITE(138202), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t220245 = P15_91994; ({ const Value t220246[] = {({ Arr* t220247 = array(3); t220247->push(listed({listed({Value((-14.0)), Value((y_91999 + 0.5))}), listed({Value(14.0), Value((y_91999 + 0.5))})})); t220247->push(listed({listed({Value((-14.0)), Value(y_91999)}), listed({Value(14.0), Value(y_91999)})})); spread(t220247, ({ const Value t220248 = global(NM(122), SITE(138203)); ({ const Value t220249[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w15348, "", 2, {Value(y_91999)}, 2))}; invoke(t220248, NM(123), SITE(138204), t220249, uint32_t(2)); }); })); Value{t220247}; }), ({ const Value t220250[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_91995, undefined, t220250, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_91994, NM(302), SITE(138205))))))}; invoke(t220245, NM(210), SITE(138206), t220246, uint32_t(3)); }); });
{ double e_92004 = (-3.0);
for (; (e_92004 <= 3.0); (e_92004 = (e_92004 + 1.0))) {
{
double x_92005 = (e_92004 * 4.0);
(void)({ const Value t220252 = P15_91994; ({ const Value t220253[] = {Value((x_92005 - 0.9)), Value((y_91999 - 0.28)), Value(1.8), Value(0.24), ({ const Value t220254[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_91995, undefined, t220254, uint32_t(1)); })}; invoke(t220252, NM(476), SITE(138207), t220253, uint32_t(5)); }); });
(void)({ const Value t220257 = ({ const Value t220255 = K2_91990; ({ const Value t220256[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t220255, NM(555), SITE(138208), t220256, uint32_t(2)); }); }); set(c2_91997, NM(27), t220257, SITE(138209)); t220257; });
(void)({ const Value t220258 = c2_91997; ({ const Value t220259[] = {({ const Value t220260 = P15_91994; ({ const Value t220261[] = {Value((x_92005 - 0.8))}; invoke(t220260, NM(477), SITE(138210), t220261, uint32_t(1)); }); }), ({ const Value t220262 = P15_91994; ({ const Value t220263[] = {Value((y_91999 - 0.28))}; invoke(t220262, NM(560), SITE(138211), t220263, uint32_t(1)); }); }), Value((1.6 * num(get(P15_91994, NM(302), SITE(138212))))), Value(Jmax(1.4, (0.07 * num(get(P15_91994, NM(302), SITE(138213))))))}; invoke(t220258, NM(46), SITE(138214), t220259, uint32_t(4)); }); });
(void)({ const Value t220264[] = {K2_91990, ({ const Value t220265 = P15_91994; ({ const Value t220266[] = {Value(x_92005)}; invoke(t220265, NM(477), SITE(138215), t220266, uint32_t(1)); }); }), ({ const Value t220267 = P15_91994; ({ const Value t220268[] = {Value((y_91999 - 0.4))}; invoke(t220267, NM(560), SITE(138216), t220268, uint32_t(1)); }); }), Value((2.4 * num(get(P15_91994, NM(302), SITE(138217))))), G.WARM22_3794, Value((0.1 + (0.2 * num(get(L5_91998, NM(65), SITE(138218))))))}; call(G.glow3_3175, undefined, t220264, uint32_t(6)); });
}
} }
(void)({ const Value t220269[] = {K2_91990, P15_91994, Value((-13.7)), Value(y_91999), Value(2.6), Value(3.0), mat5_91995}; call(G.vine_3809, undefined, t220269, uint32_t(7)); });
(void)({ const Value t220270[] = {K2_91990, P15_91994, Value(13.4), Value(y_91999), Value(1.7), Value(5.0), mat5_91995}; call(G.vine_3809, undefined, t220270, uint32_t(7)); });
return undefined;
}
// room 120257
Value w15352(const Call& c) { Globals& G = *now_; (void)c;     Value i_92037 = c[0]; 
return ({ Obj* t220348 = object(1); copyInto(t220348, ({ Value t220350 = G.ROOM10_3807; element(t220350, ({ const Value t220349[] = {i_92037}; call(G.kindOf7_3803, undefined, t220349, uint32_t(1)); })); })); Value{t220348}; });
}
// doors2 120300
Value w15363(const Call& c) { (void)c;     Value K2_92086 = c[0]; Value i_92087 = c[1]; 
Value L5_92088 = get(get(get(K2_92086, NM(500), SITE(138302)), NM(104), SITE(138303)), NM(1083), SITE(138304)); Value l_92089 = (truthy(({ const Value t220438 = ({ Value t220435; t220435 = ({ const Value t220436 = L5_92088; if (t220436.none()) goto L220434; get(t220436, NM(1136), SITE(138306)); }); L220434: t220435; }); !truthy(t220438) ? t220438 : Value((std::fabs(({ Value t220437 = get(get(L5_92088, NM(1136), SITE(138307)), NM(103), SITE(138308)); (num(t220437) - num(get(i_92087, NM(103), SITE(138309)))); })) < 1.0)); })) ? ({ const Value t220433 = L5_92088; invoke(t220433, NM(292), SITE(138305), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w15364, "", 1, {l_92089}, 2));
}
// function 120906
Value w15398(const Call& c) { (void)c;     Value __92219 = c[0]; Value e_92220 = c[1]; 
return Value((Jmod(num(e_92220), 2.0) == 0.0));
}
// pts2 121108
Value w15414(const Call& c) { (void)c;     Value sd_92366 = c[0]; Value n3_92367 = c[1]; Value k_92368 = c[2]; 
return ({ const Value t221133 = global(NM(122), SITE(138731)); ({ const Value t221134[] = {made(SHAPE(6), {n3_92367}), Value(function(w15415, "", 2, {n3_92367, sd_92366, k_92368}, 2))}; invoke(t221133, NM(123), SITE(138732), t221134, uint32_t(2)); }); });
}
// function 122638
Value w15554(const Call& c) { (void)c;   const Value f3_93078 = c.fn->held_()[0]; const Value a2_93081 = c.fn->held_()[1]; const Value w_93082 = c.fn->held_()[2]; const Value s2_93083 = c.fn->held_()[3]; const Value X_93084 = c.fn->held_()[4]; const Value o_93085 = c.fn->held_()[5];  Value K3_93086 = c[0]; Value P16_93087 = c[1]; 
(void)({ const double t222493 = 0.8; set(get(K3_93086, NM(186), SITE(139432)), NM(290), Value(t222493), SITE(139433)); t222493; });
(void)({ Arr* t222494 = array(7); t222494->push(K3_93086); t222494->push(P16_93087); t222494->push(a2_93081); t222494->push(w_93082); t222494->push(s2_93083); t222494->push(X_93084); spread(t222494, o_93085); const Value t222494r = call(f3_93078, undefined, t222494->a, uint32_t(t222494->n)); keep(t222494); t222494r; });
return undefined;
}
// function 123778
Value w15601(const Call& c) { (void)c;     Value q2_93284 = c[0]; 
return Value((num(({ const Value t222740 = ({ const Value t222739 = get(q2_93284, NM(1695), SITE(139554)); truthy(t222739) ? t222739 : get(q2_93284, NM(1758), SITE(139555)); }); truthy(t222740) ? t222740 : Value(0.0); })) * 0.7));
}
// lay3 128516
Value w15957(const Call& c) { Globals& G = *now_; (void)c;     Value p_95452 = c[0]; Value o_95453 = c[1]; 
if (truthy(({ const Value t228455 = get(p_95452, NM(1855), SITE(142644)); !truthy(t228455) ? t228455 : Value((std::fabs(num(o_95453)) > G.PLAIN4_4138)); }))) {
return ({ const Value t228456 = get(p_95452, NM(1855), SITE(142645)); ({ const Value t228457[] = {get(p_95452, NM(1856), SITE(142646)), o_95453}; invoke(t228456, NM(3375), SITE(142647), t228457, uint32_t(2)); }); });
}
Value v_95454 = ({ const Value t228458[] = {p_95452, o_95453}; call(G.bow2_4151, undefined, t228458, uint32_t(2)); });
return listed({Value((num(get(p_95452, NM(186), SITE(142648))) * num(v_95454))), Value((num(get(p_95452, NM(126), SITE(142649))) * num(v_95454)))});
}
// curved 128527
Value w15960(const Call& c) { (void)c;     Value q2_95463 = c[0]; Value s2_95464 = c[1]; 
Value L5_95465 = Value(0.0); double x_95466 = (num(s2_95464) - num(get(q2_95463, NM(123), SITE(142662)))); Value a2_95467 = ({ const Value t228467 = get(q2_95463, NM(60), SITE(142663)); truthy(t228467) ? t228467 : Value(0.0); }); Value turn8_95468 = Value(0.0);
Value one11_95469 = Value(function(w15961, "one11", 2, {}, 2));
for (Walk t228468(get(q2_95463, NM(100), SITE(142664))); t228468.next();) { Value c2_95479 = t228468.now();
{
(void)(L5_95465 = ({ Value t228469 = L5_95465; add(t228469, element(c2_95479, 0.0)); }));
(void)(turn8_95468 = ({ Value t228471 = turn8_95468; add(t228471, ({ const Value t228470[] = {c2_95479, element(c2_95479, 0.0)}; call(one11_95469, undefined, t228470, uint32_t(2)); })); }));
}
}
if ((x_95466 < 0.0)) {
return a2_95467;
}
double n3_95470 = std::floor(({ double t228472 = x_95466; (t228472 / num(L5_95465)); }));
(void)(a2_95467 = ({ Value t228473 = a2_95467; add(t228473, Value((n3_95470 * num(turn8_95468)))); }));
(void)(x_95466 = ({ double t228474 = x_95466; (t228474 - (n3_95470 * num(L5_95465))); }));
for (Walk t228475(get(q2_95463, NM(100), SITE(142665))); t228475.next();) { Value c2_95480 = t228475.now();
{
if ((x_95466 <= 0.0)) {
break;
}
(void)(a2_95467 = ({ Value t228478 = a2_95467; add(t228478, ({ const Value t228476[] = {c2_95480, Value(({ double t228477 = x_95466; Jmin(t228477, num(element(c2_95480, 0.0))); }))}; call(one11_95469, undefined, t228476, uint32_t(2)); })); }));
(void)(x_95466 = ({ double t228479 = x_95466; (t228479 - num(element(c2_95480, 0.0))); }));
}
}
return a2_95467;
}
// function 128657
Value w15984(const Call& c) { (void)c;   Box* draw5_95515 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_95587 = c.fn->held_()[1];   
return ({ const Value t228647[] = {K2_95587}; call(draw5_95515->v, undefined, t228647, uint32_t(1)); });
}
// function 128984
Value w16016(const Call& c) { (void)c; Value self = c.self;    Value n3_95710 = c[0]; Value s2_95711 = c[1]; 
Value Z7_95712 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_95713 = ({ Value t228870 = add(n3_95710, TX(67)); add(t228870, Value(Jround((num(s2_95711) / 100.0)))); });
if (({ Value t228871 = get(self, NM(3386), SITE(143026)); !equal(t228871, Value(Jround((num(s2_95711) / 100.0)))); })) {
{
(void)({ const double t228872 = Jround((num(s2_95711) / 100.0)); set(self, NM(3386), Value(t228872), SITE(143027)); t228872; });
(void)({ const Value t228873 = Value(object()); set(self, NM(3387), t228873, SITE(143028)); t228873; });
(void)({ const Value t228874 = self; ({ const Value t228875[] = {get(self, NM(256), SITE(143029)), Value(600.0), Value(300.0), made(SHAPE(2242), {s2_95711, Value(3.0), Value(1.0)}), Value(function(w16017, "", 1, {Z7_95712, self}, 2))}; invoke(t228874, NM(2040), SITE(143030), t228875, uint32_t(5)); }); });
}
}
(void)({ id_95713; undefined; });
return element(get(self, NM(3387), SITE(143031)), n3_95710);
}
// wing3 131806
Value w16203(const Call& c) { Globals& G = *now_; (void)c;     Value e_96747 = c[0]; 
return Value(({ double t230265 = G.WING_4333; (t230265 + (0.1 * Jmax(0.0, (-num(e_96747))))); }));
}
// over19 131814
Value w16205(const Call& c) { Globals& G = *now_; (void)c;     Value w_96752 = c[0]; Value X_96753 = c[1]; 
return ({ const Value t230270 = ({ const Value t230269[] = {w_96752, X_96753}; call(G.near10_4342, undefined, t230269, uint32_t(2)); }); ({ const Value t230271[] = {Value(function(w16206, "", 1, {X_96753}, 2))}; invoke(t230270, NM(73), SITE(143858), t230271, uint32_t(1)); }); });
}
// build 133933
Value w16347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97685 = c[0]; Value X_97686 = c[1]; Value near15_97687 = c[2]; Value s2_97688 = c[3]; 
Value n3_97689 = get(K2_97685, NM(126), SITE(144871));
(void)({ const Value t232327 = K2_97685; ({ const Value t232328[] = {add(X_97686, Value(12.0)), Value(1.0)}; invoke(t232327, NM(81), SITE(144872), t232328, uint32_t(2)); }); });
(void)({ const double t232329 = (0.15 + (0.85 * num(near15_97687))); set(K2_97685, NM(280), Value(t232329), SITE(144873)); t232329; });
(void)({ const Value t232330 = K2_97685; ({ const Value t232331[] = {X_97686, add(X_97686, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t232330, NM(1837), SITE(144874), t232331, uint32_t(4)); }); });
if (less(near15_97687, Value(0.5), 1)) {
(void)({ const Value t232332 = K2_97685; ({ const Value t232333[] = {X_97686, add(X_97686, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t232332, NM(1837), SITE(144875), t232333, uint32_t(5)); }); });
}
(void)({ const double t232334 = 1.0; set(K2_97685, NM(280), Value(t232334), SITE(144876)); t232334; });
Value x_97690 = add(X_97686, Value(1.0));
double m3_97691 = Jmod((Jmod(num(n3_97689), 5.0) + 5.0), 5.0);
if (less(near15_97687, Value(0.25), 1)) {
while (({ Value t232335 = x_97690; less(t232335, add(X_97686, Value(23.0)), 0); })) {
{
Value q2_97692 = ({ const Value t232336 = K2_97685; invoke(t232336, NM(61), SITE(144877), nullptr, uint32_t(0)); });
if (less(q2_97692, Value(0.22), 0)) {
{
(void)({ const Value t232337 = K2_97685; ({ const Value t232338[] = {x_97690, Value(4.4), ({ const Value t232339 = K2_97685; ({ const Value t232340[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t232339, NM(1128), SITE(144878), t232340, uint32_t(1)); }); })}; invoke(t232337, NM(1838), SITE(144879), t232338, uint32_t(3)); }); });
(void)(x_97690 = add(x_97690, Value(7.0)));
}
} else {
if (less(q2_97692, Value(0.5), 0)) {
{
(void)({ const Value t232341 = K2_97685; ({ const Value t232342[] = {x_97690, add(Value(4.0), ({ const Value t232343 = K2_97685; invoke(t232343, NM(61), SITE(144880), nullptr, uint32_t(0)); })), ({ const Value t232344 = K2_97685; ({ const Value t232345[] = {G.CARS3_4382}; invoke(t232344, NM(1128), SITE(144881), t232345, uint32_t(1)); }); }), Value(less(({ const Value t232346 = K2_97685; invoke(t232346, NM(61), SITE(144882), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t232341, NM(1137), SITE(144883), t232342, uint32_t(4)); }); });
(void)(x_97690 = add(x_97690, Value(5.2)));
}
} else {
if (less(q2_97692, Value(0.66), 0)) {
{
(void)({ const Value t232347 = K2_97685; ({ const Value t232348[] = {x_97690, Value(4.0)}; invoke(t232347, NM(81), SITE(144884), t232348, uint32_t(2)); }); });
{ double i_97693 = 0.0;
for (; (i_97693 < 3.0); (i_97693 = (i_97693 + 1.0))) {
{
(void)({ const Value t232350 = K2_97685; ({ const Value t232351[] = {({ Value t232352 = x_97690; add(t232352, Value((i_97693 * 1.05))); }), ({ Value t232353 = add(x_97690, Value(1.0)); add(t232353, Value((i_97693 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t232354 = K2_97685; ({ const Value t232355[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t232354, NM(1128), SITE(144885), t232355, uint32_t(1)); }); })}; invoke(t232350, NM(476), SITE(144886), t232351, uint32_t(7)); }); });
(void)({ const Value t232356 = K2_97685; ({ const Value t232357[] = {({ Value t232358 = add(x_97690, Value(0.1)); add(t232358, Value((i_97693 * 1.05))); }), ({ Value t232359 = add(x_97690, Value(0.9)); add(t232359, Value((i_97693 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t232356, NM(621), SITE(144887), t232357, uint32_t(7)); }); });
}
} }
(void)({ const Value t232360 = get(K2_97685, NM(197), SITE(144888)); ({ const Value t232361[] = {made(SHAPE(2251), {add(x_97690, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t232360, NM(2), SITE(144889), t232361, uint32_t(1)); }); });
(void)(x_97690 = add(x_97690, Value(4.0)));
}
} else {
{
(void)(x_97690 = add(x_97690, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_97688, Value(0.0), 1) && ((m3_97691 == 1.0) || (m3_97691 == 2.0)))) {
{
(void)({ const Value t232362 = K2_97685; ({ const Value t232363[] = {add(X_97686, Value(12.0)), Value(9.0)}; invoke(t232362, NM(81), SITE(144890), t232363, uint32_t(2)); }); });
Value c2_97694 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t232364 = K2_97685; ({ const Value t232365[] = {Value((num(X_97686) - 4.0)), add(X_97686, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_97694}; invoke(t232364, NM(476), SITE(144891), t232365, uint32_t(7)); }); });
(void)({ const Value t232366 = K2_97685; ({ const Value t232367[] = {Value((num(X_97686) - 4.2)), add(X_97686, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t232368[] = {get(G.C2_4379, NM(1847), SITE(144892)), Value(0.8)}; call(G.dim10_4378, undefined, t232368, uint32_t(2)); })}; invoke(t232366, NM(700), SITE(144893), t232367, uint32_t(7)); }); });
{ double i_97695 = 0.0;
for (; (i_97695 < 3.0); (i_97695 = (i_97695 + 1.0))) {
{
(void)({ const Value t232370 = K2_97685; ({ const Value t232371[] = {({ Value t232372 = add(X_97686, Value(1.0)); add(t232372, Value((i_97695 * 9.5))); }), ({ Value t232373 = add(X_97686, Value(6.0)); add(t232373, Value((i_97695 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_97695 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t232370, NM(621), SITE(144894), t232371, uint32_t(6)); }); });
(void)({ const Value t232374 = K2_97685; ({ const Value t232375[] = {({ Value t232376 = add(X_97686, Value(7.3)); add(t232376, Value((i_97695 * 9.5))); }), ({ Value t232377 = add(X_97686, Value(9.0)); add(t232377, Value((i_97695 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_4379, NM(228), SITE(144895))}; invoke(t232374, NM(621), SITE(144896), t232375, uint32_t(6)); }); });
}
} }
(void)({ Value t232378 = add(X_97686, Value(11.6)); f4444(K2_97685, t232378, 5.0, 8.94, (m3_97691 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_97688, Value(0.0), 0) && (m3_97691 == 3.0))) {
{
(void)({ const Value t232379 = K2_97685; ({ const Value t232380[] = {add(X_97686, Value(12.0)), Value(10.0)}; invoke(t232379, NM(81), SITE(144897), t232380, uint32_t(2)); }); });
(void)f4443(K2_97685, add(X_97686, Value(1.0)), 12.0);
}
} else {
{ double i_97696 = 0.0;
for (; (i_97696 < 2.0); (i_97696 = (i_97696 + 1.0))) {
{
double a2_97697 = ({ double t232382 = (num(X_97686) - 3.0); (t232382 + (i_97696 * 16.5)); }); double h4_97698 = (2.0 + double(i32((num(({ const Value t232383 = K2_97685; invoke(t232383, NM(61), SITE(144898), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t232384 = K2_97685; ({ const Value t232385[] = {Value((a2_97697 + 6.0)), Value(9.0)}; invoke(t232384, NM(81), SITE(144899), t232385, uint32_t(2)); }); });
{ double j_97699 = 0.0;
for (; (j_97699 < h4_97698); (j_97699 = (j_97699 + 1.0))) {
if (less(({ const Value t232387 = K2_97685; invoke(t232387, NM(61), SITE(144900), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t232388 = K2_97685; ({ const Value t232389[] = {Value(a2_97697), Value(9.5), Value((j_97699 * 2.6)), ({ const Value t232390 = K2_97685; ({ const Value t232391[] = {G.BOXES2_4381}; invoke(t232390, NM(1128), SITE(144901), t232391, uint32_t(1)); }); }), Value(6.0)}; invoke(t232388, NM(1848), SITE(144902), t232389, uint32_t(5)); }); });
(void)({ const Value t232392 = K2_97685; ({ const Value t232393[] = {Value((a2_97697 + 6.15)), Value(9.5), Value((j_97699 * 2.6)), ({ const Value t232394 = K2_97685; ({ const Value t232395[] = {G.BOXES2_4381}; invoke(t232394, NM(1128), SITE(144903), t232395, uint32_t(1)); }); }), Value(6.0)}; invoke(t232392, NM(1848), SITE(144904), t232393, uint32_t(5)); }); });
}
} else {
(void)({ const Value t232396 = K2_97685; ({ const Value t232397[] = {Value(a2_97697), Value(9.5), Value((j_97699 * 2.6)), ({ const Value t232398 = K2_97685; ({ const Value t232399[] = {G.BOXES2_4381}; invoke(t232398, NM(1128), SITE(144905), t232399, uint32_t(1)); }); })}; invoke(t232396, NM(1848), SITE(144906), t232397, uint32_t(4)); }); });
}
} }
if ((h4_97698 < 5.0)) {
{ double j_97700 = 0.0;
for (; (j_97700 < (h4_97698 + 1.0)); (j_97700 = (j_97700 + 1.0))) {
(void)({ const Value t232401 = K2_97685; ({ const Value t232402[] = {Value((a2_97697 + 1.0)), Value((a2_97697 + 13.2)), Value((j_97700 * 2.6)), Value(((j_97700 * 2.6) + 2.59)), Value(12.4), ({ const Value t232403[] = {({ const Value t232404 = K2_97685; ({ const Value t232405[] = {G.BOXES2_4381}; invoke(t232404, NM(1128), SITE(144907), t232405, uint32_t(1)); }); }), Value(0.8)}; call(G.dim10_4378, undefined, t232403, uint32_t(2)); })}; invoke(t232401, NM(621), SITE(144908), t232402, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_97689), 2.0) == 0.0)) {
{
(void)({ const Value t232406 = K2_97685; ({ const Value t232407[] = {Value((num(X_97686) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(2258), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t232406, NM(745), SITE(144909), t232407, uint32_t(4)); }); });
}
}
return undefined;
}
// rise 135912
Value w16475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98264 = c[0]; Value p_98265 = c[1]; Value d_98266 = c[2]; Value h4_98267 = c[3]; 
Value t_98268 = get(M7_98264, NM(174), SITE(145807));
if ((!truthy(t_98268) || less(d_98266, Value(10.0), 0))) {
return h4_98267;
}
double e_98269 = ({ double t233806 = ({ Value t233804 = get(t_98268, NM(103), SITE(145808)); (num(t233804) - num(get(p_98265, NM(103), SITE(145809)))); }); Jmax(t233806, ({ Value t233805 = get(p_98265, NM(103), SITE(145810)); (num(t233805) - num(get(t_98268, NM(101), SITE(145811)))); })); }); double R6_98270 = (26.0 + (30.0 * num(({ const Value t233807[] = {d_98266, Value(17.0), Value(90.0)}; call(G.ease_267, undefined, t233807, uint32_t(3)); }))));
if (((e_98269 < 0.0) || (e_98269 >= R6_98270))) {
return h4_98267;
}
double T6_98271 = Jmax(num(h4_98267), num(({ Value t233809 = get(p_98265, NM(542), SITE(145812)); add(t233809, Value((10.3 * (1.0 - num(({ const Value t233808[] = {d_98266, Value(40.0), Value(460.0)}; call(G.ease_267, undefined, t233808, uint32_t(3)); })))))); })));
return add(h4_98267, Value(({ double t233811 = (T6_98271 - num(h4_98267)); (t233811 * (1.0 - num(({ const Value t233810[] = {Value(e_98269), Value(0.0), Value(R6_98270)}; call(G.ease_267, undefined, t233810, uint32_t(3)); })))); })));
}
// function 136501
Value w16622(const Call& c) { (void)c;   const Value o_99051 = c.fn->held_()[0]; const double e_99055 = num(c.fn->held_()[1]);  Value f3_99064 = c[0]; 
return add(({ const Value t234951[] = {f3_99064}; call(o_99051, undefined, t234951, uint32_t(1)); }), Value(e_99055));
}
// function 138138
Value w16776(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_99770 = c.fn->held_()[0];  Value c2_99771 = c[0]; 
Value f3_99772 = f4566(get(c2_99771, NM(1883), SITE(147334)), H7_99770);
if ((!truthy(lengthOf(get(f3_99772, NM(117), SITE(147335)), SITE(147336))) || !truthy(({ const Value t235978 = get(f3_99772, NM(117), SITE(147337)); ({ const Value t235979[] = {Value(function(w16777, "", 1, {}, 2))}; invoke(t235978, NM(73), SITE(147338), t235979, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t235980 = get(get(c2_99771, NM(1883), SITE(147339)), NM(554), SITE(147340)); set(f3_99772, NM(554), t235980, SITE(147341)); t235980; });
(void)({ const Value t235981 = get(get(c2_99771, NM(1883), SITE(147342)), NM(308), SITE(147343)); set(f3_99772, NM(308), t235981, SITE(147344)); t235981; });
(void)({ const Value t235983 = ({ Value t235982 = get(c2_99771, NM(1264), SITE(147345)); f4706(t235982, c2_99771, f3_99772, G.sheet4_4534, H7_99770); }); set(f3_99772, NM(1530), t235983, SITE(147346)); t235983; });
if (truthy(({ const Value t235984 = get(f3_99772, NM(117), SITE(147347)); ({ const Value t235985[] = {Value(function(w16778, "", 1, {}, 2))}; invoke(t235984, NM(73), SITE(147348), t235985, uint32_t(1)); }); }))) {
{

(void)({ const Value t235988 = ({ const Value t235986 = get(f3_99772, NM(117), SITE(147349)); ({ const Value t235987[] = {Value(function(w16780, "", 1, {}, 2))}; invoke(t235986, NM(70), SITE(147350), t235987, uint32_t(1)); }); }); set(f3_99772, NM(117), t235988, SITE(147351)); t235988; });
if (!truthy(({ const Value t235989 = get(f3_99772, NM(117), SITE(147352)); ({ const Value t235990[] = {Value(function(w16781, "", 1, {}, 2))}; invoke(t235989, NM(73), SITE(147353), t235990, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t235992 = ({ Value t235991 = get(c2_99771, NM(1264), SITE(147354)); f4706(t235991, c2_99771, f3_99772, G.sheet4_4534, H7_99770); }); set(f3_99772, NM(1530), t235992, SITE(147355)); t235992; });
}
}
for (Walk t235993(get(f3_99772, NM(117), SITE(147356))); t235993.next();) { Value s2_99779 = t235993.now();
for (Walk t235994(listed({s2_99779, get(s2_99779, NM(565), SITE(147357)), get(s2_99779, NM(1266), SITE(147358))})); t235994.next();) { Value q2_99780 = t235994.now();
if (truthy(q2_99780)) {
(void)({ const Value t235995 = get(q2_99780, NM(186), SITE(147359)); set(q2_99780, NM(1885), t235995, SITE(147360)); t235995; });
}
}
}
return f3_99772;
}
// function 141597
Value w17011(const Call& c) { (void)c;     Value q2_100808 = c[0]; 
return get(q2_100808, NM(140), SITE(149381));
}
// function 141621
Value w17016(const Call& c) { (void)c;   const Value J4_100731 = c.fn->held_()[0];  Value q2_100823 = c[0]; Value j_100824 = c[1]; 
return ({ const bool t238556 = less(j_100824, J4_100731, 3); !t238556 ? Value(t238556) : get(get(q2_100823, NM(1195), SITE(149388)), NM(586), SITE(149389)); });
}
// function 141776
Value w17043(const Call& c) { (void)c;   const Value X2_100936 = c.fn->held_()[0]; const Value r4_100937 = c.fn->held_()[1];  Value q2_100940 = c[0]; 
return Value((less(X2_100936, Value((num(get(q2_100940, NM(103), SITE(149440))) - num(r4_100937))), 1) && less(X2_100936, add(get(q2_100940, NM(101), SITE(149441)), r4_100937), 0)));
}
// put7 141815
Value f17056(Value p_100975, Value u_100976, Value lights4_100696, Value V5_100695, Value at19_100689, Value race2_100967, double lap2_100969, Value off3_100693, Value w_100662, Value P15_100674, Box* i_100965, Value M7_100675, Value C7_100971, Value oy_100667) { Globals& G = *now_; 
double o_100977 = (less(u_100976, Value(0.0), 0) ? ({ double t238619 = (-num(get(p_100975, NM(1784), SITE(149467)))); (t238619 * (-num(u_100976))); }) : (num(get(p_100975, NM(1785), SITE(149468))) * num(u_100976))); double base11_100978 = (30.0 - num(({ const Value t238620[] = {get(p_100975, NM(806), SITE(149469))}; call(G.nearOf_298, undefined, t238620, uint32_t(1)); }))); Value li_100979 = ({ const Value t238621 = lights4_100696; ({ const Value t238622[] = {Value(function(w17057, "", 1, {p_100975}, 2))}; invoke(t238621, NM(208), SITE(149470), t238622, uint32_t(1)); }); });
(void)({ const Value t238623 = V5_100695; ({ Arr* t238624 = array(18); spread(t238624, f16994(p_100975, Value(o_100977), get(p_100975, NM(542), SITE(149471)), oy_100667)); t238624->push(Value(o_100977)); t238624->push(Value((truthy(race2_100967) ? ({ Value t238625 = get(p_100975, NM(103), SITE(149472)); (num(t238625) - num(get(race2_100967, NM(103), SITE(149473)))); }) : (num(get(p_100975, NM(103), SITE(149474))) - lap2_100969)))); t238624->push(get(get(p_100975, NM(806), SITE(149475)), NM(126), SITE(149476))); t238624->push(get(get(p_100975, NM(806), SITE(149477)), NM(302), SITE(149478))); t238624->push(get(get(p_100975, NM(806), SITE(149479)), NM(1422), SITE(149480))); t238624->push(get(get(p_100975, NM(806), SITE(149481)), NM(763), SITE(149482))); t238624->push(get(get(p_100975, NM(806), SITE(149483)), NM(203), SITE(149484))); t238624->push(get(get(p_100975, NM(806), SITE(149485)), NM(57), SITE(149486))); t238624->push(get(get(p_100975, NM(806), SITE(149487)), NM(58), SITE(149488))); t238624->push((truthy(({ const Value t238626 = lengthOf(off3_100693, SITE(149491)); !truthy(t238626) ? t238626 : f17052(p_100975, off3_100693); })) ? Value(3.0) : get(get(p_100975, NM(806), SITE(149489)), NM(452), SITE(149490)))); t238624->push((truthy(race2_100967) ? get(race2_100967, NM(1852), SITE(149492)) : Value((truthy(({ const Value t238627 = w_100662; ({ const Value t238628[] = {get(p_100975, NM(103), SITE(149493))}; invoke(t238627, NM(687), SITE(149494), t238628, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t238624->push((truthy(race2_100967) ? ({ const Value t238629 = get(get(w_100662, NM(1902), SITE(149495)), NM(93), SITE(149496)); !t238629.none() ? t238629 : Value(3.0); }) : Value(f17055((num(({ Value t238630 = get(element(P15_100674, i_100965->v), NM(103), SITE(149497)); add(t238630, get(element(P15_100674, add(i_100965->v, Value(1.0))), NM(103), SITE(149498))); })) / 2.0), w_100662)))); t238624->push(Value((truthy(li_100979) ? ({ Value t238631 = add(Value(50.0), get(p_100975, NM(103), SITE(149499))); (num(t238631) - num(get(li_100979, NM(103), SITE(149500)))); }) : 0.0))); t238624->push((truthy(get(p_100975, NM(1793), SITE(149508))) ? (truthy(({ Value t238634; t238634 = ({ const Value t238635 = M7_100675; if (t238635.none()) goto L238633; get(t238635, NM(174), SITE(149503)); }); L238633: t238634; })) ? ({ const Value t238632[] = {get(M7_100675, NM(174), SITE(149501)), get(p_100975, NM(103), SITE(149502))}; call(G.share7_4492, undefined, t238632, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t238639; t238639 = ({ const Value t238641 = ({ const Value t238640 = M7_100675; if (t238640.none()) goto L238638; get(t238640, NM(3331), SITE(149506)); }); ({ const Value t238642[] = {Value(function(w17058, "", 1, {p_100975}, 2))}; invoke(t238641, NM(73), SITE(149507), t238642, uint32_t(1)); }); }); L238638: t238639; })) ? 0.5 : (truthy(({ const bool t238637 = !truthy(get(p_100975, NM(1793), SITE(149504))); !t238637 ? Value(t238637) : ({ const Value t238636[] = {w_100662, get(p_100975, NM(103), SITE(149505))}; call(G.roofed_4315, undefined, t238636, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t238624->push(element(C7_100971, 0.0)); t238624->push(element(C7_100971, 1.0)); t238624->push(element(C7_100971, 2.0)); const Value t238624r = invoke(t238623, NM(2), SITE(149509), t238624->a, uint32_t(t238624->n)); keep(t238624); t238624r; }); });
(void)({ base11_100978; undefined; });
return undefined;
}
// W9 142189
Value f17128(Value X_101336, double k_101337, Value side8_101235) { Globals& G = *now_; 
return listed({({ const Value t239326[] = {X_101336}; call(G.toFro3_4719, undefined, t239326, uint32_t(1)); }), Value((num(side8_101235) * (3.0 + (3.4 * k_101337))))});
}
// at19 142764
Value w17196(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_101794 = num(c.fn->held_()[0]); const Value i_101791 = c.fn->held_()[1]; const Value c2_101793 = c.fn->held_()[2]; const Value out10_101792 = c.fn->held_()[3]; const bool wet7_101796 = truthy(c.fn->held_()[4]);  Value e_101801 = c[0]; 
double u_101802 = (num(e_101801) / n3_101794); double X_101803 = ({ Value t240454 = get(i_101791, NM(477), SITE(151342)); (num(t240454) - ({ Value t240453 = get(i_101791, NM(271), SITE(151343)); (num(t240453) * num(({ const Value t240452[] = {get(c2_101793, NM(321), SITE(151344)), get(c2_101793, NM(322), SITE(151345)), Value(u_101802)}; call(G.mix3_265, undefined, t240452, uint32_t(3)); }))); })); }); Value p_101804 = ({ const Value t240455 = self; ({ const Value t240456[] = {Value(X_101803), out10_101792}; invoke(t240455, NM(178), SITE(151346), t240456, uint32_t(2)); }); }); Value edge7_101805 = (less(get(i_101791, NM(271), SITE(151349)), Value(0.0), 0) ? get(p_101804, NM(1784), SITE(151347)) : get(p_101804, NM(1785), SITE(151348))); double lat2_101806 = ({ Value t240458 = get(i_101791, NM(271), SITE(151350)); (num(t240458) * ({ double t240457 = std::fabs(num(get(i_101791, NM(677), SITE(151351)))); Jmax(t240457, num(add(edge7_101805, Value(12.0)))); })); }); Value o_101807 = ({ const Value t240459[] = {p_101804, Value(lat2_101806)}; call(G.lay3_4147, undefined, t240459, uint32_t(2)); }); Value h4_101808 = (wet7_101796 ? Value(1000000000.0) : ({ const Value t240460 = self; ({ const Value t240461[] = {p_101804, get(i_101791, NM(271), SITE(151352)), Value(std::fabs(lat2_101806)), Value(X_101803)}; invoke(t240460, NM(1264), SITE(151353), t240461, uint32_t(4)); }); }));
return made(SHAPE(2348), {({ Value t240462 = get(p_101804, NM(7), SITE(151354)); add(t240462, element(o_101807, 0.0)); }), ({ Value t240463 = get(p_101804, NM(493), SITE(151355)); add(t240463, element(o_101807, 1.0)); }), Value(u_101802), Value(Jmax((-40.0), Jmin(0.0, ({ double t240465 = ({ double t240464 = (num(h4_101808) - 0.6); (t240464 - num(get(i_101791, NM(191), SITE(151356)))); }); (t240465 - num(get(c2_101793, NM(368), SITE(151357)))); }))))});
}
// land2 142835
Value w17206(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_101912 = c.fn->held_()[0]; const Value sg_101915 = c.fn->held_()[1];  Value X_101931 = c[0]; Value o_101932 = c[1]; 
Value p_101933 = ({ const Value t240631 = self; ({ const Value t240632[] = {X_101931, out10_101912}; invoke(t240631, NM(178), SITE(151533), t240632, uint32_t(2)); }); });
return (({ double t240635 = (num(o_101932) * num(sg_101915)); less(Value(t240635), add((less(sg_101915, Value(0.0), 0) ? get(p_101933, NM(1784), SITE(151536)) : get(p_101933, NM(1785), SITE(151537))), Value(1.0)), 0); }) ? get(p_101933, NM(542), SITE(151534)) : ({ const Value t240633 = self; ({ const Value t240634[] = {p_101933, sg_101915, Value(std::fabs(num(o_101932))), X_101931}; invoke(t240633, NM(1264), SITE(151535), t240634, uint32_t(4)); }); }));
}
// cross5 145022
Value w17335(const Call& c) { (void)c;     Value a2_102602 = c[0]; Value b_102603 = c[1]; 
return listed({Value(({ double t242155 = ({ Value t242153 = element(a2_102602, 1.0); (num(t242153) * num(element(b_102603, 2.0))); }); (t242155 - ({ Value t242154 = element(a2_102602, 2.0); (num(t242154) * num(element(b_102603, 1.0))); })); })), Value(({ double t242158 = ({ Value t242156 = element(a2_102602, 2.0); (num(t242156) * num(element(b_102603, 0.0))); }); (t242158 - ({ Value t242157 = element(a2_102602, 0.0); (num(t242157) * num(element(b_102603, 2.0))); })); })), Value(({ double t242161 = ({ Value t242159 = element(a2_102602, 0.0); (num(t242159) * num(element(b_102603, 1.0))); }); (t242161 - ({ Value t242160 = element(a2_102602, 1.0); (num(t242160) * num(element(b_102603, 0.0))); })); }))});
}
// KEEP 145885
Value w17459(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP7_5100);
}
// function 146131
Value w17496(const Call& c) { (void)c;     Value c2_103249 = c[0]; 
return Value((num(c2_103249) / 255.0));
}
// beam 146693
Value w17543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103589 = c[0]; Value o_103590 = c[1]; 
if (equal(get(get(self, NM(81), SITE(154910)), NM(83), SITE(154911)), TX(55))) {
return ({ 0.0; undefined; });
}
Value R6_103591 = ({ Value t244463; t244463 = ({ const Value t244464 = get(self, NM(1044), SITE(154912)); if (t244464.none()) goto L244462; get(t244464, NM(673), SITE(154913)); }); L244462: t244463; }); Value d_103592 = ({ const Value t244465[] = {({ const Value t244466[] = {Value(0.0), Value((num(({ const Value t244467[] = {x_103589}; call(G.abs11_4824, undefined, t244467, uint32_t(1)); })) - 14.0))}; call(G.max11_4827, undefined, t244466, uint32_t(2)); }), ({ const Value t244468[] = {Value(0.0), Value((6.0 - num(o_103590))), Value((num(o_103590) - 18.0))}; call(G.max11_4827, undefined, t244468, uint32_t(3)); })}; call(G.hypot6_4825, undefined, t244465, uint32_t(2)); }); double shop2_103593 = ((less(x_103589, Value(((-num((truthy(R6_103591) ? get(R6_103591, NM(129), SITE(154914)) : Value(7.0)))) - 1.0)), 1) && less(x_103589, Value((1.0 - num((truthy(R6_103591) ? get(R6_103591, NM(60), SITE(154915)) : Value((-6.0)))))), 0)) ? (0.65 * num(({ const Value t244469[] = {Value(1.0), ({ const Value t244470[] = {Value(0.0), Value((1.0 - (((G.SHOP3_4448 - 0.3) - num(o_103590)) / 5.0)))}; call(G.max11_4827, undefined, t244470, uint32_t(2)); })}; call(G.min11_4826, undefined, t244469, uint32_t(2)); }))) : 0.0);
return ({ const Value t244471[] = {Value((0.85 * std::exp(((-num(d_103592)) / 6.0)))), Value(shop2_103593)}; call(G.max11_4827, undefined, t244471, uint32_t(2)); });
}
// function 148530
Value w17646(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4940;
}
// function 148861
Value w17687(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104421 = c.fn->held_()[0]; const Value back6_104433 = c.fn->held_()[1];  Value q2_104506 = c[0]; 
return Value(({ Value t247322 = ({ Value t247321 = get(q2_104506, NM(103), SITE(157474)); add(t247321, Value(G.PIECE_4679)); }); less(t247322, Value(((num(s2_104421) - num(back6_104433)) - 4.0)), 1); }));
}
// function 149364
Value w17741(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_104754 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t247913 = listOf(c[0]); Value x_104765 = element(t247913, 0.0); Value o_104766 = element(t247913, 1.0); 
return ({ const Value t247914 = get(self, NM(1556), SITE(158021)); ({ const Value t247915[] = {add(get(i_104754->v, NM(103), SITE(158022)), x_104765), o_104766}; invoke(t247914, NM(1044), SITE(158023), t247915, uint32_t(2)); }); });
}
// function 149568
Value w17762(const Call& c) { (void)c;     Value a2_104946 = c[0]; Value b_104947 = c[1]; 
return Value(({ Value t248314 = element(a2_104946, 0.0); (num(t248314) - num(element(b_104947, 0.0))); }));
}
// function 150083
Value w17817(const Call& c) { (void)c;     Value g_105256 = c[0]; 
return get(g_105256, NM(150), SITE(159128));
}
// still 150192
Value w17831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(126), SITE(159219))) && !truthy(({ Value t249197; t249197 = ({ const Value t249199 = ({ const Value t249198 = get(self, NM(806), SITE(159220)); if (t249198.none()) goto L249196; get(t249198, NM(2638), SITE(159221)); }); if (t249199.none()) goto L249196; get(t249199, NM(1127), SITE(159222)); }); L249196: t249197; }))));
}
// lit8 150621
Value f17853(double v_105616, Value L5_105588) { 
return ({ const Value t249865 = ({ const Value t249863 = L5_105588; ({ const Value t249864[] = {listed({Value(226.0), Value(234.0), Value(240.0)})}; invoke(t249863, NM(193), SITE(159731), t249864, uint32_t(1)); }); }); ({ const Value t249866[] = {Value(function(w17854, "", 1, {Value(v_105616), L5_105588}, 2))}; invoke(t249865, NM(16), SITE(159732), t249866, uint32_t(1)); }); });
}
// hot 151307
Value w17909(const Call& c) { Globals& G = *now_; (void)c;     Value o_105850 = c[0]; Value u_105851 = c[1]; 
(void)({ const Value t250215[] = {o_105850, Value(G.STAND2_5032), Value((-7.0)), Value((-4.0)), TX(961), TX(961)}; call(G.pose3_5048, undefined, t250215, uint32_t(6)); });
(void)({ const Value t250216 = o_105850; const Value t250217 = Value(9.0); const Value t250218 = element(t250216, t250217); const Value t250219 = add(t250218, Value(0.14)); put(t250216, t250217, t250219); t250219; });
(void)({ const Value t250220 = o_105850; const Value t250221 = Value(10.0); const Value t250222 = element(t250220, t250221); const Value t250223 = add(t250222, Value((0.1 * std::sin(((num(u_105851) * G.TAU63_5008) * 3.2))))); put(t250220, t250221, t250223); t250223; });
return undefined;
}
// function 152363
Value w17987(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106202 = c.fn->held_()[0];  Value q2_106205 = c[0]; 
(void)({ Value t251445 = get(self, NM(365), SITE(160813)); ({ const double t251444 = 0.0; put(t251445, add(i_106202, Value(9.0)), Value(t251444)); t251444; }); });
(void)({ const Value t251446 = TX(2784); set(q2_106205, NM(84), t251446, SITE(160814)); t251446; });
return undefined;
}
// canopy 152662
Value w18002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106354 = c[0]; Value dt_106355 = c[1]; Value v_106356 = c[2]; 
Value c2_106357 = get(self, NM(1929), SITE(161377));
if (!truthy(c2_106357)) {
return undefined;
}
(void)({ const Value t252098 = c2_106357; const Value t252100 = get(t252098, NM(174), SITE(161378)); const Value t252101 = add(t252100, dt_106355); set(t252098, NM(174), t252101, SITE(161379)); t252101; });
if (truthy(get(c2_106357, NM(2323), SITE(161380)))) {
{
(void)({ const Value t252102 = c2_106357; const Value t252104 = get(t252102, NM(2862), SITE(161381)); const double t252105 = (num(t252104) - ({ Value t252106 = get(c2_106357, NM(2862), SITE(161382)); (num(t252106) * Jmin(1.0, (num(dt_106355) * 1.6))); })); set(t252102, NM(2862), Value(t252105), SITE(161383)); t252105; });
(void)({ const Value t252107 = c2_106357; const Value t252109 = get(t252107, NM(850), SITE(161384)); const Value t252110 = add(t252109, Value((({ double t252111 = ((-G.G16_5010) * 0.22); (t252111 - (num(get(c2_106357, NM(850), SITE(161385))) * 0.9)); }) * num(dt_106355)))); set(t252107, NM(850), t252110, SITE(161386)); t252110; });
(void)({ const Value t252112 = c2_106357; const Value t252114 = get(t252112, NM(7), SITE(161387)); const Value t252115 = add(t252114, Value((num(({ Value t252116 = get(c2_106357, NM(2862), SITE(161388)); add(t252116, Value((num(get(self, NM(578), SITE(161389))) * 0.6))); })) * num(dt_106355)))); set(t252112, NM(7), t252115, SITE(161390)); t252115; });
(void)({ const double t252118 = Jmax(0.12, num(({ Value t252117 = get(c2_106357, NM(8), SITE(161391)); add(t252117, Value((num(get(c2_106357, NM(850), SITE(161392))) * num(dt_106355)))); }))); set(c2_106357, NM(8), Value(t252118), SITE(161393)); t252118; });
(void)({ const Value t252119 = c2_106357; const Value t252121 = get(t252119, NM(60), SITE(161394)); const Value t252122 = add(t252121, Value((num(dt_106355) * (less(get(c2_106357, NM(8), SITE(161395)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t252119, NM(60), t252122, SITE(161396)); t252122; });
return undefined;
}
}
double want_106358 = (truthy(get(self, NM(2194), SITE(161398))) ? 0.0 : ({ Value t252125 = ({ const Value t252123[] = {Value((num(get(c2_106357, NM(174), SITE(161397))) / 0.55))}; call(G.ease10_5015, undefined, t252123, uint32_t(1)); }); (num(t252125) * num(({ const Value t252124[] = {Value(((num(v_106356) - 4.0) / 7.0))}; call(G.clamp19_5013, undefined, t252124, uint32_t(1)); }))); })); double W9_106359 = 2.3; double size2_106360 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t252126 = get(get(self, NM(3738), SITE(161399)), NM(2517), SITE(161400)); truthy(t252126) ? t252126 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_106361 = add(get(get(get(self, NM(3447), SITE(161401)), NM(1929), SITE(161402)), NM(8), SITE(161403)), Value(0.1));
(void)({ const Value t252127 = c2_106357; const Value t252129 = get(t252127, NM(280), SITE(161404)); const Value t252130 = add(t252129, Value(({ double t252131 = (want_106358 - num(get(c2_106357, NM(280), SITE(161405)))); (t252131 * Jmin(1.0, (num(dt_106355) * (less(Value(want_106358), get(c2_106357, NM(280), SITE(161406)), 1) ? 14.0 : 2.2)))); }))); set(t252127, NM(280), t252130, SITE(161407)); t252130; });
(void)({ const Value t252132 = c2_106357; const Value t252134 = get(t252132, NM(3763), SITE(161408)); const Value t252135 = add(t252134, Value((({ double t252140 = ({ double t252136 = (((-num(get(c2_106357, NM(60), SITE(161409)))) * W9_106359) * W9_106359); (t252136 - (num(get(c2_106357, NM(3763), SITE(161410))) * 0.35)); }); (t252140 + ({ double t252139 = ({ double t252138 = (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 7.0); (t252138 * num(({ const Value t252137[] = {Value((num(v_106356) / 30.0))}; call(G.clamp19_5013, undefined, t252137, uint32_t(1)); }))); }); (t252139 * num(get(c2_106357, NM(280), SITE(161411)))); })); }) * num(dt_106355)))); set(t252132, NM(3763), t252135, SITE(161412)); t252135; });
(void)({ const Value t252143 = ({ const Value t252141[] = {({ Value t252142 = get(c2_106357, NM(60), SITE(161413)); add(t252142, Value((num(get(c2_106357, NM(3763), SITE(161414))) * num(dt_106355)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp19_5013, undefined, t252141, uint32_t(3)); }); set(c2_106357, NM(60), t252143, SITE(161415)); t252143; });
(void)({ const double t252144 = (size2_106360 / 2.0); set(c2_106357, NM(61), Value(t252144), SITE(161416)); t252144; });
bool down5_106362 = (less(get(c2_106357, NM(280), SITE(161417)), Value(0.35), 0) && less(get(c2_106357, NM(174), SITE(161418)), Value(0.6), 1));
(void)({ const double t252146 = Jmin((3.2 + (size2_106360 * 2.2)), (0.5 + ({ Value t252145 = get(c2_106357, NM(174), SITE(161419)); (num(t252145) * Jmax(8.0, (num(v_106356) * 0.7))); }))); set(c2_106357, NM(550), Value(t252146), SITE(161420)); t252146; });
(void)({ const double t252153 = (down5_106362 ? Jmax(0.1, ({ Value t252147 = get(c2_106357, NM(140), SITE(161421)); (num(t252147) - (num(dt_106355) * 1.1)); })) : ({ double t252152 = ((({ Value t252148 = get(c2_106357, NM(61), SITE(161422)); (num(t252148) * num(get(c2_106357, NM(280), SITE(161423)))); }) * 0.9) + 0.05); Jmax(t252152, num(({ const Value t252149[] = {get(c2_106357, NM(140), SITE(161424)), ({ Value t252151 = add(y02_106361, Value(0.25)); add(t252151, Value(({ double t252150 = std::sin(num(get(c2_106357, NM(60), SITE(161425)))); (t252150 * num(get(c2_106357, NM(550), SITE(161426)))); }))); }), Value(Jmin(1.0, (num(dt_106355) * 9.0)))}; call(G.mix12_5014, undefined, t252149, uint32_t(3)); }))); })); set(c2_106357, NM(140), Value(t252153), SITE(161427)); t252153; });
return undefined;
}
// behind 152789
Value w18007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106402 = c[0]; Value v_106403 = c[1]; 
if ((!truthy(get(self, NM(702), SITE(161544))) || !truthy(get(self, NM(3447), SITE(161545))))) {
return undefined;
}
Value y_106404 = get(v_106403, NM(8), SITE(161546)); Value X_106405 = get(v_106403, NM(477), SITE(161547)); Value M7_106406 = get(self, NM(1416), SITE(161548));
(void)({ const Value t252255 = x_106402; invoke(t252255, NM(35), SITE(161549), nullptr, uint32_t(0)); });
(void)({ const Value t252256 = TX(241); set(x_106402, NM(325), t252256, SITE(161550)); t252256; });
(void)({ const Value t252257 = TX(225); set(x_106402, NM(303), t252257, SITE(161551)); t252257; });
if (!truthy(get(self, NM(3797), SITE(161552)))) {
{
{ double i_106407 = 0.0;
for (; ({ double t252259 = i_106407; (t252259 < (G.NM3_4570 * 4.0)); }); (void)(i_106407 = (i_106407 + 4.0))) {
if (truthy(element(M7_106406, (i_106407 + 3.0)))) {
{
Value a2_106408 = ({ const Value t252260[] = {element(M7_106406, i_106407)}; call(X_106405, undefined, t252260, uint32_t(1)); }); Value b_106409 = ({ const Value t252261[] = {element(M7_106406, (i_106407 + 1.0))}; call(X_106405, undefined, t252261, uint32_t(1)); });
if ((less(b_106409, Value(0.0), 0) || less(a2_106408, get(v_106403, NM(4), SITE(161553)), 1))) {
continue;
}
bool oil3_106410 = equal(element(M7_106406, (i_106407 + 3.0)), Value(2.0));
(void)({ const Value t252262 = element(M7_106406, (i_106407 + 2.0)); set(x_106402, NM(30), t252262, SITE(161554)); t252262; });
(void)({ const Value t252267 = (truthy(get(self, NM(372), SITE(161556))) ? ({ const Value t252263 = self; ({ const Value t252264[] = {({ Value t252265 = G.MARKR_5084; element(t252265, (num(element(M7_106406, (i_106407 + 3.0))) - 1.0)); })}; invoke(t252263, NM(372), SITE(161555), t252264, uint32_t(1)); }); }) : ({ Value t252266 = G.MARK_5083; element(t252266, (num(element(M7_106406, (i_106407 + 3.0))) - 1.0)); })); set(x_106402, NM(27), t252267, SITE(161557)); t252267; });
(void)({ const Value t252268 = x_106402; ({ const Value t252269[] = {a2_106408, add(y_106404, Value((oil3_106410 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_106409) - num(a2_106408)))), Value((oil3_106410 ? 1.5 : 2.0))}; invoke(t252268, NM(46), SITE(161558), t252269, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t252270 = 1.0; set(x_106402, NM(30), Value(t252270), SITE(161559)); t252270; });
if (truthy(get(self, NM(101), SITE(161560)))) {
{
Value p_106411 = ({ const Value t252271[] = {get(self, NM(101), SITE(161561))}; call(X_106405, undefined, t252271, uint32_t(1)); });
if ((less(p_106411, add(get(v_106403, NM(4), SITE(161562)), Value(20.0)), 0) && less(p_106411, Value((-400.0)), 1))) {
(void)({ const Value t252272 = self; ({ const Value t252273[] = {x_106402, v_106403, p_106411}; invoke(t252272, NM(621), SITE(161563), t252273, uint32_t(3)); }); });
}
if ((less(get(self, NM(166), SITE(161564)), Value(25.0), 0) && less(get(get(self, NM(219), SITE(161565)), NM(1912), SITE(161566)), Value(3.0), 0))) {
(void)({ const Value t252274 = self; ({ const Value t252275[] = {x_106402, v_106403}; invoke(t252274, NM(563), SITE(161567), t252275, uint32_t(2)); }); });
}
}
}
(void)({ const Value t252276 = self; ({ const Value t252277[] = {x_106402, v_106403}; invoke(t252276, NM(2891), SITE(161568), t252277, uint32_t(2)); }); });
(void)({ const Value t252278 = self; ({ const Value t252279[] = {x_106402, v_106403}; invoke(t252278, NM(1838), SITE(161569), t252279, uint32_t(2)); }); });
(void)({ const Value t252280 = self; ({ const Value t252281[] = {x_106402, v_106403, Value(0.0)}; invoke(t252280, NM(3240), SITE(161570), t252281, uint32_t(3)); }); });
{ double i_106412 = 0.0;
for (; ({ double t252283 = i_106412; less(Value(t252283), lengthOf(get(self, NM(200), SITE(161571)), SITE(161572)), 0); }); (i_106412 = (i_106412 + 1.0))) {
if (!truthy(get(({ Value t252284 = get(self, NM(200), SITE(161573)); element(t252284, i_106412); }), NM(1963), SITE(161574)))) {
(void)({ const Value t252285 = self; ({ const Value t252286[] = {x_106402, v_106403, ({ Value t252287 = get(self, NM(200), SITE(161575)); element(t252287, i_106412); })}; invoke(t252285, NM(844), SITE(161576), t252286, uint32_t(3)); }); });
}
} }
(void)({ const Value t252288 = x_106402; invoke(t252288, NM(40), SITE(161577), nullptr, uint32_t(0)); });
return undefined;
}
// swapped 153072
Value w18016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106519 = c[0]; Value ox_106520 = c[1]; Value y_106521 = c[2]; Value k_106522 = c[3]; Value o_106523 = c[4]; Value look7_106524 = c[5]; 
Value room9_106525 = ({ const Value t252628 = look7_106524; !truthy(t252628) ? t252628 : Value(isIn(TX(14047), look7_106524)); });
if (truthy(({ const Value t252632 = room9_106525; !truthy(t252632) ? t252632 : ({ const Value t252631 = ({ const Value t252629 = get(look7_106524, NM(430), SITE(161922)); truthy(t252629) ? t252629 : get(self, NM(172), SITE(161923)); }); truthy(t252631) ? t252631 : ({ const Value t252630[] = {get(self, NM(425), SITE(161924))}; call(G.doomed_2501, undefined, t252630, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t252636 = get(self, NM(425), SITE(161925)); f2055(x_106519, t252636, ox_106520, y_106521, k_106522, made(SHAPE(2475), {get(o_106523, NM(380), SITE(161926)), Value(less(({ const Value t252633 = get(get(self, NM(219), SITE(161927)), NM(0), SITE(161928)); truthy(t252633) ? t252633 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t252634 = global(NM(218), SITE(161929)); invoke(t252634, NM(219), SITE(161930), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1223), SITE(161931)), (truthy(room9_106525) ? ({ const Value t252635 = get(self, NM(164), SITE(161932)); truthy(t252635) ? t252635 : Value(0.0); }) : Value(0.0)), get(self, NM(3806), SITE(161933))})); });
return undefined;
}
// lid 153346
Value w18031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106689 = c[0]; Value ox_106690 = c[1]; Value y_106691 = c[2]; Value k_106692 = c[3]; 
Value q2_106693 = get(self, NM(1067), SITE(162277)); bool back6_106694 = ({ Value t252999 = get(get(self, NM(186), SITE(162278)), NM(2133), SITE(162279)); less(t252999, Value((num(get(self, NM(435), SITE(162280))) * 0.45)), 0); }); Value L5_106695 = (back6_106694 ? get(q2_106693, NM(408), SITE(162281)) : get(q2_106693, NM(164), SITE(162282)));
if ((!truthy(L5_106695) || less(lengthOf(L5_106695, SITE(162283)), Value(3.0), 0))) {
return undefined;
}
Value nose2_106696 = (back6_106694 ? get(q2_106693, NM(394), SITE(162284)) : get(q2_106693, NM(166), SITE(162285))); Value P15_106697 = (truthy(nose2_106696) ? ({ const Value t253001 = ({ Arr* t253000 = array(1); spread(t253000, L5_106695); Value{t253000}; }); invoke(t253001, NM(59), SITE(162286), nullptr, uint32_t(0)); }) : L5_106695); double dir_106698 = Jsign(({ Value t253004 = element(({ const Value t253002 = P15_106697; ({ const Value t253003[] = {Value((-1.0))}; invoke(t253002, NM(81), SITE(162287), t253003, uint32_t(1)); }); }), 0.0); (num(t253004) - num(element(element(P15_106697, 0.0), 0.0))); })); double a2_106699 = (({ double t253006 = ({ double t253005 = (-num(get(self, NM(164), SITE(162288)))); (t253005 * (truthy(nose2_106696) ? 42.0 : 47.0)); }); (t253006 * G.D6_5009); }) * dir_106698); double C1_106700 = std::cos(a2_106699); double S110_106701 = std::sin(a2_106699); Value hx7_106702 = add(ox_106690, Value((num(element(element(P15_106697, 0.0), 0.0)) * num(k_106692)))); double hy2_106703 = (num(y_106691) - (num(element(element(P15_106697, 0.0), 1.0)) * num(k_106692))); Value n3_106705 = lengthOf(P15_106697, SITE(162289));
(void)({ const Value t253007 = x_106689; invoke(t253007, NM(35), SITE(162290), nullptr, uint32_t(0)); });
(void)({ const Value t253009 = ({ const Value t253008 = TX(225); set(x_106689, NM(325), t253008, SITE(162291)); t253008; }); set(x_106689, NM(303), t253009, SITE(162292)); t253009; });
{
Value f3_106712 = element(P15_106697, Jround(((num(n3_106705) - 1.0) * 0.72))); Value b_106713 = listed({add(ox_106690, Value((num(({ const Value t253010[] = {element(element(P15_106697, 0.0), 0.0), element(({ const Value t253011 = P15_106697; ({ const Value t253012[] = {Value((-1.0))}; invoke(t253011, NM(81), SITE(162293), t253012, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix12_5014, undefined, t253010, uint32_t(3)); })) * num(k_106692)))), Value((num(y_106691) - ((num(element(f3_106712, 1.0)) - 0.06) * num(k_106692))))}); Value t_106714 = f18032(f3_106712, 0.05, P15_106697, k_106692, hx7_106702, C1_106700, S110_106701, hy2_106703);
(void)({ const Value t253013 = TX(4319); set(x_106689, NM(289), t253013, SITE(162294)); t253013; });
(void)({ const double t253014 = Jmax(1.0, (0.022 * num(k_106692))); set(x_106689, NM(290), Value(t253014), SITE(162295)); t253014; });
(void)({ const Value t253015 = x_106689; invoke(t253015, NM(119), SITE(162296), nullptr, uint32_t(0)); });
(void)({ const Value t253016 = x_106689; ({ Arr* t253017 = array(1); spread(t253017, b_106713); const Value t253017r = invoke(t253016, NM(326), SITE(162297), t253017->a, uint32_t(t253017->n)); keep(t253017); t253017r; }); });
(void)({ const Value t253018 = x_106689; ({ Arr* t253019 = array(1); spread(t253019, t_106714); const Value t253019r = invoke(t253018, NM(276), SITE(162298), t253019->a, uint32_t(t253019->n)); keep(t253019); t253019r; }); });
(void)({ const Value t253020 = x_106689; invoke(t253020, NM(291), SITE(162299), nullptr, uint32_t(0)); });
}
(void)({ const Value t253021 = x_106689; invoke(t253021, NM(119), SITE(162300), nullptr, uint32_t(0)); });
(void)({ const Value t253022 = P15_106697; ({ const Value t253023[] = {Value(function(w18034, "", 2, {x_106689, P15_106697, k_106692, hx7_106702, Value(C1_106700), Value(S110_106701), Value(hy2_106703)}, 2))}; invoke(t253022, NM(21), SITE(162301), t253023, uint32_t(1)); }); });
{ Value i_106717 = n3_106705;
for (; truthy(({ const double t253025 = num(i_106717); i_106717 = Value((t253025 - 1.0)); t253025; })); ) {
(void)({ const Value t253026 = x_106689; ({ Arr* t253027 = array(1); spread(t253027, ({ Value t253028 = element(P15_106697, i_106717); f18032(t253028, f18033(i_106717, n3_106705), P15_106697, k_106692, hx7_106702, C1_106700, S110_106701, hy2_106703); })); const Value t253027r = invoke(t253026, NM(276), SITE(162302), t253027->a, uint32_t(t253027->n)); keep(t253027); t253027r; }); });
} }
(void)({ const Value t253029 = x_106689; invoke(t253029, NM(277), SITE(162303), nullptr, uint32_t(0)); });
(void)({ const Value t253031 = ({ const Value t253030 = get(self, NM(1223), SITE(162304)); truthy(t253030) ? t253030 : G.FILL2_5011; }); set(x_106689, NM(27), t253031, SITE(162305)); t253031; });
(void)({ const Value t253032 = x_106689; invoke(t253032, NM(204), SITE(162306), nullptr, uint32_t(0)); });
(void)({ const Value t253033 = TX(14058); set(x_106689, NM(27), t253033, SITE(162307)); t253033; });
(void)({ const Value t253034 = x_106689; invoke(t253034, NM(204), SITE(162308), nullptr, uint32_t(0)); });
(void)({ const Value t253036 = ({ const Value t253035 = self; invoke(t253035, NM(750), SITE(162309), nullptr, uint32_t(0)); }); set(x_106689, NM(289), t253036, SITE(162310)); t253036; });
(void)({ const double t253037 = 1.1; set(x_106689, NM(290), Value(t253037), SITE(162311)); t253037; });
(void)({ const Value t253038 = x_106689; invoke(t253038, NM(291), SITE(162312), nullptr, uint32_t(0)); });
(void)({ const Value t253039 = TX(1852); set(x_106689, NM(289), t253039, SITE(162313)); t253039; });
(void)({ const double t253040 = 0.8; set(x_106689, NM(290), Value(t253040), SITE(162314)); t253040; });
(void)({ const Value t253041 = x_106689; invoke(t253041, NM(119), SITE(162315), nullptr, uint32_t(0)); });
(void)({ const Value t253044 = ({ const Value t253042 = P15_106697; ({ const Value t253043[] = {Value(1.0), Value((-1.0))}; invoke(t253042, NM(74), SITE(162316), t253043, uint32_t(2)); }); }); ({ const Value t253045[] = {Value(function(w18035, "", 1, {x_106689, P15_106697, k_106692, hx7_106702, Value(C1_106700), Value(S110_106701), Value(hy2_106703)}, 2))}; invoke(t253044, NM(21), SITE(162317), t253045, uint32_t(1)); }); });
(void)({ const Value t253046 = x_106689; invoke(t253046, NM(291), SITE(162318), nullptr, uint32_t(0)); });
(void)({ const Value t253047 = TX(2693); set(x_106689, NM(289), t253047, SITE(162319)); t253047; });
(void)({ const double t253048 = Jmax(1.5, (0.035 * num(k_106692))); set(x_106689, NM(290), Value(t253048), SITE(162320)); t253048; });
(void)({ const Value t253049 = x_106689; invoke(t253049, NM(119), SITE(162321), nullptr, uint32_t(0)); });
(void)({ const Value t253050 = P15_106697; ({ const Value t253051[] = {Value(function(w18036, "", 2, {n3_106705, x_106689, ox_106690, k_106692, y_106691}, 2))}; invoke(t253050, NM(21), SITE(162322), t253051, uint32_t(1)); }); });
(void)({ const Value t253052 = x_106689; invoke(t253052, NM(291), SITE(162323), nullptr, uint32_t(0)); });
(void)({ const Value t253053 = x_106689; invoke(t253053, NM(40), SITE(162324), nullptr, uint32_t(0)); });
return undefined;
}
// rings 153677
Value w18052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106828 = c[0]; Value v_106829 = c[1]; 
Value S44_106830 = get(self, NM(846), SITE(162650)); Value k_106831 = get(v_106829, NM(152), SITE(162651)); Value y_106832 = get(v_106829, NM(8), SITE(162652)); Value now4_106833 = ({ const Value t253459 = G.SM_4566; ({ const Value t253460[] = {Value(function(w18053, "", 2, {self}, 2))}; invoke(t253459, NM(16), SITE(162653), t253460, uint32_t(1)); }); });
{ double j_106839 = 0.0;
for (; ({ double t253462 = j_106839; (t253462 < G.NS2_4567); }); (j_106839 = (j_106839 + 1.0))) {
{
double i_106840 = (({ Value t253464 = ({ Value t253463 = get(self, NM(2775), SITE(162654)); add(t253463, Value(j_106839)); }); Jmod(num(t253464), G.NS2_4567); }) * 9.0);
if (!less(element(S44_106830, (i_106840 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_106841 = element(S44_106830, (i_106840 + 6.0)); Value m3_106842 = element(G.SM_4566, ty_106841); double f3_106843 = ({ Value t253465 = element(S44_106830, (i_106840 + 5.0)); (num(t253465) / num(element(S44_106830, (i_106840 + 4.0)))); }); double r4_106844 = Jmax(0.9, (num(({ Value t253468 = element(m3_106842, 2.0); add(t253468, Value(({ double t253467 = (({ Value t253466 = element(m3_106842, 3.0); (num(t253466) - num(element(m3_106842, 2.0))); }) * std::sqrt(f3_106843)); (t253467 * num(element(S44_106830, (i_106840 + 7.0)))); }))); })) * num(k_106831))); Value X_106845 = ({ const Value t253469 = v_106829; ({ const Value t253470[] = {element(S44_106830, i_106840)}; invoke(t253469, NM(477), SITE(162655), t253470, uint32_t(1)); }); }); double Y_106846 = ({ double t253471 = (num(y_106832) - (r4_106844 * 0.55)); Jmin(t253471, (num(y_106832) - (num(element(S44_106830, (i_106840 + 1.0))) * num(k_106831)))); });
if (((less(X_106845, Value(((-r4_106844) * 1.4)), 0) || less(X_106845, add(get(v_106829, NM(4), SITE(162656)), Value((r4_106844 * 1.4))), 1)) || (Y_106846 < ((-r4_106844) * 1.4)))) {
continue;
}
double al_106847 = ({ double t253472 = ((Jpow((1.0 - f3_106843), 1.35) * Jmin(1.0, ((f3_106843 * 9.0) + 0.25))) * num(element(m3_106842, 6.0))); (t253472 * (truthy(element(m3_106842, 1.0)) ? 0.95 : 0.72)); }); Value pic4_106848 = ((r4_106844 > 1.6) ? ({ const Value t253473[] = {ty_106841, Value(double(i32(num(({ double t253474 = j_106839; add(Value(t253474), get(self, NM(2775), SITE(162657))); }))) & i32(3.0))), element(now4_106833, ty_106841)}; call(G.billow2_5074, undefined, t253473, uint32_t(3)); }) : null);
if ((al_106847 < 0.01)) {
continue;
}
(void)({ const double t253475 = al_106847; set(x_106828, NM(30), Value(t253475), SITE(162658)); t253475; });
if (!truthy(pic4_106848)) {
{
(void)({ const Value t253476 = element(now4_106833, ty_106841); set(x_106828, NM(27), t253476, SITE(162659)); t253476; });
(void)({ const double t253477 = (al_106847 * 0.7); set(x_106828, NM(30), Value(t253477), SITE(162660)); t253477; });
(void)({ const Value t253478 = x_106828; invoke(t253478, NM(119), SITE(162661), nullptr, uint32_t(0)); });
(void)({ const Value t253479 = x_106828; ({ const Value t253480[] = {X_106845, Value(Y_106846), Value(r4_106844), Value(0.0), Value(G.TAU63_5008)}; invoke(t253479, NM(275), SITE(162662), t253480, uint32_t(5)); }); });
(void)({ const Value t253481 = x_106828; invoke(t253481, NM(204), SITE(162663), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_106849 = add(element(S44_106830, (i_106840 + 8.0)), Value((f3_106843 * 1.3))); double R6_106850 = (r4_106844 * 1.45);
(void)({ const Value t253482 = x_106828; ({ const Value t253483[] = {X_106845, Value(Y_106846)}; invoke(t253482, NM(187), SITE(162664), t253483, uint32_t(2)); }); });
(void)({ const Value t253484 = x_106828; ({ const Value t253485[] = {a2_106849}; invoke(t253484, NM(279), SITE(162665), t253485, uint32_t(1)); }); });
(void)({ const Value t253486 = x_106828; ({ const Value t253487[] = {pic4_106848, Value((-R6_106850)), Value((-R6_106850)), Value((2.0 * R6_106850)), Value((2.0 * R6_106850))}; invoke(t253486, NM(47), SITE(162666), t253487, uint32_t(5)); }); });
(void)({ const Value t253488 = x_106828; ({ const Value t253489[] = {Value((-num(a2_106849)))}; invoke(t253488, NM(279), SITE(162667), t253489, uint32_t(1)); }); });
(void)({ const Value t253490 = x_106828; ({ const Value t253491[] = {Value((-num(X_106845))), Value((-Y_106846))}; invoke(t253490, NM(187), SITE(162668), t253491, uint32_t(2)); }); });
}
} }
(void)({ const double t253492 = 1.0; set(x_106828, NM(30), Value(t253492), SITE(162669)); t253492; });
return undefined;
}
// line 155272
Value w18182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107722 = c[0]; Value e_107723 = c[1]; Value y_107724 = c[2]; Value m3_107725 = c[3]; 
Value cab3_107726 = ({ const Value t256095 = ({ const Value t256093 = get(get(global(NM(5), SITE(165239)), NM(6), SITE(165240)), NM(18), SITE(165241)); ({ const Value t256094[] = {TX(5115)}; invoke(t256093, NM(2081), SITE(165242), t256094, uint32_t(1)); }); }); !truthy(t256095) ? t256095 : get(self, NM(1595), SITE(165243)); }); Value x_107727 = (truthy(cab3_107726) ? Value(({ double t256098 = (num(e_107723) - 210.0); Jmin(t256098, num(({ const Value t256096 = get(self, NM(1595), SITE(165244)); ({ const Value t256097[] = {l_107722, Value((num(y_107724) - 17.0)), e_107723, y_107724, Value(1.0)}; invoke(t256096, NM(735), SITE(165245), t256097, uint32_t(5)); }); }))); })) : l_107722);
return made(SHAPE(2511), {x_107727, Value((num(e_107723) - num(x_107727))), y_107724, Value((num(e_107723) - num((truthy(m3_107725) ? (truthy(cab3_107726) ? Value(Jmin(num(x_107727), num(({ const Value t256099 = get(self, NM(1595), SITE(165246)); ({ const Value t256100[] = {m3_107725, Value((num(y_107724) - 17.0)), x_107727, y_107724, Value(1.0)}; invoke(t256099, NM(735), SITE(165247), t256100, uint32_t(5)); }); })))) : m3_107725) : x_107727))))});
}
// write 155589
Value w18215(const Call& c) { (void)c;     Value k_107840 = c[0]; Value v_107841 = c[1]; 
{ try {
(void)({ const Value t256394 = global(NM(3860), SITE(165534)); ({ const Value t256395[] = {k_107840, ({ const Value t256396 = global(NM(2603), SITE(165535)); ({ const Value t256397[] = {v_107841}; invoke(t256396, NM(2604), SITE(165536), t256397, uint32_t(1)); }); })}; invoke(t256394, NM(3863), SITE(165537), t256395, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t256393) { (void)t256393; 
return Value(false);
} }
}
// greeted 155607
Value w18223(const Call& c) { Globals& G = *now_; (void)c;     Value v_107852 = c[0]; 
return (truthy(v_107852) ? ({ const Value t256421[] = {G.HI_5135, Value(2.0)}; call(G.write_5137, undefined, t256421, uint32_t(2)); }) : Value(less(({ const Value t256422[] = {G.HI_5135, Value(0.0)}; call(G.read5_5136, undefined, t256422, uint32_t(2)); }), Value(2.0), 3)));
}
// chip2 155756
Value w18244(const Call& c) { (void)c;     Value p_107880 = c[0]; 
return glue({TX(14133), (truthy(get(p_107880, NM(13), SITE(165653))) ? glue({TX(14134), get(p_107880, NM(13), SITE(165650)), TX(14135), get(p_107880, NM(186), SITE(165651)), TX(14136)}) : get(p_107880, NM(186), SITE(165652))), TX(14137)});
}
// highY 157432
Value w18399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108406 = c[0]; 
return Value((({ Value t258171 = element(get(get(self, NM(1556), SITE(167223)), NM(12), SITE(167224)), k_108406); (num(t258171) - (num(get(self, NM(4), SITE(167225))) / 2.0)); }) - 0.1));
}
// constructor 157822
Value w18418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108653 = c[0]; 
(void)({ const Value t258691 = n3_108653; set(self, NM(126), t258691, SITE(167727)); t258691; });
(void)({ const double t258694 = ({ Value t258693 = get(n3_108653, NM(2211), SITE(167728)); (num(t258693) - num(({ const Value t258692 = global(NM(218), SITE(167729)); invoke(t258692, NM(219), SITE(167730), nullptr, uint32_t(0)); }))); }); set(self, NM(442), Value(t258694), SITE(167731)); t258694; });
(void)({ const bool t258695 = false; set(self, NM(484), Value(t258695), SITE(167732)); t258695; });
return self;
}
// function 159486
Value w18611(const Call& c) { (void)c;     Value e_109214 = c[0]; 
return Value((({ double t261044 = ({ Value t261041 = ({ Value t261039 = ({ Value t261035 = ({ const Value t261031 = e_109214; ({ const Value t261032[] = {TX(492)}; invoke(t261031, NM(81), SITE(170159), t261032, uint32_t(1)); }); }); add(t261035, Value((0.6 * num(({ const Value t261033 = e_109214; ({ const Value t261034[] = {Value(700.0)}; invoke(t261033, NM(450), SITE(170160), t261034, uint32_t(1)); }); }))))); }); add(t261039, Value(({ double t261038 = (0.4 * num(({ const Value t261036 = e_109214; ({ const Value t261037[] = {TX(1966)}; invoke(t261036, NM(81), SITE(170161), t261037, uint32_t(1)); }); }))); (t261038 * double(equal(get(e_109214, NM(104), SITE(170162)), TX(56)))); }))); }); (num(t261041) * ({ double t261040 = (num(get(e_109214, NM(4061), SITE(170163))) * 1.6); (t261040 + (0.5 * num(get(e_109214, NM(576), SITE(170164))))); })); }); (t261044 * num(({ const Value t261042 = e_109214; ({ const Value t261043[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t261042, NM(678), SITE(170165), t261043, uint32_t(3)); }); }))); }) * 0.8));
}
// function 159717
Value w18818(const Call& c) { Globals& G = *now_; (void)c;     Value e_109424 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t262390[] = {e_109424}; call(G.warm15_5337, undefined, t262390, uint32_t(1)); })))));
}
// function 159878
Value w18927(const Call& c) { Globals& G = *now_; (void)c;     Value e_109538 = c[0]; 
return Value(({ double t263141 = ({ double t263138 = ({ Value t263136 = ({ const Value t263132 = e_109538; ({ const Value t263133[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t263132, NM(678), SITE(171207), t263133, uint32_t(3)); }); }); (num(t263136) * num(({ const Value t263134 = e_109538; ({ const Value t263135[] = {TX(628)}; invoke(t263134, NM(81), SITE(171208), t263135, uint32_t(1)); }); }))); }); (t263138 * num(({ const Value t263137[] = {get(e_109538, NM(578), SITE(171209)), Value(0.8), Value(2.5)}; call(G.up4_5342, undefined, t263137, uint32_t(3)); }))); }); (t263141 * num(({ Value t263140 = ({ Value t263139 = get(e_109538, NM(576), SITE(171210)); add(t263139, get(e_109538, NM(426), SITE(171211))); }); add(t263140, Value((0.4 * num(get(e_109538, NM(607), SITE(171212)))))); }))); }));
}
// function 159882
Value w18930(const Call& c) { (void)c;     Value e_109541 = c[0]; 
return Value((({ Value t263156 = ({ const Value t263152 = e_109541; ({ const Value t263153[] = {TX(14442), TX(492), TX(646)}; invoke(t263152, NM(81), SITE(171217), t263153, uint32_t(3)); }); }); (num(t263156) * num(({ const Value t263154 = e_109541; ({ const Value t263155[] = {Value((-1.0)), Value(3.0)}; invoke(t263154, NM(651), SITE(171218), t263155, uint32_t(2)); }); }))); }) * 1.1));
}
// ring7 160311
Value w19024(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C7_109767 = c.fn->held_()[0];  Value k_109785 = c[0]; Value wait_109786 = c[1]; Value rate_109787 = c[2]; Value L5_109788 = c[3]; 
return ({ const Value t264235 = get(self, NM(2161), SITE(172109)); ({ const Value t264236[] = {made(SHAPE(2591), {add(get(self, NM(174), SITE(172110)), wait_109786), Value(function(w19025, "do", 0, {k_109785, C7_109767, L5_109788, rate_109787, self}, 2))})}; invoke(t264235, NM(2), SITE(172111), t264236, uint32_t(1)); }); });
}
// function 161532
Value w19146(const Call& c) { (void)c;   const Value g_110276 = c.fn->held_()[0]; const Value f3_110277 = c.fn->held_()[1]; const Value f22_110278 = c.fn->held_()[2]; const Value n3_110282 = c.fn->held_()[3]; Box* h4_110283 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t266121(listed({g_110276, f3_110277, f22_110278, n3_110282, h4_110283->v})); t266121.next();) { Value q2_110290 = t266121.now();
{ try {
(void)({ Value t266124; t266124 = ({ const Value t266125 = q2_110290; if (t266125.none()) goto L266123; invoke(t266125, NM(3881), SITE(173949), nullptr, uint32_t(0)); }); L266123: t266124; });
}
 catch (Thrown& t266122) { (void)t266122; 
} }
}
return undefined;
}
// of4 162064
Value f19217(Value n3_110558, Value all6_110556) { 
return ({ const Value t266931 = all6_110556; ({ const Value t266932[] = {Value(function(w19218, "", 1, {n3_110558}, 2))}; invoke(t266931, NM(70), SITE(174665), t266932, uint32_t(1)); }); });
}
// function 162636
Value w19325(const Call& c) { (void)c;     Value v_110870 = c[0]; 
return Value(!equal(v_110870, ({ 0.0; undefined; })));
}
// function 163342
Value w19361(const Call& c) { (void)c;   const Value b_111144 = c.fn->held_()[0]; const Value l_111140 = c.fn->held_()[1]; const Value k_111136 = c.fn->held_()[2]; const double y_111141 = num(c.fn->held_()[3]); const double R6_111142 = num(c.fn->held_()[4]); const Value hair_111158 = c.fn->held_()[5];  Value f3_111159 = c[0]; Value pace5_111160 = c[1]; Value r4_111161 = c[2]; 
double q2_111162 = ((num(({ const Value t268725[] = {Value(10.0)}; call(r4_111161, undefined, t268725, uint32_t(1)); })) * 2.0) - 1.0); double L5_111163 = ({ double t268727 = Jmax(0.012, (((9.0 * num(b_111144)) * num(pace5_111160)) * 0.021)); (t268727 * (0.6 + (0.8 * num(({ const Value t268726[] = {Value(11.0)}; call(r4_111161, undefined, t268726, uint32_t(1)); }))))); }); double X0_111164 = (0.1 + (num(f3_111159) * 1.15)); double a2_111165 = (num(l_111140) - (X0_111164 * num(k_111136))); double y02_111166 = ({ double t268732 = ({ double t268728 = (y_111141 + ((q2_111162 * R6_111142) * (0.82 + (0.28 * num(f3_111159))))); (t268728 - ((((num(f3_111159) * num(f3_111159)) * 0.1) * num(k_111136)) * (1.0 - q2_111162))); }); (t268732 + ({ double t268731 = (0.012 * num(k_111136)); (t268731 * std::sin(({ double t268730 = (num(f3_111159) * 9.0); (t268730 + (num(({ const Value t268729[] = {Value(12.0)}; call(r4_111161, undefined, t268729, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_111167 = (((((q2_111162 * R6_111142) * 0.28) - ((((2.0 * num(f3_111159)) * 0.1) * num(k_111136)) * (1.0 - q2_111162))) / 1.15) * L5_111163); double s2_111168 = ({ double t268734 = (num(b_111144) * std::sin((M_PI * num(f3_111159)))); (t268734 * (0.35 + (0.65 * num(({ const Value t268733[] = {Value(13.0)}; call(r4_111161, undefined, t268733, uint32_t(1)); }))))); });
(void)({ const Value t268735 = element(hair_111158, Jmin(2.0, double(i32((s2_111168 * 3.0)) | i32(0.0)))); ({ const Value t268736[] = {Value(a2_111165), Value(y02_111166), Value((L5_111163 * num(k_111136))), Value(dy_111167)}; invoke(t268735, NM(2), SITE(176124), t268736, uint32_t(4)); }); });
return undefined;
}
// lane3 164030
double f19447(Value d_111620) { 
return (less(d_111620, Value(2.0), 0) ? 0.0 : (less(d_111620, Value(5.0), 0) ? 1.0 : (less(d_111620, Value(10.0), 0) ? 2.0 : (less(d_111620, Value(17.0), 0) ? 3.0 : (less(d_111620, Value(30.0), 0) ? 4.0 : (less(d_111620, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// function 164050
Value w19456(const Call& c) { (void)c;   const Value L5_111572 = c.fn->held_()[0]; const Value q__111601 = c.fn->held_()[1];  Value p_111636 = c[0]; 
return ({ const Value t270064 = ({ const Value t270062 = L5_111572; ({ const Value t270063[] = {p_111636}; invoke(t270062, NM(193), SITE(177265), t270063, uint32_t(1)); }); }); ({ const Value t270065[] = {q__111601}; invoke(t270064, NM(16), SITE(177266), t270065, uint32_t(1)); }); });
}
// pumps 165001
Value w19544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value u_112091 = get(self, NM(442), SITE(178010));
return Value((((((!truthy(get(self, NM(664), SITE(178011))) || !equal(({ Value t270866; t270866 = ({ const Value t270867 = get(self, NM(81), SITE(178012)); if (t270867.none()) goto L270865; get(t270867, NM(83), SITE(178013)); }); L270865: t270866; }), TX(54))) || ({ double t270868 = std::fabs(num(get(self, NM(550), SITE(178014)))); less(Value(t270868), get(G.STOP_1480, NM(428), SITE(178015)), 1); })) || (std::fabs((num(u_112091) - num(get(G.YARD_2000, NM(1502), SITE(178016))))) < 1.0)) || (std::fabs((num(u_112091) - num(get(G.YARD_2000, NM(365), SITE(178017))))) < 1.0)) ? 0.0 : (less(u_112091, Value(11.8), 0) ? 1.0 : (-1.0))));
}
// resting 166923
Value w19705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t273453; t273453 = ({ const Value t273454 = get(self, NM(710), SITE(180636)); if (t273454.none()) goto L273452; get(t273454, NM(777), SITE(180637)); }); L273452: t273453; }), TX(55)));
}
// layout 168911
Value w19900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_113740 = ({ const Value t276422 = get(self, NM(80), SITE(183848)); truthy(t276422) ? t276422 : TX(2); });
return ({ const Value t276428 = ({ Value t276423 = G.NAMES11_5580; element(t276423, get(self, NM(659), SITE(183849))); }); truthy(t276428) ? t276428 : (truthy(({ const Value t276426 = regex(TX(14888), "i"); ({ const Value t276427[] = {id_113740}; invoke(t276426, NM(72), SITE(183854), t276427, uint32_t(1)); }); })) ? get(G.NAMES11_5580, NM(4268), SITE(183850)) : (truthy(({ const Value t276424 = regex(TX(14887), "i"); ({ const Value t276425[] = {id_113740}; invoke(t276424, NM(72), SITE(183853), t276425, uint32_t(1)); }); })) ? get(G.NAMES11_5580, NM(4269), SITE(183851)) : get(G.NAMES11_5580, NM(4268), SITE(183852)))); });
}
// hit 169188
Value w19936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_113836 = c[0]; Value s2_113837 = c[1]; Value w_113838 = c[2]; Value t276790 = c[3]; if (t276790.undef()) t276790 = Value(0.0); Value after_113839 = t276790; 
(void)({ const Value t276791 = get(self, NM(1984), SITE(184185)); ({ const Value t276792[] = {made(SHAPE(2774), {({ Value t276793 = get(self, NM(790), SITE(184186)); add(t276793, Value((num(after_113839) / 1000.0))); }), ({ Value t276794 = get(self, NM(790), SITE(184187)); add(t276794, Value((num(add(after_113839, ms_113836)) / 1000.0))); }), s2_113837, w_113838})}; invoke(t276791, NM(2), SITE(184188), t276792, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1984), SITE(184189)), SITE(184190)), Value(12.0), 1)) {
(void)({ const Value t276795 = get(self, NM(1984), SITE(184191)); invoke(t276795, NM(224), SITE(184192), nullptr, uint32_t(0)); });
}
return undefined;
}
// ask 171285
Value w20116(const Call& c) { Globals& G = *now_; (void)c;     Value x_114358 = c[0]; 
return listed({TX(15249), ({ Arr* t278324 = array(3); spread(t278324, (truthy(({ const Value t278326[] = {x_114358}; call(G.know_5665, undefined, t278326, uint32_t(1)); })) ? listed({listed({TX(3230), TX(15250), glue({({ const Value t278325[] = {G.FOOT4_5659}; call(G.cap2_5661, undefined, t278325, uint32_t(1)); }), TX(15251)})})}) : Value(array()))); t278324->push(listed({TX(3334), TX(15252), TX(15253)})); t278324->push(listed({TX(15127), TX(15254), TX(15255)})); Value{t278324}; })});
}
// log 171406
Value w20156(const Call& c) { (void)c;     Value x_114393 = c[0]; Value k_114394 = c[1]; 
return glue({TX(15407), (equal(k_114394, TX(2896)) ? TX(15408) : TX(15409))});
}
// lines 171792
Value w20266(const Call& c) { (void)c;      
return listed({listed({TX(3159), TX(15848), TX(14950)}), listed({TX(2), TX(15849), TX(15850)}), listed({TX(3159), TX(15851), TX(14950)}), listed({TX(248), TX(15852)}), listed({TX(3050), TX(15853), TX(15152)}), listed({TX(3159), TX(15854), TX(14950)}), listed({TX(2), TX(15855)}), listed({TX(3050), TX(15856), TX(15857)}), listed({TX(3159), TX(15858), TX(14950)})});
}
// clean 173242
Value w20490(const Call& c) { (void)c;     Value s2_114870 = c[0]; Value t279031 = c[1]; if (t279031.undef()) t279031 = Value(6.0); Value n3_114871 = t279031; 
return made(SHAPE(2817), {TX(3497), n3_114871, glue({n3_114871, TX(15938)}), Value(true)});
}
// function 173317
Value w20526(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114909 = c.fn->held_()[0];  Value c3_114911 = c[0]; 
return ({ const Value t279090 = ({ const Value t279089[] = {s2_114909, c3_114911}; call(G.fit2_5884, undefined, t279089, uint32_t(2)); }); !truthy(t279090) ? t279090 : Value((f5766(c3_114911) > 1200.0)); });
}
// text 173323
Value w20539(const Call& c) { (void)c;      
return TX(15973);
}
// title 173327
Value w20553(const Call& c) { (void)c;      
return TX(15981);
}
// gear 173749
Value w20631(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115088 = c[0]; Value k_115089 = c[1]; Value id_115090 = c[2]; 
(void)({ const Value t279686[] = {s2_115088}; call(G.free2_5893, undefined, t279686, uint32_t(1)); });
Value g_115091 = element(G.GEAR_5821, k_115089);
(void)({ const Value t279687[] = {s2_115088, get(g_115091, NM(743), SITE(187104))}; call(G.cash_5895, undefined, t279687, uint32_t(2)); });
if (equal(get(g_115091, NM(425), SITE(187105)), TX(3153))) {
{
(void)({ const Value t279688[] = {Value(!truthy(element(get(s2_115088, NM(38), SITE(187106)), k_115089))), TX(16072)}; call(G.need2_5892, undefined, t279688, uint32_t(2)); });
if (truthy(get(g_115091, NM(2172), SITE(187107)))) {
(void)({ const Value t279689[] = {s2_115088, get(g_115091, NM(2172), SITE(187108))}; call(G.evening_5894, undefined, t279689, uint32_t(2)); });
}
(void)({ const bool t279690 = true; put(get(s2_115088, NM(38), SITE(187109)), k_115089, Value(t279690)); t279690; });
}
} else {
{
Value c2_115092 = ({ const Value t279691[] = {s2_115088, id_115090}; call(G.own8_5820, undefined, t279691, uint32_t(2)); });
(void)({ const Value t279692[] = {({ const Value t279693 = c2_115092; !truthy(t279693) ? t279693 : Value(!truthy(element(get(c2_115092, NM(2059), SITE(187110)), k_115089))); }), TX(16073)}; call(G.need2_5892, undefined, t279692, uint32_t(2)); });
(void)({ const double t279694 = 1.0; put(get(c2_115092, NM(2059), SITE(187111)), k_115089, Value(t279694)); t279694; });
}
}
(void)f5762(s2_115088, Value((-num(get(g_115091, NM(743), SITE(187112))))), TX(16074));
if (equal(k_115089, TX(3358))) {
(void)({ const Value t279695[] = {s2_115088, TX(16075), TX(3060)}; call(G.note_5782, undefined, t279695, uint32_t(3)); });
}
return undefined;
}
// lent 174419
Value w20722(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115305 = c[0]; Value d_115306 = c[1]; 
return ({ Obj* t280492 = object(21); t280492->put(NM(80), TX(15916)); copyInto(t280492, (truthy(({ Value t280494; t280494 = ({ const Value t280495 = get(s2_115305, NM(2196), SITE(187731)); if (t280495.none()) goto L280493; get(t280495, NM(49), SITE(187732)); }); L280493: t280494; })) ? made(SHAPE(913), {Value(1.0)}) : Value(object()))); t280492->put(NM(495), get(d_115306, NM(495), SITE(187733))); t280492->put(NM(2000), Value(92.0)); t280492->put(NM(2007), Value(92.0)); t280492->put(NM(2136), Value(92.0)); t280492->put(NM(2138), Value(95.0)); t280492->put(NM(6), Value(95.0)); t280492->put(NM(1844), made(SHAPE(910), {get(({ Value t280496 = G.CARS6_5716; element(t280496, get(d_115306, NM(495), SITE(187734))); }), NM(484), SITE(187735)), Value(90.0)})); t280492->put(NM(1080), Value(array())); t280492->put(NM(2131), Value(array())); t280492->put(NM(1620), Value(9999.0)); t280492->put(NM(798), Value(object())); t280492->put(NM(2139), Value(1.0)); t280492->put(NM(2059), made(SHAPE(914), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t280492->put(NM(143), Value(0.0)); t280492->put(NM(2132), null); t280492->put(NM(2088), Value(array())); t280492->put(NM(293), Value(0.0)); t280492->put(NM(2166), Value(true)); t280492->put(NM(2270), get(d_115306, NM(2270), SITE(187736))); Value{t280492}; });
}
// function 175584
Value w20875(const Call& c) { (void)c;   const Value c2_115612 = c.fn->held_()[0]; const Value now4_115613 = c.fn->held_()[1]; const Value s2_115610 = c.fn->held_()[2];  Value p_115621 = c[0]; 
return ({ Value t281806 = get(p_115621, NM(186), SITE(189073)); f20872(t281806, get(p_115621, NM(126), SITE(189074)), c2_115612, now4_115613, s2_115610); });
}
// function 175616
Value w20907(const Call& c) { (void)c;     Value x_115675 = c[0]; 
return glue({get(x_115675, NM(126), SITE(189336)), TX(3037), get(x_115675, NM(174), SITE(189337))});
}
// function 176887
Value w21072(const Call& c) { (void)c;   const Value n3_116044 = c.fn->held_()[0]; const Value p_116051 = c.fn->held_()[1]; const Value paper2_116045 = c.fn->held_()[2];  Value w_116081 = c[0]; Value i_116082 = c[1]; 
if (less(n3_116044, Value((0.5 + (0.2 * num(i_116082)))), 0)) {
return undefined;
}
Value r4_116083 = add(get(w_116081, NM(61), SITE(190682)), Value(0.025));
(void)({ const Value t283171 = p_116051; ({ const Value t283172[] = {get(w_116081, NM(7), SITE(190683)), get(w_116081, NM(61), SITE(190684)), Value(function(w21073, "", 1, {r4_116083, i_116082, w_116081, paper2_116045}, 2))}; invoke(t283171, NM(664), SITE(190685), t283172, uint32_t(3)); }); });
return undefined;
}
// function 177246
Value w21117(const Call& c) { (void)c;   const Value t_116205 = c.fn->held_()[0];  Value q2_116208 = c[0]; 
return Value((less(t_116205, q2_116208, 0) ? ((num(q2_116208) - num(t_116205)) / 0.09) : ((num(t_116205) - num(q2_116208)) / 0.2)));
}
// function 178082
Value w21226(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116429 = c.fn->held_()[0];  Value m3_116430 = c[0]; Value n3_116431 = c[1]; 
Value o_116432 = ({ const Value t284042 = ({ Value t284041 = get(c2_116429, NM(103), SITE(191324)); element(t284041, add(TX(1781), n3_116431)); }); !t284042.none() ? t284042 : Value(1.0); }); double a2_116433 = ({ double t284047 = (0.012 * std::sin(({ double t284043 = (num(get(c2_116429, NM(174), SITE(191325))) * 0.9); (t284043 + (num(n3_116431) * 2.0)); }))); (t284047 + (({ Value t284046 = ({ const Value t284045 = ({ Value t284044 = get(c2_116429, NM(103), SITE(191326)); element(t284044, add(TX(3355), n3_116431)); }); truthy(t284045) ? t284045 : Value(0.0); }); (num(t284046) * std::sin((num(get(c2_116429, NM(174), SITE(191327))) * 5.0))); }) * 0.3)); });
(void)({ const Value t284048 = get(c2_116429, NM(124), SITE(191328)); ({ const Value t284049[] = {({ const Value t284050 = c2_116429; ({ const Value t284051[] = {m3_116430}; invoke(t284050, NM(477), SITE(191329), t284051, uint32_t(1)); }); }), Value(({ Value t284053 = get(get(c2_116429, NM(789), SITE(191330)), NM(481), SITE(191331)); (num(t284053) - ({ double t284052 = (G.HIGH8_6057 - 0.1); (t284052 * num(get(get(c2_116429, NM(789), SITE(191332)), NM(152), SITE(191333)))); })); })), Value(function(w21227, "", 1, {o_116432, Value(a2_116433)}, 2))}; invoke(t284048, NM(81), SITE(191334), t284049, uint32_t(3)); }); });
return undefined;
}
// function 178129
Value w21243(const Call& c) { (void)c;   const Value c2_116463 = c.fn->held_()[0];  Value p_116464 = c[0]; 
return ({ const Value t284112 = p_116464; ({ const Value t284113[] = {Value(0.36), Value(0.685), Value(function(w21244, "", 1, {c2_116463}, 2))}; invoke(t284112, NM(664), SITE(191393), t284113, uint32_t(3)); }); });
}
// hauled 178312
Value w21272(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116569 = c[0]; Value b_116570 = c[1]; 
return ({ const Value t284310 = ({ const Value t284309[] = {a2_116569, b_116570}; call(G.tugs_6029, undefined, t284309, uint32_t(2)); }); ({ const Value t284311[] = {Value(function(w21273, "", 1, {}, 2))}; invoke(t284310, NM(16), SITE(191569), t284311, uint32_t(1)); }); });
}
// function 178412
Value w21292(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116607 = c[0]; 
const Value t284429 = c2_116607; needObject(t284429); Value P15_116608 = get(t284429, NM(876), SITE(191646)); double x_116609 = (num(get(get(get(P15_116608, NM(81), SITE(191647)), NM(4370), SITE(191648)), NM(7), SITE(191649))) - 0.16); Value w_116610 = ({ const Value t284430[] = {TX(3158), get(P15_116608, NM(715), SITE(191650)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t284430, uint32_t(3)); });
(void)({ const Value t284433 = ({ const Value t284431 = w_116610; ({ const Value t284432[] = {Value(x_116609), Value(1.0)}; invoke(t284431, NM(1127), SITE(191651), t284432, uint32_t(2)); }); }); ({ const Value t284434[] = {Value(1.0)}; invoke(t284433, NM(169), SITE(191652), t284434, uint32_t(1)); }); });
Value t0_116611 = get(w_116610, NM(174), SITE(191653));
(void)({ const Value t284441 = ({ const Value t284439 = ({ const Value t284437 = ({ const Value t284435 = w_116610; ({ const Value t284436[] = {TX(4390), Value(3.2), made(SHAPE(1039), {made(SHAPE(1708), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t284435, NM(1131), SITE(191654), t284436, uint32_t(3)); }); }); ({ const Value t284438[] = {TX(1209), Value(1.6)}; invoke(t284437, NM(1131), SITE(191655), t284438, uint32_t(2)); }); }); ({ const Value t284440[] = {get(P15_116608, NM(715), SITE(191656)), Value(1.0)}; invoke(t284439, NM(1127), SITE(191657), t284440, uint32_t(2)); }); }); invoke(t284441, NM(101), SITE(191658), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_116610, NM(174), SITE(191659)), listed({listed({add(t0_116611, Value(2.4)), TX(3158), TX(16927)})}), Value(array()), Value(function(w21293, "at", 1, {t0_116611, w_116610, P15_116608}, 2))});
}
// function 178419
Value w21295(const Call& c) { Globals& G = *now_; (void)c;   const double u_116613 = num(c.fn->held_()[0]);  Value p2_116615 = c[0]; 
(void)({ const Value t284449 = p2_116615; ({ const Value t284450[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_116613))}), listed({Value(0.02), Value((0.42 * u_116613))})}), TX(16910), Value(0.0)}; invoke(t284449, NM(124), SITE(191665), t284450, uint32_t(3)); }); });
(void)({ const Value t284451 = p2_116615; ({ const Value t284452[] = {Value(0.1), Value((0.12 * u_116613)), Value(function(w21296, "", 1, {Value(u_116613)}, 2))}; invoke(t284451, NM(664), SITE(191666), t284452, uint32_t(3)); }); });
(void)({ const Value t284453 = p2_116615; ({ const Value t284454[] = {glue({TX(16928), Value((0.3 * u_116613)), TX(16929), Value((0.44 * u_116613)), TX(4001), Value((0.42 * u_116613)), TX(16930), Value((0.2 * u_116613)), TX(16931)}), G.SHEET3_6067}; invoke(t284453, NM(550), SITE(191667), t284454, uint32_t(2)); }); });
return undefined;
}
// function 178502
Value w21321(const Call& c) { (void)c;      
return Value(1.0);
}
// DIM 178546
Value w21354(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_6124;
}
// function 178946
Value w21386(const Call& c) { (void)c;   const Value s2_116711 = c.fn->held_()[0]; const Value p_116710 = c.fn->held_()[1]; const double j_116714 = num(c.fn->held_()[2]);  const Value t284755 = listOf(c[0]); Value q2_116715 = element(t284755, 0.0); Value a2_116716 = element(t284755, 1.0); Value n3_116717 = c[1]; 
return ((equal(n3_116717, Value(2.0)) && less(get(s2_116711, NM(2459), SITE(191902)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t284756 = p_116710; ({ const Value t284757[] = {({ Value t284759 = add(a2_116716, Value((truthy(get(s2_116711, NM(496), SITE(191897))) ? Jmin(0.14, ({ double t284758 = (num(get(s2_116711, NM(496), SITE(191896))) * 0.01); (t284758 * (1.0 + Jmod(num(n3_116717), 3.0))); })) : 0.0))); add(t284759, Value((j_116714 * (truthy(double(i32(num(n3_116717)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_116717, Value(2.0)) && less(get(s2_116711, NM(2459), SITE(191900)), Value(0.0), 1)) ? ({ double t284760 = (4.9 * num(get(s2_116711, NM(2459), SITE(191898)))); (t284760 * num(get(s2_116711, NM(2459), SITE(191899)))); }) : 0.0))), Value(function(w21387, "", 1, {q2_116715}, 2))}; invoke(t284756, NM(664), SITE(191901), t284757, uint32_t(3)); }); }));
}
// has9 179095
Value w21419(const Call& c) { Globals& G = *now_; (void)c;     Value H7_116806 = c[0]; Value k_116807 = c[1]; 
return Value(({ Value t284966 = ({ const Value t284963 = ({ Value t284961; t284961 = ({ const Value t284962 = H7_116806; if (t284962.none()) goto L284960; get(t284962, NM(260), SITE(192101)); }); L284960: t284961; }); !t284963.none() ? t284963 : Value(25.0); }); less(t284966, element(({ const Value t284964 = G.OWNED_6154; ({ const Value t284965[] = {Value(function(w21420, "", 1, {k_116807}, 2))}; invoke(t284964, NM(208), SITE(192102), t284965, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 179683
Value w21460(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116920 = c[0]; 
const Value t285373 = c2_116920; needObject(t285373); Value P15_116921 = get(t285373, NM(876), SITE(192319)); Value V5_116922 = get(t285373, NM(789), SITE(192320)); Value X_116923 = get(t285373, NM(477), SITE(192321)); Value s2_116924 = get(t285373, NM(103), SITE(192322)); Value t_116925 = get(t285373, NM(174), SITE(192323)); Value tube8_116926 = ({ const Value t285374[] = {get(P15_116921, NM(542), SITE(192324)), TX(4501)}; call(G.has9_6155, undefined, t285374, uint32_t(2)); }); double o_116927 = (truthy(get(s2_116924, NM(4375), SITE(192326))) ? 0.0 : (truthy(get(s2_116924, NM(2433), SITE(192325))) ? ((std::sin((num(t_116925) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube8_116926)) {
{
for (Walk t285375(listed({Value((num(get(P15_116921, NM(186), SITE(192327))) - 1.15)), add(get(P15_116921, NM(186), SITE(192328)), Value(1.15))})); t285375.next();) { Value m3_116928 = t285375.now();
(void)({ const Value t285376 = get(c2_116920, NM(124), SITE(192329)); ({ const Value t285377[] = {({ const Value t285378[] = {m3_116928}; call(X_116923, undefined, t285378, uint32_t(1)); }), Value(({ Value t285380 = get(V5_116922, NM(481), SITE(192330)); (num(t285380) - ({ double t285379 = (G.HIGH10_6147 - 0.06); (t285379 * num(get(V5_116922, NM(152), SITE(192331)))); })); })), Value(function(w21461, "", 1, {Value(o_116927)}, 2))}; invoke(t285376, NM(81), SITE(192332), t285377, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t285381 = get(c2_116920, NM(124), SITE(192333)); ({ const Value t285382[] = {({ const Value t285383[] = {get(P15_116921, NM(133), SITE(192334))}; call(X_116923, undefined, t285383, uint32_t(1)); }), Value(({ Value t285385 = get(V5_116922, NM(481), SITE(192335)); (num(t285385) - ({ double t285384 = G.HIGH10_6147; (t285384 * num(get(V5_116922, NM(152), SITE(192336)))); })); })), Value(function(w21462, "", 1, {Value(o_116927), t_116925, s2_116924}, 2))}; invoke(t285381, NM(81), SITE(192337), t285382, uint32_t(3)); }); });
return undefined;
}
// function 179740
Value w21479(const Call& c) { (void)c;   const Value c2_116960 = c.fn->held_()[0];  Value p_116961 = c[0]; 
(void)({ const Value t285472 = p_116961; ({ const Value t285473[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(652), Value(1.0), Value(0.012)}; invoke(t285472, NM(61), SITE(192412), t285473, uint32_t(7)); }); });
if (truthy(get(get(c2_116960, NM(103), SITE(192413)), NM(4379), SITE(192414)))) {
{
Value d_116962 = ({ const Value t285474 = get(get(c2_116960, NM(103), SITE(192415)), NM(2444), SITE(192416)); truthy(t285474) ? t285474 : construct(global(NM(768), SITE(192417)), nullptr, uint32_t(0)); });
(void)({ const Value t285475 = p_116961; ({ const Value t285476[] = {glue({({ const Value t285477 = d_116962; invoke(t285477, NM(1381), SITE(192418), nullptr, uint32_t(0)); }), TX(115), ({ const Value t285479 = Value(toStr(({ const Value t285478 = d_116962; invoke(t285478, NM(1382), SITE(192419), nullptr, uint32_t(0)); }))); ({ const Value t285480[] = {Value(2.0), TX(10)}; invoke(t285479, NM(1194), SITE(192420), t285480, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(17070)}; invoke(t285475, NM(174), SITE(192421), t285476, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_116960, NM(174), SITE(192422))), 1.2) < 0.7)) {
(void)({ const Value t285481 = p_116961; ({ const Value t285482[] = {TX(17071), Value(0.08), Value(0.022), Value(0.05), TX(17070)}; invoke(t285481, NM(174), SITE(192423), t285482, uint32_t(5)); }); });
}
}
return undefined;
}
// function 179768
Value w21486(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116975 = c[0]; 
Value q2_116976 = get(get(get(c2_116975, NM(876), SITE(192471)), NM(81), SITE(192472)), NM(3470), SITE(192473));
if (!truthy(q2_116976)) {
return undefined;
}
(void)({ const Value t285515 = get(c2_116975, NM(124), SITE(192474)); ({ const Value t285516[] = {({ const Value t285517 = c2_116975; ({ const Value t285518[] = {add(get(q2_116976, NM(7), SITE(192475)), Value(1.28))}; invoke(t285517, NM(477), SITE(192476), t285518, uint32_t(1)); }); }), Value(({ Value t285520 = get(get(c2_116975, NM(789), SITE(192477)), NM(481), SITE(192478)); (num(t285520) - ({ double t285519 = (G.HIGH10_6147 - 0.02); (t285519 * num(get(get(c2_116975, NM(789), SITE(192479)), NM(152), SITE(192480)))); })); })), Value(function(w21487, "", 1, {c2_116975}, 2))}; invoke(t285515, NM(81), SITE(192481), t285516, uint32_t(3)); }); });
return undefined;
}
// on7 180054
Value w21551(const Call& c) { (void)c;     Value t_117126 = c[0]; Value a2_117127 = c[1]; Value b_117128 = c[2]; 
return Value((less(t_117126, a2_117127, 3) && less(t_117126, b_117128, 0)));
}
// function 180425
Value w21597(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117257 = c[0]; 
return ({ const Value t286401[] = {p2_117257, Value(0.8)}; call(G.shadesOn_6198, undefined, t286401, uint32_t(2)); });
}
// baked 180886
Value w21672(const Call& c) { (void)c;     Value p_117468 = c[0]; Value x_117469 = c[1]; Value y_117470 = c[2]; Value t_117471 = c[3]; 
return ({ const Value t286856 = p_117468; ({ const Value t286857[] = {x_117469, y_117470, Value(function(w21673, "", 1, {t_117471}, 2))}; invoke(t286856, NM(664), SITE(193286), t286857, uint32_t(3)); }); });
}
// hose 181216
Value w21685(const Call& c) { (void)c;     Value m3_117508 = c[0]; Value to2_117509 = c[1]; Value y_117510 = c[2]; Value col_117511 = c[3]; 
return Value(function(w21686, "", 1, {m3_117508, col_117511, to2_117509, y_117510}, 2));
}
// function 181216
Value w21686(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_117508 = c.fn->held_()[0]; const Value col_117511 = c.fn->held_()[1]; const Value to2_117509 = c.fn->held_()[2]; const Value y_117510 = c.fn->held_()[3];  Value p_117512 = c[0]; 
double hx7_117513 = (num(({ Value t286916 = get(m3_117508, NM(7), SITE(193321)); add(t286916, Value(({ Value t286915 = ({ Value t286913 = element(get(get(m3_117508, NM(876), SITE(193322)), NM(329), SITE(193323)), 0.0); add(t286913, Value((std::sin(((num(get(get(m3_117508, NM(876), SITE(193324)), NM(245), SITE(193325))) * 0.6) + 0.04)) * 0.52))); }); (num(t286915) * num(({ const Value t286914 = get(m3_117508, NM(152), SITE(193326)); truthy(t286914) ? t286914 : Value(1.0); }))); }))); })) - 0.02); double hy2_117514 = (num(({ double t286919 = ({ double t286918 = (num(({ const Value t286917 = get(m3_117508, NM(877), SITE(193327)); truthy(t286917) ? t286917 : Value(0.9); })) - 0.02); (t286918 + (std::cos(((num(get(get(m3_117508, NM(876), SITE(193328)), NM(245), SITE(193329))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t286919), element(get(get(m3_117508, NM(876), SITE(193330)), NM(329), SITE(193331)), 1.0)); })) - 0.09); Value X_117515 = get(p_117512, NM(7), SITE(193332));
for (Walk t286920(listed({listed({G.INK4_2401, Value(0.028)}), listed({col_117511, Value(0.016)})})); t286920.next();) { const Value t286921 = listOf(t286920.now()); Value c2_117516 = element(t286921, 0.0); Value w_117517 = element(t286921, 1.0);
{
(void)({ const Value t286922 = c2_117516; set(X_117515, NM(289), t286922, SITE(193333)); t286922; });
(void)({ const Value t286925 = ({ const Value t286923 = p_117512; ({ const Value t286924[] = {w_117517}; invoke(t286923, NM(4), SITE(193334), t286924, uint32_t(1)); }); }); set(X_117515, NM(290), t286925, SITE(193335)); t286925; });
(void)({ const Value t286926 = X_117515; invoke(t286926, NM(119), SITE(193336), nullptr, uint32_t(0)); });
(void)({ const Value t286927 = X_117515; ({ const Value t286928[] = {Value(hx7_117513), Value(hy2_117514)}; invoke(t286927, NM(326), SITE(193337), t286928, uint32_t(2)); }); });
(void)({ const Value t286929 = X_117515; ({ const Value t286930[] = {Value((hx7_117513 - 0.1)), Value(0.25), Value((num(get(m3_117508, NM(7), SITE(193338))) - 0.15)), Value(0.02), Value((num(get(m3_117508, NM(7), SITE(193339))) - 0.7)), Value(0.012)}; invoke(t286929, NM(338), SITE(193340), t286930, uint32_t(6)); }); });
(void)({ const Value t286931 = X_117515; ({ const Value t286932[] = {Value((num(get(m3_117508, NM(7), SITE(193341))) - 1.4)), Value(0.0), add(to2_117509, Value(0.5)), Value(0.02), to2_117509, y_117510}; invoke(t286931, NM(338), SITE(193342), t286932, uint32_t(6)); }); });
(void)({ const Value t286933 = X_117515; invoke(t286933, NM(291), SITE(193343), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 182091
Value w21720(const Call& c) { (void)c;     Value c2_117597 = c[0]; 
const Value t287010 = c2_117597; needObject(t287010); Value P15_117598 = get(t287010, NM(876), SITE(193398)); Value a2_117599 = add(get(P15_117598, NM(61), SITE(193399)), Value(1.34)); double hole5_117600 = (num(get(P15_117598, NM(117), SITE(193400))) - 1.72); double z_117601 = 5.5;

return made(SHAPE(2970), {Value(13.0), Value(array()), Value(array()), Value(function(w21722, "view", 1, {P15_117598, Value(hole5_117600), a2_117599}, 2)), Value(function(w21723, "at", 1, {Value(hole5_117600), a2_117599}, 0))});
}
// view 182094
Value w21722(const Call& c) { (void)c;   const Value P15_117598 = c.fn->held_()[0]; const double hole5_117600 = num(c.fn->held_()[1]); const Value a2_117599 = c.fn->held_()[2];  Value t_117604 = c[0]; 
return (less(t_117604, Value(1.5), 0) ? listed({Value((num(({ Value t287014 = get(P15_117598, NM(12), SITE(193401)); add(t287014, get(P15_117598, NM(595), SITE(193402))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_117604, Value(8.6), 0) ? listed({Value((num(f21721(t_117604, hole5_117600, a2_117599)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t287015 = get(P15_117598, NM(12), SITE(193403)); add(t287015, get(P15_117598, NM(595), SITE(193404))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 182188
Value w21752(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117677 = c[0]; 
const Value t287208 = c2_117677; needObject(t287208); Value P15_117678 = get(t287208, NM(876), SITE(193551)); Value G22_117679 = get(t287208, NM(703), SITE(193552)); Value r4_117680 = get(get(G22_117679, NM(149), SITE(193553)), NM(61), SITE(193554)); Value a2_117681 = add(get(P15_117678, NM(715), SITE(193555)), Value(0.5)); double v_117682 = 1.5; Value w_117683 = ({ const Value t287209[] = {TX(3157), get(P15_117678, NM(715), SITE(193556))}; construct(G.Way2_6032, t287209, uint32_t(2)); }); double stop2_117684 = ((num(get(P15_117678, NM(595), SITE(193557))) - num(r4_117680)) - 0.05);

double hit3_117686 = 0.0;
while (((hit3_117686 < 6.0) && less(f21753(Value(hit3_117686), a2_117681, v_117682), Value(stop2_117684), 0))) {
(void)(hit3_117686 = (hit3_117686 + 0.01));
}
(void)({ const Value t287220 = ({ const Value t287218 = ({ const Value t287216 = ({ const Value t287214 = ({ const Value t287212 = ({ const Value t287210 = w_117683; ({ const Value t287211[] = {Value(1.0)}; invoke(t287210, NM(169), SITE(193558), t287211, uint32_t(1)); }); }); ({ const Value t287213[] = {TX(1382), Value(0.9)}; invoke(t287212, NM(1131), SITE(193559), t287213, uint32_t(2)); }); }); ({ const Value t287215[] = {Value(Jmin((stop2_117684 - 0.5), (num(get(P15_117678, NM(595), SITE(193560))) - 0.9))), Value(1.9), made(SHAPE(281), {Value(1.0)})}; invoke(t287214, NM(1127), SITE(193561), t287215, uint32_t(3)); }); }); ({ const Value t287217[] = {TX(117), Value(1.0)}; invoke(t287216, NM(1131), SITE(193562), t287217, uint32_t(2)); }); }); ({ const Value t287219[] = {get(P15_117678, NM(715), SITE(193563)), Value(1.0)}; invoke(t287218, NM(1127), SITE(193564), t287219, uint32_t(2)); }); }); invoke(t287220, NM(101), SITE(193565), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117683, NM(174), SITE(193566)), listed({listed({Value(0.5), TX(3157), TX(17236)})}), listed({listed({Value(0.0), TX(4681), Value(0.0), Value(0.4), Value(hit3_117686)}), listed({Value(hit3_117686), TX(4721), Value(0.0), Value(1.0)})}), Value(function(w21754, "at", 1, {Value(stop2_117684), P15_117678, w_117683, r4_117680, G22_117679, a2_117681, c2_117677, Value(v_117682)}, 0))});
}
// function 182234
Value w21771(const Call& c) { (void)c;   const Value t_117729 = c.fn->held_()[0]; const Value t0_117727 = c.fn->held_()[1]; const double x_117725 = num(c.fn->held_()[2]);  Value p_117730 = c[0]; 
double u_117731 = std::fabs(std::sin(((num(t_117729) - num(t0_117727)) * 3.4)));
(void)({ const Value t287319 = p_117730; ({ const Value t287320[] = {listed({listed({Value((x_117725 + 0.14)), Value(1.9)}), listed({Value((x_117725 + 0.22)), Value((2.55 + (0.12 * u_117731)))})}), TX(2782), Value(0.028)}; invoke(t287319, NM(570), SITE(193655), t287320, uint32_t(3)); }); });
(void)({ const Value t287321 = p_117730; ({ const Value t287322[] = {listed({listed({Value((x_117725 + 0.14)), Value((2.55 + (0.12 * u_117731)))}), listed({Value((x_117725 + 0.32)), Value((2.55 + (0.12 * u_117731)))}), listed({Value((x_117725 + 0.3)), Value((2.72 + (0.12 * u_117731)))}), listed({Value((x_117725 + 0.16)), Value((2.72 + (0.12 * u_117731)))})}), TX(17242)}; invoke(t287321, NM(124), SITE(193656), t287322, uint32_t(2)); }); });
return undefined;
}
// function 182315
Value w21793(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117800 = c[0]; 
return ({ const Value t287510[] = {p3_117800, Value(0.17), TX(4067)}; call(G.spanner_2439, undefined, t287510, uint32_t(3)); });
}
// function 182723
Value w21871(const Call& c) { (void)c;   const Value b_117998 = c.fn->held_()[0];  Value v_118000 = c[0]; Value i_118001 = c[1]; 
return ({ const Value t288070 = ({ const Value t288068 = b_117998; ({ const Value t288069[] = {i_118001}; invoke(t288068, NM(4139), SITE(194280), t288069, uint32_t(1)); }); }); ({ const Value t288071[] = {v_118000}; invoke(t288070, NM(76), SITE(194281), t288071, uint32_t(1)); }); });
}
// function 183624
Value w21995(const Call& c) { (void)c;   const Value G22_118305 = c.fn->held_()[0]; const double up6_118313 = num(c.fn->held_()[1]);  Value p2_118357 = c[0]; 
for (Walk t289559(get(G22_118305, NM(1850), SITE(195735))); t289559.next();) { Value m3_118358 = t289559.now();
(void)({ const Value t289560 = p2_118357; ({ const Value t289561[] = {m3_118358, Value(0.0), Value(function(w21996, "", 1, {Value(up6_118313), G22_118305}, 2))}; invoke(t289560, NM(664), SITE(195736), t289561, uint32_t(3)); }); });
}
return undefined;
}
// function 183798
Value w22025(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_118449 = c.fn->held_()[0];  Value p2_118470 = c[0]; 
return ({ const Value t289782[] = {p2_118470, get(s2_118449, NM(4388), SITE(195988))}; call(G.drawing_6020, undefined, t289782, uint32_t(2)); });
}
// put 183869
Value w22045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_118494 = c[0]; Value id_118495 = c[1]; Value again4_118496 = c[2]; 
Value c2_118497 = ({ const Value t289874 = get(s2_118494, NM(1508), SITE(196059)); ({ const Value t289875[] = {Value(function(w22046, "", 1, {id_118495}, 2))}; invoke(t289874, NM(208), SITE(196060), t289875, uint32_t(1)); }); }); Value now4_118498 = ({ double t289877 = ({ double t289876 = (num(get(s2_118494, NM(678), SITE(196061))) - 1.0); (t289876 * G.WEEKS_5699); }); add(Value(t289877), get(s2_118494, NM(2120), SITE(196062))); });
if (truthy(({ const bool t289881 = !truthy(c2_118497); t289881 ? Value(t289881) : ({ const Value t289880 = ({ const Value t289879 = ({ const Value t289878 = get(c2_118497, NM(1951), SITE(196063)); !truthy(t289878) ? t289878 : Value(!truthy(get(c2_118497, NM(293), SITE(196064)))); }); !truthy(t289879) ? t289879 : Value(!truthy(get(c2_118497, NM(1620), SITE(196065)))); }); !truthy(t289880) ? t289880 : Value(less(get(c2_118497, NM(143), SITE(196066)), now4_118498, 1)); }); }))) {
return Value(false);
}
Value at19_118499 = ((less(get(c2_118497, NM(143), SITE(196068)), now4_118498, 1) && ({ Value t289885 = ({ Value t289883; t289883 = ({ const Value t289884 = get(c2_118497, NM(81), SITE(196069)); if (t289884.none()) goto L289882; element(t289884, 1.0); }); L289882: t289883; }); equal(t289885, get(c2_118497, NM(143), SITE(196070))); })) ? element(get(c2_118497, NM(81), SITE(196067)), 0.0) : TX(3159));
if (truthy(({ const bool t289887 = less(get(c2_118497, NM(143), SITE(196071)), now4_118498, 1); !t289887 ? Value(t289887) : ({ const Value t289886 = get(c2_118497, NM(2145), SITE(196072)); truthy(t289886) ? t289886 : Value(!truthy(element(G.ROOM15_6320, at19_118499))); }); }))) {
return Value(false);
}
(void)({ const Value t289888 = (less(get(c2_118497, NM(143), SITE(196073)), now4_118498, 1) ? at19_118499 : null); set(self, NM(1184), t289888, SITE(196074)); t289888; });
Value m3_118500 = get(get(self, NM(636), SITE(196075)), NM(2840), SITE(196076)); Value part3_118501 = (equal(({ Value t289897; t289897 = ({ const Value t289898 = get(c2_118497, NM(2132), SITE(196083)); if (t289898.none()) goto L289896; get(t289898, NM(478), SITE(196084)); }); L289896: t289897; }), TX(3018)) ? TX(3026) : ({ const Value t289895 = get(c2_118497, NM(2132), SITE(196077)); !truthy(t289895) ? t289895 : ({ Value t289890; t289890 = ({ const Value t289894 = ({ const Value t289893 = ({ Value t289891 = G.JOBS_5886; element(t289891, get(get(c2_118497, NM(2132), SITE(196078)), NM(478), SITE(196079))); }); truthy(t289893) ? t289893 : ({ Value t289892 = G.FAULTS_5738; element(t289892, get(get(c2_118497, NM(2132), SITE(196080)), NM(478), SITE(196081))); }); }); if (t289894.none()) goto L289889; get(t289894, NM(1945), SITE(196082)); }); L289889: t289890; }); }));
if ((!truthy(again4_118496) && !truthy(get(get(self, NM(636), SITE(196085)), NM(617), SITE(196086))))) {
(void)({ const Value t289899 = null; set(get(self, NM(636), SITE(196087)), NM(221), t289899, SITE(196088)); t289899; });
}
(void)({ Value t289906 = get(self, NM(636), SITE(196091)); ({ const Value t289905 = ({ const Value t289904 = ({ Value t289901; t289901 = ({ const Value t289902 = get(self, NM(3849), SITE(196089)); const Value t289903 = get(t289902, NM(2572), SITE(196090)); if (t289903.none()) goto L289900; call(t289903, t289902, nullptr, uint32_t(0)); }); L289900: t289901; }); !t289904.none() ? t289904 : Value(2.0); }); set(t289906, NM(2572), t289905, SITE(196092)); t289905; }); });
(void)({ Value t289908; t289908 = ({ const Value t289909 = get(self, NM(3849), SITE(196093)); const Value t289910 = get(t289909, NM(1474), SITE(196094)); if (t289910.none()) goto L289907; ({ const Value t289911[] = {({ const Value t289912 = get(self, NM(1184), SITE(196095)); truthy(t289912) ? t289912 : get(self, NM(673), SITE(196096)); })}; call(t289910, t289909, t289911, uint32_t(1)); }); }); L289907: t289908; });
(void)({ const Value t289913 = get(self, NM(636), SITE(196097)); ({ const Value t289914[] = {made(SHAPE(3030), {({ const Value t289915 = get(self, NM(1184), SITE(196098)); truthy(t289915) ? t289915 : get(self, NM(673), SITE(196099)); }), get(c2_118497, NM(80), SITE(196100)), get(c2_118497, NM(495), SITE(196101)), ({ const Value t289916[] = {c2_118497}; call(G.coatOf2_5795, undefined, t289916, uint32_t(1)); }), ({ const Value t289923 = ({ const Value t289917 = get(get(self, NM(3849), SITE(196102)), NM(1508), SITE(196103)); ({ const Value t289918[] = {Value(function(w22047, "", 1, {c2_118497}, 2))}; invoke(t289917, NM(208), SITE(196104), t289918, uint32_t(1)); }); }); truthy(t289923) ? t289923 : ({ Value t289920; t289920 = ({ const Value t289921 = get(get(self, NM(3849), SITE(196105)), NM(4420), SITE(196106)); if (t289921.none()) goto L289919; ({ const Value t289922[] = {Value(function(w22048, "", 1, {c2_118497}, 2))}; invoke(t289921, NM(208), SITE(196107), t289922, uint32_t(1)); }); }); L289919: t289920; }); }), get(s2_118494, NM(2120), SITE(196108)), now4_118498, Value(!!truthy(get(self, NM(1184), SITE(196109)))), part3_118501, ({ const Value t289924[] = {s2_118494}; call(G.homeOf_6152, undefined, t289924, uint32_t(1)); }), (truthy(get(c2_118497, NM(1951), SITE(196111))) ? null : ({ const Value t289925[] = {get(c2_118497, NM(495), SITE(196110))}; call(G.bodyOf_127, undefined, t289925, uint32_t(1)); })), ({ const Value t289926[] = {get(c2_118497, NM(495), SITE(196112))}; call(G.doomOf_133, undefined, t289926, uint32_t(1)); }), Value((less(get(c2_118497, NM(2007), SITE(196113)), Value(0.0), 2) || less(get(c2_118497, NM(2000), SITE(196114)), Value(0.0), 2))), get(m3_118500, NM(177), SITE(196115)), get(m3_118500, NM(1286), SITE(196116))})}; invoke(t289913, NM(1129), SITE(196117), t289914, uint32_t(1)); }); });
(void)({ const bool t289927 = true; set(self, NM(1390), Value(t289927), SITE(196118)); t289927; });
(void)({ const Value t289928 = self; invoke(t289928, NM(2168), SITE(196119), nullptr, uint32_t(0)); });
return Value(true);
}
// at 183885
Value w22049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118505 = c[0]; 
return (truthy(({ const Value t289935 = ({ const Value t289934 = who3_118505; !truthy(t289934) ? t289934 : Value(!equal(who3_118505, TX(3153))); }); !truthy(t289935) ? t289935 : element(G.ROOM15_6320, who3_118505); })) ? who3_118505 : (truthy(({ const Value t289933 = get(G.ROOM15_6320, NM(715), SITE(196127)); !truthy(t289933) ? t289933 : Value((equal(who3_118505, TX(3153)) || equal(get(self, NM(673), SITE(196128)), TX(3158)))); })) ? TX(3334) : get(self, NM(673), SITE(196126))));
}
// engine 183952
Value w22070(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_118539 = c.fn->held_()[0]; const Value c2_118545 = c.fn->held_()[1];  Value on14_118561 = c[0]; 
return ({ Value t290091; t290091 = ({ const Value t290092 = get(self, NM(3849), SITE(196269)); const Value t290093 = get(t290092, NM(2182), SITE(196270)); if (t290093.none()) goto L290090; ({ const Value t290094[] = {(truthy(on14_118561) ? f5895(next3_118539, c2_118545) : null)}; call(t290093, t290092, t290094, uint32_t(1)); }); }); L290090: t290091; });
}
// function 184492
Value w22146(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118755 = c[0]; 
return ({ const Value t290467 = p3_118755; ({ const Value t290468[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4448), G.INK16_6360, Value(0.06)}; invoke(t290467, NM(61), SITE(196571), t290468, uint32_t(7)); }); });
}
// skip 185627
Value w22314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(220), SITE(197604))) || ({ Value t292060 = get(self, NM(174), SITE(197605)); less(t292060, ({ Value t292059 = G.END_6453; element(t292059, get(self, NM(220), SITE(197606))); }), 3); }))) {
return undefined;
}
(void)({ Value t292062; t292062 = ({ const Value t292063 = get(get(self, NM(3849), SITE(197607)), NM(1113), SITE(197608)); if (t292063.none()) goto L292061; invoke(t292063, NM(4396), SITE(197609), nullptr, uint32_t(0)); }); L292061: t292062; });
(void)({ const Value t292065 = ({ Value t292064 = G.END_6453; element(t292064, get(self, NM(220), SITE(197610))); }); set(self, NM(174), t292065, SITE(197611)); t292065; });
(void)({ const double t292066 = 99.0; set(self, NM(4020), Value(t292066), SITE(197612)); t292066; });
if ((equal(get(self, NM(220), SITE(197613)), TX(3344)) && !truthy(get(self, NM(617), SITE(197614))))) {
{
(void)({ const bool t292067 = true; set(self, NM(617), Value(t292067), SITE(197615)); t292067; });
(void)({ const double t292068 = (G.START5_6415 + 0.4); set(self, NM(4425), Value(t292068), SITE(197616)); t292068; });
(void)({ const double t292069 = 6.0; set(self, NM(2363), Value(t292069), SITE(197617)); t292069; });
}
}
(void)({ const bool t292070 = true; set(self, NM(1390), Value(t292070), SITE(197618)); t292070; });
(void)({ const Value t292071 = self; invoke(t292071, NM(2168), SITE(197619), nullptr, uint32_t(0)); });
return undefined;
}
// function 185667
Value w22319(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_119359 = c[0]; 
return Value(({ Value t292124 = get(q2_119359, NM(80), SITE(197673)); equal(t292124, get(self, NM(220), SITE(197674))); }));
}
// function 186313
Value w22382(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_119766 = c.fn->held_()[0]; const Value v_119767 = c.fn->held_()[1]; Box* i_119764 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_119761 = c.fn->held_()[3]; const Value r4_119765 = c.fn->held_()[4];  Value p_119768 = c[0]; 
return ({ const Value t293188 = p_119768; ({ const Value t293189[] = {u_119766, v_119767, Value(function(w22383, "", 1, {Value(reinterpret_cast<uint64_t>(i_119764), 0), m3_119761, self}, 2)), r4_119765}; invoke(t293188, NM(664), SITE(198628), t293189, uint32_t(4)); }); });
}
// function 186313
Value w22383(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_119764 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_119761 = c.fn->held_()[1];  Value p2_119769 = c[0]; 
return ({ const Value t293190 = self; ({ const Value t293191[] = {p2_119769, Value((({ Value t293192 = i_119764->v; equal(t293192, Value((num(m3_119761) - 1.0))); }) || ({ Value t293193 = i_119764->v; equal(t293193, Value((num(m3_119761) - 2.0))); })))}; invoke(t293190, NM(742), SITE(198629), t293191, uint32_t(2)); }); });
}
// sheets 186589
Value w22431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_119897 = c[0]; Value low9_119898 = c[1]; 
double d_119899 = Jmin(2.0, num(({ const Value t293437 = get(self, NM(2810), SITE(198805)); truthy(t293437) ? t293437 : Value(1.0); }))); Value w_119900 = get(self, NM(4), SITE(198806)); double h4_119901 = Jround((num(w_119900) * num(high4_119897)));
(void)({ Value t293439 = get(self, NM(186), SITE(198807)); ({ const double t293438 = Jround((num(w_119900) * d_119899)); set(t293439, NM(29), Value(t293438), SITE(198808)); t293438; }); });
(void)({ const double t293440 = Jround((h4_119901 * d_119899)); set(get(self, NM(186), SITE(198809)), NM(42), Value(t293440), SITE(198810)); t293440; });
(void)({ const double t293441 = (num(w_119900) * d_119899); set(self, NM(152), Value(t293441), SITE(198811)); t293441; });
(void)({ const double t293443 = ({ Value t293442 = get(get(self, NM(186), SITE(198812)), NM(42), SITE(198813)); (num(t293442) - (num(low9_119898) * num(get(self, NM(152), SITE(198814))))); }); set(self, NM(368), Value(t293443), SITE(198815)); t293443; });
(void)({ const Value t293444 = f22432(w_119900, d_119899, h4_119901); set(self, NM(481), t293444, SITE(198816)); t293444; });
(void)({ const Value t293445 = f22432(w_119900, d_119899, h4_119901); set(self, NM(189), t293445, SITE(198817)); t293445; });
return listed({get(self, NM(481), SITE(198818)), get(self, NM(189), SITE(198819)), Value(d_119899)});
}
// function 187056
Value w22495(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_120119 = c.fn->held_()[0]; const Value b_120117 = c.fn->held_()[1];  Value p_120141 = c[0]; 
for (Walk t294127(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t294127.next();) { const Value t294128 = listOf(t294127.now()); Value a2_120142 = element(t294128, 0.0); Value W0_120143 = element(t294128, 1.0); Value H0_120144 = element(t294128, 2.0); Value r4_120145 = element(t294128, 3.0);
{
Value m3_120146 = add(a2_120142, Value((num(W0_120143) / 2.0)));
(void)({ const Value t294129 = p_120141; ({ const Value t294130[] = {listed({listed({Value((num(a2_120142) - 0.3)), Value((num(H0_120144) - 0.08))}), listed({m3_120146, add(add(H0_120144, r4_120145), Value(0.08))}), listed({add(add(a2_120142, W0_120143), Value(0.3)), Value((num(H0_120144) - 0.08))}), listed({add(add(a2_120142, W0_120143), Value(0.1)), Value((num(H0_120144) - 0.05))}), listed({m3_120146, Value((num(add(H0_120144, r4_120145)) - 0.5))}), listed({Value((num(a2_120142) - 0.1)), Value((num(H0_120144) - 0.05))})}), W9_120119, Value(0.0)}; invoke(t294129, NM(124), SITE(199287), t294130, uint32_t(3)); }); });
(void)({ const Value t294131 = p_120141; ({ const Value t294132[] = {Value((num(add(a2_120142, Value((num(W0_120143) * 0.68)))) - 0.04)), Value((num(add(H0_120144, Value((num(r4_120145) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W9_120119, Value(0.0), Value(0.05)}; invoke(t294131, NM(61), SITE(199288), t294132, uint32_t(7)); }); });
}
}
(void)({ const Value t294133 = get(p_120141, NM(7), SITE(199289)); invoke(t294133, NM(119), SITE(199290), nullptr, uint32_t(0)); });
(void)({ const Value t294134 = get(p_120141, NM(7), SITE(199291)); ({ const Value t294135[] = {element(b_120117, 0.0), Value((-4.0))}; invoke(t294134, NM(326), SITE(199292), t294135, uint32_t(2)); }); });
{ Value a2_120147 = element(b_120117, 0.0);
for (; ({ Value t294137 = a2_120147; less(t294137, element(b_120117, 1.0), 2); }); (void)(a2_120147 = add(a2_120147, Value(0.15)))) {
(void)({ const Value t294138 = get(p_120141, NM(7), SITE(199293)); ({ const Value t294139[] = {a2_120147, Value(({ double t294140 = (0.2 + (0.05 * std::sin((num(a2_120147) * 1.7)))); (t294140 + (0.03 * std::sin((num(a2_120147) * 4.1)))); }))}; invoke(t294138, NM(276), SITE(199294), t294139, uint32_t(2)); }); });
} }
(void)({ const Value t294141 = get(p_120141, NM(7), SITE(199295)); ({ const Value t294142[] = {element(b_120117, 1.0), Value((-4.0))}; invoke(t294141, NM(276), SITE(199296), t294142, uint32_t(2)); }); });
(void)({ const Value t294143 = get(p_120141, NM(7), SITE(199297)); invoke(t294143, NM(277), SITE(199298), nullptr, uint32_t(0)); });
(void)({ Value t294147 = get(p_120141, NM(7), SITE(199300)); ({ const Value t294146 = ({ const Value t294144 = p_120141; ({ const Value t294145[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17798)}), listed({Value(1.0), TX(17799)})}; invoke(t294144, NM(127), SITE(199299), t294145, uint32_t(6)); }); }); set(t294147, NM(27), t294146, SITE(199301)); t294146; }); });
(void)({ const Value t294148 = get(p_120141, NM(7), SITE(199302)); invoke(t294148, NM(204), SITE(199303), nullptr, uint32_t(0)); });
{ double i_120148 = 0.0;
for (; (i_120148 < 26.0); (i_120148 = (i_120148 + 1.0))) {
(void)({ const Value t294150 = p_120141; ({ const Value t294151[] = {({ const Value t294152[] = {element(b_120117, 0.0), element(b_120117, 1.0), ({ const Value t294153[] = {Value(41.0), Value(i_120148)}; call(G.hash_268, undefined, t294153, uint32_t(2)); })}; call(G.mix36_6496, undefined, t294152, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t294154[] = {Value(42.0), Value(i_120148)}; call(G.hash_268, undefined, t294154, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t294155[] = {Value(43.0), Value(i_120148)}; call(G.hash_268, undefined, t294155, uint32_t(2)); }))))), Value(0.025), TX(17800), Value(0.0)}; invoke(t294150, NM(549), SITE(199304), t294151, uint32_t(6)); }); });
} }
{ Value a2_120149 = element(b_120117, 0.0);
for (; ({ Value t294157 = a2_120149; less(t294157, element(b_120117, 1.0), 0); }); (void)(a2_120149 = add(a2_120149, Value(0.16)))) {
if (((std::fabs(num(add(a2_120149, Value(1.55)))) > 0.16) && (std::fabs((num(a2_120149) - 1.55)) > 0.12))) {
(void)({ const Value t294158 = p_120141; ({ const Value t294159[] = {a2_120149, Value(({ double t294161 = (1.14 + (0.06 * std::sin((num(a2_120149) * 3.0)))); (t294161 + (0.03 * num(({ const Value t294160[] = {Value(44.0), Value(Jround((num(a2_120149) * 9.0)))}; call(G.hash_268, undefined, t294160, uint32_t(2)); })))); })), Value(0.11), W9_120119, Value(0.0)}; invoke(t294158, NM(171), SITE(199305), t294159, uint32_t(5)); }); });
}
} }
{ double a2_120150 = std::ceil(num(element(b_120117, 0.0)));
for (; ({ double t294163 = a2_120150; less(Value(t294163), element(b_120117, 1.0), 0); }); (void)(a2_120150 = (a2_120150 + 1.5))) {
(void)({ const Value t294164 = p_120141; ({ const Value t294165[] = {Value((a2_120150 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W9_120119, Value(0.0), Value(0.04)}; invoke(t294164, NM(61), SITE(199306), t294165, uint32_t(7)); }); });
} }
for (Walk t294166(listed({Value(0.42), Value(0.92)})); t294166.next();) { Value y_120151 = t294166.now();
(void)({ const Value t294167 = p_120141; ({ const Value t294168[] = {listed({listed({element(b_120117, 0.0), y_120151}), listed({element(b_120117, 1.0), y_120151})}), W9_120119, Value(0.045)}; invoke(t294167, NM(117), SITE(199307), t294168, uint32_t(3)); }); });
}
(void)({ const Value t294169 = p_120141; ({ const Value t294170[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W9_120119, Value(0.0), Value(0.07)}; invoke(t294169, NM(61), SITE(199308), t294170, uint32_t(7)); }); });
(void)({ const Value t294171 = p_120141; ({ const Value t294172[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W9_120119, Value(0.0), Value(0.05)}; invoke(t294171, NM(61), SITE(199309), t294172, uint32_t(7)); }); });
(void)({ const Value t294173 = p_120141; ({ const Value t294174[] = {TX(17801), W9_120119, Value(0.0)}; invoke(t294173, NM(550), SITE(199310), t294174, uint32_t(3)); }); });
return undefined;
}
// live 187828
Value w22608(const Call& c) { Globals& G = *now_; (void)c;     Value p_120601 = c[0]; Value t_120602 = c[1]; 
Value u_120603 = ({ const Value t295152[] = {t_120602, Value(2.6), Value(3.6)}; call(G.st5_6473, undefined, t295152, uint32_t(3)); }); Value v_120604 = ({ const Value t295153[] = {t_120602, Value(4.0), Value(4.8)}; call(G.st5_6473, undefined, t295153, uint32_t(3)); }); Value x_120605 = ({ const Value t295154[] = {Value(3.05), Value(2.35), u_120603}; call(G.mix37_6518, undefined, t295154, uint32_t(3)); });
(void)({ const Value t295155[] = {p_120601, x_120605, TX(17922), made(SHAPE(3097), {t_120602, Value((less(t_120602, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_120602, Value(2.5), 0) ? made(SHAPE(1697), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_120602, Value(5.0), 0) ? made(SHAPE(1697), {listed({({ const Value t295156[] = {Value(0.3), Value(0.46), v_120604}; call(G.mix37_6518, undefined, t295156, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1708), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t295157[] = {Value((num(t_120602) * 5.0))}; call(G.sin10_6521, undefined, t295157, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t295158[] = {Value((num(t_120602) * 2.0))}; call(G.sin10_6521, undefined, t295158, uint32_t(1)); }))))})))})}; call(G.man2_6526, undefined, t295155, uint32_t(4)); });
(void)({ const Value t295159[] = {p_120601, Value(5.0), Value(0.6)}; call(G.bar3_6545, undefined, t295159, uint32_t(3)); });
(void)({ const Value t295160[] = {p_120601, Value(0.75)}; call(G.till_6546, undefined, t295160, uint32_t(2)); });
if (less(t_120602, Value(2.5), 0)) {
(void)({ const Value t295161[] = {p_120601, Value(3.5), Value(1.09), TX(1941)}; call(G.cup3_6536, undefined, t295161, uint32_t(4)); });
} else {
if (less(t_120602, Value(4.8), 0)) {
(void)({ const Value t295162[] = {p_120601, Value((num(x_120605) - num(({ const Value t295163[] = {Value(0.32), Value(0.48), v_120604}; call(G.mix37_6518, undefined, t295163, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_120604))))), TX(1941)}; call(G.cup3_6536, undefined, t295162, uint32_t(4)); });
}
}
Value c2_120606 = (less(t_120602, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t295164(({ Arr* t295165 = array(2); spread(t295165, c2_120606); t295165->push(Value(1.66)); Value{t295165}; })); t295164.next();) { Value a2_120607 = t295164.now();
(void)({ const Value t295166[] = {p_120601, a2_120607, Value(0.99), TX(1941)}; call(G.cup3_6536, undefined, t295166, uint32_t(4)); });
}
for (Walk t295167(({ Arr* t295168 = array(2); spread(t295168, c2_120606); t295168->push(Value(1.66)); Value{t295168}; })); t295167.next();) { Value a2_120608 = t295167.now();
(void)({ const Value t295169[] = {p_120601, t_120602, a2_120608, Value(1.12)}; call(G.steam3_6534, undefined, t295169, uint32_t(4)); });
}
return undefined;
}
// live 188006
Value w22634(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120671 = c.fn->held_()[0];  Value p_120672 = c[0]; Value t_120673 = c[1]; 
(void)({ const Value t295363[] = {p_120672, get(q2_120671, NM(1062), SITE(199879)), Value(6.5)}; call(G.auto_6530, undefined, t295363, uint32_t(3)); });
(void)({ const Value t295364[] = {p_120672, t_120673, TX(53), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_120673, Value(3.4), 0) ? made(SHAPE(635), {TX(500)}) : (less(t_120673, Value(5.4), 0) ? made(SHAPE(1039), {made(SHAPE(1708), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(1039), {made(SHAPE(1708), {listed({({ const Value t295365[] = {Value(0.3), Value(0.16), ({ const Value t295366[] = {t_120673, Value(5.4), Value(6.2)}; call(G.st5_6473, undefined, t295366, uint32_t(3)); })}; call(G.mix37_6518, undefined, t295365, uint32_t(3)); }), ({ const Value t295367[] = {Value((-0.42)), Value(0.06), ({ const Value t295368[] = {t_120673, Value(5.4), Value(6.2)}; call(G.st5_6473, undefined, t295368, uint32_t(3)); })}; call(G.mix37_6518, undefined, t295367, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk4_6527, undefined, t295364, uint32_t(5)); });
(void)({ const Value t295369 = p_120672; ({ const Value t295370[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17940)}; invoke(t295369, NM(61), SITE(199880), t295370, uint32_t(5)); }); });
{ double a2_120674 = 0.06;
for (; (a2_120674 < 2.3); (void)(a2_120674 = (a2_120674 + 0.24))) {
{
(void)({ const Value t295372 = p_120672; ({ const Value t295373[] = {listed({listed({Value(a2_120674), Value(0.0)}), listed({Value((a2_120674 + 0.14)), Value(0.0)}), listed({Value((a2_120674 + 0.14)), Value(0.82)}), listed({Value((a2_120674 + 0.07)), Value(0.92)}), listed({Value(a2_120674), Value(0.82)})}), TX(4164)}; invoke(t295372, NM(124), SITE(199881), t295373, uint32_t(2)); }); });
}
} }
for (Walk t295374(listed({Value(0.24), Value(0.64)})); t295374.next();) { Value y_120675 = t295374.now();
(void)({ const Value t295375 = p_120672; ({ const Value t295376[] = {Value(0.0), y_120675, Value(2.32), Value(0.07), TX(17941)}; invoke(t295375, NM(61), SITE(199882), t295376, uint32_t(5)); }); });
}
return undefined;
}
// live 188219
Value w22672(const Call& c) { Globals& G = *now_; (void)c;     Value p_120760 = c[0]; Value t_120761 = c[1]; 
(void)({ const Value t295645 = p_120760; ({ const Value t295646[] = {Value(4.35), Value(0.0), Value(function(w22673, "", 1, {}, 2))}; invoke(t295645, NM(664), SITE(199975), t295646, uint32_t(3)); }); });
(void)({ const Value t295647[] = {p_120760, Value(1.3), TX(3635), made(SHAPE(3109), {TX(17985), Value(1.0), TX(4376), t_120761, made(SHAPE(1708), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_6526, undefined, t295647, uint32_t(4)); });
(void)({ const Value t295648 = p_120760; ({ const Value t295649[] = {Value(2.0), Value(0.0), Value(function(w22675, "", 1, {}, 2))}; invoke(t295648, NM(664), SITE(199976), t295649, uint32_t(3)); }); });
Value w_120762 = ({ const Value t295650[] = {t_120761, Value(4.2), Value(4.6)}; call(G.st5_6473, undefined, t295650, uint32_t(3)); });
(void)({ const Value t295651[] = {p_120760, Value(3.35), TX(17986), ({ Obj* t295652 = object(2); t295652->put(NM(174), t_120761); copyInto(t295652, (less(t_120761, Value(4.2), 0) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t295653[] = {Value((num(t_120761) * 2.0))}; call(G.sin10_6521, undefined, t295653, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_120761, Value(7.0), 0) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({({ const Value t295654[] = {Value(0.36), Value(0.05), w_120762}; call(G.mix37_6518, undefined, t295654, uint32_t(3)); }), ({ const Value t295655[] = {Value(0.12), Value(0.22), w_120762}; call(G.mix37_6518, undefined, t295655, uint32_t(3)); })}), listed({({ const Value t295656[] = {Value(0.34), Value((-0.04)), w_120762}; call(G.mix37_6518, undefined, t295656, uint32_t(3)); }), ({ const Value t295657[] = {Value((-0.06)), Value(0.22), w_120762}; call(G.mix37_6518, undefined, t295657, uint32_t(3)); })}), Value((0.06 + ({ double t295659 = (0.12 * num(({ const Value t295658[] = {Value((num(t_120761) * 5.0))}; call(G.sin10_6521, undefined, t295658, uint32_t(1)); }))); (t295659 * (less(t_120761, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(1039), {made(SHAPE(160), {listed({({ const Value t295660[] = {Value(0.05), Value(0.42), ({ const Value t295661[] = {t_120761, Value(7.0), Value(7.5)}; call(G.st5_6473, undefined, t295661, uint32_t(3)); })}; call(G.mix37_6518, undefined, t295660, uint32_t(3)); }), ({ const Value t295662[] = {Value(0.22), Value((-0.05)), ({ const Value t295663[] = {t_120761, Value(7.0), Value(7.5)}; call(G.st5_6473, undefined, t295663, uint32_t(3)); })}; call(G.mix37_6518, undefined, t295662, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t295652}; })}; call(G.man2_6526, undefined, t295651, uint32_t(4)); });
(void)({ const Value t295664 = p_120760; ({ const Value t295665[] = {Value(8.3), Value(0.0), Value(function(w22676, "", 1, {t_120761}, 2))}; invoke(t295664, NM(664), SITE(199977), t295665, uint32_t(3)); }); });
(void)({ const Value t295666[] = {p_120760, Value(9.35), TX(1168), made(SHAPE(3089), {t_120761, Value((-1.0)), (less(t_120761, Value(3.6), 0) ? TX(1209) : TX(1237))})}; call(G.man2_6526, undefined, t295666, uint32_t(4)); });
for (Walk t295667(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t295667.next();) { const Value t295668 = listOf(t295667.now()); Value a2_120770 = element(t295668, 0.0); Value k_120771 = element(t295668, 1.0);
{
double u_120772 = ((num(t_120761) - num(a2_120770)) / 2.8);
if (((u_120772 > 0.0) && (u_120772 < 1.0))) {
(void)({ const Value t295669[] = {p_120760, Value(7.8), Value(0.24), Value(function(w22677, "", 2, {Value(u_120772), k_120771}, 2))}; call(G.px2_6398, undefined, t295669, uint32_t(4)); });
}
}
}
return undefined;
}
// function 188524
Value w22722(const Call& c) { Globals& G = *now_; (void)c;   const double W9_120889 = num(c.fn->held_()[0]); const double H7_120890 = num(c.fn->held_()[1]);  Value p3_120899 = c[0]; 
(void)({ const Value t296083 = p3_120899; ({ const Value t296084[] = {TX(18042), Value((W9_120889 / 2.0)), Value((H7_120890 - 0.052)), Value(0.026), TX(18043)}; invoke(t296083, NM(174), SITE(200125), t296084, uint32_t(5)); }); });
for (Walk t296085(listed({Value(0.02), Value(0.19), Value(0.36)})); t296085.next();) { Value a2_120900 = t296085.now();
(void)({ const Value t296086[] = {p3_120899, a2_120900, Value((H7_120890 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines6_6550, undefined, t296086, uint32_t(5)); });
}
return undefined;
}
// pennant 189021
Value w22768(const Call& c) { (void)c;     Value p_121080 = c[0]; Value a2_121081 = c[1]; Value y_121082 = c[2]; Value s2_121083 = c[3]; Value t_121084 = c[4]; 
return ({ const Value t296438 = p_121080; ({ const Value t296439[] = {a2_121081, add(y_121082, Value((5.28 * num(s2_121083)))), Value(function(w22769, "", 1, {t_121084}, 2)), Value(0.0), s2_121083}; invoke(t296438, NM(664), SITE(200375), t296439, uint32_t(5)); }); });
}
// drops2 189065
Value w22779(const Call& c) { Globals& G = *now_; (void)c;     Value p_121130 = c[0]; Value t_121131 = c[1]; Value w_121132 = c[2]; Value h4_121133 = c[3]; Value n3_121134 = c[4]; 
(void)({ const Value t296516[] = {p_121130, t_121131, w_121132, h4_121133, n3_121134, Value(3.0)}; call(G.rain_6531, undefined, t296516, uint32_t(6)); });
(void)({ const Value t296517[] = {p_121130, t_121131, w_121132, Value(Jround((num(n3_121134) / 4.0)))}; call(G.splash_6532, undefined, t296517, uint32_t(4)); });
return undefined;
}
// strip3 189255
Value w22814(const Call& c) { Globals& G = *now_; (void)c;     Value p_121249 = c[0]; Value w_121250 = c[1]; Value h4_121251 = c[2]; Value t296814 = c[3]; if (t296814.undef()) t296814 = Value(object()); Value o_121252 = t296814; 
(void)({ Arr* t296815 = array(4); t296815->push(p_121249); t296815->push(w_121250); t296815->push(h4_121251); spread(t296815, ({ const Value t296816 = get(o_121252, NM(602), SITE(200562)); truthy(t296816) ? t296816 : listed({TX(18170), TX(18171)}); })); const Value t296815r = call(G.night10_6535, undefined, t296815->a, uint32_t(t296815->n)); keep(t296815); t296815r; });
if (truthy(get(o_121252, NM(2512), SITE(200563)))) {
(void)({ const Value t296817[] = {p_121249, w_121250, h4_121251, Value(1.6)}; call(G.stars_6583, undefined, t296817, uint32_t(4)); });
}
if (truthy(get(o_121252, NM(533), SITE(200564)))) {
{
(void)({ const Value t296818[] = {p_121249, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_6582, undefined, t296818, uint32_t(4)); });
(void)({ const Value t296819[] = {p_121249, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_6582, undefined, t296819, uint32_t(5)); });
}
}
(void)({ Arr* t296820 = array(4); t296820->push(p_121249); t296820->push(w_121250); t296820->push(Value(0.72)); spread(t296820, ({ const Value t296821 = get(o_121252, NM(2515), SITE(200565)); truthy(t296821) ? t296821 : Value(array()); })); const Value t296820r = call(G.hills4_6580, undefined, t296820->a, uint32_t(t296820->n)); keep(t296820); t296820r; });
(void)({ const Value t296822[] = {p_121249, w_121250, Value(0.62), get(o_121252, NM(552), SITE(200566))}; call(G.trees2_6581, undefined, t296822, uint32_t(4)); });
(void)({ const Value t296823 = p_121249; ({ const Value t296824[] = {Value((-0.1)), Value(0.3), add(w_121250, Value(0.2)), Value(0.36), ({ const Value t296825 = get(o_121252, NM(57), SITE(200567)); truthy(t296825) ? t296825 : TX(17831); }), Value(0.0)}; invoke(t296823, NM(61), SITE(200568), t296824, uint32_t(6)); }); });
if (({ Value t296826 = get(o_121252, NM(2513), SITE(200569)); !equal(t296826, ({ 0.0; undefined; })); })) {
(void)({ const Value t296827[] = {p_121249, get(o_121252, NM(2513), SITE(200570)), Value(0.55), ({ const Value t296828 = get(o_121252, NM(2514), SITE(200571)); truthy(t296828) ? t296828 : Value(0.3); }), made(SHAPE(3122), {get(o_121252, NM(66), SITE(200572)), get(o_121252, NM(502), SITE(200573))})}; call(G.tower5_6591, undefined, t296827, uint32_t(5)); });
}
(void)({ const Value t296829[] = {p_121249, w_121250, ({ const Value t296830 = get(o_121252, NM(695), SITE(200574)); truthy(t296830) ? t296830 : TX(18172); }), Value(0.42)}; call(G.tarmac2_6537, undefined, t296829, uint32_t(4)); });
(void)({ const Value t296831 = p_121249; ({ const Value t296832[] = {Value((-0.1)), Value(0.4), add(w_121250, Value(0.2)), Value(0.03), TX(18173), Value(0.0)}; invoke(t296831, NM(61), SITE(200575), t296832, uint32_t(6)); }); });
return undefined;
}
// function 189325
Value w22821(const Call& c) { (void)c;     Value p2_121270 = c[0]; 
(void)({ const Value t296907 = p2_121270; ({ const Value t296908[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(18116)}; invoke(t296907, NM(61), SITE(200611), t296908, uint32_t(5)); }); });
return undefined;
}
// hand5 189345
Value w22826(const Call& c) { (void)c;     Value p_121280 = c[0]; Value s2_121281 = c[1]; Value a2_121282 = c[2]; Value b_121283 = c[3]; Value size2_121284 = c[4]; Value t296921 = c[5]; if (t296921.undef()) t296921 = TX(18188); Value c2_121285 = t296921; Value t296922 = c[6]; if (t296922.undef()) t296922 = Value(0.0); Value rot_121286 = t296922; 
return ({ const Value t296923 = p_121280; ({ const Value t296924[] = {a2_121282, b_121283, Value(function(w22827, "", 1, {size2_121284, c2_121285, s2_121281}, 2)), rot_121286}; invoke(t296923, NM(664), SITE(200620), t296924, uint32_t(4)); }); });
}
// kitchen 189360
Value w22829(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_6601, undefined, nullptr, uint32_t(0));
}
// function 189519
Value w22857(const Call& c) { (void)c;   const Value q3_121354 = c.fn->held_()[0]; const Value t_121353 = c.fn->held_()[1];  Value p2_121355 = c[0]; 
return ({ const Value t297198 = q3_121354; ({ const Value t297199[] = {p2_121355, t_121353, TX(2649), Value(3.05), made(SHAPE(3133), {TX(499), Value((truthy(({ const Value t297200 = q3_121354; ({ const Value t297201[] = {TX(14944)}; invoke(t297200, NM(84), SITE(200734), t297201, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t297198, NM(2189), SITE(200735), t297199, uint32_t(6)); }); });
}
// live 189963
Value w22937(const Call& c) { Globals& G = *now_; (void)c;     Value p_121531 = c[0]; Value t_121532 = c[1]; Value q2_121533 = c[2]; 
(void)({ const Value t297791 = q2_121533; ({ const Value t297792[] = {p_121531, t_121532, TX(2649), Value(1.35), made(SHAPE(1194), {TX(1375), Value(1.0)})}; invoke(t297791, NM(2189), SITE(200977), t297792, uint32_t(5)); }); });
(void)({ const Value t297793 = q2_121533; ({ const Value t297794[] = {p_121531, t_121532, TX(3158), Value(3.65), made(SHAPE(1204), {Value((-1.0)), TX(1375), Value(1.0)})}; invoke(t297793, NM(2189), SITE(200978), t297794, uint32_t(5)); }); });
Value l_121534 = Value(array());
{ double i_121535 = 0.0;
for (; (i_121535 <= 12.0); (i_121535 = (i_121535 + 1.0))) {
{
double u_121536 = (i_121535 / 12.0);
(void)({ const Value t297796 = l_121534; ({ const Value t297797[] = {listed({({ const Value t297798[] = {Value(1.74), Value(3.26), Value(u_121536)}; call(G.mix38_6573, undefined, t297798, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_121536) * (1.0 - u_121536)) * (1.0 + (0.1 * num(({ const Value t297799[] = {Value((num(t_121532) * 2.0))}; call(G.sin12_6574, undefined, t297799, uint32_t(1)); })))))))})}; invoke(t297796, NM(2), SITE(200979), t297797, uint32_t(1)); }); });
}
} }
(void)({ const Value t297800 = p_121531; ({ const Value t297801[] = {l_121534, G.INK22_6571, Value(0.03)}; invoke(t297800, NM(117), SITE(200980), t297801, uint32_t(3)); }); });
(void)({ const Value t297802 = p_121531; ({ const Value t297803[] = {l_121534, TX(4331), Value(0.018)}; invoke(t297802, NM(117), SITE(200981), t297803, uint32_t(3)); }); });
return undefined;
}
// live 190489
Value w23028(const Call& c) { Globals& G = *now_; (void)c;     Value p_121819 = c[0]; Value t_121820 = c[1]; Value q3_121821 = c[2]; 
bool go4_121822 = (equal(get(q3_121821, NM(1128), SITE(201316)), TX(2896)) && less(({ const Value t298522[] = {q3_121821, t_121820}; call(G.now3_6621, undefined, t298522, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t298528 = (num(({ const Value t298523[] = {q3_121821, Value(1.3)}; call(G.pit2_6619, undefined, t298523, uint32_t(2)); })) - (go4_121822 ? 0.13 : 0.0)); f6766(p_121819, TX(3491), 0.66, Value(t298528), 1.3, made(SHAPE(3186), {t_121820, (go4_121822 ? TX(2299) : TX(1375)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4983), (go4_121822 ? Value(0.0) : Value(function(w23029, "", 2, {}, 2))), ({ const Value t298524 = q3_121821; ({ const Value t298525[] = {TX(3491), t_121820}; invoke(t298524, NM(2502), SITE(201317), t298525, uint32_t(2)); }); }), (truthy(({ const Value t298526 = q3_121821; ({ const Value t298527[] = {TX(3491), t_121820}; invoke(t298526, NM(2502), SITE(201318), t298527, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_121820), 12.0) > 8.0) ? TX(3001) : TX(2))), TX(4955)})); });
if (go4_121822) {
(void)({ const Value t298529 = p_121819; ({ const Value t298530[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t298531[] = {q3_121821, Value(1.3)}; call(G.pit2_6619, undefined, t298531, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w23031, "", 1, {}, 2)), Value((-0.07))}; invoke(t298529, NM(664), SITE(201319), t298530, uint32_t(4)); }); });
}
return undefined;
}
// function 190912
Value w23120(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_122100 = c.fn->held_()[0]; const Value a2_122101 = c.fn->held_()[1]; const Value o_122102 = c.fn->held_()[2];  Value p2_122103 = c[0]; 
return ({ const Value t299206[] = {p2_122103, Value(0.0), who3_122100, ({ Obj* t299207 = object(6); copyInto(t299207, ({ const Value t299208[] = {who3_122100}; call(G.LOOK9_6578, undefined, t299208, uint32_t(1)); })); t299207->put(NM(361), TX(499)); t299207->put(NM(174), Value((num(a2_122101) * 7.0))); t299207->put(NM(370), Value((less(a2_122101, Value(1.05), 0) ? 1.0 : (-1.0)))); t299207->put(NM(239), Value(0.0)); copyInto(t299207, o_122102); Value{t299207}; })}; call(G.man2_6526, undefined, t299206, uint32_t(4)); });
}
// function 191593
Value w23248(const Call& c) { (void)c;   const Value f3_122462 = c.fn->held_()[0];  Value p_122464 = c[0]; Value k_122465 = c[1]; 
return made(SHAPE(3223), {get(p_122464, NM(495), SITE(202620)), element(get(f3_122462, NM(984), SITE(202621)), k_122465), ({ const Value t300294 = get(p_122464, NM(80), SITE(202622)); truthy(t300294) ? t300294 : TX(2); })});
}
// shifting 191596
Value w23250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_122468 = get(self, NM(296), SITE(202624)); bool auto3_122469 = !truthy(({ Value t300298; t300298 = get(({ const Value t300300 = ({ Value t300299 = G.LEVELS3_4795; element(t300299, get(get(V5_122468, NM(103), SITE(202625)), NM(702), SITE(202626))); }); if (t300300.none()) goto L300297; get(t300300, NM(76), SITE(202627)); }), NM(476), SITE(202628)); L300297: t300298; })); Value b_122470 = ({ const Value t300310 = ({ Value t300302; t300302 = get(({ const Value t300303 = get(V5_122468, NM(3849), SITE(202629)); const Value t300304 = get(t300303, NM(4429), SITE(202630)); if (t300304.none()) goto L300301; call(t300304, t300303, nullptr, uint32_t(0)); }), NM(695), SITE(202631)); L300301: t300302; }); truthy(t300310) ? t300310 : (auto3_122469 ? Value(0.0) : ({ const Value t300309 = ({ Value t300306; t300306 = get(({ const Value t300308 = ({ Value t300307 = G.LEVELS3_4795; element(t300307, get(get(V5_122468, NM(103), SITE(202632)), NM(702), SITE(202633))); }); if (t300308.none()) goto L300305; get(t300308, NM(76), SITE(202634)); }), NM(476), SITE(202635)); L300305: t300306; }); truthy(t300309) ? t300309 : Value(1.0); })); }); Value l_122471 = ({ Arr* t300311 = array(3); spread(t300311, (auto3_122469 ? listed({listed({Value(0.0), TX(5161)})}) : Value(array()))); t300311->push(listed({Value(1.0), TX(5158)})); t300311->push(listed({Value(2.0), TX(18695)})); Value{t300311}; });
return glue({TX(18696), (auto3_122469 ? TX(18697) : TX(18698)), TX(5095), ({ const Value t300314 = ({ const Value t300312 = l_122471; ({ const Value t300313[] = {Value(function(w23251, "", 1, {b_122470}, 2))}; invoke(t300312, NM(16), SITE(202636), t300313, uint32_t(1)); }); }); ({ const Value t300315[] = {TX(2)}; invoke(t300314, NM(17), SITE(202637), t300315, uint32_t(1)); }); }), TX(2848)});
}
// function 191604
Value w23253(const Call& c) { (void)c;     Value q2_122487 = c[0]; 
return Value((!looseEqual(get(q2_122487, NM(502), SITE(202723)), null) && !truthy(get(q2_122487, NM(143), SITE(202724)))));
}
// asia 191835
Value w23280(const Call& c) { Globals& G = *now_; (void)c;     Value p_122636 = c[0]; 
(void)({ const Value t300674 = p_122636; ({ const Value t300675[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.2), TX(18803), G.INK23_6654, Value(0.006), Value(0.01)}; invoke(t300674, NM(61), SITE(202843), t300675, uint32_t(8)); }); });
(void)({ const Value t300676 = p_122636; ({ const Value t300677[] = {Value((-0.17)), Value(0.07), Value(0.34), Value(0.05), TX(18775), Value(0.0)}; invoke(t300676, NM(61), SITE(202844), t300677, uint32_t(6)); }); });
(void)({ const Value t300678 = p_122636; ({ const Value t300679[] = {Value(0.1), Value(0.15), Value(0.018), TX(18770), Value(0.0)}; invoke(t300678, NM(171), SITE(202845), t300679, uint32_t(5)); }); });
return undefined;
}
// gantry 191873
Value w23290(const Call& c) { Globals& G = *now_; (void)c;     Value p_122665 = c[0]; Value a2_122666 = c[1]; Value b_122667 = c[2]; Value y_122668 = c[3]; Value text2_122669 = c[4]; 
for (Walk t300725(listed({a2_122666, b_122667})); t300725.next();) { Value x_122670 = t300725.now();
(void)({ const Value t300726 = p_122665; ({ const Value t300727[] = {Value((num(x_122670) - 0.05)), Value(G.FAR16_6660), Value(0.1), Value((num(y_122668) - G.FAR16_6660)), TX(4469), G.INK23_6654, Value(0.012)}; invoke(t300726, NM(61), SITE(202864), t300727, uint32_t(7)); }); });
}
(void)({ const Value t300728 = p_122665; ({ const Value t300729[] = {Value((num(a2_122666) - 0.1)), y_122668, Value(((num(b_122667) - num(a2_122666)) + 0.2)), Value(0.42), TX(18819), G.INK23_6654, Value(0.014)}; invoke(t300728, NM(61), SITE(202865), t300729, uint32_t(7)); }); });
{ double i_122671 = 0.0;
for (; (i_122671 < 2.0); (i_122671 = (i_122671 + 1.0))) {
{ double j_122672 = 0.0;
for (; ({ double t300732 = j_122672; (t300732 < std::ceil((((num(b_122667) - num(a2_122666)) + 0.2) / 0.14))); }); (j_122672 = (j_122672 + 1.0))) {
if (truthy(Jmod(({ double t300733 = i_122671; (t300733 + j_122672); }), 2.0))) {
(void)({ const Value t300734 = p_122665; ({ const Value t300735[] = {Value(({ double t300736 = (num(a2_122666) - 0.1); (t300736 + (j_122672 * 0.14)); })), ({ Value t300737 = add(y_122668, Value(0.28)); add(t300737, Value((i_122671 * 0.07))); }), Value(Jmin(0.14, ({ Value t300739 = add(b_122667, Value(0.1)); (num(t300739) - ({ double t300738 = (num(a2_122666) - 0.1); (t300738 + (j_122672 * 0.14)); })); }))), Value(0.07), TX(18815), Value(0.0)}; invoke(t300734, NM(61), SITE(202866), t300735, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t300740 = p_122665; ({ const Value t300741[] = {text2_122669, Value((num(add(a2_122666, b_122667)) / 2.0)), add(y_122668, Value(0.06)), Value(0.2), TX(18820)}; invoke(t300740, NM(174), SITE(202867), t300741, uint32_t(5)); }); });
return undefined;
}
// live 191964
Value w23314(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122735 = c.fn->held_()[0]; const double W9_122740 = num(c.fn->held_()[1]); const double X_122741 = num(c.fn->held_()[2]); const double gap3_122739 = num(c.fn->held_()[3]);  Value p_122743 = c[0]; Value t_122744 = c[1]; 
if (truthy(get(({ Value t300869 = G.LAND3_6692; element(t300869, get(q2_122735, NM(104), SITE(202922))); }), NM(244), SITE(202923)))) {
(void)({ const Value t300870[] = {p_122743, Value(W9_122740), t_122744, Value(0.0)}; call(G.sitters_6701, undefined, t300870, uint32_t(4)); });
}
Value far8_122745 = listed({element(get(q2_122735, NM(2195), SITE(202924)), 0.0), element(get(q2_122735, NM(2195), SITE(202925)), 2.0)}); Value near15_122746 = listed({get(q2_122735, NM(1062), SITE(202926)), element(get(q2_122735, NM(2195), SITE(202927)), 1.0)});
(void)({ const Value t300871 = far8_122745; ({ const Value t300872[] = {Value(function(w23316, "", 2, {p_122743, Value(X_122741), Value(gap3_122739), t_122744}, 2))}; invoke(t300871, NM(21), SITE(202928), t300872, uint32_t(1)); }); });
(void)({ const Value t300873 = near15_122746; ({ const Value t300874[] = {Value(function(w23318, "", 2, {p_122743, Value(X_122741), Value(gap3_122739), t_122744}, 2))}; invoke(t300873, NM(21), SITE(202929), t300874, uint32_t(1)); }); });
Value u_122748 = ({ const Value t300875[] = {t_122744, Value(4.6), Value(5.4)}; call(G.st5_6473, undefined, t300875, uint32_t(3)); });
(void)({ const Value t300876[] = {p_122743, Value((W9_122740 - 1.0)), q2_122735, made(SHAPE(3092), {t_122744, Value((-1.0)), TX(500), made(SHAPE(1692), {Value((-0.02)), listed({({ const Value t300877[] = {Value(0.12), Value(0.2), u_122748}; call(G.mix39_6656, undefined, t300877, uint32_t(3)); }), ({ const Value t300878[] = {Value((-0.4)), Value(0.46), u_122748}; call(G.mix39_6656, undefined, t300878, uint32_t(3)); })}), listed({Value((-0.05)), Value((-0.5))})})})}; call(G.host3_6703, undefined, t300876, uint32_t(4)); });
if ((less(u_122748, Value(0.0), 1) || less(t_122744, Value(0.01), 0))) {
(void)({ const Value t300879 = p_122743; ({ const Value t300880[] = {u_122748, Value(function(w23319, "", 1, {Value(W9_122740), q2_122735, t_122744}, 2))}; invoke(t300879, NM(1191), SITE(202930), t300880, uint32_t(2)); }); });
}
return undefined;
}
// lo 192838
double f23466(Value j_123071, Value pts3_123066) { 
return num(({ const Value t302093 = global(NM(14), SITE(204040)); ({ Arr* t302094 = array(1); spread(t302094, ({ const Value t302095 = pts3_123066; ({ const Value t302096[] = {Value(function(w23467, "", 1, {j_123071}, 2))}; invoke(t302095, NM(16), SITE(204041), t302096, uint32_t(1)); }); })); const Value t302094r = invoke(t302093, NM(134), SITE(204042), t302094->a, uint32_t(t302094->n)); keep(t302094); t302094r; }); }));
}
// tour 196063
Value w24058(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_7077;
}
// page 196716
Value w24207(const Call& c) { Globals& G = *now_; (void)c;     Value d_124090 = c[0]; 
if (truthy(G.hello_6980)) {
return ({ const Value t306496 = G.hello_6980; ({ const Value t306497[] = {d_124090}; invoke(t306496, NM(639), SITE(207969), t306497, uint32_t(1)); }); });
}
if (!truthy(get(G.S43_6759, NM(2546), SITE(207970)))) {
return undefined;
}
if (equal(G.sheet9_6983, TX(3501))) {
return undefined;
}
if (truthy(({ const Value t306499 = ({ const Value t306498 = G.sheet9_6983; !truthy(t306498) ? t306498 : Value(!equal(G.sheet9_6983, TX(3247))); }); !truthy(t306499) ? t306499 : Value(!equal(G.sheet9_6983, TX(3025))); }))) {
{
(void)(G.openK_6988 = TX(2));
Value k_124091 = ({ const Value t306500 = G.PAGES3_6986; ({ const Value t306501[] = {Value(function(w24208, "", 1, {}, 2))}; invoke(t306500, NM(16), SITE(207971), t306501, uint32_t(1)); }); });
(void)f6857(element(k_124091, ({ Value t306505 = ({ Value t306504 = add(({ const Value t306502 = k_124091; ({ const Value t306503[] = {G.sheet9_6983}; invoke(t306502, NM(229), SITE(207972), t306503, uint32_t(1)); }); }), d_124090); add(t306504, lengthOf(k_124091, SITE(207973))); }); Jmod(num(t306505), num(lengthOf(k_124091, SITE(207974)))); })), Value(true));
(void)({ const Value t306506[] = {call(G.first3_7133, undefined, nullptr, uint32_t(0))}; call(G.point_7129, undefined, t306506, uint32_t(1)); });
}
} else {
if (!equal(G.sheet9_6983, TX(3247))) {
{
Value v_124093 = ({ const Value t306510 = ({ Arr* t306507 = array(1); spread(t306507, ({ const Value t306508 = global(NM(5), SITE(207975)); ({ const Value t306509[] = {TX(19744)}; invoke(t306508, NM(2578), SITE(207976), t306509, uint32_t(1)); }); })); Value{t306507}; }); ({ const Value t306511[] = {Value(function(w24209, "", 1, {}, 2))}; invoke(t306510, NM(16), SITE(207977), t306511, uint32_t(1)); }); }); Value at19_124094 = (equal(G.sheet9_6983, TX(3025)) ? TX(3354) : call(G.lit7_7112, undefined, nullptr, uint32_t(0)));
(void)(G.tabbed_7076 = equal(G.sheet9_6983, TX(3025)));
if (truthy(G.sheet9_6983)) {
(void)f6857(G.sheet9_6983, undefined);
}
Value to__124095 = element(v_124093, ({ Value t306515 = ({ Value t306514 = add(({ const Value t306512 = v_124093; ({ const Value t306513[] = {at19_124094}; invoke(t306512, NM(229), SITE(207978), t306513, uint32_t(1)); }); }), d_124090); add(t306514, lengthOf(v_124093, SITE(207979))); }); Jmod(num(t306515), num(lengthOf(v_124093, SITE(207980)))); }));
if ((({ Value t306516 = to__124095; equal(t306516, get(G.S43_6759, NM(603), SITE(207981))); }) && !truthy(get(G.tour_7077, NM(2528), SITE(207982))))) {
(void)(to__124095 = element(v_124093, ({ Value t306520 = ({ Value t306519 = add(({ const Value t306517 = v_124093; ({ const Value t306518[] = {to__124095}; invoke(t306517, NM(229), SITE(207983), t306518, uint32_t(1)); }); }), d_124090); add(t306519, lengthOf(v_124093, SITE(207984))); }); Jmod(num(t306520), num(lengthOf(v_124093, SITE(207985)))); })));
}
(void)({ const Value t306521[] = {to__124095}; call(G.toward2_7111, undefined, t306521, uint32_t(1)); });
(void)(G.tabbed_7076 = false);
(void)call(G.settle4_7141, undefined, nullptr, uint32_t(0));
}
}
}
return undefined;
}
// higher 196924
Value w24216(const Call& c) { Globals& G = *now_; (void)c;     Value t_124116 = c[0]; Value am_124117 = c[1]; 
return (less(get(t_124116, NM(38), SITE(208039)), Value(0.0), 0) ? TX(19791) : (truthy(am_124117) ? TX(5293) : (equal(get(t_124116, NM(38), SITE(208038)), Value(0.0)) ? TX(19793) : (truthy(call(G.pro_6844, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_6847, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t306563 = G.footOnly_6845; !truthy(t306563) ? t306563 : Value(less(get(G.S43_6759, NM(2136), SITE(208037)), Value(0.5), 1)); })) ? TX(19794) : TX(5159)) : TX(19795)) : TX(19662)))));
}
// frame 197723
Value w24262(const Call& c) { Globals& G = *now_; (void)c;      
return G.framed_7127;
}
// wake6 197762
Value w24267(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on13_7188) {
{
(void)(G.on13_7188 = true);
(void)({ const Value t306767[] = {G.go3_7194, Value(0.0)}; call(global(NM(223), SITE(208293)), undefined, t306767, uint32_t(2)); });
}
}
return undefined;
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f59, "shelter.js:9 lampsFor"},
{(const void*)w88, "traffic.js:26 function"},
{(const void*)w91, "traffic.js:26 function"},
{(const void*)f128, "traffic.js:380 rack"},
{(const void*)f244, "carart.js:1352 curve9"},
{(const void*)w367, "room.js:84 function"},
{(const void*)w389, "townfolk.js:32 function"},
{(const void*)f441, "shadows.js:40 turn8"},
{(const void*)w553, "germanyview.js:120 function"},
{(const void*)f555, "germanyview.js:120 x"},
{(const void*)w569, "germanydom.js:26 function"},
{(const void*)w859, "roadcars.js:75 function"},
{(const void*)f912, "massif.js:26 belt2"},
{(const void*)f1089, "fauna.js:196 limbs"},
{(const void*)w1093, "fauna.js:199 function"},
{(const void*)w1195, "stationroom.js:89 function"},
{(const void*)w1207, "stationkinds.js:138 function"},
{(const void*)f1272, "restplace.js:25 slab4"}, {(const void*)w1272, "restplace.js:25 slab4"},
{(const void*)g1343, "stationlocal.js:61 function"}, {(const void*)w1343, "stationlocal.js:61 function"},
{(const void*)g1386, "stationlocal.js:85 function"}, {(const void*)w1386, "stationlocal.js:85 function"},
{(const void*)g1414, "stationlocal.js:110 function"}, {(const void*)w1414, "stationlocal.js:110 function"},
{(const void*)w1434, "stationlocal.js:123 function"},
{(const void*)w1444, "stationlocal.js:125 function"},
{(const void*)w1512, "stationlocal.js:163 function"},
{(const void*)w1580, "stationwild.js:33 function"},
{(const void*)w1645, "stationwild.js:61 function"},
{(const void*)g1744, "stationrest.js:74 function"}, {(const void*)w1744, "stationrest.js:74 function"},
{(const void*)g1751, "stationmoonrest.js:11 leap"}, {(const void*)w1751, "stationmoonrest.js:11 leap"},
{(const void*)w1851, "stationmoon.js:25 function"},
{(const void*)g1858, "stationmoon.js:28 function"}, {(const void*)w1858, "stationmoon.js:28 function"},
{(const void*)w1873, "stationmoon.js:31 function"},
{(const void*)f1934, "africabeasts.js:100 horn3"},
{(const void*)w2049, "shopwrecks.js:42 function"},
{(const void*)w2166, "roadpaint.js:69 function"},
{(const void*)f2180, "roadpaint.js:76 wide4"},
{(const void*)w2199, "roadpaint.js:87 function"},
{(const void*)f2429, "roadview.js:620 sunk"},
{(const void*)w2492, "roadview.js:750 function"},
{(const void*)f2515, "roadview.js:789 lum2"},
{(const void*)f2527, "roadview.js:819 touch3"},
{(const void*)f2617, "roadview.js:293 signAt"},
{(const void*)f2622, "roadview.js:310 shine5"},
{(const void*)w2667, "roadview.js:694 function"},
{(const void*)w2722, "roadview.js:966 function"},
{(const void*)f2835, "nevadaland.js:54 mirror6"},
{(const void*)f3106, "asiaview.js:168 wall2"},
{(const void*)w3130, "asiaview.js:197 function"},
{(const void*)f3323, "floridaplaces.js:62 ok2"},
{(const void*)w3342, "floridaplaces.js:104 function"},
{(const void*)w3348, "floridaplaces.js:118 function"},
{(const void*)f3385, "moonlock.js:61 downs"},
{(const void*)f3449, "mooncity.js:78 house4"},
{(const void*)w3475, "mooncity.js:108 function"},
{(const void*)w3545, "mooncity.js:180 function"},
{(const void*)w3600, "mooncity.js:247 css"},
{(const void*)f3681, "moonrest.js:12 lockhouse"}, {(const void*)w3681, "moonrest.js:12 lockhouse"},
{(const void*)f3710, "dreamview.js:52 el2"},
{(const void*)w3716, "dreamview.js:78 function"},
{(const void*)w3742, "dreamview.js:181 function"},
{(const void*)f3755, "japankit.js:141 lo"},
{(const void*)w3787, "japantokyo.js:13 function"},
{(const void*)w3875, "japantokyo.js:177 function"},
{(const void*)f3888, "japantokyo.js:206 poles"},
{(const void*)f3938, "japantowns.js:45 bathhouse"},
{(const void*)f4009, "japanlittles.js:22 robed2"},
{(const void*)w4016, "japancars.js:29 function"},
{(const void*)f4017, "japanview.js:10 over18"}, {(const void*)w4017, "japanview.js:10 over18"},
{(const void*)f4040, "coarse.js:49 r4"},
{(const void*)f4053, "coarse.js:67 fieldAt"},
{(const void*)f4077, "bridges.js:16 e"},
{(const void*)w4081, "bridges.js:30 function"},
{(const void*)w4143, "earth.js:77 function"},
{(const void*)w4168, "earth.js:90 function"},
{(const void*)f4268, "sown.js:31 place9"},
{(const void*)f4328, "roofs.js:100 pumps2"},
{(const void*)w4333, "roofs.js:129 function"},
{(const void*)f4347, "gallery.js:7 bank5"},
{(const void*)f4556, "stop.js:60 house6"},
{(const void*)w4621, "form3.js:143 roof6"},
{(const void*)w4666, "form3.js:133 function"},
{(const void*)f4673, "form3.js:136 r5"},
{(const void*)f4846, "meet.js:17 col"},
{(const void*)f4860, "meet.js:82 dim15"},
{(const void*)w4871, "meet.js:99 paint"},
{(const void*)f4907, "gate.js:29 p"},
{(const void*)w5012, "skin.js:17 weld"},
{(const void*)f5020, "skin.js:22 mean"},
{(const void*)w5073, "solid.js:24 function"},
{(const void*)w5134, "solid.js:73 function"},
{(const void*)w5191, "solid.js:102 function"},
{(const void*)f5192, "solid.js:102 plain_"},
{(const void*)f5220, "solid.js:141 nt"},
{(const void*)f5270, "fleet.js:8 add11"},
{(const void*)f5301, "pits.js:6 pits"},
{(const void*)w5319, "rear.js:31 function"},
{(const void*)w5370, "crash.js:132 function"},
{(const void*)f5431, "body.js:32 along3"},
{(const void*)w5452, "radio.js:22 function"},
{(const void*)f5637, "builder.js:59 restOf"},
{(const void*)f5646, "builder.js:93 late3"}, {(const void*)w5646, "builder.js:93 late3"},
{(const void*)w5735, "careerroad.js:62 home"},
{(const void*)w5740, "careerroad.js:66 function"},
{(const void*)f5814, "career.js:404 within4"},
{(const void*)w5853, "career.js:536 function"},
{(const void*)w5855, "career.js:655 act2"},
{(const void*)w5886, "career.js:733 function"},
{(const void*)w5927, "career.js:851 function"},
{(const void*)w5969, "career.js:929 function"},
{(const void*)f6204, "shopollie.js:139 box10"},
{(const void*)w6263, "shophome.js:17 function"},
{(const void*)w6281, "shophome.js:56 function"},
{(const void*)w6293, "shophome.js:61 function"},
{(const void*)w6370, "shopshed.js:138 function"},
{(const void*)w6560, "shopacts.js:39 function"},
{(const void*)w6612, "shopacts.js:111 at"},
{(const void*)w6773, "storynear.js:75 function"},
{(const void*)w6834, "main.js:195 function"},
{(const void*)w7048, "draw.js:230 roundel"},
{(const void*)w7078, "draw.js:263 function"},
{(const void*)w7187, "dials2.js:82 back"},
{(const void*)w7264, "dials2.js:303 live"},
{(const void*)w7277, "dials2.js:332 max"},
{(const void*)w7299, "dials2.js:377 function"},
{(const void*)w7306, "dials2.js:392 max"},
{(const void*)w7450, "dials.js:190 function"},
{(const void*)w7487, "dials.js:289 live"},
{(const void*)w7659, "clocks.js:7 css"},
{(const void*)w7873, "leafwork.js:12 box"},
{(const void*)w7939, "keysigns.js:8 function"},
{(const void*)w7972, "paint.js:100 wear2"},
{(const void*)w7987, "loads.js:17 ov"},
{(const void*)w8034, "threewheel.js:24 eye"},
{(const void*)w8137, "traffic.js:168 vanface"},
{(const void*)w8144, "traffic.js:181 back"},
{(const void*)w8173, "traffic.js:237 function"},
{(const void*)w8193, "traffic.js:272 lid"},
{(const void*)w8243, "traffic.js:360 first"},
{(const void*)w8337, "traffic.js:516 lid"},
{(const void*)w8394, "traffic.js:627 beacon"},
{(const void*)w8514, "v12.js:15 rear"},
{(const void*)w8552, "bones.js:19 at2"},
{(const void*)w8558, "bones.js:22 FOOT"},
{(const void*)w8667, "carart.js:1495 function"},
{(const void*)w8670, "carart.js:1497 function"},
{(const void*)w8802, "bikes.js:28 side22"},
{(const void*)w8872, "street.js:257 draw"},
{(const void*)w8913, "icons.js:6 rr"},
{(const void*)w8956, "icons.js:369 draw"},
{(const void*)w8957, "icons.js:380 rear"},
{(const void*)w8973, "icons.js:575 draw"},
{(const void*)w9041, "cars3.js:396 draw"},
{(const void*)w9055, "cars2.js:75 draw"},
{(const void*)w9096, "groupc.js:5 function"},
{(const void*)w9257, "room.js:74 function"},
{(const void*)w9269, "young.js:63 door"},
{(const void*)w9299, "eight.js:76 function"},
{(const void*)w9393, "built.js:10 lotOf"},
{(const void*)w9421, "form.js:42 stroke"},
{(const void*)w9561, "water.js:60 list"},
{(const void*)w9609, "germanyview.js:87 PX0"},
{(const void*)w9661, "germanchurches.js:62 function"},
{(const void*)w9714, "germanydom.js:101 warm2"},
{(const void*)w9725, "pumproofs.js:14 ownColour"},
{(const void*)w9737, "pumproofs.js:26 kindOf2"},
{(const void*)w9847, "alpsview.js:41 function"},
{(const void*)w10038, "germanyland.js:6 rhine"},
{(const void*)w10111, "germanyland.js:170 wet2"},
{(const void*)w10136, "germanyregions.js:33 species"},
{(const void*)w10140, "germanyregions.js:48 species"},
{(const void*)w10186, "germanylittles.js:74 tram"},
{(const void*)w10241, "road.js:7 dice2"},
{(const void*)w10274, "roadlean.js:14 tipOf"},
{(const void*)w10407, "roadfast.js:54 run"},
{(const void*)w10478, "roadsolid.js:24 mine2"},
{(const void*)w10488, "roadsolid.js:55 room"},
{(const void*)w10518, "roadroom.js:55 dirt"},
{(const void*)w10621, "roadpast.js:60 lets"},
{(const void*)w10622, "roadpast.js:62 beside"},
{(const void*)w10825, "roadage.js:148 function"},
{(const void*)w10835, "roadage.js:161 function"},
{(const void*)w10863, "figure.js:15 hips"},
{(const void*)w10920, "figure.js:73 shrug"},
{(const void*)w11001, "fauna.js:111 foot_"},
{(const void*)w11083, "roadside.js:81 function"},
{(const void*)w11153, "stationroom.js:24 function"},
{(const void*)g11163, "stationroom.js:37 sit"}, {(const void*)w11163, "stationroom.js:37 sit"},
{(const void*)w11189, "stationkinds.js:51 passhotel"},
{(const void*)w11195, "stationkinds.js:64 kiosk"},
{(const void*)w11335, "stationwild.js:5 group3"},
{(const void*)w11355, "stationmoonrest.js:7 function"},
{(const void*)w11466, "stationlife.js:17 function"},
{(const void*)w11664, "stationlife.js:263 case"},
{(const void*)w11735, "roadherd.js:17 spot"},
{(const void*)w11750, "roadherd.js:47 function"},
{(const void*)w11983, "weather.js:189 pools"},
{(const void*)w12021, "wild.js:47 P15"},
{(const void*)w12029, "wild.js:65 paper"},
{(const void*)f12046, "wild.js:83 put7"},
{(const void*)w12113, "weatherview.js:83 function"},
{(const void*)w12177, "shopthings.js:36 glow"},
{(const void*)w12182, "shopthings.js:47 lying"},
{(const void*)w12195, "shopthings.js:81 gearbox"},
{(const void*)w12268, "shopwrecks.js:8 function"},
{(const void*)w12361, "roaddust.js:49 function"},
{(const void*)w12372, "roaddust.js:79 fine"},
{(const void*)w12395, "light.js:10 mixc3"},
{(const void*)w12551, "alpssights.js:51 threepeaks"},
{(const void*)w12552, "alpssights.js:53 fivetowers"},
{(const void*)w12784, "alps.js:29 species"},
{(const void*)w13080, "nevadacanyon.js:10 dip"},
{(const void*)w13173, "nevadasights.js:79 function"},
{(const void*)w13193, "nevadasights.js:102 huntlodge"},
{(const void*)w13197, "nevadasights.js:106 oldsawmill"},
{(const void*)w13243, "nevadasights.js:157 function"},
{(const void*)w13324, "nevadalittles.js:96 hoops"},
{(const void*)w13400, "nevadalittles.js:184 gasruin"},
{(const void*)f13505, "africaplants.js:17 h4"},
{(const void*)w13532, "africaplants.js:35 function"},
{(const void*)w13673, "africaview.js:6 lampOn2"},
{(const void*)w13786, "stalls.js:18 function"},
{(const void*)w13825, "africamarket.js:23 hens"},
{(const void*)w13909, "asiaview.js:49 jungle"},
{(const void*)w13957, "asiaview.js:219 farmer"},
{(const void*)w13978, "asiaview.js:272 graves"},
{(const void*)w14072, "asiaview.js:468 B3"},
{(const void*)w14160, "asiaplaces.js:219 cyclos"},
{(const void*)w14187, "africaplaces.js:7 P02"},
{(const void*)w14307, "africaplaces.js:231 function"},
{(const void*)w14381, "asiabazaar.js:8 seller2"},
{(const void*)w14389, "asiabazaar.js:14 function"},
{(const void*)w14510, "floridaview.js:12 float"},
{(const void*)w14539, "floridaview.js:45 add5"},
{(const void*)w14590, "floridaview.js:186 function"},
{(const void*)w14631, "floridaview.js:237 skater"},
{(const void*)w14648, "floridaview.js:254 kayaks"},
{(const void*)w14835, "floridaplaces.js:240 function"},
{(const void*)w14885, "floridacity.js:8 inTown"},
{(const void*)w14926, "florida.js:21 function"},
{(const void*)w14993, "moonlock.js:28 function"},
{(const void*)w15034, "moonstamp.js:19 glow"},
{(const void*)w15107, "moontown.js:52 hives"},
{(const void*)w15266, "moonlockview.js:21 stage"},
{(const void*)w15273, "moonlockview.js:28 mural"},
{(const void*)w15325, "moonsights.js:50 surveyor"},
{(const void*)w15347, "moonstation.js:64 rock"},
{(const void*)w15352, "moonstation.js:70 room"},
{(const void*)w15363, "moonrest.js:11 doors2"},
{(const void*)w15398, "dreamview.js:111 function"},
{(const void*)w15414, "dreamview.js:130 pts2"},
{(const void*)w15554, "japantokyo.js:18 function"},
{(const void*)w15601, "japantokyo.js:230 function"},
{(const void*)w15957, "track.js:64 lay3"},
{(const void*)w15960, "track.js:69 curved"},
{(const void*)w15984, "stamps.js:24 function"},
{(const void*)w16016, "stamps.js:75 function"},
{(const void*)w16203, "portal.js:8 wing3"},
{(const void*)w16205, "portal.js:10 over19"},
{(const void*)w16347, "sites.js:206 build"},
{(const void*)w16475, "moon.js:34 rise"},
{(const void*)w16622, "moon.js:155 function"},
{(const void*)w16776, "houses.js:8 function"},
{(const void*)w17011, "scene.js:202 function"},
{(const void*)w17016, "scene.js:204 function"},
{(const void*)w17043, "scene.js:226 function"},
{(const void*)f17056, "scene.js:232 put7"},
{(const void*)f17128, "scene.js:300 W9"},
{(const void*)w17196, "scene.js:394 at19"},
{(const void*)w17206, "scene.js:419 land2"},
{(const void*)w17335, "out.js:6 cross5"},
{(const void*)w17459, "ride.js:1 KEEP"},
{(const void*)w17496, "moonview.js:23 function"},
{(const void*)w17543, "yard.js:18 beam"},
{(const void*)w17646, "hall.js:9 function"},
{(const void*)w17687, "view.js:59 function"},
{(const void*)w17741, "view.js:138 function"},
{(const void*)w17762, "view.js:187 function"},
{(const void*)w17817, "cab.js:79 function"},
{(const void*)w17831, "glass.js:19 still"},
{(const void*)f17853, "glass.js:94 lit8"},
{(const void*)w17909, "scene.js:140 hot"},
{(const void*)w17987, "scene.js:404 function"},
{(const void*)w18002, "scene.js:488 canopy"},
{(const void*)w18007, "scene.js:524 behind"},
{(const void*)w18016, "scene.js:566 swapped"},
{(const void*)w18031, "scene.js:608 lid"},
{(const void*)w18052, "scene.js:665 rings"},
{(const void*)w18182, "strip.js:93 line"},
{(const void*)w18215, "profile.js:2 write"},
{(const void*)w18223, "profile.js:9 greeted"},
{(const void*)w18244, "garage.js:16 chip2"},
{(const void*)w18399, "rivals.js:74 highY"},
{(const void*)w18418, "eveningroad.js:5 constructor"},
{(const void*)w18611, "surroundlife.js:21 function"},
{(const void*)w18818, "surroundlife.js:211 function"},
{(const void*)w18927, "surround.js:142 function"},
{(const void*)w18930, "surround.js:146 function"},
{(const void*)w19024, "surround.js:253 ring7"},
{(const void*)w19146, "station.js:213 function"},
{(const void*)f19217, "announcer.js:62 of4"},
{(const void*)w19325, "stage.js:75 function"},
{(const void*)w19361, "stage.js:156 function"},
{(const void*)f19447, "venue.js:123 lane3"},
{(const void*)w19456, "venue.js:128 function"},
{(const void*)w19544, "roaddock.js:25 pumps"},
{(const void*)w19705, "tour.js:88 resting"},
{(const void*)w19900, "pad.js:33 layout"},
{(const void*)w19936, "rumble.js:11 hit"},
{(const void*)w20116, "story.js:189 ask"},
{(const void*)w20156, "story.js:260 log"},
{(const void*)w20266, "story.js:436 lines"},
{(const void*)w20490, "career.js:458 clean"},
{(const void*)w20526, "career.js:492 function"},
{(const void*)w20539, "career.js:496 text"},
{(const void*)w20553, "career.js:500 title"},
{(const void*)w20631, "career.js:580 gear"},
{(const void*)w20722, "career.js:711 lent"},
{(const void*)w20875, "career.js:1044 function"},
{(const void*)w20907, "career.js:1057 function"},
{(const void*)w21072, "shopcar.js:35 function"},
{(const void*)w21117, "shopway.js:17 function"},
{(const void*)w21226, "shopollie.js:103 function"},
{(const void*)w21243, "shopollie.js:109 function"},
{(const void*)w21272, "shopollie.js:150 hauled"},
{(const void*)w21292, "shopollie.js:181 function"},
{(const void*)w21295, "shopollie.js:181 function"},
{(const void*)w21321, "shopollie.js:191 function"},
{(const void*)w21354, "shopdrive.js:1 DIM"},
{(const void*)w21386, "shopdrive.js:60 function"},
{(const void*)w21419, "shophome.js:12 has9"},
{(const void*)w21460, "shophome.js:89 function"},
{(const void*)w21479, "shophome.js:96 function"},
{(const void*)w21486, "shophome.js:100 function"},
{(const void*)w21551, "shopshed.js:5 on7"},
{(const void*)w21597, "shopshed.js:72 function"},
{(const void*)w21672, "shopshed.js:213 baked"},
{(const void*)w21685, "shoppaint.js:23 hose"},
{(const void*)w21686, "shoppaint.js:23 function"},
{(const void*)w21720, "shoplife.js:20 function"},
{(const void*)w21722, "shoplife.js:20 view"},
{(const void*)w21752, "shoplife.js:28 function"},
{(const void*)w21771, "shoplife.js:32 function"},
{(const void*)w21793, "shoplife.js:38 function"},
{(const void*)w21871, "shopvoice.js:68 function"},
{(const void*)w21995, "shop.js:92 function"},
{(const void*)w22025, "shop.js:116 function"},
{(const void*)w22045, "shopview.js:24 put"},
{(const void*)w22049, "shopview.js:29 at"},
{(const void*)w22070, "shopview.js:48 engine"},
{(const void*)w22146, "shopbig.js:57 function"},
{(const void*)w22314, "firstevening.js:52 skip"},
{(const void*)w22319, "firstevening.js:57 function"},
{(const void*)w22382, "firstevening.js:176 function"},
{(const void*)w22383, "firstevening.js:176 function"},
{(const void*)w22431, "tin.js:54 sheets"},
{(const void*)w22495, "lastweek.js:55 function"},
{(const void*)w22608, "weekcard.js:116 live"},
{(const void*)w22634, "weekcard.js:133 live"},
{(const void*)w22672, "weekcard.js:157 live"},
{(const void*)w22722, "weekcard.js:191 function"},
{(const void*)w22768, "storyart.js:32 pennant"},
{(const void*)w22779, "storyart.js:38 drops2"},
{(const void*)w22814, "storyart.js:71 strip3"},
{(const void*)w22821, "storyart.js:79 function"},
{(const void*)w22826, "storyart.js:85 hand5"},
{(const void*)w22829, "storyart.js:90 kitchen"},
{(const void*)w22857, "storyart.js:100 function"},
{(const void*)w22937, "storyart.js:137 live"},
{(const void*)w23028, "storyart.js:189 live"},
{(const void*)w23120, "storyart.js:219 function"},
{(const void*)w23248, "roadpages.js:48 function"},
{(const void*)w23250, "roadpages.js:51 shifting"},
{(const void*)w23253, "roadpages.js:55 function"},
{(const void*)w23280, "roadcards.js:46 asia"},
{(const void*)w23290, "roadcards.js:53 gantry"},
{(const void*)w23314, "roadcards.js:69 live"},
{(const void*)f23466, "careerview.js:152 lo"},
{(const void*)w24058, "main.js:556 tour"},
{(const void*)w24207, "main.js:649 page"},
{(const void*)w24216, "main.js:687 higher"},
{(const void*)w24262, "main.js:834 frame"},
{(const void*)w24267, "makerwork.js:4 wake6"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
